// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__back_refIcEE | VTable: 0x24f6a68 (4 virtual slots) | type_info 0x24f6a90
// C++ name: std::__ndk1::__back_ref<char>
// Inheritance (RTTI primary bases): NSt6__ndk110__back_refIcEE -> NSt6__ndk116__owns_one_stateIcEE -> NSt6__ndk115__has_one_stateIcEE -> NSt6__ndk16__nodeIcEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_back_ref_char : public std_owns_one_state_char {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int32_t i32_10; // +0x10

    // vtable[1] @ 0x192c710 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_std_owns_one_state_char;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        return operator_delete@plt(this);
        // 0x192c710..0x192c750: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x192c750 (260 bytes, 65 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg1) + 0x28) - *(int64_t*)((char*)(arg1) + 0x20))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x9 = (int64_t)(this->i32_10);
        if ((uint64_t)(v0_1) >= (uint64_t)(x0->i32_10)) {
            auto v1_1 = *(uint8_t*)((char*)((x8 + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)x9) - 1)))) * (uint64_t)(uint32_t)(24)))) + 0x10);
            x9 = (int64_t)((((int32_t)x9) - 1));
            if (((int32_t)(v1_1)) != 0) {
                bool cond_2 = ((*(int64_t*)((char*)(x1) + 0x18) - *(int64_t*)((char*)(x1) + 0x10)) < (*(int64_t*)((char*)((x8 + (x9 * 24))) + 0x8) - *(int64_t*)((x8 + (x9 * 24)))));
                int64_t prev_x8_2 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)(*(int64_t*)((prev_x8_2 + (x9 * 24))));
                x10 = (int64_t)((*(int64_t*)((char*)((prev_x8_2 + (prev_x9_2 * 24))) + 0x8) - *(int64_t*)((prev_x8_2 + (prev_x9_2 * 24)))));
                x11 = (int64_t)(*(int64_t*)((char*)((prev_x8_2 + (prev_x9_2 * 24))) + 0x8));
                if (!cond_2) {
                    if (x9 != x11) {
                        x12 = (int64_t)(x8);
                        do {
                            if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x12)))) goto loc_192c7fc;
                            x9 = (int64_t)((x9 + 1));
                            x12 = (int64_t)((x12 + 1));
                        } while (x11 != x9);
                    }
                    *(int32_t*)(x1) = -994;
                    *(int64_t*)((char*)(x1) + 0x10) = (x8 + x10);
                    *(int64_t*)((char*)(x1) + 0x50) = *(int64_t*)((char*)(x0) + 0x8);
                    goto loc_192c808;
                }
            }
            loc_192c7fc:
            *(int32_t*)(x1) = 0xfffffc1f;
            *(int64_t*)((char*)(x1) + 0x50) = 0;
            loc_192c808:
            return x0;
        }
        auto call_10_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_10_1, 4);
        __cxa_throw@plt(call_10_1, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        // 0x192c750..0x192c854: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24f6a68) ---
    //   [0] 0x19310b8  inherited, implemented by NSt6__ndk116__owns_one_stateIcEE; introduced by NSt6__ndk116__owns_one_stateIcEE
    //   [1] 0x192c710  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE; deleting destructor (calls operator delete)
    //   [2] 0x192c750  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE
    //   [3] 0x1929138  inherited, implemented by NSt6__ndk116__owns_one_stateIcEE; introduced by NSt6__ndk116__owns_one_stateIcEE
};
