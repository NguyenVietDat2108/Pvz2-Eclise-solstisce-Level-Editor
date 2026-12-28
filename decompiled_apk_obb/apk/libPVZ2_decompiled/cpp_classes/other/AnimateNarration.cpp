// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AnimateNarration | VTable: 0x24292f0 (16 virtual slots) | type_info 0x2429680 | sizeof: 0x88 (136 bytes)
// C++ name: AnimateNarration
// Inheritance (RTTI primary bases): AnimateNarration -> AnimationController -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class AnimateNarration : public AnimationController {
public:
    // Member Fields (11 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_startTime; // +0x10 (AnimationController :: float)
    float m_endTime; // +0x14 (AnimationController :: float)
    float m_duration; // +0x18 (AnimationController :: float, default=0)
    bool m_deleteOnEnd; // +0x1c (AnimationController :: bool, default=true)
    void* m_description; // +0x20 (AnimationController :: std::string, default="AnimationController")
    char* m_description_data; // +0x30 (AnimationController::m_description.__data_ :: char*)
    void* m_narrationID; // +0x38 (AnimateNarration :: std::string, default="")
    char* m_narrationID_data; // +0x48 (AnimateNarration::m_narrationID.__data_ :: char*)
    uint8_t u8_80; // +0x80
    uint8_t u8_81; // +0x81

    // vtable[0] @ 0xd27ab4 (104 bytes, 26 instructions)
    // strings: ["AnimateNarration"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583ca0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583ca0) = call_1_1;
            auto call_1_2 = AnimationController_getRtClass_0x14444ec();
            call_1_1->vfunc_8("AnimateNarration", call_1_2, &AnimateNarration_construct_0xd27b1c);
            AnimateNarration_registerClass_0xd27b9c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583ca0));
        }
        return x0;
        // 0xd27ab4..0xd27b1c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd27c5c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd27c5c..0xd27c64: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd27ee0 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_AnimateNarration;
        if (((this->m_narrationID) & 1) != 0) {
            operator_delete@plt(this->m_narrationID_data);
        }
        this->vtable = &vtable_AnimationController;
        if (((this->m_description) & 1) != 0) {
            operator_delete@plt(this->m_description_data);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xd27ee0..0xd27f40: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd27f40 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_AnimateNarration;
        if (((this->m_narrationID) & 1) != 0) {
            operator_delete@plt(this->m_narrationID_data);
        }
        this->vtable = &vtable_AnimationController;
        if (((this->m_description) & 1) != 0) {
            operator_delete@plt(this->m_description_data);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xd27f40..0xd27fa8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xd281a0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_81;
        // 0xd281a0..0xd281a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xd280c4 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_80)) != 0) {
            auto call_1_1 = sub_ce4db4();
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd28160);
            local_8 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_1_2 = sub_11fb838(call_1_1, &this->m_narrationID, &local_8);
            this->u8_80 = 0;
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0xd280c4..0xd28160: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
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

    // helper @ 0xce4db4 (20 bytes, 5 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0);
        // 0xce4db4..0xce4dc8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd27a4c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto AnimateNarration_getRtClass_0xd27a4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583ca0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583ca0) = call_1_1;
            auto call_1_2 = AnimationController_getRtClass_0x14444ec();
            call_1_1->vfunc_8("AnimateNarration", call_1_2, &AnimateNarration_construct_0xd27b1c);
            AnimateNarration_registerClass_0xd27b9c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583ca0));
        }
        return x0;
        // 0xd27a4c..0xd27ab4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd27b1c (128 bytes, 32 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto AnimateNarration_construct_0xd27b1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(136);
        sub_5f59c0(call_0_1, 1, 0.0f);
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)(call_0_1) = &vtable_AnimateNarration;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x80) = 1;
        return call_0_1;
        // 0xd27b1c..0xd27b9c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd27b9c (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto AnimateNarration_registerClass_0xd27b9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AnimateNarration";
                auto vcall_2_1 = x0->vfunc_5(sp, &AnimateNarration_buildSymbols_0xd27c64, 136, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd27b9c..0xd27c5c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd27c64 (536 bytes, 134 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto AnimateNarration_buildSymbols_0xd27c64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2583ca0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xca0) = call_1_1;
            auto call_1_2 = AnimationController_getRtClass_0x14444ec();
            call_1_1->vfunc_8("AnimateNarration", call_1_2, &AnimateNarration_construct_0xd27b1c);
            AnimateNarration_registerClass_0xd27b9c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xca0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xca0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xca0) = call_3_1;
            auto call_3_2 = AnimationController_getRtClass_0x14444ec();
            call_3_1->vfunc_8("AnimateNarration", call_3_2, &AnimateNarration_construct_0xd27b1c);
            AnimateNarration_registerClass_0xd27b9c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xca0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "AnimationController";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_narrationID";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        auto vcall_6_4 = arg0->vfunc_13(arg1, sp, 56, vcall_6_3);
        x0 = (int64_t)(vcall_6_4);
        return x0;
        // 0xd27c64..0xd27e7c: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xd28160 (64 bytes, 16 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d28160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x68) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x58) == 0) {
                loc_d2818c:
                *(uint8_t*)((char*)(arg0) + 0x81) = 1;
                return x0;
            }
        }
        auto vcall_2_1 = ((RtObject*)((arg0 + 80)))->vfunc_15();
        x0 = (int64_t)(vcall_2_1);
        goto loc_d2818c;
        // 0xd28160..0xd281a0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xd29358 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d29358(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xd29358..0xd29374: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x24292f0) ---
    //   [0] 0xd27ab4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd27c5c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd27ee0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd27f40  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x1444ab8  inherited, implemented by AnimationController; introduced by GameObject
    //   [13] 0xd281a0  own implementation (rendered above); introduced by AnimationController
    //   [14] 0xd280c4  own implementation (rendered above); introduced by AnimationController
    //   [15] 0x5f5460  inherited, implemented by AnimationController; introduced by AnimationController
};
