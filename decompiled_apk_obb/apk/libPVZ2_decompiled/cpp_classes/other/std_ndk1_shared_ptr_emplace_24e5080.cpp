// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceINS_6vectorIcNS_9allocatorIcEEEENS2_IS4_EEEE | VTable: 0x24e5058 (5 virtual slots) | type_info 0x24e5080
// C++ name: std::__ndk1::__shared_ptr_emplace<std::__ndk1::vector<char, std::__ndk1::allocator<char> >, std::__ndk1::allocator<std::__ndk1::vector<char, std::__ndk1::allocator<char> > > >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceINS_6vectorIcNS_9allocatorIcEEEENS2_IS4_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_std_ndk1_vector_char_std_ndk1_allocator_char_std_ndk1_allocator_std_ndk1_vector_char_std_ndk1_allocator_char : public std_shared_weak_count {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20

    // vtable[0] @ 0x1690458 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_std_shared_ptr_emplace_std_vector_char_std_allocator_std_vector_char;
        x0 = (int64_t)(this->ptr_18);
        if (x0 != 0) {
            this->ptr_20 = x0;
            operator_delete@plt(x0);
        }
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0x1690458..0x1690498: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1690498 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_std_shared_ptr_emplace_std_vector_char_std_allocator_std_vector_char;
        x0 = (int64_t)(this->ptr_18);
        if (x0 != 0) {
            this->ptr_20 = x0;
            operator_delete@plt(x0);
        }
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x1690498..0x16904e0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x16904e0 (24 bytes, 6 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_18);
        x8 = (int64_t)(this);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x20) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x16904e0..0x16904f8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x16904f8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x16904f8..0x16904fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24e5058) ---
    //   [0] 0x1690458  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceINS_6vectorIcNS_9allocatorIcEEEENS2_IS4_EEEE; deleting destructor (calls operator delete)
    //   [1] 0x1690498  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceINS_6vectorIcNS_9allocatorIcEEEENS2_IS4_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x16904e0  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceINS_6vectorIcNS_9allocatorIcEEEENS2_IS4_EEEE; deleting destructor (calls operator delete)
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceINS_6vectorIcNS_9allocatorIcEEEENS2_IS4_EEEE
    //   [4] 0x16904f8  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceINS_6vectorIcNS_9allocatorIcEEEENS2_IS4_EEEE
};
