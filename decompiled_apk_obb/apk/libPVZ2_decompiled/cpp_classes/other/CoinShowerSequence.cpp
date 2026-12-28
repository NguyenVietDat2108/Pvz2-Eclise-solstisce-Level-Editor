// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CoinShowerSequence | VTable: 0x237af18 (16 virtual slots) | type_info 0x237afa0 | sizeof: 0x60 (96 bytes)
// C++ name: CoinShowerSequence
// Inheritance (RTTI primary bases): CoinShowerSequence -> AnimationController -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CoinShowerSequence : public AnimationController {
public:
    // Member Fields (11 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_startTime; // +0x10 (AnimationController :: float)
    float m_endTime; // +0x14 (AnimationController :: float)
    float m_duration; // +0x18 (AnimationController :: float, default=0)
    bool m_deleteOnEnd; // +0x1c (AnimationController :: bool, default=true)
    void* m_description; // +0x20 (AnimationController :: std::string, default="AnimationController")
    char* m_description_data; // +0x30 (AnimationController::m_description.__data_ :: char*)
    float m_startPos; // +0x38 (CoinShowerSequence :: SexyVector3, default={"x":0,"y":0,"z":0})
    uint64_t m_owner; // +0x48 (CoinShowerSequence :: RtWeakPtr<RtObject>)
    uint64_t m_coin; // +0x50 (CoinShowerSequence :: RtWeakPtr<RtObject>)
    int32_t i32_58; // +0x58

    // vtable[0] @ 0x5ed174 (104 bytes, 26 instructions)
    // strings: ["CoinShowerSequence"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a910));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a910) = call_1_1;
            auto call_1_2 = AnimationController_getRtClass_0x14444ec();
            call_1_1->vfunc_8("CoinShowerSequence", call_1_2, &CoinShowerSequence_construct_0x5ed1dc);
            CoinShowerSequence_registerClass_0x5ed294();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a910));
        }
        return x0;
        // 0x5ed174..0x5ed1dc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5ed35c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5ed35c..0x5ed364: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5f5464 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CoinShowerSequence;
        RtWeakPtr_Reset_0x14d9154(&this->m_coin);
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        this->vtable = &vtable_AnimationController;
        if (((this->m_description) & 1) != 0) {
            operator_delete@plt(this->m_description_data);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x5f5464..0x5f54c4: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5f54c4 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CoinShowerSequence;
        RtWeakPtr_Reset_0x14d9154(&this->m_coin);
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        this->vtable = &vtable_AnimationController;
        if (((this->m_description) & 1) != 0) {
            operator_delete@plt(this->m_description_data);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x5f54c4..0x5f552c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x5f552c (520 bytes, 130 instructions)
    // strings: ["coin_silver"]
    // floats: [1]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_58);
        s0 = (float)(farg0);
        if (((int32_t)(x0->i32_58)) != 2) {
            if (((int32_t)x8) != 1) {
                if (((int32_t)x8) != 0) goto loc_5f56b8;
                this->i32_58 = 1;
                std::string sso_10 = "coin_silver";
                auto call_3_1 = sub_aa4180(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &sso_10, &this->m_startPos);
                x20 = (int64_t)(call_3_1);
                sub_650034(x20, 0);
                sub_650288(x20, 1);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
                sub_14d90fc(&local_10, &local_8);
                sub_14d91c8(&this->m_coin, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                auto call_5_8 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_5_8);
                goto loc_5f56b8;
            }
            nzcv = arm64_fcmp_nzcv((s0 - this->m_startTime), 1.0f); // 0x5f5630
            if ((s0 - this->m_startTime) <= 1.0f) goto loc_5f56b8;
            auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, &this->m_coin, /* sret_x8= */ &local_10);
            auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_7_1);
            if (((call_7_3) & 1) != 0) goto loc_5f5694;
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 == 0) goto loc_5f5694;
            auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x20 = (int64_t)(call_9_1);
            goto loc_5f5698;
        }
        auto call_10_1 = sub_5d8abc(&this->m_coin);
        x0 = (int64_t)(call_10_1);
        if (((x0) & 1) == 0) {
            x8 = 3;
            loc_5f56b4:
            this->i32_58 = ((int32_t)x8);
        }
        loc_5f56b8:
        return x0;
        loc_5f5694:
        x20 = 0;
        loc_5f5698:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto vcall_13_2 = x20->vfunc_51();
        x0 = (int64_t)(vcall_13_2);
        x8 = 2;
        goto loc_5f56b4;
        // 0x5f552c..0x5f5734: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ed10c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto CoinShowerSequence_getRtClass_0x5ed10c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a910));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a910) = call_1_1;
            auto call_1_2 = AnimationController_getRtClass_0x14444ec();
            call_1_1->vfunc_8("CoinShowerSequence", call_1_2, &CoinShowerSequence_construct_0x5ed1dc);
            CoinShowerSequence_registerClass_0x5ed294();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a910));
        }
        return x0;
        // 0x5ed10c..0x5ed174: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5ed1dc (184 bytes, 46 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto CoinShowerSequence_construct_0x5ed1dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(96);
        sub_5f59c0(call_0_1, 1, 0.0f);
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)(call_0_1) = &vtable_CoinShowerSequence;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 72));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 80));
        return call_0_1;
        // 0x5ed1dc..0x5ed294: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (3 unwind)
    }

    // helper @ 0x5ed294 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto CoinShowerSequence_registerClass_0x5ed294(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CoinShowerSequence";
                auto vcall_2_1 = x0->vfunc_5(sp, &CoinShowerSequence_buildSymbols_0x5ed364, 96, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x5ed294..0x5ed35c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5ed364 (1108 bytes, 277 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto CoinShowerSequence_buildSymbols_0x5ed364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a910));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x910) = call_1_1;
            auto call_1_2 = AnimationController_getRtClass_0x14444ec();
            call_1_1->vfunc_8("CoinShowerSequence", call_1_2, &CoinShowerSequence_construct_0x5ed1dc);
            CoinShowerSequence_registerClass_0x5ed294();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x910));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x910));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x910) = call_3_1;
            auto call_3_2 = AnimationController_getRtClass_0x14444ec();
            call_3_1->vfunc_8("CoinShowerSequence", call_3_2, &CoinShowerSequence_construct_0x5ed1dc);
            CoinShowerSequence_registerClass_0x5ed294();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x910));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "AnimationController";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_40 = "m_startPos";
        std::string sso_28 = "SexyVector3";
        auto call_6_2 = sub_161b22c(arg0, &sso_28);
        arg0->vfunc_13(arg1, &sso_40, 56, call_6_2);
        local_28 = 0;
        local_30 = 0;
        local_28 = 14;
        local_29 = 0x72656e776f5f6d;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_38 = 0;
        std::string sso_10 = "RtWeakPtr<RtObject>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<RtObject>");
        sub_161b388(&sso_10, /* sret_x8= */ &local_40);
        auto call_10_2 = sub_161b22c(arg0, &local_40);
        auto vcall_10_3 = arg0->vfunc_10(3, call_10_2, 0);
        x21 = (int64_t)(vcall_10_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_28, 72, x21);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        local_28 = 12;
        local_29 = 0x6f635f6d;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_30 = 0;
        local_38 = 0;
        local_20 = 0;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_16_2 = sub_161b22c(arg0, &local_40);
        auto vcall_16_3 = arg0->vfunc_10(3, call_16_2, 0);
        x21 = (int64_t)(vcall_16_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto vcall_18_1 = ((auto(*)(...))(x23))(arg0, arg1, &local_28, 80, x21);
        x0 = (int64_t)(vcall_18_1);
        if (((local_10) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_19_1);
        }
        if (((local_28) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0x5ed364..0x5ed7b8: 277 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (4 unwind)
    }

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

    // helper @ 0x650288 (28 bytes, 7 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_650288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x88))) | 128))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x88))) & 0xffffff7f))));
        *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)(v0_1));
        return;
        // 0x650288..0x6502a4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x237af18) ---
    //   [0] 0x5ed174  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5ed35c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5f5464  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x5f54c4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x5f552c  own implementation (rendered above); introduced by AnimationController
    //   [15] 0x5f5460  inherited, implemented by AnimationController; introduced by AnimationController
};
