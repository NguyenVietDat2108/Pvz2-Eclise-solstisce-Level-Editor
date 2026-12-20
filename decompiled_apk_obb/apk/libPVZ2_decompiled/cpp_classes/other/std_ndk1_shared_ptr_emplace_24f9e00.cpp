// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base18NimbleCppTimerImplENS_9allocatorIS4_EEEE | VTable: 0x24f9dd8 (5 virtual slots) | type_info 0x24f9e00
// C++ name: std::__ndk1::__shared_ptr_emplace<EA::Nimble::Base::NimbleCppTimerImpl, std::__ndk1::allocator<EA::Nimble::Base::NimbleCppTimerImpl> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base18NimbleCppTimerImplENS_9allocatorIS4_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_EA_Nimble_Base_NimbleCppTimerImpl_std_ndk1_allocator_EA_Nimble_Base_NimbleCppTimerImpl : public std_shared_weak_count {
public:
    // vtable[0] @ 0x19664b8 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_shared_ptr_emplace_EA_Nimble_Base_NimbleCppTimerImpl_std_allocator_EA_Nimble_Base_NimbleCppTimerImpl;
        this->vtable = v0_1;
        EA_Nimble_Base_NimbleCppTimerImpl_vfunc_0_0x195dd5c((this + 0x20));
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0x19664b8..0x19664e8: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x19664e8 (56 bytes, 14 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_shared_ptr_emplace_EA_Nimble_Base_NimbleCppTimerImpl_std_allocator_EA_Nimble_Base_NimbleCppTimerImpl;
        this->vtable = v0_1;
        EA_Nimble_Base_NimbleCppTimerImpl_vfunc_0_0x195dd5c((this + 0x20));
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x19664e8..0x1966520: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1966520 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x20)))->vfunc_0();
        // 0x1966520..0x196652c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x196652c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x196652c..0x1966530: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24f9dd8) ---
    //   [0] 0x19664b8  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base18NimbleCppTimerImplENS_9allocatorIS4_EEEE
    //   [1] 0x19664e8  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base18NimbleCppTimerImplENS_9allocatorIS4_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x1966520  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base18NimbleCppTimerImplENS_9allocatorIS4_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base18NimbleCppTimerImplENS_9allocatorIS4_EEEE
    //   [4] 0x196652c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base18NimbleCppTimerImplENS_9allocatorIS4_EEEE
};
