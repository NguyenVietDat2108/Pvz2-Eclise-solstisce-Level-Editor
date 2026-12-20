// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ShakeBoard | VTable: 0x23cb368 (16 virtual slots) | type_info 0x23cb3f0
// C++ name: ShakeBoard
// Inheritance (RTTI primary bases): ShakeBoard -> AnimationController -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ShakeBoard : public AnimationController {
public:
    // Member Fields (6 RtClass / accessed offsets):
    float f32_10; // +0x10
    float f32_14; // +0x14
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    int32_t i32_38; // +0x38
    float f32_3c; // +0x3c

    // vtable[0] @ 0xa96e4c (104 bytes, 26 instructions)
    // strings: ["ShakeBoard"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578120));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2578120) = call_1_1;
            auto call_1_2 = sub_14444ec();
            call_1_1->vfunc_8("ShakeBoard", call_1_2, g_data_0xa96eb4);
            sub_a96f0c();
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
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(this->ptr_30);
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
        s9 = (float)(this->f32_10);
        s10 = (float)(this->f32_14);
        if (call_0_2 == 0) {
            this->i32_38 = ((int32_t)((-((int32_t)(this->i32_38)))));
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
                s1 = (float)(simd_scvtf(this->f32_38)); // 0xa97324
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
                    s1 = (float)(simd_scvtf(this->f32_3c)); // 0xa97374
                }
            }
        }
        auto vcall_11_1 = ((auto(*)(...))(x23))(x20, ((int32_t)x21));
        x0 = (int64_t)(vcall_11_1);
        return x0;
        // 0xa97248..0xa973c8: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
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
