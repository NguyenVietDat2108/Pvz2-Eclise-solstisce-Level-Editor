// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ShakeBoard | VTable: 0x23cb368 (16 virtual slots) | type_info 0x23cb3f0 | sizeof: 0x40 (64 bytes)
// C++ name: ShakeBoard
// Inheritance (RTTI primary bases): ShakeBoard -> AnimationController -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ShakeBoard : public AnimationController {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_startTime; // +0x10 (AnimationController :: float)
    float m_endTime; // +0x14 (AnimationController :: float)
    float m_duration; // +0x18 (AnimationController :: float, default=0)
    bool m_deleteOnEnd; // +0x1c (AnimationController :: bool, default=true)
    void* m_description; // +0x20 (AnimationController :: std::string, default="AnimationController")
    char* m_description_data; // +0x30 (AnimationController::m_description.__data_ :: char*)
    int32_t m_xAmount; // +0x38 (ShakeBoard :: long)
    int32_t m_yAmount; // +0x3c (ShakeBoard :: long)

    // vtable[0] @ 0xa96e4c (104 bytes, 26 instructions)
    // strings: ["ShakeBoard"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578120));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578120) = call_1_1;
            auto call_1_2 = AnimationController_getRtClass_0x14444ec();
            call_1_1->vfunc_8("ShakeBoard", call_1_2, &ShakeBoard_construct_0xa96eb4);
            ShakeBoard_registerClass_0xa96f0c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578120));
        }
        return x0;
        // 0xa96e4c..0xa96eb4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa96fd4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa96fd4..0xa96fdc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xabded4 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_AnimationController;
        if (((this->m_description) & 1) != 0) {
            operator_delete@plt(this->m_description_data);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xabded4..0xabdf1c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xa97248 (384 bytes, 96 instructions)
    // floats: [0.001,1,0,1,0]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0;
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1b9ed10) /* rodata 0x1b9ed10: i32x4={0, 0, 1, 0} */;
        auto call_0_1 = sub_14ceebc(this);
        auto call_0_2 = sub_5ccfd0(sp, call_0_1, sp);
        d8 = (double)(farg0);
        s9 = (float)(this->m_startTime);
        s10 = (float)(this->m_endTime);
        if (call_0_2 == 0) {
            this->m_xAmount = ((int32_t)((-((int32_t)(this->m_xAmount)))));
        }
        nzcv = arm64_fcmp_nzcv(fabsf((s10 - s9)), 0.001f); // 0xa972cc
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x21 = 0x2593760;
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8))) + 0x1b0));
        s0 = (float)((s10 - s9));
        if (fabsf(s0) < 0.001f) {
            x21 = (int64_t)(*(int32_t*)((char*)(x20) + 0x438));
        } else {
            nzcv = arm64_fcmp_nzcv(((s8 - s9) / s0), 0.0f); // 0xa972f4
            x8 = 0;
            s8 = (float)(((s8 - s9) / s0));
            if (s8 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xa97304
                x9 = (int64_t)(x20);
                if (s8 >= 1.0f) goto loc_a97344;
                auto call_6_1 = sub_7ca638(8, d8);
                s1 = (float)(simd_scvtf(this->m_xAmount)); // 0xa97324
                x8 = (int64_t)(((int32_t)(((call_6_1 * s1) + 0.0f))));
                x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8));
                goto loc_a97344;
            }
            x9 = (int64_t)(x20);
            loc_a97344:
            nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0xa9734c
            x21 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x438))) + ((int32_t)x8)));
            if (s8 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xa9735c
                if (s8 < 1.0f) {
                    sub_7ca638(8, d8);
                    s1 = (float)(simd_scvtf(this->m_yAmount)); // 0xa97374
                }
            }
        }
        auto vcall_11_1 = ((auto(*)(...))(x23))(x20, ((int32_t)x21));
        x0 = (int64_t)(vcall_11_1);
        return x0;
        // 0xa97248..0xa973c8: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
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

    // helper @ 0xa96de4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto ShakeBoard_getRtClass_0xa96de4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578120));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578120) = call_1_1;
            auto call_1_2 = AnimationController_getRtClass_0x14444ec();
            call_1_1->vfunc_8("ShakeBoard", call_1_2, &ShakeBoard_construct_0xa96eb4);
            ShakeBoard_registerClass_0xa96f0c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578120));
        }
        return x0;
        // 0xa96de4..0xa96e4c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa96eb4 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto ShakeBoard_construct_0xa96eb4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_5f59c0(call_0_1, 1, 0.0f);
        *(int64_t*)(call_0_1) = &vtable_ShakeBoard;
        return call_0_1;
        // 0xa96eb4..0xa96f0c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa96f0c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto ShakeBoard_registerClass_0xa96f0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ShakeBoard";
                auto vcall_2_1 = x0->vfunc_5(sp, &ShakeBoard_buildSymbols_0xa96fdc, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa96f0c..0xa96fd4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa96fdc (620 bytes, 155 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto ShakeBoard_buildSymbols_0xa96fdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2578120));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578120) = call_1_1;
            auto call_1_2 = AnimationController_getRtClass_0x14444ec();
            call_1_1->vfunc_8("ShakeBoard", call_1_2, &ShakeBoard_construct_0xa96eb4);
            ShakeBoard_registerClass_0xa96f0c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2578120));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2578120));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578120) = call_3_1;
            auto call_3_2 = AnimationController_getRtClass_0x14444ec();
            call_3_1->vfunc_8("ShakeBoard", call_3_2, &ShakeBoard_construct_0xa96eb4);
            ShakeBoard_registerClass_0xa96f0c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2578120));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "AnimationController";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_xAmount";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 56, vcall_6_2);
        sso_0 = "m_yAmount";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        auto vcall_8_2 = arg0->vfunc_13(arg1, sp, 60, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0xa96fdc..0xa97248: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x23cb368) ---
    //   [0] 0xa96e4c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa96fd4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xabdd7c  inherited, implemented by AnimationController; introduced by Sexy::RtObject
    //   [3] 0xabded4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0xa97248  own implementation (rendered above); introduced by AnimationController
    //   [15] 0x5f5460  inherited, implemented by AnimationController; introduced by AnimationController
};
