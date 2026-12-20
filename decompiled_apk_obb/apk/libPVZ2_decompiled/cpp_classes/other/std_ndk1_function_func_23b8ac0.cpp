// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIPFbRK14AwardDiffEntryS4_ENS_9allocatorIS6_EES5_EE | VTable: 0x23b8a68 (9 virtual slots) | type_info 0x23b8ac0
// C++ name: std::__ndk1::__function::__func<bool (*AwardDiffEntry const&, AwardDiffEntry const&), std::__ndk1::allocator<bool (*AwardDiffEntry const&, AwardDiffEntry const&)>, bool (AwardDiffEntry const&, AwardDiffEntry const&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIPFbRK14AwardDiffEntryS4_ENS_9allocatorIS6_EES5_EE -> NSt6__ndk110__function6__baseIFbRK14AwardDiffEntryS4_EEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_bool_AwardDiffEntry_const_AwardDiffEntry_const_std_ndk1_allocator_bool_AwardDiffEntry_const_AwardDiffEntry_const_bool_AwardDiffEntry_const_AwardDiffEntry_const : public std_function_base_F_bool_const_AwardDiffEntry_auto {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x998628 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x998628..0x99862c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x99858c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x99858c..0x998590: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x998590 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_bool_AwardDiffEntry_const_AwardDiffEntry_const_std_allocator_bool_AwardDiffEntry_const_AwardDiffEntry_const_bool_AwardDiffEntry_const_AwardDiffEntry_const;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x998590..0x9985cc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9985cc (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_bool_AwardDiffEntry_const_AwardDiffEntry_const_std_allocator_bool_AwardDiffEntry_const_AwardDiffEntry_const_bool_AwardDiffEntry_const_AwardDiffEntry_const;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x9985cc..0x9985e8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x9985e8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9985e8..0x9985ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x9985ec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x9985ec..0x9985f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x9985f0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((auto(*)(...))(this->ptr_8))(arg1, arg2, arg2, this->ptr_8);
        // 0x9985f0..0x998600: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x998600 (28 bytes, 7 instructions)
    // strings: ["PFbRK14AwardDiffEntryS1_E"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((*(int64_t*)((char*)(arg1) + 0x8) == "PFbRK14AwardDiffEntryS1_E") ? (this + 8) : 0);
        // 0x998600..0x99861c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x99861c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_pointer_type_info + 0x10);
        // 0x99861c..0x998628: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23b8a68) ---
    //   [0] 0x998628  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFbRK14AwardDiffEntryS4_ENS_9allocatorIS6_EES5_EE
    //   [1] 0x99858c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFbRK14AwardDiffEntryS4_ENS_9allocatorIS6_EES5_EE; deleting destructor (calls operator delete)
    //   [2] 0x998590  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFbRK14AwardDiffEntryS4_ENS_9allocatorIS6_EES5_EE
    //   [3] 0x9985cc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFbRK14AwardDiffEntryS4_ENS_9allocatorIS6_EES5_EE
    //   [4] 0x9985e8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFbRK14AwardDiffEntryS4_ENS_9allocatorIS6_EES5_EE
    //   [5] 0x9985ec  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFbRK14AwardDiffEntryS4_ENS_9allocatorIS6_EES5_EE
    //   [6] 0x9985f0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFbRK14AwardDiffEntryS4_ENS_9allocatorIS6_EES5_EE
    //   [7] 0x998600  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFbRK14AwardDiffEntryS4_ENS_9allocatorIS6_EES5_EE
    //   [8] 0x99861c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFbRK14AwardDiffEntryS4_ENS_9allocatorIS6_EES5_EE
};
