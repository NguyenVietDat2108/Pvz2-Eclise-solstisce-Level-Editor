// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N11open_vcdiff12OutputStringINSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEE | VTable: 0x24e0ec8 (7 virtual slots) | type_info 0x24e0f10
// C++ name: open_vcdiff::OutputString<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >
// Inheritance (RTTI primary bases): N11open_vcdiff12OutputStringINSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEE -> open_vcdiff::OutputStringInterface
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class open_vcdiff_OutputString_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char : public open_vcdiff_OutputStringInterface {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x1654f84 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1654f84..0x1654f88: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x165ac94 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x165ac94..0x165ac98: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x165ac98 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_60fb50(this->ptr_8);
        return this;
        // 0x165ac98..0x165acc0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1654f60 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_8);
        if ((((int32_t)(*(uint8_t*)(x0->ptr_8))) & 1) == 0) {
            *(uint16_t*)(x8) = 0;
            return x0;
        }
        *(uint8_t*)(*(int64_t*)((char*)(x8) + 0x10)) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        return x0;
        // 0x1654f60..0x1654f84: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x165acc0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_6363d8(this->ptr_8);
        // 0x165acc0..0x165acc8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x165acc8 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_8);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(this->ptr_8));
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            return sub_5c4644(x0, (((uint64_t)(x8) >> 1) + x1));
        }
        return sub_5c4644(x0, (*(int64_t*)((char*)(x0) + 0x8) + x1));
        // 0x165acc8..0x165acec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x165acec (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        x8 = (int64_t)(this->ptr_8);
        x9 = (int64_t)(*(uint8_t*)(this->ptr_8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            return ((uint64_t)(x9) >> 1);
        }
        return *(int64_t*)((char*)(x8) + 0x8);
        // 0x165acec..0x165ad08: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24e0ec8) ---
    //   [0] 0x1654f84  own implementation (rendered above); introduced by N11open_vcdiff12OutputStringINSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEE
    //   [1] 0x165ac94  own implementation (rendered above); introduced by N11open_vcdiff12OutputStringINSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEE; deleting destructor (calls operator delete)
    //   [2] 0x165ac98  own implementation (rendered above); introduced by N11open_vcdiff12OutputStringINSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEE
    //   [3] 0x1654f60  own implementation (rendered above); introduced by N11open_vcdiff12OutputStringINSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEE
    //   [4] 0x165acc0  own implementation (rendered above); introduced by N11open_vcdiff12OutputStringINSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEE
    //   [5] 0x165acc8  own implementation (rendered above); introduced by N11open_vcdiff12OutputStringINSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEE
    //   [6] 0x165acec  own implementation (rendered above); introduced by N11open_vcdiff12OutputStringINSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEE
};
