// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIPFPhPKhmS2_ENS_9allocatorIS6_EES5_EE | VTable: 0x24f9f28 (9 virtual slots) | type_info 0x24f9f80
// C++ name: std::__ndk1::__function::__func<unsigned char* (*unsigned char const*, unsigned long, unsigned char*), std::__ndk1::allocator<unsigned char* (*unsigned char const*, unsigned long, unsigned char*)>, unsigned char* (unsigned char const*, unsigned long, unsigned char*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIPFPhPKhmS2_ENS_9allocatorIS6_EES5_EE -> NSt6__ndk110__function6__baseIFPhPKhmS2_EEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_unsigned_char_unsigned_char_const_unsigned_long_unsigned_char_std_ndk1_allocator_unsigned_char_unsigned_char_const_unsigned_long_unsigned_char_unsigned_char_unsigned_char_const_unsigned_long_unsigned_char : public std_function_base_F_uint8_t_const_uint8_t_uint64_t_auto {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x1967b60 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1967b60..0x1967b64: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1967b64 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1967b64..0x1967b68: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1967b68 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_unsigned_char_unsigned_char_const_unsigned_long_unsigned_char_std_allocator_unsigned_char_unsigned_char_const_unsigned_long_unsigned_char_unsigned_char_unsigned_char_const_unsigned_long_unsigned_char;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x1967b68..0x1967ba0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1967ba0 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_unsigned_char_unsigned_char_const_unsigned_long_unsigned_char_std_allocator_unsigned_char_unsigned_char_const_unsigned_long_unsigned_char_unsigned_char_unsigned_char_const_unsigned_long_unsigned_char;
        *(int64_t*)(arg1) = v0_1;
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x1967ba0..0x1967bb8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1967bb8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1967bb8..0x1967bbc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1967bbc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1967bbc..0x1967bc0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1967bc0 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((auto(*)(...))(this->ptr_8))(*(int64_t*)(arg1), *(int64_t*)(arg2), *(int64_t*)(arg3), arg3, this->ptr_8);
        // 0x1967bc0..0x1967bd4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1967bd4 (28 bytes, 7 instructions)
    // strings: ["PFPhPKhmS_E"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((*(int64_t*)((char*)(arg1) + 0x8) == typeinfo_name_PFPhPKhmS_E) ? (this + 8) : 0);
        // 0x1967bd4..0x1967bf0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1967bf0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return typeinfo_for_PFPhPKhmS_E;
        // 0x1967bf0..0x1967bfc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f9f28) ---
    //   [0] 0x1967b60  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFPhPKhmS2_ENS_9allocatorIS6_EES5_EE
    //   [1] 0x1967b64  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFPhPKhmS2_ENS_9allocatorIS6_EES5_EE; deleting destructor (calls operator delete)
    //   [2] 0x1967b68  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFPhPKhmS2_ENS_9allocatorIS6_EES5_EE
    //   [3] 0x1967ba0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFPhPKhmS2_ENS_9allocatorIS6_EES5_EE
    //   [4] 0x1967bb8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFPhPKhmS2_ENS_9allocatorIS6_EES5_EE
    //   [5] 0x1967bbc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFPhPKhmS2_ENS_9allocatorIS6_EES5_EE
    //   [6] 0x1967bc0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFPhPKhmS2_ENS_9allocatorIS6_EES5_EE
    //   [7] 0x1967bd4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFPhPKhmS2_ENS_9allocatorIS6_EES5_EE
    //   [8] 0x1967bf0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFPhPKhmS2_ENS_9allocatorIS6_EES5_EE
};
