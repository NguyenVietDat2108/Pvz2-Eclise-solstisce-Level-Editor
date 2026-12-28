// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TimeEvent | VTable: 0x24d7368 (16 virtual slots) | type_info 0x24d73f0 | sizeof: 0x90 (144 bytes)
// C++ name: TimeEvent
// Inheritance (RTTI primary bases): TimeEvent -> AnimationController -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class TimeEvent : public AnimationController {
public:
    // Member Fields (11 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_startTime; // +0x10 (AnimationController :: float)
    float m_endTime; // +0x14 (AnimationController :: float)
    float m_duration; // +0x18 (AnimationController :: float, default=0)
    bool m_deleteOnEnd; // +0x1c (AnimationController :: bool, default=true)
    void* m_description; // +0x20 (AnimationController :: std::string, default="AnimationController")
    char* m_description_data; // +0x30 (AnimationController::m_description.__data_ :: char*)
    int64_t m_delegate; // +0x38 (TimeEvent :: RtReflectionDelegateBase)
    uint8_t u8_40; // +0x40
    int64_t ptr_50; // +0x50
    int64_t ptr_80; // +0x80

    // vtable[0] @ 0x1444b6c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return TimeEvent_getRtClass_0x1444abc(this);
        // 0x1444b6c..0x1444b70: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1444cec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1444cec..0x1444cf4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14465e4 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_TimeEvent;
        if (((this->u8_40) & 1) != 0) {
            operator_delete@plt(this->ptr_50);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_delegate);
        this->vtable = &vtable_AnimationController;
        if (((this->m_description) & 1) != 0) {
            operator_delete@plt(this->m_description_data);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x14465e4..0x144664c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x144664c (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_TimeEvent;
        if (((this->u8_40) & 1) != 0) {
            operator_delete@plt(this->ptr_50);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_delegate);
        this->vtable = &vtable_AnimationController;
        if (((this->m_description) & 1) != 0) {
            operator_delete@plt(this->m_description_data);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x144664c..0x14466bc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x14466bc (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_5c967c(&this->m_delegate);
        return ((auto(*)(...))(this->ptr_80))((this + 88), this->ptr_80);
        // 0x14466bc..0x14466e8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5f59c0 (280 bytes, 70 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f59c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        auto call_0_1 = sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)(arg0) = &vtable_AnimationController;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1c) = ((int32_t)((((int32_t)(arg1)) & 1)));
        *(float*)((char*)(arg0) + 0x14) = (*(float*)((char*)(arg0) + 0x10) + farg0);
        *(float*)((char*)(arg0) + 0x18) = farg0;
        std::string sso_0 = "AnimationController";
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(sp);
        x20 = (int64_t)((arg0 + 0x20));
        if (x20 != x8) {
            auto call_1_1 = sub_5afa28(arg0, (x8 | 1), 19);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x5f59c0..0x5f5ad8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1444abc (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto TimeEvent_getRtClass_0x1444abc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594d08));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594d08) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2594d00));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xd00) = call_2_1;
                auto call_2_2 = GameObject_getRtClass_0x8add74();
                call_2_1->vfunc_8("AnimationController", call_2_2, &AnimationController_construct_0x14445bc);
                AnimationController_registerClass_0x1444604();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd00));
            }
            ((auto(*)(...))(x22))(x19, "TimeEvent", x2, &TimeEvent_construct_0x1444b70);
            TimeEvent_registerClass_0x1444c28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594d08));
        }
        return x0;
        // 0x1444abc..0x1444b6c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1444b70 (184 bytes, 46 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto TimeEvent_construct_0x1444b70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(144);
        sub_5f59c0(call_0_1, 1, 0.0f);
        *(int64_t*)(call_0_1) = &vtable_TimeEvent;
        sub_14d90e4((call_0_1 + 0x38), 0);
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x88) = 0;
        return call_0_1;
        // 0x1444b70..0x1444c28: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x1444c28 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto TimeEvent_registerClass_0x1444c28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "TimeEvent";
                auto vcall_2_1 = x0->vfunc_5(sp, &TimeEvent_buildSymbols_0x1444cf4, 144, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1444c28..0x1444cec: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1444cf4 (480 bytes, 120 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto TimeEvent_buildSymbols_0x1444cf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = TimeEvent_getRtClass_0x1444abc(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = TimeEvent_getRtClass_0x1444abc();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_20 = "AnimationController";
        auto vcall_0_4 = arg0->vfunc_11(&sso_20);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_delegate";
        local_0 = 0;
        local_10 = 0;
        auto call_2_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_2_2) + 0x10) = *(int64_t*)((char*)("RtReflectionDelegateBase") + 0x10);
        *(__int128*)(call_2_2) = *(__int128*)("RtReflectionDelegateBase");
        *(uint8_t*)((char*)(call_2_2) + 0x18) = 0;
        auto call_2_3 = sub_161b22c(arg0, sp);
        auto vcall_2_4 = arg0->vfunc_13(arg1, &sso_20, 56, call_2_3);
        x0 = (int64_t)(vcall_2_4);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x1444cf4..0x1444ed4: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x24d7368) ---
    //   [0] 0x1444b6c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1444cec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x14465e4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x144664c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x1444ab8  inherited, implemented by AnimationController; introduced by GameObject
    //   [13] 0x5f5338  inherited, implemented by AnimationController; introduced by AnimationController
    //   [14] 0x14466bc  own implementation (rendered above); introduced by AnimationController
    //   [15] 0x5f5460  inherited, implemented by AnimationController; introduced by AnimationController
};
