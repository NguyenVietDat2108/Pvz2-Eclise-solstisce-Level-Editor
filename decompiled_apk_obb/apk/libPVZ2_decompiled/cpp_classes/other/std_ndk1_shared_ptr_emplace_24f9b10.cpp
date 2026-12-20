// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base26NimbleCppAgeComplianceImplENS_9allocatorIS4_EEEE | VTable: 0x24f9ae8 (5 virtual slots) | type_info 0x24f9b10
// C++ name: std::__ndk1::__shared_ptr_emplace<EA::Nimble::Base::NimbleCppAgeComplianceImpl, std::__ndk1::allocator<EA::Nimble::Base::NimbleCppAgeComplianceImpl> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base26NimbleCppAgeComplianceImplENS_9allocatorIS4_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_EA_Nimble_Base_NimbleCppAgeComplianceImpl_std_ndk1_allocator_EA_Nimble_Base_NimbleCppAgeComplianceImpl : public std_shared_weak_count {
public:
    // Member Fields (1 RtClass / accessed offsets):
    __int128 u8_18; // +0x18

    // vtable[0] @ 0x1964240 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_shared_ptr_emplace_EA_Nimble_Base_NimbleCppAgeComplianceImpl_std_allocator_EA_Nimble_Base_NimbleCppAgeComplianceImpl;
        this->vtable = v0_1;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>(&vtable_EA_Nimble_Base_NimbleCppAgeComplianceImpl), 1, (&vtable_EA_Nimble_Base_NimbleCppAgeComplianceImpl + 128));
        this->u8_18 = fv0_2;
        std_recursive_mutex_recursive_mutex_dtor@plt((this + 88));
        EA_Nimble_Json_Value_Value_dtor@plt((this + 64));
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0x1964240..0x1964294: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1964294 (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_shared_ptr_emplace_EA_Nimble_Base_NimbleCppAgeComplianceImpl_std_allocator_EA_Nimble_Base_NimbleCppAgeComplianceImpl;
        this->vtable = v0_1;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>(&vtable_EA_Nimble_Base_NimbleCppAgeComplianceImpl), 1, (&vtable_EA_Nimble_Base_NimbleCppAgeComplianceImpl + 128));
        this->u8_18 = fv0_2;
        std_recursive_mutex_recursive_mutex_dtor@plt((this + 88));
        EA_Nimble_Json_Value_Value_dtor@plt((this + 64));
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x1964294..0x19642f0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19642f0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x18)))->vfunc_0();
        // 0x19642f0..0x19642fc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x19642fc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x19642fc..0x1964300: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24f9ae8) ---
    //   [0] 0x1964240  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base26NimbleCppAgeComplianceImplENS_9allocatorIS4_EEEE
    //   [1] 0x1964294  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base26NimbleCppAgeComplianceImplENS_9allocatorIS4_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x19642f0  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base26NimbleCppAgeComplianceImplENS_9allocatorIS4_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base26NimbleCppAgeComplianceImplENS_9allocatorIS4_EEEE
    //   [4] 0x19642fc  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base26NimbleCppAgeComplianceImplENS_9allocatorIS4_EEEE
};
