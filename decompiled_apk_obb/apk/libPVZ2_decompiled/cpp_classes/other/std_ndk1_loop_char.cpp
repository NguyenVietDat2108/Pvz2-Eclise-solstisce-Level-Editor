// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk16__loopIcEE | VTable: 0x24f6ba8 (4 virtual slots) | type_info 0x24f6bf0
// C++ name: std::__ndk1::__loop<char>
// Inheritance (RTTI primary bases): NSt6__ndk16__loopIcEE -> NSt6__ndk117__owns_two_statesIcEE -> NSt6__ndk116__owns_one_stateIcEE -> NSt6__ndk115__has_one_stateIcEE -> NSt6__ndk16__nodeIcEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_loop_char : public std_owns_two_states_char {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int32_t i32_28; // +0x28
    uint8_t u8_34; // +0x34

    // vtable[1] @ 0x193061c (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_std_owns_two_states_char;
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        this->vtable = &vtable_std_owns_one_state_char;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        return operator_delete@plt(this);
        // 0x193061c..0x193067c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x193067c (496 bytes, 124 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this->i32_28);
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
        x11 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x38) + (this->i32_28 << 4)));
        if (((int32_t)(*(int32_t*)(x1))) == -991) {
            *(int64_t*)(x11) = (*(int64_t*)(x11) + 1);
            bool cond_1 = ((uint64_t)((*(int64_t*)(x11) + 1)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x18)));
            x10 = (int64_t)((*(int64_t*)(x11) + 1));
            x11 = (int64_t)(((uint64_t)((*(int64_t*)(x11) + 1)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x20))));
            x12 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            x13 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            if (!cond_1) {
                if ((uint64_t)(x10) < (uint64_t)(x13)) {
                    auto v3_1 = (((int32_t)(((nzcv & 2u) == 0u))) & ((int32_t)((*(int64_t*)((char*)((x9 + (x8 << 4))) + 0x8) != *(int64_t*)((char*)(x1) + 0x10)))));
                    x11 = (int64_t)(v3_1);
                }
            }
            if ((uint64_t)(x10) >= (uint64_t)(x12)) {
                if (((int32_t)x11) != 0) {
                    loc_193078c:
                    *(int32_t*)(x1) = -992;
                    return x0;
                }
            }
            *(int32_t*)(x1) = -994;
            if (((int32_t)x11) == 0) goto loc_19307a0;
            *(int64_t*)((char*)(x1) + 0x50) = *(int64_t*)((char*)(x0) + 0x8);
            *(int64_t*)((char*)((x9 + (x8 << 4))) + 0x8) = *(int64_t*)((char*)(x1) + 0x10);
            x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x2c));
            x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x30));
            if (((int32_t)(x8)) == ((int32_t)(x10))) {
                loc_19307a8:
                return x0;
            }
            bool cond_8 = ((uint64_t)(((((int32_t)x10) - 1) - (((int32_t)x8) - 1))) >= (uint64_t)(2));
            int64_t prev_x8_8 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(x1) + 0x18));
            x9 = (int64_t)(*(int64_t*)((char*)(x1) + 0x20));
            int64_t prev_x10_8 = x10;
            x10 = (int64_t)((((int32_t)x10) - 1));
            x12 = (int64_t)(((((int32_t)prev_x10_8) - 1) - (((int32_t)prev_x8_8) - 1)));
            x14 = (int64_t)((((int32_t)prev_x8_8) - 1));
            if (cond_8) goto loc_193080c;
            x11 = (int64_t)(x14);
            goto loc_1930848;
        }
        *(int64_t*)(x11) = 0;
        if (*(int64_t*)((char*)(x0) + 0x20) != 0) {
            if (*(int64_t*)((char*)(x0) + 0x18) != 0) {
                *(int32_t*)(x1) = -994;
                *(int64_t*)((char*)(x1) + 0x50) = *(int64_t*)((char*)(x0) + 0x8);
                *(int64_t*)((char*)((x9 + (x8 << 4))) + 0x8) = *(int64_t*)((char*)(x1) + 0x10);
                x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x2c));
                x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x30));
                if (((int32_t)(x8)) == ((int32_t)(x10))) goto loc_19307a8;
                bool cond_13 = ((uint64_t)(((((int32_t)x10) - 1) - (((int32_t)x8) - 1))) >= (uint64_t)(2));
                int64_t prev_x8_13 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x1) + 0x18));
                x9 = (int64_t)(*(int64_t*)((char*)(x1) + 0x20));
                int64_t prev_x10_13 = x10;
                x10 = (int64_t)((((int32_t)x10) - 1));
                x12 = (int64_t)(((((int32_t)prev_x10_13) - 1) - (((int32_t)prev_x8_13) - 1)));
                x14 = (int64_t)((((int32_t)prev_x8_13) - 1));
                if (cond_13) goto loc_19307ac;
                x11 = (int64_t)(x14);
                goto loc_19307e8;
            }
            goto loc_193078c;
        }
        *(int32_t*)(x1) = -994;
        loc_19307a0:
        *(int64_t*)((char*)(x1) + 0x50) = *(int64_t*)((char*)(x0) + 0x10);
        goto loc_19307a8;
        loc_19307ac:
        x11 = (int64_t)(((x12 & 0xfffffffffffffffe) + x14));
        x13 = (int64_t)((x12 & 0xfffffffffffffffe));
        x14 = (int64_t)(((x9 + (x14 * 24)) + 24));
        x15 = (int64_t)((x12 & 0xfffffffffffffffe));
        do {
            *(int64_t*)((char*)(x14) - 0x18) = x8;
            *(int64_t*)((char*)(x14) - 0x10) = x8;
            *(int64_t*)(x14) = x8;
            *(int64_t*)((char*)(x14) + 0x8) = x8;
            *(uint8_t*)((char*)(x14) - 0x8) = 0;
            *(uint8_t*)((char*)(x14) + 0x10) = 0;
            x14 = (int64_t)((x14 + 48));
            x15 = (int64_t)((x15 - 2));
        } while (x15 != 0);
        if (x12 == x13) goto loc_19307a8;
        loc_19307e8:
        x9 = (int64_t)(((x9 + (x11 * 24)) + 16));
        x10 = (int64_t)((x10 - x11));
        do {
            *(int64_t*)((char*)(x9) - 0x10) = x8;
            *(int64_t*)((char*)(x9) - 0x8) = x8;
            *(uint8_t*)(x9) = 0;
            x9 = (int64_t)((x9 + 0x18));
            x10 = (int64_t)((x10 - 1));
        } while (x10 != 0);
        goto loc_19307a8;
        loc_193080c:
        x11 = (int64_t)(((x12 & 0xfffffffffffffffe) + x14));
        x13 = (int64_t)((x12 & 0xfffffffffffffffe));
        x14 = (int64_t)(((x9 + (x14 * 24)) + 24));
        x15 = (int64_t)((x12 & 0xfffffffffffffffe));
        do {
            *(int64_t*)((char*)(x14) - 0x18) = x8;
            *(int64_t*)((char*)(x14) - 0x10) = x8;
            *(int64_t*)(x14) = x8;
            *(int64_t*)((char*)(x14) + 0x8) = x8;
            *(uint8_t*)((char*)(x14) - 0x8) = 0;
            *(uint8_t*)((char*)(x14) + 0x10) = 0;
            x14 = (int64_t)((x14 + 48));
            x15 = (int64_t)((x15 - 2));
        } while (x15 != 0);
        if (x12 == x13) goto loc_19307a8;
        loc_1930848:
        x9 = (int64_t)(((x9 + (x11 * 24)) + 16));
        x10 = (int64_t)((x10 - x11));
        do {
            *(int64_t*)((char*)(x9) - 0x10) = x8;
            *(int64_t*)((char*)(x9) - 0x8) = x8;
            *(uint8_t*)(x9) = 0;
            x9 = (int64_t)((x9 + 0x18));
            x10 = (int64_t)((x10 - 1));
        } while (x10 != 0);
        goto loc_19307a8;
        // 0x193067c..0x193086c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x193086c (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0;
        *(int32_t*)(arg2) = -994;
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x0->u8_34)) == ((int32_t)((((int32_t)(arg1)) & 1)))) {
            *(int64_t*)((char*)(x2) + 0x50) = *(int64_t*)((char*)(x0) + 0x10);
            return x0;
        }
        *(int64_t*)((char*)(x2) + 0x50) = *(int64_t*)((char*)(x0) + 0x8);
        *(int64_t*)((char*)((*(int64_t*)((char*)(x2) + 0x38) + (*(int32_t*)((char*)(x0) + 0x28) << 4))) + 0x8) = *(int64_t*)((char*)(x2) + 0x10);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x2c));
        x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x30));
        if (((int32_t)(x8)) != ((int32_t)(x10))) {
            bool cond_3 = ((uint64_t)(((((int32_t)x10) - 1) - (((int32_t)x8) - 1))) >= (uint64_t)(2));
            int64_t prev_x8_3 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(x2) + 0x18));
            x9 = (int64_t)(*(int64_t*)((char*)(x2) + 0x20));
            int64_t prev_x10_3 = x10;
            x10 = (int64_t)((((int32_t)x10) - 1));
            x12 = (int64_t)(((((int32_t)prev_x10_3) - 1) - (((int32_t)prev_x8_3) - 1)));
            x14 = (int64_t)((((int32_t)prev_x8_3) - 1));
            if (!cond_3) {
                x11 = (int64_t)(x14);
            } else {
                x11 = (int64_t)(((x12 & 0xfffffffffffffffe) + x14));
                x13 = (int64_t)((x12 & 0xfffffffffffffffe));
                x14 = (int64_t)(((x9 + (x14 * 24)) + 24));
                x15 = (int64_t)((x12 & 0xfffffffffffffffe));
                do {
                    *(int64_t*)((char*)(x14) - 0x18) = x8;
                    *(int64_t*)((char*)(x14) - 0x10) = x8;
                    *(int64_t*)(x14) = x8;
                    *(int64_t*)((char*)(x14) + 0x8) = x8;
                    *(uint8_t*)((char*)(x14) - 0x8) = 0;
                    *(uint8_t*)((char*)(x14) + 0x10) = 0;
                    x14 = (int64_t)((x14 + 48));
                    x15 = (int64_t)((x15 - 2));
                } while (x15 != 0);
                if (x12 == x13) {
                    loc_1930934:
                    return x0;
                }
            }
            x9 = (int64_t)(((x9 + (x11 * 24)) + 16));
            x10 = (int64_t)((x10 - x11));
            do {
                *(int64_t*)((char*)(x9) - 0x10) = x8;
                *(int64_t*)((char*)(x9) - 0x8) = x8;
                *(uint8_t*)(x9) = 0;
                x9 = (int64_t)((x9 + 0x18));
                x10 = (int64_t)((x10 - 1));
            } while (x10 != 0);
        }
        goto loc_1930934;
        // 0x193086c..0x1930938: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24f6ba8) ---
    //   [0] 0x19309b4  inherited, implemented by NSt6__ndk117__owns_two_statesIcEE; introduced by NSt6__ndk116__owns_one_stateIcEE
    //   [1] 0x193061c  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE; deleting destructor (calls operator delete)
    //   [2] 0x193067c  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE
    //   [3] 0x193086c  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE
};
