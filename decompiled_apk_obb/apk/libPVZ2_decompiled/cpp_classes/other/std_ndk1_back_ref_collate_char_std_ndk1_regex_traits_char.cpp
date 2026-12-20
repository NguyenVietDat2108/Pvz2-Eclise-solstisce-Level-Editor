// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk118__back_ref_collateIcNS_12regex_traitsIcEEEE | VTable: 0x24f6a18 (4 virtual slots) | type_info 0x24f6a40
// C++ name: std::__ndk1::__back_ref_collate<char, std::__ndk1::regex_traits<char> >
// Inheritance (RTTI primary bases): NSt6__ndk118__back_ref_collateIcNS_12regex_traitsIcEEEE -> NSt6__ndk116__owns_one_stateIcEE -> NSt6__ndk115__has_one_stateIcEE -> NSt6__ndk16__nodeIcEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_back_ref_collate_char_std_ndk1_regex_traits_char : public std_owns_one_state_char {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int32_t i32_28; // +0x28

    // vtable[0] @ 0x192c5dc (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_std_back_ref_collate_char_std_regex_traits_char;
        std_locale_locale_dtor@plt((this + 0x10));
        this->vtable = &vtable_std_owns_one_state_char;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            return x0->vfunc_1();
        }
        return x0;
        // 0x192c5dc..0x192c630: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x192c630 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_std_back_ref_collate_char_std_regex_traits_char;
        std_locale_locale_dtor@plt((this + 0x10));
        this->vtable = &vtable_std_owns_one_state_char;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        return operator_delete@plt(this);
        // 0x192c630..0x192c680: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x192c680 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        auto v0_1 = (*(int64_t*)((char*)(arg1) + 0x20) + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)(this->i32_28)) - 1)))) * (uint64_t)(uint32_t)(24)));
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x9 = (int64_t)((((int32_t)(this->i32_28)) - 1));
        if (((int32_t)(*(uint8_t*)((char*)(v0_1) + 0x10))) != 0) {
            bool cond_1 = ((*(int64_t*)((char*)(x1) + 0x18) - *(int64_t*)((char*)(x1) + 0x10)) < (*(int64_t*)((char*)((x8 + (x9 * 24))) + 0x8) - *(int64_t*)((x8 + (x9 * 24)))));
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(*(int64_t*)((prev_x8_1 + (x9 * 24))));
            x10 = (int64_t)((*(int64_t*)((char*)((prev_x8_1 + (prev_x9_1 * 24))) + 0x8) - *(int64_t*)((prev_x8_1 + (prev_x9_1 * 24)))));
            if (!cond_1) {
                if (x10 >= 1) {
                    x11 = 0;
                    do {
                        if (((int32_t)(*(uint8_t*)((char*)(x9) + x11))) != ((int32_t)(*(uint8_t*)((char*)(x8) + x11)))) {
                            loc_192c700:
                            *(int32_t*)(x1) = 0xfffffc1f;
                            *(int64_t*)((char*)(x1) + 0x50) = 0;
                            return x0;
                        }
                        x11 = (int64_t)((x11 + 1));
                    } while (x11 < x10);
                }
                *(int32_t*)(x1) = -994;
                *(int64_t*)((char*)(x1) + 0x10) = (x8 + x10);
                *(int64_t*)((char*)(x1) + 0x50) = *(int64_t*)((char*)(x0) + 0x8);
                return x0;
            }
        }
        goto loc_192c700;
        // 0x192c680..0x192c710: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24f6a18) ---
    //   [0] 0x192c5dc  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE
    //   [1] 0x192c630  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE; deleting destructor (calls operator delete)
    //   [2] 0x192c680  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE
    //   [3] 0x1929138  inherited, implemented by NSt6__ndk116__owns_one_stateIcEE; introduced by NSt6__ndk116__owns_one_stateIcEE
};
