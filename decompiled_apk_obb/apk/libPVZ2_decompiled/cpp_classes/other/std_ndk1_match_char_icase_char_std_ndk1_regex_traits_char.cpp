// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk118__match_char_icaseIcNS_12regex_traitsIcEEEE | VTable: 0x24f68d8 (4 virtual slots) | type_info 0x24f6900
// C++ name: std::__ndk1::__match_char_icase<char, std::__ndk1::regex_traits<char> >
// Inheritance (RTTI primary bases): NSt6__ndk118__match_char_icaseIcNS_12regex_traitsIcEEEE -> NSt6__ndk116__owns_one_stateIcEE -> NSt6__ndk115__has_one_stateIcEE -> NSt6__ndk16__nodeIcEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_match_char_icase_char_std_ndk1_regex_traits_char : public std_owns_one_state_char {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x192c1ac (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_std_match_char_icase_char_std_regex_traits_char;
        std_locale_locale_dtor@plt((this + 0x10));
        this->vtable = &vtable_std_owns_one_state_char;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            return x0->vfunc_1();
        }
        return x0;
        // 0x192c1ac..0x192c200: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x192c200 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_std_match_char_icase_char_std_regex_traits_char;
        std_locale_locale_dtor@plt((this + 0x10));
        this->vtable = &vtable_std_owns_one_state_char;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        return operator_delete@plt(this);
        // 0x192c200..0x192c250: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x192c250 (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if (x8 != *(int64_t*)((char*)(arg1) + 0x18)) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(x0) + 0x18)))->vfunc_5(*(uint8_t*)(x8));
            bool cond_1 = (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != ((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))));
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)(vcall_1_1);
            x20 = (int64_t)(prev_x0_1);
            if (!cond_1) {
                *(int32_t*)(arg1) = -995;
                *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                *(int64_t*)((char*)(arg1) + 0x50) = *(int64_t*)((char*)(x20) + 0x8);
                goto loc_192c2c0;
            }
        }
        *(int32_t*)(arg1) = 0xfffffc1f;
        *(int64_t*)((char*)(arg1) + 0x50) = 0;
        loc_192c2c0:
        return x0;
        // 0x192c250..0x192c2cc: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24f68d8) ---
    //   [0] 0x192c1ac  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE
    //   [1] 0x192c200  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE; deleting destructor (calls operator delete)
    //   [2] 0x192c250  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE
    //   [3] 0x1929138  inherited, implemented by NSt6__ndk116__owns_one_stateIcEE; introduced by NSt6__ndk116__owns_one_stateIcEE
};
