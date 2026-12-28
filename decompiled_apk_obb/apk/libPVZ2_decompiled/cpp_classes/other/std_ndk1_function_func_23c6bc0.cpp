// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestAccountDeletionEvE3$_1NS_9allocatorIS3_EEFvvEEE | VTable: 0x23c6b78 (9 virtual slots) | type_info 0x23c6bc0
// C++ name: std::__ndk1::__function::__func<AccountDeletionSystem::requestAccountDeletion()::$_1, std::__ndk1::allocator<AccountDeletionSystem::requestAccountDeletion()::$_1>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestAccountDeletionEvE3$_1NS_9allocatorIS3_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_AccountDeletionSystem_requestAccountDeletion_1_std_ndk1_allocator_AccountDeletionSystem_requestAccountDeletion_1_void : public std_function_base_F_void_void {
public:
    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa58eac (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa58eac..0xa58eb0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa58eb0 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_AccountDeletionSystem_requestAccountDeletion_1_std_allocator_AccountDeletionSystem_requestAccountDeletion_1_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        return call_0_1;
        // 0xa58eb0..0xa58ed8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa58ed8 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_AccountDeletionSystem_requestAccountDeletion_1_std_allocator_AccountDeletionSystem_requestAccountDeletion_1_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        return;
        // 0xa58ed8..0xa58eec: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xa58eec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa58eec..0xa58ef0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xa58ef0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa58ef0..0xa58ef4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xa58ef4 (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xdb9710);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x20 != x21) {
            do {
                x20->vfunc_5(1);
                x20 = (int64_t)((x20 + 48));
            } while (x21 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        return sub_12c7110(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        // 0xa58ef4..0xa58f94: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa58f94 (28 bytes, 7 instructions)
    // strings: ["ZN21AccountDeletionSystem22requestAccountDeletionEvE3$_1"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN21AccountDeletionSystem22requestAccountDeletionEvE3$_1") ? (this + 8) : 0);
        return v0_1;
        // 0xa58f94..0xa58fb0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xa58fb0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xa58fb0..0xa58fbc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xdb9710 (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db9710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xdb9710..0xdb9714: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23c6b78) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestAccountDeletionEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [1] 0xa58eac  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestAccountDeletionEvE3$_1NS_9allocatorIS3_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0xa58eb0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestAccountDeletionEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [3] 0xa58ed8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestAccountDeletionEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [4] 0xa58eec  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestAccountDeletionEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [5] 0xa58ef0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestAccountDeletionEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [6] 0xa58ef4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestAccountDeletionEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [7] 0xa58f94  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestAccountDeletionEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [8] 0xa58fb0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestAccountDeletionEvE3$_1NS_9allocatorIS3_EEFvvEEE
};
