// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceI27EnumContextAwardBroadcasterNS_9allocatorIS1_EEEE | VTable: 0x242e238 (5 virtual slots) | type_info 0x242e260
// C++ name: std::__ndk1::__shared_ptr_emplace<EnumContextAwardBroadcaster, std::__ndk1::allocator<EnumContextAwardBroadcaster> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceI27EnumContextAwardBroadcasterNS_9allocatorIS1_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_EnumContextAwardBroadcaster_std_ndk1_allocator_EnumContextAwardBroadcaster : public std_shared_weak_count {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0xd64c14 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        this->ptr_18 = &vtable_EnumContextAwardBroadcaster;
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0xd64c14..0xd64c64: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd64c64 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        this->ptr_18 = &vtable_EnumContextAwardBroadcaster;
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0xd64c64..0xd64cbc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd64cbc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x18)))->vfunc_0();
        // 0xd64cbc..0xd64cc8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0xd64cc8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xd64cc8..0xd64ccc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x242e238) ---
    //   [0] 0xd64c14  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI27EnumContextAwardBroadcasterNS_9allocatorIS1_EEEE; deleting destructor (calls operator delete)
    //   [1] 0xd64c64  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI27EnumContextAwardBroadcasterNS_9allocatorIS1_EEEE; deleting destructor (calls operator delete)
    //   [2] 0xd64cbc  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI27EnumContextAwardBroadcasterNS_9allocatorIS1_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI27EnumContextAwardBroadcasterNS_9allocatorIS1_EEEE
    //   [4] 0xd64cc8  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI27EnumContextAwardBroadcasterNS_9allocatorIS1_EEEE
};
