// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform22AndroidHtmlAdPresenterENS_9allocatorIS3_EEEE | VTable: 0x24dc048 (5 virtual slots) | type_info 0x24dc070
// C++ name: std::__ndk1::__shared_ptr_emplace<PopCap::ServicePlatform::AndroidHtmlAdPresenter, std::__ndk1::allocator<PopCap::ServicePlatform::AndroidHtmlAdPresenter> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform22AndroidHtmlAdPresenterENS_9allocatorIS3_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_PopCap_ServicePlatform_AndroidHtmlAdPresenter_std_ndk1_allocator_PopCap_ServicePlatform_AndroidHtmlAdPresenter : public std_shared_weak_count {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_20; // +0x20
    int64_t ptr_50; // +0x50
    int64_t ptr_80; // +0x80

    // vtable[0] @ 0x14b6cf4 (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_shared_ptr_emplace_PopCap_ServicePlatform_AndroidHtmlAdPresenter_std_allocator_PopCap_ServicePlatform_AndroidHtmlAdPresenter;
        this->vtable = (v0_1 + 16);
        this->ptr_20 = &vtable_PopCap_ServicePlatform_AndroidHtmlAdPresenter;
        x0 = (int64_t)(this->ptr_80);
        if ((this + 96) != x0) {
            if (x0 == 0) goto loc_14b6d50;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b6d4c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b6d4c:
        ((auto(*)(...))(x8))(x0);
        loc_14b6d50:
        x0 = (int64_t)(this->ptr_50);
        if ((this + 48) != x0) {
            if (x0 == 0) goto loc_14b6d7c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b6d78;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b6d78:
        ((auto(*)(...))(x8))(x0);
        loc_14b6d7c:
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0x14b6cf4..0x14b6d8c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14b6d8c (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_shared_ptr_emplace_PopCap_ServicePlatform_AndroidHtmlAdPresenter_std_allocator_PopCap_ServicePlatform_AndroidHtmlAdPresenter;
        this->vtable = (v0_1 + 16);
        this->ptr_20 = &vtable_PopCap_ServicePlatform_AndroidHtmlAdPresenter;
        x0 = (int64_t)(this->ptr_80);
        if ((this + 96) != x0) {
            if (x0 == 0) goto loc_14b6de8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b6de4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b6de4:
        ((auto(*)(...))(x8))(x0);
        loc_14b6de8:
        x0 = (int64_t)(this->ptr_50);
        if ((this + 48) != x0) {
            if (x0 == 0) goto loc_14b6e14;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b6e10;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b6e10:
        ((auto(*)(...))(x8))(x0);
        loc_14b6e14:
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x14b6d8c..0x14b6e2c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14b6e2c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x20)))->vfunc_1();
        // 0x14b6e2c..0x14b6e38: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x14b6e38 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x14b6e38..0x14b6e3c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24dc048) ---
    //   [0] 0x14b6cf4  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform22AndroidHtmlAdPresenterENS_9allocatorIS3_EEEE
    //   [1] 0x14b6d8c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform22AndroidHtmlAdPresenterENS_9allocatorIS3_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x14b6e2c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform22AndroidHtmlAdPresenterENS_9allocatorIS3_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform22AndroidHtmlAdPresenterENS_9allocatorIS3_EEEE
    //   [4] 0x14b6e38  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform22AndroidHtmlAdPresenterENS_9allocatorIS3_EEEE
};
