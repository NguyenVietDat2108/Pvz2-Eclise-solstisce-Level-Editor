// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceINS_5mutexENS_9allocatorIS1_EEEE | VTable: 0x24f96b8 (5 virtual slots) | type_info 0x24f96e0
// C++ name: std::__ndk1::__shared_ptr_emplace<std::__ndk1::mutex, std::__ndk1::allocator<std::__ndk1::mutex> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceINS_5mutexENS_9allocatorIS1_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_std_ndk1_mutex_std_ndk1_allocator_std_ndk1_mutex : public std_shared_weak_count {
public:
    // vtable[0] @ 0x1963310 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_std_shared_ptr_emplace_std_mutex_std_allocator_std_mutex;
        std_mutex_mutex_dtor@plt((this + 0x18));
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0x1963310..0x1963340: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1963340 (56 bytes, 14 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_std_shared_ptr_emplace_std_mutex_std_allocator_std_mutex;
        std_mutex_mutex_dtor@plt((this + 0x18));
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x1963340..0x1963378: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1963378 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return std_mutex_mutex_dtor@plt((this + 24));
        // 0x1963378..0x1963380: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x1963380 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1963380..0x1963384: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24f96b8) ---
    //   [0] 0x1963310  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceINS_5mutexENS_9allocatorIS1_EEEE
    //   [1] 0x1963340  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceINS_5mutexENS_9allocatorIS1_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x1963378  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceINS_5mutexENS_9allocatorIS1_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceINS_5mutexENS_9allocatorIS1_EEEE
    //   [4] 0x1963380  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceINS_5mutexENS_9allocatorIS1_EEEE
};
