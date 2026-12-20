// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_pointerIPNS_10shared_ptrIN6PopCap15ServicePlatform3IAdEEENS_14default_deleteIS5_EENS_9allocatorIS5_EEEE | VTable: 0x24db958 (5 virtual slots) | type_info 0x24db980
// C++ name: std::__ndk1::__shared_ptr_pointer<std::__ndk1::shared_ptr<PopCap::ServicePlatform::IAd>*, std::__ndk1::default_delete<std::__ndk1::shared_ptr<PopCap::ServicePlatform::IAd> >, std::__ndk1::allocator<std::__ndk1::shared_ptr<PopCap::ServicePlatform::IAd> > >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_pointerIPNS_10shared_ptrIN6PopCap15ServicePlatform3IAdEEENS_14default_deleteIS5_EENS_9allocatorIS5_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_pointer_std_ndk1_shared_ptr_PopCap_ServicePlatform_IAd_std_ndk1_default_delete_std_ndk1_shared_ptr_PopCap_ServicePlatform_IAd_std_ndk1_allocator_std_ndk1_shared_ptr_PopCap_ServicePlatform_IAd : public std_shared_weak_count {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18

    // vtable[0] -> _ZNSt6__ndk119__shared_weak_countD2Ev (imported function, no body in this module)

    // vtable[1] @ 0x14b13b0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x14b13b0..0x14b13d4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14b13d4 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_18);
        if (x0->ptr_18 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_3_1 - 1);
                    x9 = (int64_t)(excl_3_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            return operator_delete@plt(x19);
        }
        return x0;
        // 0x14b13d4..0x14b143c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x14b143c (28 bytes, 7 instructions)
    // strings: ["NSt6__ndk114default_deleteINS_10shared_ptrIN6PopCap15ServicePlatform3IAdEEEEE"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "NSt6__ndk114default_deleteINS_10shared_ptrIN6PopCap15ServicePlatform3IAdEEEEE") ? (this + 24) : 0);
        return v0_1;
        // 0x14b143c..0x14b1458: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x14b1458 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x14b1458..0x14b145c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24db958) ---
    //   [0] _ZNSt6__ndk119__shared_weak_countD2Ev (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_pointerIPNS_10shared_ptrIN6PopCap15ServicePlatform3IAdEEENS_14default_deleteIS5_EENS_9allocatorIS5_EEEE
    //   [1] 0x14b13b0  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_pointerIPNS_10shared_ptrIN6PopCap15ServicePlatform3IAdEEENS_14default_deleteIS5_EENS_9allocatorIS5_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x14b13d4  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_pointerIPNS_10shared_ptrIN6PopCap15ServicePlatform3IAdEEENS_14default_deleteIS5_EENS_9allocatorIS5_EEEE; deleting destructor (calls operator delete)
    //   [3] 0x14b143c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_pointerIPNS_10shared_ptrIN6PopCap15ServicePlatform3IAdEEENS_14default_deleteIS5_EENS_9allocatorIS5_EEEE
    //   [4] 0x14b1458  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_pointerIPNS_10shared_ptrIN6PopCap15ServicePlatform3IAdEEENS_14default_deleteIS5_EENS_9allocatorIS5_EEEE
};
