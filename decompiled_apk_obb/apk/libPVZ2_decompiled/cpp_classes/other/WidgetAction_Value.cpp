// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WidgetAction_Value | VTable: 0x2377f40 (5 virtual slots) | type_info 0x2377f70
// C++ name: WidgetAction_Value
// Inheritance (RTTI primary bases): WidgetAction_Value -> WidgetAction -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class WidgetAction_Value : public WidgetAction {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60

    // vtable[0] @ 0x5cde98 (40 bytes, 10 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_WidgetAction_Value;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_58);
        if (x0->ptr_58 != 0) {
            *(int64_t*)((char*)(x0) + 0x60) = x8;
            return operator_delete@plt(x8);
        }
        return x0;
        // 0x5cde98..0x5cdec0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5cdec0 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_WidgetAction_Value;
        x0 = (int64_t)(this->ptr_58);
        if (x0 != 0) {
            this->ptr_60 = x0;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x5cdec0..0x5cdf00: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5cdc44 (168 bytes, 42 instructions)
    // floats: [2,1]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        WidgetAction_vfunc_3_0x132130c(this);
        auto call_0_2 = sub_1321438(this);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(this->ptr_58);
        d8 = (double)(call_0_2);
        if (x20 != this->ptr_60) {
            nzcv = arm64_fcmp_nzcv((s8 + s8), 1.0f); // 0x5cdc84
            s9 = (float)((((s8 + s8) > 1.0f) ? (2.0f - (s8 + s8)) : (s8 + s8))); // 0x5cdc88
            s0 = (float)((s8 + s8));
            do {
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0xc));
                if (((int32_t)(x8)) != 1) {
                    if (((int32_t)x8) != 0) goto loc_5cdcbc;
                    s0 = (float)(*(float*)(x20));
                    s1 = (float)((s8 * (*(float*)((char*)(x20) + 0x4) - *(float*)(x20))));
                    goto loc_5cdcb8;
                }
                s0 = (float)(*(float*)(x20));
                s1 = (float)((s9 * (*(float*)((char*)(x20) + 0x4) - *(float*)(x20))));
                loc_5cdcb8:
                s0 = (float)((s0 + s1));
                loc_5cdcbc:
                *(float*)((char*)(x20) + 0x8) = s0;
                auto call_7_1 = sub_5cdcec(this, *(uint8_t*)((char*)(x20) + 0x10));
                x0 = (int64_t)(call_7_1);
                x20 = (int64_t)((x20 + 20));
                s0 = (float)(call_7_1);
            } while (x20 != this->ptr_60);
        }
        return x0;
        // 0x5cdc44..0x5cdcec: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5cdcec (428 bytes, 107 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5cdcec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(7)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1b8e350
                case 0: goto loc_5cdd38;
                case 1: goto loc_5cddd8;
                case 2: goto loc_5cdd80;
                case 3: goto loc_5cdd90;
                case 4: goto loc_5cdd48;
                case 5: goto loc_5cdde8;
                case 6: goto loc_5cde20;
                case 7: goto loc_5cdda0;
                default: goto loc_5cde6c;
            }
            loc_5cdd38:
            *(int32_t*)((char*)(this->ptr_10) + 0x44) = ((int32_t)(((int32_t)(farg0))));
        }
        loc_5cde6c:
        return x0;
        loc_5cdd48:
        sub_153bc90(&local_8, 1);
        ((RtObject*)(this->ptr_10))->vfunc_49(0, &local_8, /* sret_x8= */ &local_18);
        loc_5cde54:
        auto vcall_10_1 = ((RtObject*)(this->ptr_10))->vfunc_47(0, &local_18);
        x0 = (int64_t)(vcall_10_1);
        goto loc_5cde6c;
        loc_5cdd80:
        *(int32_t*)((char*)(this->ptr_10) + 0x4c) = ((int32_t)(((int32_t)(farg0))));
        goto loc_5cde6c;
        loc_5cdd90:
        *(int32_t*)((char*)(this->ptr_10) + 0x50) = ((int32_t)(((int32_t)(farg0))));
        goto loc_5cde6c;
        loc_5cdda0:
        sub_153bc90(&local_8, 1);
        ((RtObject*)(this->ptr_10))->vfunc_49(0, &local_8, /* sret_x8= */ &local_18);
        goto loc_5cde54;
        loc_5cddd8:
        *(int32_t*)((char*)(this->ptr_10) + 0x48) = ((int32_t)(((int32_t)(farg0))));
        goto loc_5cde6c;
        loc_5cdde8:
        sub_153bc90(&local_8, 1);
        ((RtObject*)(this->ptr_10))->vfunc_49(0, &local_8, /* sret_x8= */ &local_18);
        local_18 = (int64_t)(((int32_t)(((int32_t)(farg0)))));
        goto loc_5cde54;
        loc_5cde20:
        sub_153bc90(&local_8, 1);
        ((RtObject*)(this->ptr_10))->vfunc_49(0, &local_8, /* sret_x8= */ &local_18);
        goto loc_5cde54;
        // 0x5cdcec..0x5cde98: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (5 slots of 0x2377f40) ---
    //   [0] 0x5cde98  own implementation (rendered above); introduced by WidgetAction; deleting destructor (calls operator delete)
    //   [1] 0x5cdec0  own implementation (rendered above); introduced by WidgetAction; deleting destructor (calls operator delete)
    //   [2] 0x13212a8  inherited, implemented by WidgetAction; introduced by WidgetAction
    //   [3] 0x5cdc44  own implementation (rendered above); introduced by WidgetAction
    //   [4] 0x1321400  inherited, implemented by WidgetAction; introduced by WidgetAction
};
