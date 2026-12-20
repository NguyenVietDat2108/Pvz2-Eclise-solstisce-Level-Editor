// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform18DraperNativeDriverENS_9allocatorIS3_EEEE | VTable: 0x24dc1b8 (5 virtual slots) | type_info 0x24dc1e0
// C++ name: std::__ndk1::__shared_ptr_emplace<PopCap::ServicePlatform::DraperNativeDriver, std::__ndk1::allocator<PopCap::ServicePlatform::DraperNativeDriver> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform18DraperNativeDriverENS_9allocatorIS3_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_PopCap_ServicePlatform_DraperNativeDriver_std_ndk1_allocator_PopCap_ServicePlatform_DraperNativeDriver : public std_shared_weak_count {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int64_t ptr_28; // +0x28
    int64_t ptr_38; // +0x38

    // vtable[0] @ 0x14b7774 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = &vtable_std_shared_ptr_emplace_PopCap_ServicePlatform_DraperNativeDriver_std_allocator_PopCap_ServicePlatform_DraperNativeDriver;
        this->vtable = (v0_1 + 16);
        this->ptr_18 = &vtable_PopCap_ServicePlatform_DraperNativeDriver;
        x20 = (int64_t)(this->ptr_38);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14b77e0;
        }
        if (this->ptr_28 != 0) {
            loc_14b77cc: // loop header
            std_shared_weak_count_release_weak@plt();
        }
        loc_14b77d0: // loop header
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        loc_14b77e0:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (this->ptr_28 != 0) goto loc_14b77cc;
        goto loc_14b77d0;
        // 0x14b7774..0x14b7804: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14b7804 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = &vtable_std_shared_ptr_emplace_PopCap_ServicePlatform_DraperNativeDriver_std_allocator_PopCap_ServicePlatform_DraperNativeDriver;
        this->vtable = (v0_1 + 16);
        this->ptr_18 = &vtable_PopCap_ServicePlatform_DraperNativeDriver;
        x20 = (int64_t)(this->ptr_38);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14b7878;
        }
        if (this->ptr_28 != 0) {
            loc_14b785c: // loop header
            std_shared_weak_count_release_weak@plt();
        }
        loc_14b7860: // loop header
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        loc_14b7878:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (this->ptr_28 != 0) goto loc_14b785c;
        goto loc_14b7860;
        // 0x14b7804..0x14b789c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14b789c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x18)))->vfunc_0();
        // 0x14b789c..0x14b78a8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x14b78a8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x14b78a8..0x14b78ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24dc1b8) ---
    //   [0] 0x14b7774  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform18DraperNativeDriverENS_9allocatorIS3_EEEE
    //   [1] 0x14b7804  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform18DraperNativeDriverENS_9allocatorIS3_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x14b789c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform18DraperNativeDriverENS_9allocatorIS3_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform18DraperNativeDriverENS_9allocatorIS3_EEEE
    //   [4] 0x14b78a8  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform18DraperNativeDriverENS_9allocatorIS3_EEEE
};
