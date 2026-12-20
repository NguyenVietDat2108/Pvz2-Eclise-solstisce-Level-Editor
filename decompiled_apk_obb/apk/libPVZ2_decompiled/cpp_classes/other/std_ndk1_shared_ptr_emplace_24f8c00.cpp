// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticatorENS_9allocatorIS4_EEEE | VTable: 0x24f8bd8 (5 virtual slots) | type_info 0x24f8c00
// C++ name: std::__ndk1::__shared_ptr_emplace<EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticatorENS_9allocatorIS4_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator : public std_shared_weak_count {
public:
    // Member Fields (12 RtClass / accessed offsets):
    __int128 u8_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_30; // +0x30
    int64_t ptr_40; // +0x40
    int64_t ptr_58; // +0x58
    int64_t ptr_68; // +0x68
    uint8_t u8_78; // +0x78
    int64_t ptr_88; // +0x88
    uint8_t u8_90; // +0x90
    int64_t ptr_a0; // +0xa0
    uint8_t u8_a8; // +0xa8
    int64_t ptr_b8; // +0xb8

    // vtable[0] @ 0x194cf58 (192 bytes, 48 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_shared_ptr_emplace_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator;
        this->vtable = v0_1;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>(&vtable_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator), 1, (&vtable_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator + 176));
        this->u8_18 = fv0_2;
        this->ptr_68 = (&vtable_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator + 296);
        if (((this->u8_a8) & 1) == 0) {
            if (((this->u8_90) & 1) != 0) goto loc_194d004;
            loc_194cfa4: // loop header
            if (((this->u8_78) & 1) != 0) {
                loc_194cfac: // loop header
                operator_delete@plt(this->ptr_88);
            }
            loc_194cfb4: // loop header
            this->ptr_20 = &vtable_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase;
            sub_5afb78((this + 80), this->ptr_58);
            sub_5afb78((this + 56), this->ptr_40);
            if (this->ptr_30 != 0) {
                std_shared_weak_count_release_weak@plt();
            }
            return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        }
        operator_delete@plt(this->ptr_b8);
        if (((this->u8_90) & 1) == 0) goto loc_194cfa4;
        loc_194d004:
        operator_delete@plt(this->ptr_a0);
        if (((this->u8_78) & 1) != 0) goto loc_194cfac;
        goto loc_194cfb4;
        // 0x194cf58..0x194d018: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x194d018 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        std_shared_ptr_emplace_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_vfunc_0_0x194cf58(this);
        return operator_delete@plt(this);
        // 0x194d018..0x194d03c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x194d03c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x18)))->vfunc_13();
        // 0x194d03c..0x194d048: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x194d048 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x194d048..0x194d04c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24f8bd8) ---
    //   [0] 0x194cf58  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticatorENS_9allocatorIS4_EEEE; deleting destructor (calls operator delete)
    //   [1] 0x194d018  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticatorENS_9allocatorIS4_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x194d03c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticatorENS_9allocatorIS4_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticatorENS_9allocatorIS4_EEEE
    //   [4] 0x194d048  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticatorENS_9allocatorIS4_EEEE
};
