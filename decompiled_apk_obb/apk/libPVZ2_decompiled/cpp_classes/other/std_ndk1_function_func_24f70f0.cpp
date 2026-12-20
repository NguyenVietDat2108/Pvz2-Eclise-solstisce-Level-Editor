// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble5Nexus25NimbleCppNexusServiceImplEFvNS_10shared_ptrINS5_17NimbleCppJwtTokenEEEEJPS6_RS9_EEENS_9allocatorISE_EEFvvEEE | VTable: 0x24f70a8 (9 virtual slots) | type_info 0x24f70f0
// C++ name: std::__ndk1::__function::__func<std::__ndk1::__bind<void (std::__ndk1::shared_ptr<EA::Nimble::Nexus::NimbleCppJwtToken>) EA::Nimble::Nexus::NimbleCppNexusServiceImpl::*, EA::Nimble::Nexus::NimbleCppNexusServiceImpl*, std::__ndk1::shared_ptr<EA::Nimble::Nexus::NimbleCppJwtToken>&>, std::__ndk1::allocator<std::__ndk1::__bind<void (std::__ndk1::shared_ptr<EA::Nimble::Nexus::NimbleCppJwtToken>) EA::Nimble::Nexus::NimbleCppNexusServiceImpl::*, EA::Nimble::Nexus::NimbleCppNexusServiceImpl*, std::__ndk1::shared_ptr<EA::Nimble::Nexus::NimbleCppJwtToken>&> >, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble5Nexus25NimbleCppNexusServiceImplEFvNS_10shared_ptrINS5_17NimbleCppJwtTokenEEEEJPS6_RS9_EEENS_9allocatorISE_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_std_ndk1_bind_void_std_ndk1_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_ndk1_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_std_ndk1_allocator_std_ndk1_bind_void_std_ndk1_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_ndk1_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_void : public std_function_base_F_void_void {
public:
    // Member Fields (9 RtClass / accessed offsets):
    __int128 u8_8; // +0x8
    float f32_c; // +0xc
    float f32_10; // +0x10
    float f32_14; // +0x14
    __int128 u8_18; // +0x18
    float f32_1c; // +0x1c
    float f32_20; // +0x20
    float f32_24; // +0x24
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x1937b10 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        auto v0_1 = &vtable_std_function_func_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_std_allocator_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_void;
        this->vtable = v0_1;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_28);
        if (x0->ptr_28 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_1937b54;
        }
        return x0;
        loc_1937b54:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x1937b10..0x1937b74: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1937b74 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = &vtable_std_function_func_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_std_allocator_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_void;
        this->vtable = v0_1;
        x20 = (int64_t)(this->ptr_28);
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
        return operator_delete@plt(this);
        // 0x1937b74..0x1937bd8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1937bd8 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = operator_new@plt(48);
        auto v0_2 = &vtable_std_function_func_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_std_allocator_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_void;
        *(int64_t*)(call_0_1) = v0_2;
        *(__int128*)((char*)(call_0_1) + 0x8) = this->u8_8;
        *(__int128*)((char*)(call_0_1) + 0x18) = this->u8_18;
        *(int64_t*)((char*)(call_0_1) + 0x28) = this->ptr_28;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->ptr_28);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        return x0;
        // 0x1937bd8..0x1937c38: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1937c38 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_std_allocator_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_void;
        *(int64_t*)(arg1) = v0_1;
        *(__int128*)((char*)(arg1) + 0x8) = this->u8_8;
        *(int64_t*)((char*)(arg1) + 0x18) = this->ptr_18;
        *(int64_t*)((char*)(arg1) + 0x20) = this->ptr_20;
        *(int64_t*)((char*)(arg1) + 0x28) = this->ptr_28;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_28);
        if (x0->ptr_28 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        return x0;
        // 0x1937c38..0x1937c80: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1937c80 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_28);
        if (x0->ptr_28 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_1937cb8;
        }
        return x0;
        loc_1937cb8:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x1937c80..0x1937cd8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1937cd8 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        x20 = (int64_t)(this->ptr_28);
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
        return operator_delete@plt(this);
        // 0x1937cd8..0x1937d30: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1937d30 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1937d60((this + 8));
        // 0x1937d30..0x1937d38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1937d38 (28 bytes, 7 instructions)
    // strings: ["NSt6__ndk16__bindIMN2EA6Nimble5Nexus25NimbleCppNexusServiceImplEFvNS_10shared_ptrINS3_17NimbleCppJwtTokenEEEEJPS4_RS7_EEE"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "NSt6__ndk16__bindIMN2EA6Nimble5Nexus25NimbleCppNexusServiceImplEFvNS_10shared_ptrINS3_17NimbleCppJwtTokenEEEEJPS4_RS7_EEE") ? (this + 8) : 0);
        return v0_1;
        // 0x1937d38..0x1937d54: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1937d54 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_si_class_type_info + 0x10);
        // 0x1937d54..0x1937d60: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1937d60 (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1937d60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x8)) >> 1)));
        x8 = (int64_t)(arg0);
        x9 = (int64_t)(*(int64_t*)(arg0));
        if ((((int32_t)(*(int64_t*)((char*)(x8) + 0x8))) & 1) != 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x9));
        }
        local_8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 + 1);
            } while (0 != 0);
        }
        auto vcall_5_1 = ((auto(*)(...))(x9))(x0, &local_8);
        x0 = (int64_t)(vcall_5_1);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                x9 = (int64_t)(excl_7_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                auto call_9_2 = std_shared_weak_count_release_weak@plt(x19);
                x0 = (int64_t)(call_9_2);
            }
        }
        return x0;
        // 0x1937d60..0x1937e60: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f70a8) ---
    //   [0] 0x1937b10  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble5Nexus25NimbleCppNexusServiceImplEFvNS_10shared_ptrINS5_17NimbleCppJwtTokenEEEEJPS6_RS9_EEENS_9allocatorISE_EEFvvEEE
    //   [1] 0x1937b74  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble5Nexus25NimbleCppNexusServiceImplEFvNS_10shared_ptrINS5_17NimbleCppJwtTokenEEEEJPS6_RS9_EEENS_9allocatorISE_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x1937bd8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble5Nexus25NimbleCppNexusServiceImplEFvNS_10shared_ptrINS5_17NimbleCppJwtTokenEEEEJPS6_RS9_EEENS_9allocatorISE_EEFvvEEE
    //   [3] 0x1937c38  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble5Nexus25NimbleCppNexusServiceImplEFvNS_10shared_ptrINS5_17NimbleCppJwtTokenEEEEJPS6_RS9_EEENS_9allocatorISE_EEFvvEEE
    //   [4] 0x1937c80  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble5Nexus25NimbleCppNexusServiceImplEFvNS_10shared_ptrINS5_17NimbleCppJwtTokenEEEEJPS6_RS9_EEENS_9allocatorISE_EEFvvEEE
    //   [5] 0x1937cd8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble5Nexus25NimbleCppNexusServiceImplEFvNS_10shared_ptrINS5_17NimbleCppJwtTokenEEEEJPS6_RS9_EEENS_9allocatorISE_EEFvvEEE
    //   [6] 0x1937d30  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble5Nexus25NimbleCppNexusServiceImplEFvNS_10shared_ptrINS5_17NimbleCppJwtTokenEEEEJPS6_RS9_EEENS_9allocatorISE_EEFvvEEE
    //   [7] 0x1937d38  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble5Nexus25NimbleCppNexusServiceImplEFvNS_10shared_ptrINS5_17NimbleCppJwtTokenEEEEJPS6_RS9_EEENS_9allocatorISE_EEFvvEEE
    //   [8] 0x1937d54  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble5Nexus25NimbleCppNexusServiceImplEFvNS_10shared_ptrINS5_17NimbleCppJwtTokenEEEEJPS6_RS9_EEENS_9allocatorISE_EEFvvEEE
};
