// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base29NimbleCppNetworkClientManagerENS_9allocatorIS4_EEEE | VTable: 0x24f9748 (5 virtual slots) | type_info 0x24f9770
// C++ name: std::__ndk1::__shared_ptr_emplace<EA::Nimble::Base::NimbleCppNetworkClientManager, std::__ndk1::allocator<EA::Nimble::Base::NimbleCppNetworkClientManager> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base29NimbleCppNetworkClientManagerENS_9allocatorIS4_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_EA_Nimble_Base_NimbleCppNetworkClientManager_std_ndk1_allocator_EA_Nimble_Base_NimbleCppNetworkClientManager : public std_shared_weak_count {
public:
    // vtable[0] @ 0x19634cc (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_shared_ptr_emplace_EA_Nimble_Base_NimbleCppNetworkClientManager_std_allocator_EA_Nimble_Base_NimbleCppNetworkClientManager;
        this->vtable = v0_1;
        EA_Nimble_Base_NimbleCppNetworkClientManager_vfunc_0_0x1952e6c((this + 0x18));
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0x19634cc..0x19634fc: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x19634fc (56 bytes, 14 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_shared_ptr_emplace_EA_Nimble_Base_NimbleCppNetworkClientManager_std_allocator_EA_Nimble_Base_NimbleCppNetworkClientManager;
        this->vtable = v0_1;
        EA_Nimble_Base_NimbleCppNetworkClientManager_vfunc_0_0x1952e6c((this + 0x18));
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x19634fc..0x1963534: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1963534 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x18)))->vfunc_0();
        // 0x1963534..0x1963540: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x1963540 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1963540..0x1963544: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24f9748) ---
    //   [0] 0x19634cc  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base29NimbleCppNetworkClientManagerENS_9allocatorIS4_EEEE
    //   [1] 0x19634fc  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base29NimbleCppNetworkClientManagerENS_9allocatorIS4_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x1963534  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base29NimbleCppNetworkClientManagerENS_9allocatorIS4_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base29NimbleCppNetworkClientManagerENS_9allocatorIS4_EEEE
    //   [4] 0x1963540  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base29NimbleCppNetworkClientManagerENS_9allocatorIS4_EEEE
};
