// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble15SocialConnector24NimbleCppGoogleConnectorENS_9allocatorIS4_EEEE | VTable: 0x24fc498 (5 virtual slots) | type_info 0x24fc4c0
// C++ name: std::__ndk1::__shared_ptr_emplace<EA::Nimble::SocialConnector::NimbleCppGoogleConnector, std::__ndk1::allocator<EA::Nimble::SocialConnector::NimbleCppGoogleConnector> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble15SocialConnector24NimbleCppGoogleConnectorENS_9allocatorIS4_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_EA_Nimble_SocialConnector_NimbleCppGoogleConnector_std_ndk1_allocator_EA_Nimble_SocialConnector_NimbleCppGoogleConnector : public std_shared_weak_count {
public:
    // Member Fields (7 RtClass / accessed offsets):
    __int128 u8_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_40; // +0x40
    __int128 u8_50; // +0x50
    int64_t ptr_80; // +0x80
    int64_t ptr_90; // +0x90
    int64_t ptr_c8; // +0xc8

    // vtable[0] @ 0x19c07f8 (212 bytes, 53 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_shared_ptr_emplace_EA_Nimble_SocialConnector_NimbleCppGoogleConnector_std_allocator_EA_Nimble_SocialConnector_NimbleCppGoogleConnector;
        this->vtable = v0_1;
        this->ptr_90 = (&vtable_EA_Nimble_SocialConnector_NimbleCppGoogleConnector + 304);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>(&vtable_EA_Nimble_SocialConnector_NimbleCppGoogleConnector), 1, (&vtable_EA_Nimble_SocialConnector_NimbleCppGoogleConnector + 80));
        this->u8_20 = fv0_2;
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_EA_Nimble_SocialConnector_NimbleCppGoogleConnector + 144)), 1, (&vtable_EA_Nimble_SocialConnector_NimbleCppGoogleConnector + 224));
        this->u8_50 = fv0_3;
        x0 = (int64_t)(this->ptr_80);
        if ((this + 96) != x0) {
            if (x0 == 0) goto loc_19c0874;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19c0870;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19c0870:
        ((auto(*)(...))(x8))(x0);
        loc_19c0874:
        this->ptr_28 = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb228;
        this->ptr_90 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb228 + 104);
        sub_5afb78((this + 56), this->ptr_40);
        this->ptr_90 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 192), this->ptr_c8);
        std_mutex_mutex_dtor@plt((this + 152));
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0x19c07f8..0x19c08cc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x19c08cc (220 bytes, 55 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_shared_ptr_emplace_EA_Nimble_SocialConnector_NimbleCppGoogleConnector_std_allocator_EA_Nimble_SocialConnector_NimbleCppGoogleConnector;
        this->vtable = v0_1;
        this->ptr_90 = (&vtable_EA_Nimble_SocialConnector_NimbleCppGoogleConnector + 304);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>(&vtable_EA_Nimble_SocialConnector_NimbleCppGoogleConnector), 1, (&vtable_EA_Nimble_SocialConnector_NimbleCppGoogleConnector + 80));
        this->u8_20 = fv0_2;
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_EA_Nimble_SocialConnector_NimbleCppGoogleConnector + 144)), 1, (&vtable_EA_Nimble_SocialConnector_NimbleCppGoogleConnector + 224));
        this->u8_50 = fv0_3;
        x0 = (int64_t)(this->ptr_80);
        if ((this + 96) != x0) {
            if (x0 == 0) goto loc_19c0948;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19c0944;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19c0944:
        ((auto(*)(...))(x8))(x0);
        loc_19c0948:
        this->ptr_28 = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb228;
        this->ptr_90 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb228 + 104);
        sub_5afb78((this + 56), this->ptr_40);
        this->ptr_90 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 192), this->ptr_c8);
        std_mutex_mutex_dtor@plt((this + 152));
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x19c08cc..0x19c09a8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19c09a8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x20)))->vfunc_3();
        // 0x19c09a8..0x19c09b4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x19c09b4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x19c09b4..0x19c09b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24fc498) ---
    //   [0] 0x19c07f8  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble15SocialConnector24NimbleCppGoogleConnectorENS_9allocatorIS4_EEEE
    //   [1] 0x19c08cc  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble15SocialConnector24NimbleCppGoogleConnectorENS_9allocatorIS4_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x19c09a8  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble15SocialConnector24NimbleCppGoogleConnectorENS_9allocatorIS4_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble15SocialConnector24NimbleCppGoogleConnectorENS_9allocatorIS4_EEEE
    //   [4] 0x19c09b4  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble15SocialConnector24NimbleCppGoogleConnectorENS_9allocatorIS4_EEEE
};
