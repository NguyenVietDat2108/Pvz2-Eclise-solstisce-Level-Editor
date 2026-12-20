// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIPFvbENS_9allocatorIS3_EES2_EE | VTable: 0x24232a8 (9 virtual slots) | type_info 0x24232f0
// C++ name: std::__ndk1::__function::__func<void (*bool), std::__ndk1::allocator<void (*bool)>, void (bool)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIPFvbENS_9allocatorIS3_EES2_EE -> NSt6__ndk110__function6__baseIFvbEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_void_bool_std_ndk1_allocator_void_bool_void_bool : public std_function_base_F_void_bool {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0xcb4fcc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xcb4fcc..0xcb4fd0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xce3028 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xce3028..0xce302c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xce302c (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        *(int64_t*)(call_0_1) = &vtable_std_function_func_void_bool_std_allocator_void_bool_void_bool;
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0xce302c..0xce3068: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xce3068 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg1) = &vtable_std_function_func_void_bool_std_allocator_void_bool_void_bool;
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0xce3068..0xce3084: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xce3084 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xce3084..0xce3088: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xce3088 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xce3088..0xce308c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xce308c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((auto(*)(...))(this->ptr_8))(*(uint8_t*)(arg1), arg1, this->ptr_8);
        // 0xce308c..0xce3098: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xce3098 (28 bytes, 7 instructions)
    // strings: ["PFvbE"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((*(int64_t*)((char*)(arg1) + 0x8) == typeinfo_name_PFvbE) ? (this + 8) : 0);
        // 0xce3098..0xce30b4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xce30b4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return typeinfo_for_PFvbE;
        // 0xce30b4..0xce30c0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24232a8) ---
    //   [0] 0xcb4fcc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFvbENS_9allocatorIS3_EES2_EE
    //   [1] 0xce3028  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFvbENS_9allocatorIS3_EES2_EE; deleting destructor (calls operator delete)
    //   [2] 0xce302c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFvbENS_9allocatorIS3_EES2_EE
    //   [3] 0xce3068  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFvbENS_9allocatorIS3_EES2_EE
    //   [4] 0xce3084  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFvbENS_9allocatorIS3_EES2_EE
    //   [5] 0xce3088  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFvbENS_9allocatorIS3_EES2_EE
    //   [6] 0xce308c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFvbENS_9allocatorIS3_EES2_EE
    //   [7] 0xce3098  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFvbENS_9allocatorIS3_EES2_EE
    //   [8] 0xce30b4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFvbENS_9allocatorIS3_EES2_EE
};
