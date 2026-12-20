// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceI25NullTutorialFunnelTriggerNS_9allocatorIS1_EEEE | VTable: 0x2488018 (5 virtual slots) | type_info 0x2488040
// C++ name: std::__ndk1::__shared_ptr_emplace<NullTutorialFunnelTrigger, std::__ndk1::allocator<NullTutorialFunnelTrigger> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceI25NullTutorialFunnelTriggerNS_9allocatorIS1_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_NullTutorialFunnelTrigger_std_ndk1_allocator_NullTutorialFunnelTrigger : public std_shared_weak_count {
public:
    // vtable[0] @ 0x10407c0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0x10407c0..0x10407c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10407c4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x10407c4..0x10407e8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10407e8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x18)))->vfunc_0();
        // 0x10407e8..0x10407f4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x10407f4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x10407f4..0x10407f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x2488018) ---
    //   [0] 0x10407c0  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI25NullTutorialFunnelTriggerNS_9allocatorIS1_EEEE
    //   [1] 0x10407c4  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI25NullTutorialFunnelTriggerNS_9allocatorIS1_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x10407e8  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI25NullTutorialFunnelTriggerNS_9allocatorIS1_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI25NullTutorialFunnelTriggerNS_9allocatorIS1_EEEE
    //   [4] 0x10407f4  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI25NullTutorialFunnelTriggerNS_9allocatorIS1_EEEE
};
