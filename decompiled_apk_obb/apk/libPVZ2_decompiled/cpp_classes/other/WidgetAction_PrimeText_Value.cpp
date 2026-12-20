// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WidgetAction_PrimeText_Value | VTable: 0x2377ee0 (5 virtual slots) | type_info 0x2377f10
// C++ name: WidgetAction_PrimeText_Value
// Inheritance (RTTI primary bases): WidgetAction_PrimeText_Value -> WidgetAction -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class WidgetAction_PrimeText_Value : public WidgetAction {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60

    // vtable[0] @ 0x5cd708 (40 bytes, 10 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_WidgetAction_PrimeText_Value;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_58);
        if (x0->ptr_58 != 0) {
            *(int64_t*)((char*)(x0) + 0x60) = x8;
            return operator_delete@plt(x8);
        }
        return x0;
        // 0x5cd708..0x5cd730: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5cd730 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_WidgetAction_PrimeText_Value;
        x0 = (int64_t)(this->ptr_58);
        if (x0 != 0) {
            this->ptr_60 = x0;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x5cd730..0x5cd770: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5cd598 (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        double d8 = 0.0, d9 = 0.0;
        WidgetAction_vfunc_3_0x132130c(this);
        auto call_0_2 = sub_1321438(this);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(this->ptr_58);
        d8 = (double)(call_0_2);
        if (x20 != this->ptr_60) {
            do {
                auto call_1_1 = sub_5cd780(x20, d8);
                x0 = (int64_t)(call_1_1);
                x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x10));
                x21 = (int64_t)(this->ptr_10);
                d9 = (double)(call_1_1);
                if (((int32_t)(x8)) != 1) {
                    if (((int32_t)x8) != 0) goto loc_5cd638;
                    sub_16517b0(x21, /* sret_x8= */ sp);
                    goto loc_5cd634;
                }
                sub_16517b0(x21, /* sret_x8= */ sp);
                loc_5cd634:
                auto call_5_1 = sub_16517d0();
                x0 = (int64_t)(call_5_1);
                loc_5cd638:
                x20 = (int64_t)((x20 + 20));
            } while (x20 != this->ptr_60);
        }
        return x0;
        // 0x5cd598..0x5cd674: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5cd780 (84 bytes, 21 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5cd780(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d1 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc));
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) != 1) {
            if (((int32_t)x8) != 0) {
                loc_5cd7c8:
                *(float*)((char*)(x0) + 0x8) = s1;
                return d1;
            }
            s0 = (float)(((*(float*)((char*)(x0) + 0x4) - *(float*)(x0)) * s0));
            s1 = (float)(*(float*)(x0));
            goto loc_5cd7c4;
        }
        nzcv = arm64_fcmp_nzcv((s0 + s0), 1.0f); // 0x5cd7b4
        float prev_s0_3_1 = s0;
        s0 = (float)((((s0 + s0) > 1.0f) ? (2.0f - (s0 + s0)) : (s0 + s0))); // 0x5cd7bc
        s0 = (float)((s0 * (*(float*)((char*)(x0) + 0x4) - *(float*)(x0))));
        s1 = (float)(*(float*)(x0));
        loc_5cd7c4:
        s1 = (float)((s1 + s0));
        goto loc_5cd7c8;
        // 0x5cd780..0x5cd7d4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1321438 (124 bytes, 31 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1321438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        float fv2_1 = ((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x1c)) / *(float*)((char*)(arg0) + 0x18));
        return fminf(fmaxf(fv2_1, 0.0f), 1.0f);
        // 0x1321438..0x13214b4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16517b0 (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16517b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        d0 = (double)(simd_pack_f32x2(1.0f, 1.0f));
        if (*(int64_t*)((char*)(x0) + 0xc0) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x50))) != 0) {
                d0 = (double)(*(double*)((char*)(x9) + 0x54));
            }
        }
        *(double*)(x8) = d0;
        return x0;
        // 0x16517b0..0x16517d0: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x2377ee0) ---
    //   [0] 0x5cd708  own implementation (rendered above); introduced by WidgetAction; deleting destructor (calls operator delete)
    //   [1] 0x5cd730  own implementation (rendered above); introduced by WidgetAction; deleting destructor (calls operator delete)
    //   [2] 0x13212a8  inherited, implemented by WidgetAction; introduced by WidgetAction
    //   [3] 0x5cd598  own implementation (rendered above); introduced by WidgetAction
    //   [4] 0x1321400  inherited, implemented by WidgetAction; introduced by WidgetAction
};
