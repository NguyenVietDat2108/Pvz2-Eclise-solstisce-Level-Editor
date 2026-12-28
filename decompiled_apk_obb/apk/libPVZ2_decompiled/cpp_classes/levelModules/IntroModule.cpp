// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: IntroModule | VTable: 0x2436960 (21 virtual slots) | type_info 0x2436ad0 | sizeof: 0x48 (72 bytes)
// C++ name: IntroModule
// Inheritance (RTTI primary bases): IntroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class IntroModule : public LevelModule {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    __int128 u8_20; // +0x20
    __int128 u8_2c; // +0x2c
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0xdc80a4 (104 bytes, 26 instructions)
    // strings: ["IntroModule"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585848));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585848) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("IntroModule", call_1_2, &IntroModule_construct_0xdc810c);
            IntroModule_registerClass_0xdc819c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585848));
        }
        return x0;
        // 0xdc80a4..0xdc810c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xdc8264 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xdc8264..0xdc826c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xdc9270 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xdc9270..0xdc92a4: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xdc92a4 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xdc92a4..0xdc92e0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xdc880c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_10b921c();
        *(uint8_t*)((char*)(call_0_1) + 0x70) = 1;
        return call_0_1;
        // 0xdc880c..0xdc8828: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x68b21c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x68b21c..0x68b224: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0xdc8d14 (1232 bytes, 308 instructions)
    // strings: ["onShowReady","onShowSet","onShowPlant","onFinishReadySetPlant"]
    // floats: [0.5,0.32]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        this->u8_2c = *(__int128*)((char*)(arg3) + 0x14);
        this->u8_20 = *(__int128*)((char*)(arg3) + 0x8);
        this->ptr_40 = *(int64_t*)((char*)(arg3) + 0x28);
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, &this->m_thisPtr);
        sub_14d90fc(&local_58, &local_50);
        std::string sso_38 = "onShowReady";
        auto call_0_4 = TimeEvent_getRtClass_0x1444abc();
        auto call_0_5 = sub_8ae4cc(call_0_4, 65, 1);
        sub_14d90fc(&local_60, &local_58);
        sub_68c2dc(call_0_5, &local_60, &sso_38);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        sub_14456ec(arg1, call_0_5, &local_60, *(float*)(arg2));
        x21 = (int64_t)(&this->m_thisPtr);
        x22 = (int64_t)(((int32_t)(arg4)));
        RtWeakPtr_Reset_0x14d9154(&local_58);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        *(float*)(arg2) = (*(float*)(arg2) + 0.5f);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, x21);
        sub_14d90fc(&local_30, &local_28);
        sso_38 = "onShowSet";
        auto call_2_6 = TimeEvent_getRtClass_0x1444abc();
        auto call_2_7 = sub_8ae4cc(call_2_6, 65, 1);
        sub_14d90fc(&local_60, &local_30);
        sub_68c2dc(call_2_7, &local_60, &sso_38);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        sub_14456ec(arg1, call_2_7, &local_60, *(float*)(arg2));
        s8 = (float)(0.5f);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        s0 = (float)(*(float*)(arg2));
        if ((((int32_t)x22) & 1) == 0) {
            *(float*)(arg2) = (s0 + s8);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, x21);
            sub_14d90fc(&local_20, &local_18);
            sso_38 = "onShowPlant";
            auto call_5_4 = TimeEvent_getRtClass_0x1444abc();
            auto call_5_5 = sub_8ae4cc(call_5_4, 65, 1);
            sub_14d90fc(&local_60, &local_20);
            sub_68c2dc(call_5_5, &local_60, &sso_38);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            sub_14456ec(arg1, call_5_5, &local_60, *(float*)(arg2));
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            *(float*)(arg2) = (*(float*)(arg2) + 0.32f);
            s0 = (float)((*(float*)(arg2) + 0.32f));
        }
        *(float*)(arg2) = (s0 + s8);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
        sub_14d90fc(&local_10, &local_8);
        sso_38 = "onFinishReadySetPlant";
        auto call_8_4 = TimeEvent_getRtClass_0x1444abc();
        auto call_8_5 = sub_8ae4cc(call_8_4, 65, 1);
        sub_14d90fc(&local_60, &local_10);
        sub_68c2dc(call_8_5, &local_60, &sso_38);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        sub_14456ec(arg1, call_8_5, &local_60, *(float*)(arg2));
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_10_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_10_2);
        return x0;
        // 0xdc8d14..0xdc91e4: 308 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (13 unwind)
    }

    // vtable[20] @ 0xdc8b24 (408 bytes, 102 instructions)
    // strings: ["[","l6\\","Play_UI_Game_Wave_Plant"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 20);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x19) + 0xd0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        auto call_2_1 = sub_ce4d8c();
        sub_aac008(call_2_1, sp, 26, 0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(72);
            memset@plt(call_3_1, 0, 72);
            *(int64_t*)(call_3_1) = &vtable_AudioMgr;
            *(int64_t*)((call_3_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
            auto call_3_3 = operator_new@plt(16);
            *(int32_t*)(call_3_3) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        auto call_4_1 = sub_a38d18(x8, "Play_UI_Game_Wave_Plant", 0);
        x0 = (int64_t)(call_4_1);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xdc8b24..0xdc8cbc: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x68c2dc (300 bytes, 75 instructions, role=helper_d1, classCallers=18)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68c2dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_38 = 0, local_44 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        sub_14d90fc(&local_8);
        sub_68c408(&local_10, &local_8, arg2);
        sub_14d91c8((arg0 + 56), &local_10);
        x20 = (int64_t)((arg0 + 0x40));
        x22 = (int64_t)(&local_10);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = 0;
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
        }
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)((x22 + 8)) + 0x10);
        *(__int128*)(arg0) = *(__int128*)((x22 + 8));
        *(int64_t*)((char*)((x22 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((x22 + 8)) + 0x10) = 0;
        *(int64_t*)((x22 + 8)) = 0;
        *(__int128*)((char*)(arg0) + 0x6c) = *(__int128*)(&local_44);
        *(__int128*)((char*)(arg0) + 0x60) = *(__int128*)(&local_38);
        *(int64_t*)((char*)(arg0) + 0x80) = local_58;
        *(uint8_t*)((char*)(arg0) + 0x88) = ((int32_t)(local_60));
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return arg0;
        // 0x68c2dc..0x68c408: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xdc7cbc (4 bytes, 1 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dc7cbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xdc7cbc..0xdc7cc0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdc803c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto IntroModule_getRtClass_0xdc803c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585848));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585848) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("IntroModule", call_1_2, &IntroModule_construct_0xdc810c);
            IntroModule_registerClass_0xdc819c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585848));
        }
        return x0;
        // 0xdc803c..0xdc80a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdc810c (144 bytes, 36 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto IntroModule_construct_0xdc810c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)(call_0_1) = &vtable_IntroModule;
        *(int64_t*)((char*)(call_0_1) + 0x18) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        return call_0_1;
        // 0xdc810c..0xdc819c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xdc819c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto IntroModule_registerClass_0xdc819c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "IntroModule";
                auto vcall_2_1 = x0->vfunc_5(sp, &IntroModule_buildSymbols_0xdc826c, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xdc819c..0xdc8264: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xdc826c (1440 bytes, 360 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto IntroModule_buildSymbols_0xdc826c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2585848));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585848) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("IntroModule", call_1_2, &IntroModule_construct_0xdc810c);
            IntroModule_registerClass_0xdc819c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2585848));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2585848));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585848) = call_3_1;
            auto call_3_2 = LevelModule_getRtClass_0x10b8ccc();
            call_3_1->vfunc_8("IntroModule", call_3_2, &IntroModule_construct_0xdc810c);
            IntroModule_registerClass_0xdc819c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2585848));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "LevelModule";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2585880), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_dc83c0: // loop header
            sso_0 = "onShowReady";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            auto call_7_2 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x2585850, call_7_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25858b8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_dc86b8;
            loc_dc8460: // loop header
            sso_0 = "onShowSet";
            auto vcall_10_1 = arg0->vfunc_7(2, 0);
            auto call_10_2 = sub_161be6c(arg0, 6, arg1, vcall_10_1, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x2585888, call_10_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25858f0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_dc871c;
            loc_dc84fc: // loop header
            sso_0 = "onShowPlant";
            auto vcall_13_1 = arg0->vfunc_7(2, 0);
            auto call_13_2 = sub_161be6c(arg0, 6, arg1, vcall_13_1, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x25858c0, call_13_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2585928), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_dc8778;
            loc_dc859c: // loop header
            sso_0 = "onFinishReadySetPlant";
            auto vcall_16_1 = arg0->vfunc_7(2, 0);
            auto call_16_2 = sub_161be6c(arg0, 6, arg1, vcall_16_1, 0);
            auto vcall_16_3 = arg0->vfunc_15(arg1, sp, g_data_0x25858f8, call_16_2, 0);
            x0 = (int64_t)(vcall_16_3);
            return x0;
        }
        auto call_20_1 = __cxa_guard_acquire@plt(g_data_0x2585880);
        if (((int32_t)(call_20_1)) == 0) goto loc_dc83c0;
        *(int32_t*)((char*)(g_data_0x2585850) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2585850) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2585850) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xdc889c);
        *(int64_t*)(g_data_0x2585850) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2585850) + 0x28) = g_data_0xdc92e0;
        __cxa_guard_release@plt(g_data_0x2585880);
        goto loc_dc83c0;
        loc_dc86b8:
        auto call_22_1 = __cxa_guard_acquire@plt(g_data_0x25858b8);
        if (((int32_t)(call_22_1)) == 0) goto loc_dc8460;
        *(int32_t*)((char*)(g_data_0x2585888) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2585888) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2585888) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xdc89e0);
        *(int64_t*)(g_data_0x2585888) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2585888) + 0x28) = g_data_0xdc92e0;
        __cxa_guard_release@plt(g_data_0x25858b8);
        goto loc_dc8460;
        loc_dc871c:
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x25858f0);
        if (((int32_t)(call_24_1)) == 0) goto loc_dc84fc;
        *(int32_t*)((char*)(g_data_0x25858c0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25858c0) + 0x18) = 0;
        *(int64_t*)(g_data_0x25858c0) = &vtable_Sexy_Delegate0;
        *(__int128*)((char*)(g_data_0x25858c0) + 0x8) = *(__int128*)(&g_data_0x1b96c80) /* rodata 0x1b96c80: i32x4={160, 0, 1, 0} */;
        *(int64_t*)((char*)(g_data_0x25858c0) + 0x28) = g_data_0xdc92e0;
        __cxa_guard_release@plt(g_data_0x25858f0);
        goto loc_dc84fc;
        loc_dc8778:
        auto call_26_1 = __cxa_guard_acquire@plt(g_data_0x2585928);
        if (((int32_t)(call_26_1)) == 0) goto loc_dc859c;
        *(int32_t*)((char*)(g_data_0x25858f8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25858f8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25858f8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xdc8cbc);
        *(int64_t*)(g_data_0x25858f8) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x25858f8) + 0x28) = g_data_0xdc92e0;
        __cxa_guard_release@plt(g_data_0x2585928);
        goto loc_dc859c;
        // 0xdc826c..0xdc880c: 360 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // helper @ 0xdc8828 (116 bytes, 29 instructions, role=shared_helper_d1, classCallers=24)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dc8828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int32_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)(arg0) = &vtable_IntroModule;
        *(int64_t*)((char*)(arg0) + 0x18) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        return call_0_2;
        // 0xdc8828..0xdc889c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xdc889c (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dc889c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_ce4d8c();
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 20);
        sub_aac008(call_0_1, sp, 25, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(72);
            memset@plt(call_3_1, 0, 72);
            *(int64_t*)(call_3_1) = &vtable_AudioMgr;
            *(int64_t*)((call_3_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
            auto call_3_3 = operator_new@plt(16);
            *(int32_t*)(call_3_3) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        auto call_4_1 = sub_a38d18(x8, "Play_UI_Game_Wave_Ready_x1", 0);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xdc889c..0xdc89e0: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xdc89e0 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dc89e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_ce4d8c();
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 20);
        sub_aac008(call_0_1, sp, 25, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(72);
            memset@plt(call_3_1, 0, 72);
            *(int64_t*)(call_3_1) = &vtable_AudioMgr;
            *(int64_t*)((call_3_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
            auto call_3_3 = operator_new@plt(16);
            *(int32_t*)(call_3_3) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        auto call_4_1 = sub_a38d18(x8, "Play_UI_Game_Wave_Set", 0);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xdc89e0..0xdc8b24: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xdc8cbc (88 bytes, 22 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dc8cbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ce4d8c(arg0);
        sub_aa4824();
        ((RtObject*)((arg0 + 24)))->vfunc_8();
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int32_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        sub_16b706c();
        sub_16b7e0c();
        return sub_96c79c(*(int64_t*)(0x2513070), g_data_0xdc7cbc);
        // 0xdc8cbc..0xdc8d14: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdc92e0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dc92e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xdc92e0..0xdc92fc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14456ec (220 bytes, 55 instructions, role=helper_d1, classCallers=22)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14456ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        sub_14454e0(arg0, &local_10, arg2, farg0);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return arg0;
        // 0x14456ec..0x14457c8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (21 slots of 0x2436960) ---
    //   [0] 0xdc80a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xdc8264  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xdc9270  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xdc92a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xdc880c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x68b21c  own implementation (rendered above); introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0xdc8d14  own implementation (rendered above); introduced by IntroModule
    //   [20] 0xdc8b24  own implementation (rendered above); introduced by IntroModule
};
