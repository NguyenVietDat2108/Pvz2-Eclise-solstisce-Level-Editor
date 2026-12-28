// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: _GLOBAL__N_1::AddCoin | VTable: 0x2487428 (16 virtual slots) | type_info 0x24874b0 | sizeof: 0x50 (80 bytes)
// C++ name: (anonymous namespace)::AddCoin
// Inheritance (RTTI primary bases): _GLOBAL__N_1::AddCoin -> AnimationController -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class anonymous_namespace_AddCoin : public AnimationController {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_startTime; // +0x10 (AnimationController :: float)
    float m_endTime; // +0x14 (AnimationController :: float)
    float m_duration; // +0x18 (AnimationController :: float, default=0)
    bool m_deleteOnEnd; // +0x1c (AnimationController :: bool, default=true)
    void* m_description; // +0x20 (AnimationController :: std::string, default="AnimationController")
    char* m_description_data; // +0x30 (AnimationController::m_description.__data_ :: char*)
    float m_pos; // +0x38 (AddCoin :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_vel; // +0x44 (AddCoin :: SexyVector3, default={"x":0,"y":0,"z":0})

    // vtable[0] @ 0x102ced8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AddCoin_registerClass_0xe6666c(this);
        // 0x102ced8..0x102cedc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x102cedc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x102cedc..0x102cee4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x102cee4 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_AnimationController;
        if (((this->m_description) & 1) != 0) {
            operator_delete@plt(this->m_description_data);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x102cee4..0x102cf2c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x102cf2c (256 bytes, 64 instructions)
    // strings: ["coin_silver"]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_c = 0;
        std::string sso_20 = "coin_silver";
        auto call_0_1 = sub_aa4180(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &sso_20, &this->m_pos);
        x20 = (int64_t)(call_0_1);
        *(double*)(&local_20) = 0.0f;
        *(double*)(&local_10) = 0.0f;
        sub_650df4(x20, &local_20, &local_10, &local_c);
        auto call_2_2 = sub_65097c(x20, &this->m_vel, &local_10, 1);
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0x102cf2c..0x102d02c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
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

    // helper @ 0xe6666c (272 bytes, 68 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto AddCoin_registerClass_0xe6666c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        if (*(int64_t*)(&g_data_0x25866d0) != 0) {
            loc_e66698: // loop header
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25866d0));
            return x0;
        }
        auto call_3_1 = RtClass_construct_0x163a068();
        *(int64_t*)(&g_data_0x25866d0) = call_3_1;
        auto call_3_2 = AnimationController_getRtClass_0x14444ec();
        call_3_1->vfunc_8("AddCoin", call_3_2, &AddCoin_construct_0xe6677c);
        auto call_3_4 = sub_1624024();
        if (call_3_4 == 0) goto loc_e66698;
        auto call_4_1 = sub_162413c();
        x0 = (int64_t)(call_4_1);
        if (x0 == 0) goto loc_e66698;
        local_0 = 0;
        local_0 = 14;
        local_10 = 0;
        x0->vfunc_5(sp, &AddCoin_buildSymbols_0x102d02c, 80, 0);
        if (((local_0) & 1) == 0) goto loc_e66698;
        operator_delete@plt(local_10);
        goto loc_e66698;
        // 0xe6666c..0xe6677c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xe6677c (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto AddCoin_construct_0xe6677c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(80);
        sub_5f59c0(call_0_1, 1, 0.0f);
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)(call_0_1) = &vtable_anonymous_namespace_AddCoin;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        return call_0_1;
        // 0xe6677c..0xe667dc: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x102d02c (596 bytes, 149 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto AddCoin_buildSymbols_0x102d02c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = AddCoin_registerClass_0xe6666c(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = AddCoin_registerClass_0xe6666c();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_20 = "AnimationController";
        auto vcall_0_4 = arg0->vfunc_11(&sso_20);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_28 = 0;
        local_25 = 115;
        local_20 = 10;
        local_30 = 0;
        local_21 = 0x6f705f6d;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 22;
        local_11 = 0x33726f;
        auto call_2_2 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &local_20, 56, call_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_21 = 0x65765f6d;
        local_25 = 108;
        local_8 = 0;
        local_10 = 0;
        local_8 = 22;
        local_20 = 10;
        local_30 = 0;
        local_18 = 0;
        local_11 = 0x33726f;
        auto call_6_1 = sub_161b22c(arg0, &local_8);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &local_20, 68, call_6_1);
        x0 = (int64_t)(vcall_6_2);
        if (((local_8) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_7_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x102d02c..0x102d280: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x2487428) ---
    //   [0] 0x102ced8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x102cedc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xabdd7c  inherited, implemented by AnimationController; introduced by Sexy::RtObject
    //   [3] 0x102cee4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x102cf2c  own implementation (rendered above); introduced by AnimationController
    //   [15] 0x5f5460  inherited, implemented by AnimationController; introduced by AnimationController
};
