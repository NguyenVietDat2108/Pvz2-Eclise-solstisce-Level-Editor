// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk115__word_boundaryIcNS_12regex_traitsIcEEEE | VTable: 0x24f67e8 (4 virtual slots) | type_info 0x24f6810
// C++ name: std::__ndk1::__word_boundary<char, std::__ndk1::regex_traits<char> >
// Inheritance (RTTI primary bases): NSt6__ndk115__word_boundaryIcNS_12regex_traitsIcEEEE -> NSt6__ndk116__owns_one_stateIcEE -> NSt6__ndk115__has_one_stateIcEE -> NSt6__ndk16__nodeIcEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_word_boundary_char_std_ndk1_regex_traits_char : public std_owns_one_state_char {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x1929f24 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_std_word_boundary_char_std_regex_traits_char;
        std_locale_locale_dtor@plt((this + 0x10));
        this->vtable = &vtable_std_owns_one_state_char;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            return x0->vfunc_1();
        }
        return x0;
        // 0x1929f24..0x1929f78: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1929f78 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_std_word_boundary_char_std_regex_traits_char;
        std_locale_locale_dtor@plt((this + 0x10));
        this->vtable = &vtable_std_owns_one_state_char;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        return operator_delete@plt(this);
        // 0x1929f78..0x1929fc8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1929fc8 (300 bytes, 75 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        if (*(int64_t*)((char*)(x1) + 0x8) != *(int64_t*)((char*)(x1) + 0x18)) {
            x9 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if (x9 != x10) {
                if (x9 == x8) {
                    x10 = (int64_t)(*(int32_t*)((char*)(x1) + 0x58));
                    if ((((int32_t)(x10)) & (1ULL << 7)) == 0) {
                        if ((((int32_t)x10) & (1ULL << 2)) != 0) goto loc_192a0a8;
                        x8 = (int64_t)(*(uint8_t*)(x8));
                        if (x8 == 95) goto loc_192a0a0;
                        goto loc_192a080;
                    }
                }
                x8 = (int64_t)(*(uint8_t*)(x9));
                x10 = (int64_t)(*(uint8_t*)((char*)(x9) - 0x1));
                if (x10 != 95) {
                    if ((((int32_t)(((int8_t)(((int32_t)x10))))) & (1ULL << 31)) != 0) goto loc_192a0b0;
                    if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + 0x10)) + (x10 << 3)))) & 96) == 0) goto loc_192a0b0;
                }
                x9 = 1;
                if (((int32_t)x8) == 95) goto loc_192a0bc;
                loc_192a044: // loop header
                if ((((int32_t)(((int8_t)(((int32_t)x8))))) & (1ULL << 31)) == 0) {
                    if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + 0x10)) + (x8 << 3)))) & 96) != 0) goto loc_192a0bc;
                }
                x8 = 0;
                goto loc_192a0c0;
            }
            if ((((int32_t)(*(uint8_t*)((char*)(x1) + 0x58))) & (1ULL << 3)) == 0) {
                x8 = (int64_t)(*(uint8_t*)((char*)(x10) - 0x1));
                if (x8 != 95) {
                    loc_192a080:
                    if ((((int32_t)(((int8_t)(((int32_t)x8))))) & (1ULL << 31)) != 0) goto loc_192a0a8;
                    if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + 0x10)) + (x8 << 3)))) & 96) == 0) goto loc_192a0a8;
                }
                loc_192a0a0:
                x8 = 1;
                goto loc_192a0c4;
            }
        }
        loc_192a0a8:
        x8 = 0;
        loc_192a0c4:
        if (((int32_t)x8) == ((int32_t)(*(uint8_t*)((char*)(x0) + 0x28)))) {
            *(int32_t*)(x1) = 0xfffffc1f;
            *(int64_t*)((char*)(x1) + 0x50) = 0;
            return x0;
        }
        *(int32_t*)(x1) = -994;
        *(int64_t*)((char*)(x1) + 0x50) = *(int64_t*)((char*)(x0) + 0x8);
        return x0;
        loc_192a0b0:
        x9 = 0;
        if (((int32_t)x8) != 95) goto loc_192a044;
        loc_192a0bc:
        x8 = 1;
        loc_192a0c0:
        x8 = (int64_t)((((int32_t)x9) ^ ((int32_t)x8)));
        goto loc_192a0c4;
        // 0x1929fc8..0x192a0f4: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24f67e8) ---
    //   [0] 0x1929f24  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE
    //   [1] 0x1929f78  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE; deleting destructor (calls operator delete)
    //   [2] 0x1929fc8  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE
    //   [3] 0x1929138  inherited, implemented by NSt6__ndk116__owns_one_stateIcEE; introduced by NSt6__ndk116__owns_one_stateIcEE
};
