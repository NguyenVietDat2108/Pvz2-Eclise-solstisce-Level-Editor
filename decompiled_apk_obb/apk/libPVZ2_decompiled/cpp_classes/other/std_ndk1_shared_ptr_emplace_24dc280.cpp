// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform12AppStoreViewENS_9allocatorIS3_EEEE | VTable: 0x24dc250 (5 virtual slots) | type_info 0x24dc280
// C++ name: std::__ndk1::__shared_ptr_emplace<PopCap::ServicePlatform::AppStoreView, std::__ndk1::allocator<PopCap::ServicePlatform::AppStoreView> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform12AppStoreViewENS_9allocatorIS3_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_PopCap_ServicePlatform_AppStoreView_std_ndk1_allocator_PopCap_ServicePlatform_AppStoreView : public std_shared_weak_count {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x14b7a0c (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_shared_ptr_emplace_PopCap_ServicePlatform_AppStoreView_std_allocator_PopCap_ServicePlatform_AppStoreView;
        this->vtable = (v0_1 + 16);
        this->ptr_18 = &vtable_PopCap_ServicePlatform_AppStoreView;
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        this->ptr_20 = 0;
        x0 = (int64_t)(this->ptr_20);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0x14b7a0c..0x14b7a6c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14b7a6c (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_shared_ptr_emplace_PopCap_ServicePlatform_AppStoreView_std_allocator_PopCap_ServicePlatform_AppStoreView;
        this->vtable = (v0_1 + 16);
        this->ptr_18 = &vtable_PopCap_ServicePlatform_AppStoreView;
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        this->ptr_20 = 0;
        x0 = (int64_t)(this->ptr_20);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x14b7a6c..0x14b7ad4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14b7ad4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x18)))->vfunc_3();
        // 0x14b7ad4..0x14b7ae0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x14b7ae0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x14b7ae0..0x14b7ae4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24dc250) ---
    //   [0] 0x14b7a0c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform12AppStoreViewENS_9allocatorIS3_EEEE; deleting destructor (calls operator delete)
    //   [1] 0x14b7a6c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform12AppStoreViewENS_9allocatorIS3_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x14b7ad4  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform12AppStoreViewENS_9allocatorIS3_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform12AppStoreViewENS_9allocatorIS3_EEEE
    //   [4] 0x14b7ae0  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN6PopCap15ServicePlatform12AppStoreViewENS_9allocatorIS3_EEEE
};
