// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MoveBoard | VTable: 0x23cb208 (16 virtual slots) | type_info 0x23cb290 | sizeof: 0x50 (80 bytes)
// C++ name: MoveBoard
// Inheritance (RTTI primary bases): MoveBoard -> AnimationController -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class MoveBoard : public AnimationController {
public:
    // Member Fields (12 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_startTime; // +0x10 (AnimationController :: float)
    float m_endTime; // +0x14 (AnimationController :: float)
    float m_duration; // +0x18 (AnimationController :: float, default=0)
    bool m_deleteOnEnd; // +0x1c (AnimationController :: bool, default=true)
    void* m_description; // +0x20 (AnimationController :: std::string, default="AnimationController")
    char* m_description_data; // +0x30 (AnimationController::m_description.__data_ :: char*)
    int32_t m_startXPos; // +0x38 (MoveBoard :: long)
    int32_t m_endXPos; // +0x3c (MoveBoard :: long)
    int32_t m_startYPos; // +0x40 (MoveBoard :: long)
    int32_t m_endYPos; // +0x44 (MoveBoard :: long)
    int32_t m_curveType; // +0x48 (MoveBoard :: long)

    // vtable[0] @ 0xa96268 (104 bytes, 26 instructions)
    // strings: ["MoveBoard"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25780f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25780f8) = call_1_1;
            auto call_1_2 = AnimationController_getRtClass_0x14444ec();
            call_1_1->vfunc_8("MoveBoard", call_1_2, &MoveBoard_construct_0xa962d0);
            MoveBoard_registerClass_0xa96328();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25780f8));
        }
        return x0;
        // 0xa96268..0xa962d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa963ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa963ec..0xa963f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xabddbc (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_AnimationController;
        if (((this->m_description) & 1) != 0) {
            operator_delete@plt(this->m_description_data);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xabddbc..0xabde04: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xa967bc (420 bytes, 105 instructions)
    // floats: [0.001,1,1]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        auto call_0_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), this->m_startXPos);
        auto call_0_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), this->m_endXPos);
        nzcv = arm64_fcmp_nzcv(fabsf((this->m_endTime - this->m_startTime)), 0.001f); // 0xa96820
        x8 = (int64_t)(this->m_curveType);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x20 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(call_0_2)));
        x22 = 0x25a4618;
        s9 = (float)(this->m_startTime);
        s10 = (float)((this->m_endTime - this->m_startTime));
        s11 = (float)(0.001f);
        s12 = (float)(fabsf((this->m_endTime - this->m_startTime)));
        if (fabsf((x20->m_endTime - x20->m_startTime)) >= s11) {
            nzcv = arm64_fcmp_nzcv(((farg0 - s9) / s10), 0.0f); // 0xa96834
            s0 = (float)(((farg0 - s9) / s10));
            if (s0 <= 0.0f) goto loc_a96888;
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xa96840
            if (s0 < 1.0f) {
                auto call_3_1 = sub_7ca638(((int32_t)x8));
                float fv3_2 = ((call_3_1 * ((float)((int32_t)(((int32_t)((((int32_t)x21) - ((int32_t)x19)))))))) + ((float)((int32_t)x19)));
                x19 = (int64_t)(((int32_t)(fv3_2)));
                goto loc_a96888;
            }
        }
        if ((uint64_t)(((int32_t)x8)) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 30464) != 0) {
                loc_a96888: // loop header
                auto call_6_1 = sub_6d0dc0(*(int64_t*)(x22), this->m_startYPos);
                auto call_6_2 = sub_6d0dc0(*(int64_t*)(x22), this->m_endYPos);
                nzcv = arm64_fcmp_nzcv(s12, s11); // 0xa968ac
                x8 = (int64_t)(this->m_curveType);
                x20 = (int64_t)(((int32_t)(call_6_2)));
                x21 = (int64_t)(((int32_t)(call_6_1)));
                if (s12 >= s11) {
                    nzcv = arm64_fcmp_nzcv(((farg0 - s9) / s10), 0.0f); // 0xa968c0
                    s0 = (float)(((farg0 - s9) / s10));
                    if (s0 <= 0.0f) goto loc_a96914;
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xa968cc
                    if (s0 < 1.0f) {
                        auto call_9_1 = sub_7ca638(((int32_t)x8));
                        float fv9_2 = ((call_9_1 * ((float)((int32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x21)))))))) + ((float)((int32_t)x21)));
                        x21 = (int64_t)(((int32_t)(fv9_2)));
                        goto loc_a96914;
                    }
                }
                if ((uint64_t)(((int32_t)x8)) > (uint64_t)(14)) goto loc_a96958;
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 30464) == 0) goto loc_a96958;
                loc_a96914: // loop header
                return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)))->vfunc_54(((int32_t)x19), ((int32_t)x21));
            }
        }
        x19 = (int64_t)(((int32_t)x21));
        goto loc_a96888;
        loc_a96958:
        x21 = (int64_t)(((int32_t)x20));
        goto loc_a96914;
        // 0xa967bc..0xa96960: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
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

    // helper @ 0xa96200 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto MoveBoard_getRtClass_0xa96200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25780f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25780f8) = call_1_1;
            auto call_1_2 = AnimationController_getRtClass_0x14444ec();
            call_1_1->vfunc_8("MoveBoard", call_1_2, &MoveBoard_construct_0xa962d0);
            MoveBoard_registerClass_0xa96328();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25780f8));
        }
        return x0;
        // 0xa96200..0xa96268: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa962d0 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto MoveBoard_construct_0xa962d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(80);
        sub_5f59c0(call_0_1, 1, 0.0f);
        *(int64_t*)(call_0_1) = &vtable_MoveBoard;
        return call_0_1;
        // 0xa962d0..0xa96328: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa96328 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto MoveBoard_registerClass_0xa96328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "MoveBoard";
                auto vcall_2_1 = x0->vfunc_5(sp, &MoveBoard_buildSymbols_0xa963f4, 80, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa96328..0xa963ec: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa963f4 (968 bytes, 242 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto MoveBoard_buildSymbols_0xa963f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25780f8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25780f8) = call_1_1;
            auto call_1_2 = AnimationController_getRtClass_0x14444ec();
            call_1_1->vfunc_8("MoveBoard", call_1_2, &MoveBoard_construct_0xa962d0);
            MoveBoard_registerClass_0xa96328();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25780f8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25780f8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25780f8) = call_3_1;
            auto call_3_2 = AnimationController_getRtClass_0x14444ec();
            call_3_1->vfunc_8("MoveBoard", call_3_2, &MoveBoard_construct_0xa962d0);
            MoveBoard_registerClass_0xa96328();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25780f8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "AnimationController";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_startXPos";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 56, vcall_6_2);
        sso_0 = "m_startYPos";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 64, vcall_8_1);
        sso_0 = "m_endXPos";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 60, vcall_10_1);
        sso_0 = "m_endYPos";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 68, vcall_12_1);
        sso_0 = "m_curveType";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        auto vcall_14_2 = arg0->vfunc_13(arg1, sp, 72, vcall_14_1);
        x0 = (int64_t)(vcall_14_2);
        return x0;
        // 0xa963f4..0xa967bc: 242 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x23cb208) ---
    //   [0] 0xa96268  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa963ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xabdd7c  inherited, implemented by AnimationController; introduced by Sexy::RtObject
    //   [3] 0xabddbc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0xa967bc  own implementation (rendered above); introduced by AnimationController
    //   [15] 0x5f5460  inherited, implemented by AnimationController; introduced by AnimationController
};
