// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy9Delegate4IRKNS_5PointEPK9PlantTypePNSt6__ndk16vectorI14PlantingReasonNS7_9allocatorIS9_EEEEiEE | VTable: 0x23a0eb8 (4 virtual slots) | type_info 0x23a0ee0
// C++ name: Sexy::Delegate4<Sexy::Point const&, PlantType const*, std::__ndk1::vector<PlantingReason, std::__ndk1::allocator<PlantingReason> >*, int>
// Inheritance (RTTI primary bases): N4Sexy9Delegate4IRKNS_5PointEPK9PlantTypePNSt6__ndk16vectorI14PlantingReasonNS7_9allocatorIS9_EEEEiEE -> Sexy::DelegateBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_ndk1_vector_PlantingReason_std_ndk1_allocator_PlantingReason_int : public Sexy_DelegateBase {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x8087d4 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = ((auto(*)(...))(this->ptr_28))(this, *(int64_t*)((char*)(arg2) + 0x8), *(int64_t*)((char*)(arg2) + 0x18), *(int64_t*)((char*)(arg2) + 0x28), *(int32_t*)((char*)(arg2) + 0x38));
        x0 = (int64_t)(vcall_0_1);
        if (arg1 != 0) {
            *(int32_t*)(arg1) = 1;
            *(int32_t*)((char*)(arg1) + 0x8) = 0;
        }
        return x0;
        // 0x8087d4..0x808820: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x808820 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x808820..0x808824: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23a0eb8) ---
    //   [0] 0x8087d4  own implementation (rendered above); introduced by Sexy::DelegateBase
    //   [1] 0x5ac638  inherited, implemented by Sexy::DelegateBase; introduced by Sexy::DelegateBase
    //   [2] 0x5ac020  inherited, implemented by Sexy::DelegateBase; introduced by Sexy::DelegateBase
    //   [3] 0x808820  own implementation (rendered above); introduced by Sexy::DelegateBase; deleting destructor (calls operator delete)
};
