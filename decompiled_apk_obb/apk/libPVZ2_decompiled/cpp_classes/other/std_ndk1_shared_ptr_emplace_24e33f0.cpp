// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceINS_8functionIFvRN2EA6Nimble5Nexus21NimbleCppNexusServiceERKNS5_10StatusInfoEEEENS_9allocatorISB_EEEE | VTable: 0x24e33c8 (5 virtual slots) | type_info 0x24e33f0
// C++ name: std::__ndk1::__shared_ptr_emplace<std::__ndk1::function<void (EA::Nimble::Nexus::NimbleCppNexusService&, EA::Nimble::Nexus::NimbleCppNexusService::StatusInfo const&)>, std::__ndk1::allocator<std::__ndk1::function<void (EA::Nimble::Nexus::NimbleCppNexusService&, EA::Nimble::Nexus::NimbleCppNexusService::StatusInfo const&)> > >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceINS_8functionIFvRN2EA6Nimble5Nexus21NimbleCppNexusServiceERKNS5_10StatusInfoEEEENS_9allocatorISB_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_std_ndk1_function_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusService_StatusInfo_const_std_ndk1_allocator_std_ndk1_function_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusService_StatusInfo_const : public std_shared_weak_count {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x167bb8c (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_shared_ptr_emplace_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusService_StatusInfo_const_std_allocator_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusService_StatusInfo_const;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_167bbd8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_167bbd4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_167bbd4:
        ((auto(*)(...))(x8))(x0);
        loc_167bbd8:
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0x167bb8c..0x167bbe8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x167bbe8 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_shared_ptr_emplace_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusService_StatusInfo_const_std_allocator_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusService_StatusInfo_const;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_167bc34;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_167bc30;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_167bc30:
        ((auto(*)(...))(x8))(x0);
        loc_167bc34:
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x167bbe8..0x167bc4c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x167bc4c (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x167bc4c..0x167bc80: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x167bc80 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x167bc80..0x167bc84: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24e33c8) ---
    //   [0] 0x167bb8c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceINS_8functionIFvRN2EA6Nimble5Nexus21NimbleCppNexusServiceERKNS5_10StatusInfoEEEENS_9allocatorISB_EEEE
    //   [1] 0x167bbe8  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceINS_8functionIFvRN2EA6Nimble5Nexus21NimbleCppNexusServiceERKNS5_10StatusInfoEEEENS_9allocatorISB_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x167bc4c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceINS_8functionIFvRN2EA6Nimble5Nexus21NimbleCppNexusServiceERKNS5_10StatusInfoEEEENS_9allocatorISB_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceINS_8functionIFvRN2EA6Nimble5Nexus21NimbleCppNexusServiceERKNS5_10StatusInfoEEEENS_9allocatorISB_EEEE
    //   [4] 0x167bc80  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceINS_8functionIFvRN2EA6Nimble5Nexus21NimbleCppNexusServiceERKNS5_10StatusInfoEEEENS_9allocatorISB_EEEE
};
