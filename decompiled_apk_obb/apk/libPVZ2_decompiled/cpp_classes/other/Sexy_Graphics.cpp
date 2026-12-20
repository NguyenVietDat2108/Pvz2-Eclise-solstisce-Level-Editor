// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::Graphics | VTable: 0x24de770 (2 virtual slots) | type_info 0x24de780
// C++ name: Sexy::Graphics
// Inheritance (RTTI primary bases): Sexy::Graphics -> Sexy::GraphicsState
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_Graphics : public Sexy_GraphicsState {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_60; // +0x60
    int64_t ptr_70; // +0x70
    int64_t ptr_88; // +0x88
    int64_t ptr_90; // +0x90
    int64_t ptr_98; // +0x98
    int64_t ptr_a0; // +0xa0

    // vtable[0] @ 0x154e878 (232 bytes, 58 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_Sexy_Graphics;
        if (this->ptr_70 != 0) {
            sub_150a0e4(g_data_0x2599f68);
        }
        x0 = (int64_t)(this->ptr_60);
        if (x0 != 0) {
            auto vcall_3_1 = x0->vfunc_5((this + 104));
            x0 = (int64_t)(vcall_3_1);
        }
        if (this->ptr_98 != 0) {
            *(int64_t*)((char*)(*(int64_t*)(this->ptr_90)) + 0x8) = *(int64_t*)((char*)(this->ptr_88) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(this->ptr_88) + 0x8)) = *(int64_t*)(this->ptr_90);
            this->ptr_98 = 0;
            x8 = (int64_t)(this->ptr_90);
            x20 = (int64_t)((this + 136));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if (x8 != 0) {
                        x0 = (int64_t)(this->ptr_a0);
                        if (x0 != 0) {
                            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x8)))) >= (uint64_t)(104)) goto loc_154e920;
                        }
                        auto call_9_1 = operator_delete_array@plt(x8);
                        x0 = (int64_t)(call_9_1);
                    }
                    loc_154e928:
                    x8 = (int64_t)(x21);
                } while (x8 != x20);
            }
        }
        return x0;
        loc_154e920:
        auto call_10_1 = sub_150a0e4(x0, x8);
        x0 = (int64_t)(call_10_1);
        goto loc_154e928;
        // 0x154e878..0x154e960: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x154e960 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_Graphics_vfunc_0_0x154e878(this);
        auto call_0_2 = sub_150a0e4(g_data_0x2599f48, this);
        return call_0_2;
        // 0x154e960..0x154e994: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x154e6f4 (136 bytes, 34 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154e6f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8))) + 0x8) = *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8)) = *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 != arg0) {
                do {
                    x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if (x8 != 0) {
                        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                        if (x0 != 0) {
                            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x8)))) >= (uint64_t)(104)) goto loc_154e758;
                        }
                        auto call_5_1 = operator_delete_array@plt(x8);
                        x0 = (int64_t)(call_5_1);
                    }
                    loc_154e760:
                    x8 = (int64_t)(x20);
                } while (x8 != arg0);
            }
        }
        return x0;
        loc_154e758:
        auto call_6_1 = sub_150a0e4(x0, x8);
        x0 = (int64_t)(call_6_1);
        goto loc_154e760;
        // 0x154e6f4..0x154e77c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24de770) ---
    //   [0] 0x154e878  own or inherited (primary base outside this module); introduced by Sexy::Graphics
    //   [1] 0x154e960  own or inherited (primary base outside this module); introduced by Sexy::Graphics
};
