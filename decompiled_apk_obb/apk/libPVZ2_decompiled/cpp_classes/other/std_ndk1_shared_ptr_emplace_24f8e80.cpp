// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticatorENS_9allocatorIS4_EEEE | VTable: 0x24f8e58 (5 virtual slots) | type_info 0x24f8e80
// C++ name: std::__ndk1::__shared_ptr_emplace<EA::Nimble::Nexus::NimbleCppNexusAppleAuthenticator, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusAppleAuthenticator> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticatorENS_9allocatorIS4_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator : public std_shared_weak_count {
public:
    // vtable[0] @ 0x194db5c (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_shared_ptr_emplace_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator;
        this->vtable = v0_1;
        EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_vfunc_0_0x19266ac((this + 0x20));
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0x194db5c..0x194db8c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x194db8c (56 bytes, 14 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_shared_ptr_emplace_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator;
        this->vtable = v0_1;
        EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_vfunc_0_0x19266ac((this + 0x20));
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x194db8c..0x194dbc4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x194dbc4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x20)))->vfunc_0();
        // 0x194dbc4..0x194dbd0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x194dbd0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x194dbd0..0x194dbd4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24f8e58) ---
    //   [0] 0x194db5c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticatorENS_9allocatorIS4_EEEE
    //   [1] 0x194db8c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticatorENS_9allocatorIS4_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x194dbc4  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticatorENS_9allocatorIS4_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticatorENS_9allocatorIS4_EEEE
    //   [4] 0x194dbd0  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticatorENS_9allocatorIS4_EEEE
};
