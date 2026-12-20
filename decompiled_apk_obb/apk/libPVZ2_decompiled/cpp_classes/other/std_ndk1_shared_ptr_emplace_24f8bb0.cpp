// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticatorENS_9allocatorIS4_EEEE | VTable: 0x24f8b88 (5 virtual slots) | type_info 0x24f8bb0
// C++ name: std::__ndk1::__shared_ptr_emplace<EA::Nimble::Nexus::NimbleCppNexusAnonymousAuthenticator, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusAnonymousAuthenticator> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticatorENS_9allocatorIS4_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator : public std_shared_weak_count {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int64_t ptr_28; // +0x28
    int64_t ptr_38; // +0x38
    int64_t ptr_50; // +0x50

    // vtable[0] @ 0x194ce60 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_shared_ptr_emplace_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator;
        this->vtable = v0_1;
        this->ptr_18 = &vtable_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator;
        EA_Nimble_Json_Value_Value_dtor@plt((this + 96));
        this->ptr_18 = &vtable_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase;
        sub_5afb78((this + 72), this->ptr_50);
        sub_5afb78((this + 48), this->ptr_38);
        if (this->ptr_28 != 0) {
            std_shared_weak_count_release_weak@plt();
        }
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0x194ce60..0x194ced0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x194ced0 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_shared_ptr_emplace_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator;
        this->vtable = v0_1;
        this->ptr_18 = &vtable_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator;
        EA_Nimble_Json_Value_Value_dtor@plt((this + 96));
        this->ptr_18 = &vtable_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase;
        sub_5afb78((this + 72), this->ptr_50);
        sub_5afb78((this + 48), this->ptr_38);
        if (this->ptr_28 != 0) {
            std_shared_weak_count_release_weak@plt();
        }
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x194ced0..0x194cf48: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x194cf48 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x18)))->vfunc_0();
        // 0x194cf48..0x194cf54: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x194cf54 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x194cf54..0x194cf58: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24f8b88) ---
    //   [0] 0x194ce60  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticatorENS_9allocatorIS4_EEEE
    //   [1] 0x194ced0  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticatorENS_9allocatorIS4_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x194cf48  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticatorENS_9allocatorIS4_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticatorENS_9allocatorIS4_EEEE
    //   [4] 0x194cf54  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticatorENS_9allocatorIS4_EEEE
};
