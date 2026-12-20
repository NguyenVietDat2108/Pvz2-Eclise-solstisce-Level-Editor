// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceI26SeasonCrownsAwardFulfillerNS_9allocatorIS1_EEEE | VTable: 0x242e0f8 (5 virtual slots) | type_info 0x242e120
// C++ name: std::__ndk1::__shared_ptr_emplace<SeasonCrownsAwardFulfiller, std::__ndk1::allocator<SeasonCrownsAwardFulfiller> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceI26SeasonCrownsAwardFulfillerNS_9allocatorIS1_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_SeasonCrownsAwardFulfiller_std_ndk1_allocator_SeasonCrownsAwardFulfiller : public std_shared_weak_count {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58

    // vtable[0] @ 0xd64804 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_std_shared_ptr_emplace_SeasonCrownsAwardFulfiller_std_allocator_SeasonCrownsAwardFulfiller;
        this->ptr_18 = &vtable_BaseAwardFulfiller;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0xd64804..0xd64864: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd64864 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_std_shared_ptr_emplace_SeasonCrownsAwardFulfiller_std_allocator_SeasonCrownsAwardFulfiller;
        this->ptr_18 = &vtable_BaseAwardFulfiller;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0xd64864..0xd648cc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd648cc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x18)))->vfunc_0();
        // 0xd648cc..0xd648d8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0xd648d8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xd648d8..0xd648dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x242e0f8) ---
    //   [0] 0xd64804  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI26SeasonCrownsAwardFulfillerNS_9allocatorIS1_EEEE; deleting destructor (calls operator delete)
    //   [1] 0xd64864  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI26SeasonCrownsAwardFulfillerNS_9allocatorIS1_EEEE; deleting destructor (calls operator delete)
    //   [2] 0xd648cc  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI26SeasonCrownsAwardFulfillerNS_9allocatorIS1_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI26SeasonCrownsAwardFulfillerNS_9allocatorIS1_EEEE
    //   [4] 0xd648d8  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI26SeasonCrownsAwardFulfillerNS_9allocatorIS1_EEEE
};
