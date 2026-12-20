// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WidgetAction | VTable: 0x24c32e0 (5 virtual slots) | type_info 0x24c3310
// C++ name: WidgetAction
// Inheritance (RTTI primary bases): WidgetAction -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class WidgetAction : public RunnableAction {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int32_t i32_c; // +0xc
    float f32_18; // +0x18
    int32_t i32_1c; // +0x1c
    uint8_t u8_20; // +0x20
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0xa2e974 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa2e974..0xa2e978: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13214d0 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x13214d0..0x13214d4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13212a8 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_1c = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x13212a8..0x132130c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x132130c (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        x0 = (int64_t)(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(this->f32_18);
        s9 = (float)(this->f32_1c);
        s10 = (float)((this->f32_1c + this->f32_18));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), s10); // 0x132136c
        if (*(float*)((char*)(x20) + 0x24) > s10) {
            if ((((int32_t)(this->i32_c)) & ((int32_t)(this->u8_20))) != 0) {
                x22 = (int64_t)(&vtable_TimeMgr);
                do {
                    this->f32_1c = (s8 + s9);
                    s9 = (float)((s8 + s9));
                    if (x20 == 0) {
                        auto call_6_1 = operator_new@plt(104);
                        auto call_6_2 = memset@plt(call_6_1, 0, 104);
                        *(int64_t*)(&g_data_0x256a010) = call_6_1;
                        *(int64_t*)(call_6_1) = x22;
                        x0 = (int64_t)(call_6_2);
                        x20 = (int64_t)(call_6_1);
                    }
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), (s8 + s9)); // 0x13213c4
                } while (*(float*)((char*)(x20) + 0x24) > (s8 + s9));
                goto loc_13213e8;
            }
            auto vcall_9_1 = this->vfunc_4() /* WidgetAction::vfunc_4 */;
            this->i32_8 = 2;
            x0 = (int64_t)(vcall_9_1);
        }
        loc_13213e8:
        return x0;
        // 0x132130c..0x1321400: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1321400 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this);
        if (x0->ptr_40 == 0) {
            if (*(int64_t*)((char*)(x8) + 0x30) == 0) {
                return x0;
            }
        }
        return ((RtObject*)((x8 + 40)))->vfunc_10(x8, *(int64_t*)((char*)(x8) + 0x50));
        // 0x1321400..0x1321428: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24c32e0) ---
    //   [0] 0xa2e974  own implementation (rendered above); introduced by WidgetAction
    //   [1] 0x13214d0  own implementation (rendered above); introduced by WidgetAction; deleting destructor (calls operator delete)
    //   [2] 0x13212a8  own implementation (rendered above); introduced by WidgetAction
    //   [3] 0x132130c  own implementation (rendered above); introduced by WidgetAction
    //   [4] 0x1321400  own implementation (rendered above); introduced by WidgetAction
};
