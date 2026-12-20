// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform16PersistentAdImplENS_9allocatorIS3_EEEE | VTable: 0x24dbd78 (5 virtual slots) | type_info 0x24dbda0
// C++ name: std::__ndk1::__shared_ptr_emplace<PopCap::ServicePlatform::PersistentAdImpl, std::__ndk1::allocator<PopCap::ServicePlatform::PersistentAdImpl> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform16PersistentAdImplENS_9allocatorIS3_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_PopCap_ServicePlatform_PersistentAdImpl_std_ndk1_allocator_PopCap_ServicePlatform_PersistentAdImpl : public std_shared_weak_count {
public:
    // vtable[0] @ 0x14b4de4 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_shared_ptr_emplace_PopCap_ServicePlatform_PersistentAdImpl_std_allocator_PopCap_ServicePlatform_PersistentAdImpl;
        this->vtable = (v0_1 + 16);
        PopCap_ServicePlatform_PersistentAdImpl_vfunc_6_0x14ae2d8((this + 0x18));
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0x14b4de4..0x14b4e18: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14b4e18 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_shared_ptr_emplace_PopCap_ServicePlatform_PersistentAdImpl_std_allocator_PopCap_ServicePlatform_PersistentAdImpl;
        this->vtable = (v0_1 + 16);
        PopCap_ServicePlatform_PersistentAdImpl_vfunc_6_0x14ae2d8((this + 0x18));
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x14b4e18..0x14b4e54: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14b4e54 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x18)))->vfunc_6();
        // 0x14b4e54..0x14b4e60: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x14b4e60 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x14b4e60..0x14b4e64: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24dbd78) ---
    //   [0] 0x14b4de4  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform16PersistentAdImplENS_9allocatorIS3_EEEE
    //   [1] 0x14b4e18  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform16PersistentAdImplENS_9allocatorIS3_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x14b4e54  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform16PersistentAdImplENS_9allocatorIS3_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform16PersistentAdImplENS_9allocatorIS3_EEEE
    //   [4] 0x14b4e60  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform16PersistentAdImplENS_9allocatorIS3_EEEE
};
