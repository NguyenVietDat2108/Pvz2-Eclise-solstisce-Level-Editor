// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerUpUIButton::AnimateSaturation | VTable: 0x2490d40 (5 virtual slots) | type_info 0x2490db0
// C++ name: PowerUpUIButton::AnimateSaturation
// Inheritance (RTTI primary bases): PowerUpUIButton::AnimateSaturation -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PowerUpUIButton_AnimateSaturation : public RunnableAction {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int64_t ptr_10; // +0x10
    float f32_18; // +0x18
    float f32_1c; // +0x1c
    float f32_20; // +0x20
    int32_t i32_24; // +0x24

    // vtable[0] @ 0x5e6b4c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5e6b4c..0x5e6b50: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10b8cc8 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x10b8cc8..0x10b8ccc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10b8914 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_24 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x10b8914..0x10b8978: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10b8978 (240 bytes, 60 instructions)
    // floats: [1,1,0]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x20))->m_curTime - this->f32_24) / this->f32_20), 0.0f); // 0x10b89d8
        s8 = (float)(((((TimeMgr*)(x20))->m_curTime - this->f32_24) / this->f32_20));
        if (s8 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x10b89e4
            if (s8 >= 1.0f) goto loc_10b8a14;
            auto call_4_1 = sub_7ca638(1, d8);
            x0 = (int64_t)(call_4_1);
            s0 = (float)((this->f32_18 + (call_4_1 * (this->f32_1c - this->f32_18))));
            goto loc_10b8a18;
        }
        s0 = (float)(this->f32_18);
        loc_10b8a18:
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x10b8a20
        float prev_s0_7_1 = s0;
        s0 = (float)(((s0 > 0.0f) ? fminf(s0, 1.0f) : 0.0f)); // 0x10b8a2c
        nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x10b8a30
        *(float*)((char*)(this->ptr_10) + 0x304) = s0;
        if (s8 >= 1.0f) {
            auto vcall_8_1 = this->vfunc_4() /* PowerUpUIButton::AnimateSaturation::vfunc_4 */;
            this->i32_8 = 2;
            x0 = (int64_t)(vcall_8_1);
        }
        return x0;
        loc_10b8a14:
        s0 = (float)(this->f32_1c);
        goto loc_10b8a18;
        // 0x10b8978..0x10b8a68: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x5e6b48 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5e6b48..0x5e6b4c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x2490d40) ---
    //   [0] 0x5e6b4c  own implementation (rendered above); introduced by PowerUpUIButton::AnimateSaturation
    //   [1] 0x10b8cc8  own implementation (rendered above); introduced by PowerUpUIButton::AnimateSaturation; deleting destructor (calls operator delete)
    //   [2] 0x10b8914  own implementation (rendered above); introduced by PowerUpUIButton::AnimateSaturation
    //   [3] 0x10b8978  own implementation (rendered above); introduced by PowerUpUIButton::AnimateSaturation
    //   [4] 0x5e6b48  own implementation (rendered above); introduced by PowerUpUIButton::AnimateSaturation
};
