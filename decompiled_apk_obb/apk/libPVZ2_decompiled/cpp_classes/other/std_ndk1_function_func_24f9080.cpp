// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble5Nexus32NimbleCppNexusDefaultServiceImplEFvRNS4_4Base19NimbleCppHttpClientEEJPS6_RKNS_12placeholders4__phILi1EEEEEENS_9allocatorISI_EEFvS9_EEE | VTable: 0x24f9038 (9 virtual slots) | type_info 0x24f9080
// C++ name: std::__ndk1::__function::__func<std::__ndk1::__bind<void (EA::Nimble::Base::NimbleCppHttpClient&) EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl::*, EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl*, std::__ndk1::placeholders::__ph<1> const&>, std::__ndk1::allocator<std::__ndk1::__bind<void (EA::Nimble::Base::NimbleCppHttpClient&) EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl::*, EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl*, std::__ndk1::placeholders::__ph<1> const&> >, void (EA::Nimble::Base::NimbleCppHttpClient&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble5Nexus32NimbleCppNexusDefaultServiceImplEFvRNS4_4Base19NimbleCppHttpClientEEJPS6_RKNS_12placeholders4__phILi1EEEEEENS_9allocatorISI_EEFvS9_EEE -> NSt6__ndk110__function6__baseIFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_std_ndk1_bind_void_EA_Nimble_Base_NimbleCppHttpClient_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_std_ndk1_placeholders_ph_1_const_std_ndk1_allocator_std_ndk1_bind_void_EA_Nimble_Base_NimbleCppHttpClient_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_std_ndk1_placeholders_ph_1_const_void_EA_Nimble_Base_NimbleCppHttpClient : public std_function_base_F_void_EA_Nimble_Base_NimbleCppHttpClient {
public:
    // Member Fields (5 RtClass / accessed offsets):
    __int128 u8_8; // +0x8
    float f32_c; // +0xc
    float f32_10; // +0x10
    float f32_14; // +0x14
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x1682464 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1682464..0x1682468: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x194e0ec (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x194e0ec..0x194e0f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x194e0f0 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        auto v0_2 = &vtable_std_function_func_std_bind_void_EA_Nimble_Base_NimbleCppHttpClient_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_std_placeholders_ph_1_const_std_allocator_std_bind_void_EA_Nimble_Base_NimbleCppHttpClient_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_std_placeholders_ph_1_const_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((char*)(call_0_1) + 0x18) = this->ptr_18;
        *(__int128*)((char*)(call_0_1) + 0x8) = this->u8_8;
        return call_0_1;
        // 0x194e0f0..0x194e130: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x194e130 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Base_NimbleCppHttpClient_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_std_placeholders_ph_1_const_std_allocator_std_bind_void_EA_Nimble_Base_NimbleCppHttpClient_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_std_placeholders_ph_1_const_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(arg1) = v0_1;
        *(int64_t*)((char*)(arg1) + 0x18) = this->ptr_18;
        *(__int128*)((char*)(arg1) + 0x8) = this->u8_8;
        return;
        // 0x194e130..0x194e150: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x194e150 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x194e150..0x194e154: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x194e154 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x194e154..0x194e158: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x194e158 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((this->ptr_18 + ((int64_t)(this->ptr_10) >> 1)));
        x2 = (int64_t)(this->ptr_8);
        if (((this->ptr_10) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x194e158..0x194e174: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x194e174 (28 bytes, 7 instructions)
    // strings: ["NSt6__ndk16__bindIMN2EA6Nimble5Nexus32NimbleCppNexusDefaultServiceImplEFvRNS2_4Base19NimbleCppHttpClientEEJPS4_RKNS_12placeholders4__phILi1EEEEEE"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "NSt6__ndk16__bindIMN2EA6Nimble5Nexus32NimbleCppNexusDefaultServiceImplEFvRNS2_4Base19NimbleCppHttpClientEEJPS4_RKNS_12placeholders4__phILi1EEEEEE") ? (this + 8) : 0);
        return v0_1;
        // 0x194e174..0x194e190: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x194e190 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_si_class_type_info + 0x10);
        // 0x194e190..0x194e19c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f9038) ---
    //   [0] 0x1682464  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble5Nexus32NimbleCppNexusDefaultServiceImplEFvRNS4_4Base19NimbleCppHttpClientEEJPS6_RKNS_12placeholders4__phILi1EEEEEENS_9allocatorISI_EEFvS9_EEE
    //   [1] 0x194e0ec  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble5Nexus32NimbleCppNexusDefaultServiceImplEFvRNS4_4Base19NimbleCppHttpClientEEJPS6_RKNS_12placeholders4__phILi1EEEEEENS_9allocatorISI_EEFvS9_EEE; deleting destructor (calls operator delete)
    //   [2] 0x194e0f0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble5Nexus32NimbleCppNexusDefaultServiceImplEFvRNS4_4Base19NimbleCppHttpClientEEJPS6_RKNS_12placeholders4__phILi1EEEEEENS_9allocatorISI_EEFvS9_EEE
    //   [3] 0x194e130  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble5Nexus32NimbleCppNexusDefaultServiceImplEFvRNS4_4Base19NimbleCppHttpClientEEJPS6_RKNS_12placeholders4__phILi1EEEEEENS_9allocatorISI_EEFvS9_EEE
    //   [4] 0x194e150  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble5Nexus32NimbleCppNexusDefaultServiceImplEFvRNS4_4Base19NimbleCppHttpClientEEJPS6_RKNS_12placeholders4__phILi1EEEEEENS_9allocatorISI_EEFvS9_EEE
    //   [5] 0x194e154  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble5Nexus32NimbleCppNexusDefaultServiceImplEFvRNS4_4Base19NimbleCppHttpClientEEJPS6_RKNS_12placeholders4__phILi1EEEEEENS_9allocatorISI_EEFvS9_EEE
    //   [6] 0x194e158  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble5Nexus32NimbleCppNexusDefaultServiceImplEFvRNS4_4Base19NimbleCppHttpClientEEJPS6_RKNS_12placeholders4__phILi1EEEEEENS_9allocatorISI_EEFvS9_EEE
    //   [7] 0x194e174  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble5Nexus32NimbleCppNexusDefaultServiceImplEFvRNS4_4Base19NimbleCppHttpClientEEJPS6_RKNS_12placeholders4__phILi1EEEEEENS_9allocatorISI_EEFvS9_EEE
    //   [8] 0x194e190  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble5Nexus32NimbleCppNexusDefaultServiceImplEFvRNS4_4Base19NimbleCppHttpClientEEJPS6_RKNS_12placeholders4__phILi1EEEEEENS_9allocatorISI_EEFvS9_EEE
};
