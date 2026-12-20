// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk116__back_ref_icaseIcNS_12regex_traitsIcEEEE | VTable: 0x24f69c8 (4 virtual slots) | type_info 0x24f69f0
// C++ name: std::__ndk1::__back_ref_icase<char, std::__ndk1::regex_traits<char> >
// Inheritance (RTTI primary bases): NSt6__ndk116__back_ref_icaseIcNS_12regex_traitsIcEEEE -> NSt6__ndk116__owns_one_stateIcEE -> NSt6__ndk115__has_one_stateIcEE -> NSt6__ndk16__nodeIcEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_back_ref_icase_char_std_ndk1_regex_traits_char : public std_owns_one_state_char {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int32_t i32_28; // +0x28

    // vtable[0] @ 0x192c440 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_std_back_ref_icase_char_std_regex_traits_char;
        std_locale_locale_dtor@plt((this + 0x10));
        this->vtable = &vtable_std_owns_one_state_char;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            return x0->vfunc_1();
        }
        return x0;
        // 0x192c440..0x192c494: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x192c494 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_std_back_ref_icase_char_std_regex_traits_char;
        std_locale_locale_dtor@plt((this + 0x10));
        this->vtable = &vtable_std_owns_one_state_char;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        return operator_delete@plt(this);
        // 0x192c494..0x192c4e4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x192c4e4 (248 bytes, 62 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = (*(int64_t*)((char*)(arg1) + 0x20) + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)(this->i32_28)) - 1)))) * (uint64_t)(uint32_t)(24)));
        x0 = (int64_t)(this);
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x10 = (int64_t)((((int32_t)(this->i32_28)) - 1));
        x21 = (int64_t)(v0_1);
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x10))) != 0) {
            bool cond_1 = ((*(int64_t*)((char*)(arg1) + 0x18) - *(int64_t*)((char*)(arg1) + 0x10)) < (*(int64_t*)((char*)((x9 + (x10 * 24))) + 0x8) - *(int64_t*)(x21)));
            x8 = (int64_t)(*(int64_t*)(x21));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            x22 = (int64_t)((*(int64_t*)((char*)((prev_x9_1 + (x10 * 24))) + 0x8) - *(int64_t*)(x21)));
            if (!cond_1) {
                x20 = (int64_t)(x0);
                if (x22 >= 1) {
                    x23 = 0;
                    loc_192c554:
                    auto vcall_5_1 = ((RtObject*)(*(int64_t*)((char*)(x20) + 0x18)))->vfunc_5(*(uint8_t*)((char*)(x8) + x23));
                    auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(x20) + 0x18)))->vfunc_5(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x10)) + x23));
                    x0 = (int64_t)(vcall_5_2);
                    if (((int32_t)((((int32_t)(vcall_5_1)) & 255))) != ((uint8_t)(((int32_t)(x0))))) goto loc_192c5bc;
                    x23 = (int64_t)((x23 + 1));
                    if (x23 < x22) goto loc_192c550;
                    x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                }
                *(int32_t*)(arg1) = -994;
                *(int64_t*)((char*)(arg1) + 0x10) = (x9 + x22);
                *(int64_t*)((char*)(arg1) + 0x50) = *(int64_t*)((char*)(x20) + 0x8);
                goto loc_192c5c8;
            }
        }
        loc_192c5bc:
        *(int32_t*)(arg1) = 0xfffffc1f;
        *(int64_t*)((char*)(arg1) + 0x50) = 0;
        loc_192c5c8:
        return x0;
        loc_192c550: // loop header
        x8 = (int64_t)(*(int64_t*)(x21));
        goto loc_192c554;
        // 0x192c4e4..0x192c5dc: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24f69c8) ---
    //   [0] 0x192c440  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE
    //   [1] 0x192c494  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE; deleting destructor (calls operator delete)
    //   [2] 0x192c4e4  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE
    //   [3] 0x1929138  inherited, implemented by NSt6__ndk116__owns_one_stateIcEE; introduced by NSt6__ndk116__owns_one_stateIcEE
};
