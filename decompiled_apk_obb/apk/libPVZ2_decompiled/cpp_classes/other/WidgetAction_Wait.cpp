// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WidgetAction_Wait | VTable: 0x23c3160 (5 virtual slots) | type_info 0x23c31c0
// C++ name: WidgetAction_Wait
// Inheritance (RTTI primary bases): WidgetAction_Wait -> WidgetAction -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class WidgetAction_Wait : public WidgetAction {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int32_t i32_8; // +0x8

    // vtable[1] @ 0xa2e978 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa2e978..0xa2e97c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa2e80c (68 bytes, 17 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        auto call_0_1 = sub_1321438(this);
        nzcv = arm64_fcmp_nzcv(call_0_1, 1.0f); // 0xa2e824
        x0 = (int64_t)(call_0_1);
        if (x0 >= 1.0f) {
            auto vcall_1_1 = this->vfunc_4() /* WidgetAction::vfunc_4 */;
            this->i32_8 = 2;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0xa2e80c..0xa2e850: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // --- Complete Virtual Slot Table (5 slots of 0x23c3160) ---
    //   [0] 0xa2e974  inherited, implemented by WidgetAction; introduced by WidgetAction
    //   [1] 0xa2e978  own implementation (rendered above); introduced by WidgetAction; deleting destructor (calls operator delete)
    //   [2] 0x13212a8  inherited, implemented by WidgetAction; introduced by WidgetAction
    //   [3] 0xa2e80c  own implementation (rendered above); introduced by WidgetAction
    //   [4] 0x1321400  inherited, implemented by WidgetAction; introduced by WidgetAction
};
