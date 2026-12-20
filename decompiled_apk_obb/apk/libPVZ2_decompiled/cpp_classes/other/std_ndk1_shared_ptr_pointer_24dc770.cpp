// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_pointerIPN6PopCap15ServicePlatform33MarketingAndroidDoubleClickDriverENS_14default_deleteIS3_EENS_9allocatorIS3_EEEE | VTable: 0x24dc748 (5 virtual slots) | type_info 0x24dc770
// C++ name: std::__ndk1::__shared_ptr_pointer<PopCap::ServicePlatform::MarketingAndroidDoubleClickDriver*, std::__ndk1::default_delete<PopCap::ServicePlatform::MarketingAndroidDoubleClickDriver>, std::__ndk1::allocator<PopCap::ServicePlatform::MarketingAndroidDoubleClickDriver> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_pointerIPN6PopCap15ServicePlatform33MarketingAndroidDoubleClickDriverENS_14default_deleteIS3_EENS_9allocatorIS3_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_pointer_PopCap_ServicePlatform_MarketingAndroidDoubleClickDriver_std_ndk1_default_delete_PopCap_ServicePlatform_MarketingAndroidDoubleClickDriver_std_ndk1_allocator_PopCap_ServicePlatform_MarketingAndroidDoubleClickDriver : public std_shared_weak_count {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18

    // vtable[0] -> _ZNSt6__ndk119__shared_weak_countD2Ev (imported function, no body in this module)

    // vtable[1] @ 0x14c9544 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x14c9544..0x14c9568: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14c9568 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_18);
        if (x0 != 0) {
            return x0->vfunc_1();
        }
        return x0;
        // 0x14c9568..0x14c9580: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x14c9580 (28 bytes, 7 instructions)
    // strings: ["NSt6__ndk114default_deleteIN6PopCap15ServicePlatform33MarketingAndroidDoubleClickDriverEEE"]
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "NSt6__ndk114default_deleteIN6PopCap15ServicePlatform33MarketingAndroidDoubleClickDriverEEE") ? (this + 24) : 0);
        return v0_1;
        // 0x14c9580..0x14c959c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x14c959c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x14c959c..0x14c95a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24dc748) ---
    //   [0] _ZNSt6__ndk119__shared_weak_countD2Ev (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_pointerIPN6PopCap15ServicePlatform33MarketingAndroidDoubleClickDriverENS_14default_deleteIS3_EENS_9allocatorIS3_EEEE
    //   [1] 0x14c9544  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_pointerIPN6PopCap15ServicePlatform33MarketingAndroidDoubleClickDriverENS_14default_deleteIS3_EENS_9allocatorIS3_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x14c9568  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_pointerIPN6PopCap15ServicePlatform33MarketingAndroidDoubleClickDriverENS_14default_deleteIS3_EENS_9allocatorIS3_EEEE
    //   [3] 0x14c9580  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_pointerIPN6PopCap15ServicePlatform33MarketingAndroidDoubleClickDriverENS_14default_deleteIS3_EENS_9allocatorIS3_EEEE
    //   [4] 0x14c959c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_pointerIPN6PopCap15ServicePlatform33MarketingAndroidDoubleClickDriverENS_14default_deleteIS3_EENS_9allocatorIS3_EEEE
};
