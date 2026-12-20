// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceI24PvZ2AndroidAuthConnectorNS_9allocatorIS1_EEEE | VTable: 0x24a2078 (5 virtual slots) | type_info 0x24a20a0
// C++ name: std::__ndk1::__shared_ptr_emplace<PvZ2AndroidAuthConnector, std::__ndk1::allocator<PvZ2AndroidAuthConnector> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceI24PvZ2AndroidAuthConnectorNS_9allocatorIS1_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_PvZ2AndroidAuthConnector_std_ndk1_allocator_PvZ2AndroidAuthConnector : public std_shared_weak_count {
public:
    // vtable[0] @ 0x1193a50 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_std_shared_ptr_emplace_PvZ2AndroidAuthConnector_std_allocator_PvZ2AndroidAuthConnector;
        PvZ2AndroidAuthConnector_vfunc_0_0x1199024((this + 0x18));
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0x1193a50..0x1193a84: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1193a84 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_std_shared_ptr_emplace_PvZ2AndroidAuthConnector_std_allocator_PvZ2AndroidAuthConnector;
        PvZ2AndroidAuthConnector_vfunc_0_0x1199024((this + 0x18));
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x1193a84..0x1193ac0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1193ac0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x18)))->vfunc_0();
        // 0x1193ac0..0x1193acc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x1193acc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1193acc..0x1193ad0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24a2078) ---
    //   [0] 0x1193a50  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI24PvZ2AndroidAuthConnectorNS_9allocatorIS1_EEEE
    //   [1] 0x1193a84  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI24PvZ2AndroidAuthConnectorNS_9allocatorIS1_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x1193ac0  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI24PvZ2AndroidAuthConnectorNS_9allocatorIS1_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI24PvZ2AndroidAuthConnectorNS_9allocatorIS1_EEEE
    //   [4] 0x1193acc  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI24PvZ2AndroidAuthConnectorNS_9allocatorIS1_EEEE
};
