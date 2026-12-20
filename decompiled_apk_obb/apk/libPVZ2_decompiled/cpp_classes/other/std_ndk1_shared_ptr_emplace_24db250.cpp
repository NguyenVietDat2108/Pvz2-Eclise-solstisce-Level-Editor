// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform9TrackedAdENS_9allocatorIS3_EEEE | VTable: 0x24db228 (5 virtual slots) | type_info 0x24db250
// C++ name: std::__ndk1::__shared_ptr_emplace<PopCap::ServicePlatform::TrackedAd, std::__ndk1::allocator<PopCap::ServicePlatform::TrackedAd> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform9TrackedAdENS_9allocatorIS3_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_PopCap_ServicePlatform_TrackedAd_std_ndk1_allocator_PopCap_ServicePlatform_TrackedAd : public std_shared_weak_count {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int64_t ptr_28; // +0x28
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58
    int64_t ptr_68; // +0x68

    // vtable[0] @ 0x14a817c (236 bytes, 59 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = &vtable_std_shared_ptr_emplace_PopCap_ServicePlatform_TrackedAd_std_allocator_PopCap_ServicePlatform_TrackedAd;
        this->vtable = (v0_1 + 16);
        this->ptr_18 = &vtable_PopCap_ServicePlatform_TrackedAd;
        x20 = (int64_t)(this->ptr_68);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14a81e8;
        }
        if (((this->u8_48) & 1) == 0) {
            loc_14a81d4: // loop header
            if (((this->u8_30) & 1) != 0) goto loc_14a8218;
            loc_14a81dc: // loop header
            x20 = (int64_t)(this->ptr_28);
            if (x20 != 0) goto loc_14a8228;
            goto loc_14a8258;
        }
        loc_14a8208:
        operator_delete@plt(this->ptr_58);
        if (((this->u8_30) & 1) == 0) goto loc_14a81dc;
        loc_14a8218:
        operator_delete@plt(this->ptr_40);
        x20 = (int64_t)(this->ptr_28);
        if (x20 != 0) {
            loc_14a8228:
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                x9 = (int64_t)(excl_12_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        loc_14a8258:
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        loc_14a81e8:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (((this->u8_48) & 1) == 0) goto loc_14a81d4;
        goto loc_14a8208;
        // 0x14a817c..0x14a8268: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14a8268 (244 bytes, 61 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = &vtable_std_shared_ptr_emplace_PopCap_ServicePlatform_TrackedAd_std_allocator_PopCap_ServicePlatform_TrackedAd;
        this->vtable = (v0_1 + 16);
        this->ptr_18 = &vtable_PopCap_ServicePlatform_TrackedAd;
        x20 = (int64_t)(this->ptr_68);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14a82d4;
        }
        if (((this->u8_48) & 1) == 0) {
            loc_14a82c0: // loop header
            if (((this->u8_30) & 1) != 0) goto loc_14a8304;
            loc_14a82c8: // loop header
            x20 = (int64_t)(this->ptr_28);
            if (x20 != 0) goto loc_14a8314;
            goto loc_14a8344;
        }
        loc_14a82f4:
        operator_delete@plt(this->ptr_58);
        if (((this->u8_30) & 1) == 0) goto loc_14a82c8;
        loc_14a8304:
        operator_delete@plt(this->ptr_40);
        x20 = (int64_t)(this->ptr_28);
        if (x20 != 0) {
            loc_14a8314:
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                x9 = (int64_t)(excl_12_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        loc_14a8344:
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        loc_14a82d4:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (((this->u8_48) & 1) == 0) goto loc_14a82c0;
        goto loc_14a82f4;
        // 0x14a8268..0x14a835c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14a835c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x18)))->vfunc_0();
        // 0x14a835c..0x14a8368: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x14a8368 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x14a8368..0x14a836c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24db228) ---
    //   [0] 0x14a817c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform9TrackedAdENS_9allocatorIS3_EEEE; deleting destructor (calls operator delete)
    //   [1] 0x14a8268  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform9TrackedAdENS_9allocatorIS3_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x14a835c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform9TrackedAdENS_9allocatorIS3_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform9TrackedAdENS_9allocatorIS3_EEEE
    //   [4] 0x14a8368  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform9TrackedAdENS_9allocatorIS3_EEEE
};
