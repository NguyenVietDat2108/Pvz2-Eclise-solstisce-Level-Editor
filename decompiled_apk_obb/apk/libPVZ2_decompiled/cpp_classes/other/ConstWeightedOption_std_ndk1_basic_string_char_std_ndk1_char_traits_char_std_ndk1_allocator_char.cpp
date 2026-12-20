// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: 19ConstWeightedOptionINSt6__ndk112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEE | VTable: 0x2420dd8 (3 virtual slots) | type_info 0x2420df0
// C++ name: ConstWeightedOption<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >
// Inheritance (RTTI primary bases): 19ConstWeightedOptionINSt6__ndk112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEE -> IWeightedOption
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ConstWeightedOption_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char : public IWeightedOption {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    float f32_20; // +0x20

    // vtable[0] @ 0xc96064 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ConstWeightedOption_std_string;
        x0 = (int64_t)(this);
        if (((x0->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x18));
        // 0xc96064..0xc96088: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc97f3c (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ConstWeightedOption_std_string;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0xc97f3c..0xc97f7c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc97f7c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc97f7c..0xc97f84: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x2420dd8) ---
    //   [0] 0xc96064  own implementation (rendered above); introduced by 19ConstWeightedOptionINSt6__ndk112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEE; deleting destructor (calls operator delete)
    //   [1] 0xc97f3c  own implementation (rendered above); introduced by 19ConstWeightedOptionINSt6__ndk112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEE; deleting destructor (calls operator delete)
    //   [2] 0xc97f7c  own implementation (rendered above); introduced by 19ConstWeightedOptionINSt6__ndk112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEE
};
