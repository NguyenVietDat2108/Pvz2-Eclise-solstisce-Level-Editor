// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus37NimbleCppNexusGameCenterAuthenticatorENS_9allocatorIS4_EEEE | VTable: 0x24f8c78 (5 virtual slots) | type_info 0x24f8ca0
// C++ name: std::__ndk1::__shared_ptr_emplace<EA::Nimble::Nexus::NimbleCppNexusGameCenterAuthenticator, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusGameCenterAuthenticator> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus37NimbleCppNexusGameCenterAuthenticatorENS_9allocatorIS4_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_EA_Nimble_Nexus_NimbleCppNexusGameCenterAuthenticator_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusGameCenterAuthenticator : public std_shared_weak_count {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int64_t ptr_28; // +0x28
    int64_t ptr_38; // +0x38
    int64_t ptr_50; // +0x50
    int64_t ptr_60; // +0x60
    int64_t ptr_70; // +0x70

    // vtable[0] @ 0x194d1b4 (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = &vtable_std_shared_ptr_emplace_EA_Nimble_Nexus_NimbleCppNexusGameCenterAuthenticator_std_allocator_EA_Nimble_Nexus_NimbleCppNexusGameCenterAuthenticator;
        this->vtable = v0_1;
        this->ptr_18 = &vtable_EA_Nimble_Nexus_NimbleCppNexusGameCenterAuthenticator;
        this->ptr_60 = (&vtable_EA_Nimble_Nexus_NimbleCppNexusGameCenterAuthenticator + 128);
        x20 = (int64_t)(this->ptr_70);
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
        this->ptr_18 = &vtable_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase;
        sub_5afb78((this + 72), this->ptr_50);
        sub_5afb78((this + 48), this->ptr_38);
        if (this->ptr_28 != 0) {
            std_shared_weak_count_release_weak@plt();
        }
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0x194d1b4..0x194d25c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x194d25c (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = &vtable_std_shared_ptr_emplace_EA_Nimble_Nexus_NimbleCppNexusGameCenterAuthenticator_std_allocator_EA_Nimble_Nexus_NimbleCppNexusGameCenterAuthenticator;
        this->vtable = v0_1;
        this->ptr_18 = &vtable_EA_Nimble_Nexus_NimbleCppNexusGameCenterAuthenticator;
        this->ptr_60 = (&vtable_EA_Nimble_Nexus_NimbleCppNexusGameCenterAuthenticator + 128);
        x20 = (int64_t)(this->ptr_70);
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
        this->ptr_18 = &vtable_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase;
        sub_5afb78((this + 72), this->ptr_50);
        sub_5afb78((this + 48), this->ptr_38);
        if (this->ptr_28 != 0) {
            std_shared_weak_count_release_weak@plt();
        }
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x194d25c..0x194d30c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x194d30c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x18)))->vfunc_0();
        // 0x194d30c..0x194d318: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x194d318 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x194d318..0x194d31c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24f8c78) ---
    //   [0] 0x194d1b4  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus37NimbleCppNexusGameCenterAuthenticatorENS_9allocatorIS4_EEEE
    //   [1] 0x194d25c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus37NimbleCppNexusGameCenterAuthenticatorENS_9allocatorIS4_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x194d30c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus37NimbleCppNexusGameCenterAuthenticatorENS_9allocatorIS4_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus37NimbleCppNexusGameCenterAuthenticatorENS_9allocatorIS4_EEEE
    //   [4] 0x194d318  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus37NimbleCppNexusGameCenterAuthenticatorENS_9allocatorIS4_EEEE
};
