// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base17NimbleCppTaskImplENS_9allocatorIS4_EEEE | VTable: 0x24f9d38 (5 virtual slots) | type_info 0x24f9d60
// C++ name: std::__ndk1::__shared_ptr_emplace<EA::Nimble::Base::NimbleCppTaskImpl, std::__ndk1::allocator<EA::Nimble::Base::NimbleCppTaskImpl> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base17NimbleCppTaskImplENS_9allocatorIS4_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_EA_Nimble_Base_NimbleCppTaskImpl_std_ndk1_allocator_EA_Nimble_Base_NimbleCppTaskImpl : public std_shared_weak_count {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_20; // +0x20
    int64_t ptr_50; // +0x50
    uint8_t u8_60; // +0x60
    int64_t ptr_70; // +0x70
    int64_t ptr_80; // +0x80
    int64_t ptr_e8; // +0xe8

    // vtable[0] @ 0x1965f08 (200 bytes, 50 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = &vtable_std_shared_ptr_emplace_EA_Nimble_Base_NimbleCppTaskImpl_std_allocator_EA_Nimble_Base_NimbleCppTaskImpl;
        this->vtable = v0_1;
        this->ptr_20 = &vtable_EA_Nimble_Base_NimbleCppTaskImpl;
        x20 = (int64_t)(this->ptr_e8);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        std_condition_variable_condition_variable_dtor@plt((this + 176));
        std_recursive_mutex_recursive_mutex_dtor@plt((this + 136));
        if (this->ptr_80 != 0) {
            std_shared_weak_count_release_weak@plt();
        }
        if (((this->u8_60) & 1) != 0) {
            operator_delete@plt(this->ptr_70);
        }
        x0 = (int64_t)(this->ptr_50);
        if ((this + 48) != x0) {
            if (x0 == 0) goto loc_1965fc0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1965fbc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1965fbc:
        ((auto(*)(...))(x8))(x0);
        loc_1965fc0:
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0x1965f08..0x1965fd0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1965fd0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        std_shared_ptr_emplace_EA_Nimble_Base_NimbleCppTaskImpl_std_allocator_EA_Nimble_Base_NimbleCppTaskImpl_vfunc_0_0x1965f08(this);
        return operator_delete@plt(this);
        // 0x1965fd0..0x1965ff4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1965ff4 (192 bytes, 48 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0;
        this->ptr_20 = &vtable_EA_Nimble_Base_NimbleCppTaskImpl;
        x20 = (int64_t)(this->ptr_e8);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        std_condition_variable_condition_variable_dtor@plt((this + 176));
        std_recursive_mutex_recursive_mutex_dtor@plt((this + 136));
        if (this->ptr_80 != 0) {
            std_shared_weak_count_release_weak@plt();
        }
        if (((this->u8_60) & 1) != 0) {
            operator_delete@plt(this->ptr_70);
        }
        x0 = (int64_t)(this->ptr_50);
        if ((this + 48) != x0) {
            if (x0 == 0) {
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_196609c;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_196609c:
        return ((auto(*)(...))(x1))(x0);
        // 0x1965ff4..0x19660b4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x19660b4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x19660b4..0x19660b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24f9d38) ---
    //   [0] 0x1965f08  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base17NimbleCppTaskImplENS_9allocatorIS4_EEEE; deleting destructor (calls operator delete)
    //   [1] 0x1965fd0  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base17NimbleCppTaskImplENS_9allocatorIS4_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x1965ff4  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base17NimbleCppTaskImplENS_9allocatorIS4_EEEE; deleting destructor (calls operator delete)
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base17NimbleCppTaskImplENS_9allocatorIS4_EEEE
    //   [4] 0x19660b4  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base17NimbleCppTaskImplENS_9allocatorIS4_EEEE
};
