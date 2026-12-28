// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestAccountDeletionEvE3$_0NS_9allocatorIS3_EEFvvEEE | VTable: 0x23c6af8 (9 virtual slots) | type_info 0x23c6b40
// C++ name: std::__ndk1::__function::__func<AccountDeletionSystem::requestAccountDeletion()::$_0, std::__ndk1::allocator<AccountDeletionSystem::requestAccountDeletion()::$_0>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestAccountDeletionEvE3$_0NS_9allocatorIS3_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_AccountDeletionSystem_requestAccountDeletion_0_std_ndk1_allocator_AccountDeletionSystem_requestAccountDeletion_0_void : public std_function_base_F_void_void {
public:
    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa58e24 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa58e24..0xa58e28: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa58e28 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_AccountDeletionSystem_requestAccountDeletion_0_std_allocator_AccountDeletionSystem_requestAccountDeletion_0_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        return call_0_1;
        // 0xa58e28..0xa58e50: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa58e50 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_AccountDeletionSystem_requestAccountDeletion_0_std_allocator_AccountDeletionSystem_requestAccountDeletion_0_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        return;
        // 0xa58e50..0xa58e64: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xa58e64 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa58e64..0xa58e68: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xa58e68 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa58e68..0xa58e6c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xa58e6c (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96c79c(*(int64_t*)(0x2513070), 0xdb9704);
        // 0xa58e6c..0xa58e84: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa58e84 (28 bytes, 7 instructions)
    // strings: ["ZN21AccountDeletionSystem22requestAccountDeletionEvE3$_0"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN21AccountDeletionSystem22requestAccountDeletionEvE3$_0") ? (this + 8) : 0);
        return v0_1;
        // 0xa58e84..0xa58ea0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xa58ea0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xa58ea0..0xa58eac: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xdb9704 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db9704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xdb9704..0xdb9708: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23c6af8) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestAccountDeletionEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [1] 0xa58e24  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestAccountDeletionEvE3$_0NS_9allocatorIS3_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0xa58e28  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestAccountDeletionEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [3] 0xa58e50  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestAccountDeletionEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [4] 0xa58e64  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestAccountDeletionEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [5] 0xa58e68  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestAccountDeletionEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [6] 0xa58e6c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestAccountDeletionEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [7] 0xa58e84  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestAccountDeletionEvE3$_0NS_9allocatorIS3_EEFvvEEE
    //   [8] 0xa58ea0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestAccountDeletionEvE3$_0NS_9allocatorIS3_EEFvvEEE
};
