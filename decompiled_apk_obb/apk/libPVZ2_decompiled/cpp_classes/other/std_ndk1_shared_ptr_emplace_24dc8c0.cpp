// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform15GoogleImaAdImplENS_9allocatorIS3_EEEE | VTable: 0x24dc898 (5 virtual slots) | type_info 0x24dc8c0
// C++ name: std::__ndk1::__shared_ptr_emplace<PopCap::ServicePlatform::GoogleImaAdImpl, std::__ndk1::allocator<PopCap::ServicePlatform::GoogleImaAdImpl> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform15GoogleImaAdImplENS_9allocatorIS3_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_PopCap_ServicePlatform_GoogleImaAdImpl_std_ndk1_allocator_PopCap_ServicePlatform_GoogleImaAdImpl : public std_shared_weak_count {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x14c9bf4 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = &vtable_std_shared_ptr_emplace_PopCap_ServicePlatform_GoogleImaAdImpl_std_allocator_PopCap_ServicePlatform_GoogleImaAdImpl;
        this->vtable = (v0_1 + 16);
        this->ptr_18 = &vtable_PopCap_ServicePlatform_GoogleImaAdImpl;
        x20 = (int64_t)(this->ptr_40);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14c9c64;
        }
        if (((this->u8_20) & 1) != 0) {
            loc_14c9c4c: // loop header
            operator_delete@plt(this->ptr_30);
        }
        loc_14c9c54: // loop header
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        loc_14c9c64:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (((this->u8_20) & 1) != 0) goto loc_14c9c4c;
        goto loc_14c9c54;
        // 0x14c9bf4..0x14c9c88: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14c9c88 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = &vtable_std_shared_ptr_emplace_PopCap_ServicePlatform_GoogleImaAdImpl_std_allocator_PopCap_ServicePlatform_GoogleImaAdImpl;
        this->vtable = (v0_1 + 16);
        this->ptr_18 = &vtable_PopCap_ServicePlatform_GoogleImaAdImpl;
        x20 = (int64_t)(this->ptr_40);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14c9d00;
        }
        if (((this->u8_20) & 1) != 0) {
            loc_14c9ce0: // loop header
            operator_delete@plt(this->ptr_30);
        }
        loc_14c9ce8: // loop header
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        loc_14c9d00:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (((this->u8_20) & 1) != 0) goto loc_14c9ce0;
        goto loc_14c9ce8;
        // 0x14c9c88..0x14c9d24: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14c9d24 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x18)))->vfunc_0();
        // 0x14c9d24..0x14c9d30: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x14c9d30 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x14c9d30..0x14c9d34: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24dc898) ---
    //   [0] 0x14c9bf4  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform15GoogleImaAdImplENS_9allocatorIS3_EEEE; deleting destructor (calls operator delete)
    //   [1] 0x14c9c88  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform15GoogleImaAdImplENS_9allocatorIS3_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x14c9d24  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform15GoogleImaAdImplENS_9allocatorIS3_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform15GoogleImaAdImplENS_9allocatorIS3_EEEE
    //   [4] 0x14c9d30  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform15GoogleImaAdImplENS_9allocatorIS3_EEEE
};
