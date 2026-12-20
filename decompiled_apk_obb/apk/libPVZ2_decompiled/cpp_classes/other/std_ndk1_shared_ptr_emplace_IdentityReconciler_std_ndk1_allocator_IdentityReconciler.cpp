// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceI18IdentityReconcilerNS_9allocatorIS1_EEEE | VTable: 0x248a8b8 (5 virtual slots) | type_info 0x248a8e0
// C++ name: std::__ndk1::__shared_ptr_emplace<IdentityReconciler, std::__ndk1::allocator<IdentityReconciler> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceI18IdentityReconcilerNS_9allocatorIS1_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_IdentityReconciler_std_ndk1_allocator_IdentityReconciler : public std_shared_weak_count {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x1063afc (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_std_shared_ptr_emplace_IdentityReconciler_std_allocator_IdentityReconciler;
        sub_143a66c((this + 0x18));
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0x1063afc..0x1063b30: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1063b30 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_std_shared_ptr_emplace_IdentityReconciler_std_allocator_IdentityReconciler;
        sub_143a66c((this + 0x18));
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x1063b30..0x1063b6c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1063b6c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_143a66c((this + 24));
        // 0x1063b6c..0x1063b74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x1063b74 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1063b74..0x1063b78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x143a66c (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto sub_143a66c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_20);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        x0 = (int64_t)(this->ptr_28);
        if (x0 != 0) {
            auto vcall_3_1 = x0->vfunc_1();
            x0 = (int64_t)(vcall_3_1);
        }
        if (((this->vtable) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_10);
        // 0x143a66c..0x143a6c8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x248a8b8) ---
    //   [0] 0x1063afc  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI18IdentityReconcilerNS_9allocatorIS1_EEEE
    //   [1] 0x1063b30  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI18IdentityReconcilerNS_9allocatorIS1_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x1063b6c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI18IdentityReconcilerNS_9allocatorIS1_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI18IdentityReconcilerNS_9allocatorIS1_EEEE
    //   [4] 0x1063b74  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI18IdentityReconcilerNS_9allocatorIS1_EEEE
};
