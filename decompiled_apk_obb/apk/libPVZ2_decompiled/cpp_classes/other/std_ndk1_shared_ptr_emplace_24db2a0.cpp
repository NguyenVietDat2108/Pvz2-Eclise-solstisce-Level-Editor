// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform14AppStoreViewAdENS_9allocatorIS3_EEEE | VTable: 0x24db278 (5 virtual slots) | type_info 0x24db2a0
// C++ name: std::__ndk1::__shared_ptr_emplace<PopCap::ServicePlatform::AppStoreViewAd, std::__ndk1::allocator<PopCap::ServicePlatform::AppStoreViewAd> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform14AppStoreViewAdENS_9allocatorIS3_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_PopCap_ServicePlatform_AppStoreViewAd_std_ndk1_allocator_PopCap_ServicePlatform_AppStoreViewAd : public std_shared_weak_count {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    int64_t ptr_40; // +0x40
    int64_t ptr_50; // +0x50

    // vtable[0] @ 0x14a8738 (212 bytes, 53 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = &vtable_std_shared_ptr_emplace_PopCap_ServicePlatform_AppStoreViewAd_std_allocator_PopCap_ServicePlatform_AppStoreViewAd;
        this->vtable = (v0_1 + 16);
        this->ptr_18 = &vtable_PopCap_ServicePlatform_AppStoreViewAd;
        x20 = (int64_t)(this->ptr_50);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14a87cc;
        }
        x20 = (int64_t)(this->ptr_40);
        if (x20 != 0) {
            loc_14a8790: // loop header
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                x9 = (int64_t)(excl_6_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
                if (((this->u8_20) & 1) != 0) goto loc_14a87f4;
                goto loc_14a87fc;
            }
        }
        loc_14a87ec:
        if (((this->u8_20) & 1) != 0) {
            loc_14a87f4:
            operator_delete@plt(this->ptr_30);
        }
        loc_14a87fc:
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        loc_14a87cc:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        x20 = (int64_t)(this->ptr_40);
        if (x20 != 0) goto loc_14a8790;
        goto loc_14a87ec;
        // 0x14a8738..0x14a880c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14a880c (220 bytes, 55 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = &vtable_std_shared_ptr_emplace_PopCap_ServicePlatform_AppStoreViewAd_std_allocator_PopCap_ServicePlatform_AppStoreViewAd;
        this->vtable = (v0_1 + 16);
        this->ptr_18 = &vtable_PopCap_ServicePlatform_AppStoreViewAd;
        x20 = (int64_t)(this->ptr_50);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14a88a0;
        }
        x20 = (int64_t)(this->ptr_40);
        if (x20 != 0) {
            loc_14a8864: // loop header
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                x9 = (int64_t)(excl_6_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
                if (((this->u8_20) & 1) != 0) goto loc_14a88c8;
                goto loc_14a88d0;
            }
        }
        loc_14a88c0:
        if (((this->u8_20) & 1) != 0) {
            loc_14a88c8:
            operator_delete@plt(this->ptr_30);
        }
        loc_14a88d0:
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        loc_14a88a0:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        x20 = (int64_t)(this->ptr_40);
        if (x20 != 0) goto loc_14a8864;
        goto loc_14a88c0;
        // 0x14a880c..0x14a88e8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14a88e8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x18)))->vfunc_0();
        // 0x14a88e8..0x14a88f4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x14a88f4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x14a88f4..0x14a88f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24db278) ---
    //   [0] 0x14a8738  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform14AppStoreViewAdENS_9allocatorIS3_EEEE; deleting destructor (calls operator delete)
    //   [1] 0x14a880c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform14AppStoreViewAdENS_9allocatorIS3_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x14a88e8  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform14AppStoreViewAdENS_9allocatorIS3_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform14AppStoreViewAdENS_9allocatorIS3_EEEE
    //   [4] 0x14a88f4  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform14AppStoreViewAdENS_9allocatorIS3_EEEE
};
