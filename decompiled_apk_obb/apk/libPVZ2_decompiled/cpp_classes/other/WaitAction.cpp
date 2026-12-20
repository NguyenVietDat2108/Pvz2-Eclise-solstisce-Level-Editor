// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WaitAction | VTable: 0x24c7cf8 (5 virtual slots) | type_info 0x24c7d40
// C++ name: WaitAction
// Inheritance (RTTI primary bases): WaitAction -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class WaitAction : public RunnableAction {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int32_t i32_c; // +0xc
    float f32_10; // +0x10

    // vtable[0] @ 0x5e6b4c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5e6b4c..0x5e6b50: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1367718 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1367718..0x136771c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1367604 (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(this->f32_10, 0.0f); // 0x1367658
        this->i32_c = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        if (this->f32_10 <= 0.0f) {
            auto vcall_3_1 = this->vfunc_4() /* WaitAction::vfunc_4 */;
            this->i32_8 = 2;
            x0 = (int64_t)(vcall_3_1);
        }
        return x0;
        // 0x1367604..0x136768c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x136768c (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (this->f32_c + this->f32_10)); // 0x13676e4
        if (((TimeMgr*)(x20))->m_curTime >= (this->f32_c + this->f32_10)) {
            auto vcall_3_1 = this->vfunc_4() /* WaitAction::vfunc_4 */;
            this->i32_8 = 2;
            x0 = (int64_t)(vcall_3_1);
        }
        return x0;
        // 0x136768c..0x1367714: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x5e6b48 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5e6b48..0x5e6b4c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24c7cf8) ---
    //   [0] 0x5e6b4c  own implementation (rendered above); introduced by WaitAction
    //   [1] 0x1367718  own implementation (rendered above); introduced by WaitAction; deleting destructor (calls operator delete)
    //   [2] 0x1367604  own implementation (rendered above); introduced by WaitAction
    //   [3] 0x136768c  own implementation (rendered above); introduced by WaitAction
    //   [4] 0x5e6b48  own implementation (rendered above); introduced by WaitAction
};
