// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LastStandMinigameModule | VTable: 0x23b6fa0 (30 virtual slots) | type_info 0x23b7150 | sizeof: 0x80 (128 bytes)
// C++ name: LastStandMinigameModule
// Inheritance (RTTI primary bases): LastStandMinigameModule -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class LastStandMinigameModule : public StandardLevelIntro {
public:
    // Member Fields (13 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    __int128 u8_20; // +0x20
    __int128 u8_2c; // +0x2c
    int64_t ptr_40; // +0x40
    uint64_t m_bouncingArrowEffect; // +0x50 (StandardLevelIntro :: RtWeakPtr<RtObject>)
    bool m_fastForwardTutorialActive; // +0x58 (StandardLevelIntro :: bool, default=false)
    bool m_gameplayEnded; // +0x59 (StandardLevelIntro :: bool, default=false)
    int32_t m_lastStandState; // +0x5c (LastStandMinigameModule :: long, default=-1)
    float m_stateEntryTime; // +0x60 (LastStandMinigameModule :: float, default=3.4028235e+38)
    uint8_t u8_64; // +0x64
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70

    // vtable[0] @ 0x965cbc (104 bytes, 26 instructions)
    // strings: ["LastStandMinigameModule"]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574990));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574990) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("LastStandMinigameModule", call_1_2, &LastStandMinigameModule_construct_0x965d24);
            LastStandMinigameModule_registerClass_0x965dcc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574990));
        }
        return x0;
        // 0x965cbc..0x965d24: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x965eac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x965eac..0x965eb4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x96af5c (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LastStandMinigameModule;
        x21 = (int64_t)(this->ptr_68);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_70);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_68);
                goto loc_96afb4;
            }
            x0 = (int64_t)(x21);
            loc_96afb4:
            this->ptr_70 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x96af5c..0x96b000: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x96b000 (172 bytes, 43 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LastStandMinigameModule;
        x21 = (int64_t)(this->ptr_68);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_70);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_68);
                goto loc_96b058;
            }
            x0 = (int64_t)(x21);
            loc_96b058:
            this->ptr_70 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x96b000..0x96b0ac: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x966540 (1124 bytes, 281 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0;
        StandardLevelIntro_vfunc_7_0x9e55e0(this);
        auto call_0_2 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x9669a4);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0xc8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        x22 = (int64_t)(g_data_0x96b19c);
        if (*(int64_t*)((char*)(x0) + 0xc8) != *(int64_t*)((char*)(x0) + 0xd0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0xc8) = (*(int64_t*)((char*)(x0) + 0xc8) + 48);
        } else {
            sub_5c433c((x0 + 192), &local_68);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x9669ac);
        local_38 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x1e8));
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_38);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x966cec);
        local_8 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0xe8));
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0xe8) = (*(int64_t*)((char*)(x0) + 0xe8) + 48);
        } else {
            sub_5c433c((x0 + 224), &local_8);
        }
        local_b0 = (int64_t)(this);
        local_b8 = 1;
        *(__int128*)((char*)(&local_98) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x966cf4);
        local_98 = (int64_t)((x21 + 16));
        local_c0 = (int64_t)(x22);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x1361d80, &local_98);
        local_b0 = (int64_t)(this);
        local_b8 = 1;
        *(__int128*)((char*)(&local_98) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x966d1c);
        local_98 = (int64_t)((x21 + 16));
        local_c0 = (int64_t)(x22);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x75ae80, &local_98);
        local_b0 = (int64_t)(this);
        local_b8 = 1;
        *(__int128*)((char*)(&local_98) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x966d24);
        local_98 = (int64_t)((x21 + 16));
        local_c0 = (int64_t)(x22);
        sub_96c3ec(*(int64_t*)(0x2513070), 0xb3ba4c, &local_98);
        local_b0 = (int64_t)(this);
        local_b8 = 1;
        *(__int128*)((char*)(&local_98) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x966d2c);
        local_98 = (int64_t)((x21 + 16));
        local_c0 = (int64_t)(x22);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x13a9e04, &local_98);
        local_b0 = (int64_t)(this);
        local_b8 = 1;
        *(__int128*)((char*)(&local_98) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x966d30);
        local_98 = (int64_t)((x21 + 16));
        local_c0 = (int64_t)(x22);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe630, &local_98);
        local_b0 = (int64_t)(this);
        local_b8 = 1;
        *(__int128*)((char*)(&local_98) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x966d48);
        local_98 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        local_c0 = (int64_t)(g_data_0x96b1b8);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe694, &local_98);
        local_b0 = (int64_t)(this);
        local_b8 = 1;
        *(__int128*)((char*)(&local_98) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x966e2c);
        local_98 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        local_c0 = (int64_t)(g_data_0x96b1b8);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b95c, &local_98);
        local_b0 = (int64_t)(this);
        local_b8 = 1;
        *(__int128*)((char*)(&local_98) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x966f8c);
        local_98 = (int64_t)(&vtable_Sexy_Delegate2_Plant_Plant);
        local_c0 = (int64_t)(g_data_0x96b1d4);
        auto call_9_8 = sub_96c4d8(*(int64_t*)(0x2513070), 0xec4034, &local_98);
        x0 = (int64_t)(call_9_8);
        return x0;
        // 0x966540..0x9669a4: 281 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x969b80 (1080 bytes, 270 instructions)
    // strings: ["showZomboss","showPrepareToPlant","onFinishShowPrepareToPlant"]
    // floats: [0.5]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_6c = 0, local_8 = 0;
        x21 = (int64_t)(this);
        x22 = (int64_t)(arg3);
        if (((int32_t)(x21->m_lastStandState)) == 7) {
            if (((int32_t)(this->u8_64)) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, &this->m_thisPtr);
                sub_14d90fc(&local_48, &local_40);
                std::string sso_20 = "showZomboss";
                auto call_2_4 = TimeEvent_getRtClass_0x1444abc();
                auto call_2_5 = sub_8ae4cc(call_2_4, 65, 1);
                sub_14d90fc(&local_50, &local_48);
                sub_68c2dc(call_2_5, &local_50, &sso_20);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                sub_14456ec(arg1, call_2_5, arg2, *(float*)(arg2));
                RtWeakPtr_Reset_0x14d9154(&local_48);
                RtWeakPtr_Reset_0x14d9154(&local_40);
            }
            *(__int128*)(&local_6c) = *(__int128*)((char*)(arg3) + 0x14);
            local_58 = (int64_t)(&vtable_Sexy_Delegate0);
            *(__int128*)(&local_60) = *(__int128*)((char*)(arg3) + 0x8);
            auto call_5_1 = IntroModule_vfunc_19_0xdc8d14(this, arg1, arg2, &local_58, 0);
            x0 = (int64_t)(call_5_1);
            goto loc_969e80;
        }
        this->u8_2c = *(__int128*)((char*)(arg3) + 0x14);
        this->u8_20 = *(__int128*)((char*)(arg3) + 0x8);
        this->ptr_40 = *(int64_t*)((char*)(arg3) + 0x28);
        *(float*)(arg2) = (*(float*)(arg2) + 0.5f);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &this->m_thisPtr);
        sub_14d90fc(&local_18, &local_10);
        sso_20 = "showPrepareToPlant";
        auto call_6_4 = TimeEvent_getRtClass_0x1444abc();
        auto call_6_5 = sub_8ae4cc(call_6_4, 65, 1);
        sub_14d90fc(&local_50, &local_18);
        sub_68c2dc(call_6_5, &local_50, &sso_20);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        sub_14456ec(arg1, call_6_5, &local_50, *(float*)(arg2));
        x21 = (int64_t)(&this->m_thisPtr);
        s8 = (float)(0.5f);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        *(float*)(arg2) = (*(float*)(arg2) + s8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
        sub_14d90fc(&local_8, sp);
        local_20 = 0;
        local_30 = 0;
        auto call_8_6 = operator_new@plt(32);
        local_30 = (int64_t)(call_8_6);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_8_6) + 0xa) = *(__int128*)((char*)("onFinishShowPrepareToPlant") + 0xa);
        *(__int128*)(call_8_6) = *(__int128*)("onFinishShowPrepareToPlant");
        *(uint8_t*)((char*)(call_8_6) + 0x1a) = 0;
        auto call_8_7 = TimeEvent_getRtClass_0x1444abc();
        auto call_8_8 = sub_8ae4cc(call_8_7, 65, 1);
        sub_14d90fc(&local_50, &local_8);
        sub_68c2dc(call_8_8, &local_50, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        sub_14456ec(arg1, call_8_8, &local_50, *(float*)(arg2));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_10_2 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_10_2);
        loc_969e80:
        return x0;
        // 0x969b80..0x969fb8: 270 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (11 unwind)
    }

    // vtable[21] @ 0x96b0ac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x96b0ac..0x96b0b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x969fb8 (344 bytes, 86 instructions)
    // strings: ["UISunBank","UIZenGarden"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        StandardLevelIntro_vfunc_23_0x9e7254();
        std::string sso_10 = "UISunBank";
        auto call_0_2 = sub_5beb44(&sso_10);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        if (x19 != 0) {
            sub_5bfbbc(x19, 1);
            sso_10 = "UIZenGarden";
            auto call_3_2 = sub_5beb44(&sso_10);
            x0 = (int64_t)(call_3_2);
            x20 = (int64_t)(call_3_2);
            if (x20 != 0) {
                auto call_6_1 = sub_5bdc04(x20);
                sub_5bd458(x19, /* sret_x8= */ &local_10);
                sub_5bd458(x19, /* sret_x8= */ sp);
                float fv6_4 = (*(float*)(call_6_1) + ((float)((int32_t)(((int32_t)((((int32_t)(local_0)) + ((int32_t)(local_18)))))))));
                auto call_6_5 = sub_5c1a08(x20, fv6_4, *(float*)((char*)(call_6_1) + 0x4));
                x0 = (int64_t)(call_6_5);
            }
        }
        return x0;
        // 0x969fb8..0x96a110: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[29] @ 0x966fb8 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        StandardLevelIntro_vfunc_29_0x9e5acc(this);
        sub_966ff0(this, 0);
        auto call_0_3 = sub_9685a4();
        this->u8_64 = ((int32_t)((((int32_t)(call_0_3)) & 1)));
        return call_0_3;
        // 0x966fb8..0x966ff0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5f4f0c (228 bytes, 57 instructions, role=helper_d4, classCallers=20)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f4f0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_5f4fd4;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
                x22 = (int64_t)((x21 - 104));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x21) - 0x30) = x0;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x50));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x23 = (int64_t)(*(int64_t*)(x22));
                if (x23 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x60));
                    if (x8 != x23) {
                        x24 = (int64_t)(x8);
                        do {
                            x24 = (int64_t)((x24 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x24);
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)(x22));
                        goto loc_5f4fa4;
                    }
                    x0 = (int64_t)(x23);
                    loc_5f4fa4:
                    *(int64_t*)((char*)(x21) - 0x60) = x23;
                    operator_delete@plt(x0);
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_5f4fd8;
        }
        return x0;
        loc_5f4fd4:
        x0 = (int64_t)(x20);
        loc_5f4fd8:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x5f4f0c..0x5f4ff0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x5fe694 (4 bytes, 1 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe694..0x5fe698: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6b4 (4 bytes, 1 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6b4..0x5fe6b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6c4 (4 bytes, 1 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6c4..0x5fe6c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6c8 (4 bytes, 1 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6c8..0x5fe6cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6fc (4 bytes, 1 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6fc..0x5fe700: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe704 (4 bytes, 1 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe704..0x5fe708: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x63d010 (496 bytes, 124 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63d010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_63d17c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_63d0bc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_63d0bc:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_63d0c8: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_63d11c;
            }
            x24 = (int64_t)(x23);
            loc_63d11c:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_63d17c:
        x19 = 0;
        goto loc_63d0c8;
        // 0x63d010..0x63d200: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x649674 (4 bytes, 1 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_649674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x649674..0x649678: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x649678 (4 bytes, 1 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_649678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x649678..0x64967c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x649680 (4 bytes, 1 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_649680(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x649680..0x649684: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x649688 (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_649688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x649688..0x64968c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64f97c (16 bytes, 4 instructions, role=helper_d4, classCallers=19)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64f97c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x90))) == 1);
        // 0x64f97c..0x64f98c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64f98c (12 bytes, 3 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64f98c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88)))) >> 4) & 0x1);
        // 0x64f98c..0x64f998: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x68a6ac (296 bytes, 74 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68a6ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = MoveBoard_getRtClass_0xa96200(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 1);
        *(int32_t*)((char*)(call_0_2) + 0x10) = 0;
        *(uint8_t*)((char*)(call_0_2) + 0x1c) = 1;
        *(float*)((char*)(call_0_2) + 0x14) = (farg0 + 0.0f);
        *(float*)((char*)(call_0_2) + 0x18) = farg0;
        std::string sso_0 = "AnimationController";
        x0 = (int64_t)((call_0_2 + 32));
        x8 = (int64_t)(sp);
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(arg4)));
        x23 = (int64_t)(((int32_t)(arg0)));
        x24 = (int64_t)(call_0_2);
        if (x8 != x0) {
            sub_5afa28(x0, (x8 | 1), 19);
        }
        *(int32_t*)((char*)(x24) + 0x44) = ((int32_t)x19);
        *(int32_t*)((char*)(x24) + 0x48) = ((int32_t)x22);
        *(int32_t*)((char*)(x24) + 0x38) = ((int32_t)x23);
        *(int32_t*)((char*)(x24) + 0x3c) = ((int32_t)x21);
        *(int32_t*)((char*)(x24) + 0x40) = ((int32_t)x20);
        return x24;
        // 0x68a6ac..0x68a7d4: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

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

    // helper @ 0x6cc7cc (8 bytes, 2 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cc7cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6cc7cc..0x6cc7d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6f396c (24 bytes, 6 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f396c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return *(int32_t*)((char*)(call_0_1) + 0x7c);
        // 0x6f396c..0x6f3984: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6f5464 (24 bytes, 6 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f5464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return *(int32_t*)((char*)(call_0_1) + 0x7c);
        // 0x6f5464..0x6f547c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6f5d14 (24 bytes, 6 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f5d14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return *(int32_t*)((char*)(call_0_1) + 0x7c);
        // 0x6f5d14..0x6f5d2c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x749f0c (120 bytes, 30 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_749f0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x220));
            if (x19 == 0) goto loc_749f60;
            loc_749f2c: // loop header
            auto call_2_1 = sub_106b140();
            auto call_2_2 = sub_106aecc(call_2_1, x19);
            x0 = (int64_t)((call_2_2 != 0));
            goto loc_749f64;
        }
        operator_new@plt(584);
        sub_8db6ac();
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x220));
        if (x19 != 0) goto loc_749f2c;
        loc_749f60:
        x0 = 0;
        loc_749f64:
        return x0;
        // 0x749f0c..0x749f84: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x74d6ec (168 bytes, 42 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74d6ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        auto call_2_1 = sub_106b140();
        auto call_2_2 = sub_106aecc(call_2_1, *(int64_t*)((char*)(x8) + 0x220));
        auto call_2_3 = ctime@plt(sp);
        auto call_2_4 = strtok@plt(call_2_3, "\n");
        x0 = (int64_t)(call_2_4);
        return x0;
        // 0x74d6ec..0x74d794: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x75a96c (236 bytes, 59 instructions, role=helper_d4, classCallers=18)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75a96c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 128));
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0x15c));
        return ((int32_t)x19);
        // 0x75a96c..0x75aa58: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x75ae80 (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75ae80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x75ae80..0x75ae84: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x75bf3c (472 bytes, 118 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75bf3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        sub_5f5ebc();
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x98)) >> 1) : *(int64_t*)((char*)(x21) + 0xa0));
        x0 = (int64_t)(call_4_1);
        if (v4_2 != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto v9_2 = (((((int32_t)(*(uint8_t*)((x20 + 0x98)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x98))) >> 1) : *(int64_t*)((char*)((x20 + 0x98)) + 0x8));
            auto v9_3 = (((((int32_t)(*(uint8_t*)((x19 + 0x80)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x19 + 0x80))) >> 1) : *(int64_t*)((char*)((x19 + 0x80)) + 0x8));
            x0 = (int64_t)(call_9_1);
            x2 = (int64_t)(v9_2);
            x8 = (int64_t)((x20 + 0x98));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x20 + 0x98))) >> 1));
            x10 = (int64_t)(*(uint8_t*)((x20 + 0x98)));
            x11 = (int64_t)((x19 + 0x80));
            x12 = (int64_t)(*(uint8_t*)((x19 + 0x80)));
            if (x2 == v9_3) {
                x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0xa8) : (x8 + 1)));
                x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x90) : (x11 + 1)));
                s8 = (float)(1.0f);
                if ((((int32_t)x10) & 1) == 0) {
                    if (x2 == 0) goto loc_75c0c4;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x9));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_75c0c0;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_75c0c4;
                }
                if (x2 == 0) goto loc_75c0c4;
                auto call_17_1 = memcmp@plt();
                x0 = (int64_t)(call_17_1);
                if (((int32_t)(x0)) == 0) goto loc_75c0c4;
            }
        }
        loc_75c0c0:
        s8 = (float)(*(float*)((char*)(x19) + 0x98));
        loc_75c0c4:
        return d8;
        // 0x75bf3c..0x75c114: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x789d90 (332 bytes, 83 instructions, role=helper_d7, classCallers=20)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_789d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_28 = 0;
        local_20 = 0;
        arg0->vfunc_23(&local_20);
        x0 = (int64_t)(local_20);
        if (local_28 != x0) {
            x21 = 0;
            do {
                ((RtObject*)(*(int64_t*)((char*)(x0) + (x21 << 3))))->vfunc_23(/* sret_x8= */ &local_8);
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg1) + 0x10))) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_18;
                    *(__int128*)(x8) = *(__int128*)(&local_8);
                    local_18 = 0;
                    local_8 = 0;
                    *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 24);
                } else {
                    sub_6efd28(arg1, &local_8);
                    if (((local_8) & 1) != 0) {
                        operator_delete@plt(local_18);
                    }
                }
                x0 = (int64_t)(local_20);
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((local_28 - x0)) >> 3)) > (uint64_t)(x21));
        }
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x789d90..0x789edc: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x7d7078 (244 bytes, 61 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d7078(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_7d70ec;
            }
        }
        x20 = 0;
        loc_7d70ec:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_4_2 = x20->vfunc_8(((int32_t)x19));
        x19 = (int64_t)(((int32_t)(vcall_4_2)));
        if (((int32_t)(x19)) >= 1) {
            auto call_5_1 = sub_ce4d8c();
            auto call_5_2 = sub_abaf74(call_5_1, ((int32_t)x19));
            x0 = (int64_t)(call_5_2);
        } else {
            x0 = 1;
        }
        return (((int32_t)x0) & 1);
        // 0x7d7078..0x7d716c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x7d7254 (452 bytes, 113 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d7254(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_30 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(arg0)));
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        x24 = (int64_t)(((int32_t)(arg3)));
        if (x23 != 0) {
            if ((((int32_t)x24) & 1) == 0) goto loc_7d7354;
            loc_7d72ac: // loop header
            local_18 = 0;
            local_28 = 0;
            local_18 = 16;
            auto call_2_1 = sub_9bb46c(x23, ((int32_t)x22), ((int32_t)x21), &local_18, &local_30);
            x21 = (int64_t)(call_2_1);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg4);
            sub_ec4758(*(int64_t*)((char*)(x21) + 0x80), &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(x21) + 0x80)) + 0x19) = ((int32_t)((((int32_t)x19) != 0)));
            goto loc_7d738c;
        }
        operator_new@plt(8);
        sub_9b9a50();
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if ((((int32_t)x24) & 1) != 0) goto loc_7d72ac;
        loc_7d7354:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg4);
        auto call_6_3 = sub_9bb1e0(x23, ((int32_t)x22), ((int32_t)x21), &local_8, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x21 = (int64_t)(call_6_3);
        loc_7d738c:
        return x21;
        // 0x7d7254..0x7d7418: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x7d7418 (952 bytes, 238 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d7418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        sub_ce4d8c(arg0);
        auto call_0_2 = sub_aa1be8();
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_2);
        if (x21 != 0) {
            local_1c = 0;
            x24 = (int64_t)(*(int8_t*)((char*)(x21) + 0x1f8));
            if (((int32_t)(x24)) >= 1) {
                x25 = (int64_t)((arg0 + 1));
                do {
                    sub_12d2374(x21, &local_1c, /* sret_x8= */ &local_10);
                    auto call_3_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_10);
                    if (((call_3_2) & 1) != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_10);
                        if (x22 != 0) {
                            x22 = (int64_t)RtWeakPtr_Resolve(&local_10);
                            sub_1225590(x22, /* sret_x8= */ &local_8);
                            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                            auto v17_2 = (((((int32_t)(*(uint8_t*)((x22 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x8))) >> 1) : *(int64_t*)((char*)((x22 + 0x8)) + 0x8));
                            auto v17_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                            x2 = (int64_t)(v17_2);
                            x8 = (int64_t)((x22 + 0x8));
                            x9 = (int64_t)(*(uint8_t*)((x22 + 0x8)));
                            x10 = (int64_t)(((uint64_t)(*(uint8_t*)((x22 + 0x8))) >> 1));
                            x11 = (int64_t)(*(uint8_t*)(arg0));
                            if (x2 == v17_3) {
                                x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg0) + 0x10)));
                                if ((((int32_t)x9) & 1) != 0) goto loc_7d762c;
                                if (x2 == 0) goto loc_7d7648;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((-x10));
                                loc_7d75fc: // loop header
                                if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                    x1 = (int64_t)((x1 + 1));
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    if (x9 != 0) goto loc_7d75fc;
                                    goto loc_7d7648;
                                }
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_8);
                        }
                    }
                    loc_7d76b4:
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    local_1c = (int64_t)(((int32_t)((((int32_t)(local_1c)) + 1))));
                } while (((int32_t)((((int32_t)(local_1c)) + 1))) < ((int32_t)x24));
            }
        }
        x19 = 0;
        loc_7d76d4: // loop header
        return x19;
        loc_7d762c:
        if (x2 != 0) {
            auto call_26_1 = memcmp@plt();
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (((int32_t)(((int32_t)(call_26_1)))) != 0) goto loc_7d76b4;
            goto loc_7d7650;
        }
        loc_7d7648:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_7d7650:
        if ((((int32_t)x19) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_10);
            if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x1c1))) & 1) != 0) goto loc_7d7704;
            goto loc_7d76b4;
        }
        loc_7d7704:
        x19 = (int64_t)RtWeakPtr_Resolve(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_7d76d4;
        // 0x7d7418..0x7d77d0: 238 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 60 basic blocks (9 unwind)
    }

    // helper @ 0x8c2628 (236 bytes, 59 instructions, role=helper_d6, classCallers=21)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c2628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = sub_ce4d8c();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (call_1_1 + 984));
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                auto call_2_1 = operator_new@plt(232);
                sub_9ea554(call_2_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_3_1 = x0->vfunc_3();
            auto call_3_2 = sub_8c2714(sp, vcall_3_1);
            RtWeakPtr_Reset_0x14d9154(sp);
            x19 = (int64_t)(((int32_t)(call_3_2)));
            goto loc_8c26bc;
        }
        x19 = 0;
        loc_8c26bc:
        return (((int32_t)x19) & 1);
        // 0x8c2628..0x8c2714: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x8c2714 (300 bytes, 75 instructions, role=helper_d7, classCallers=21)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c2714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_8c2788;
            }
        }
        x20 = 0;
        loc_8c2788:
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)RtWeakPtr_Resolve((x20 + 128));
        auto call_8_2 = sub_1241534(arg1, (x20 + 584));
        x0 = (int64_t)(call_8_2);
        return (((int32_t)x0) & 1);
        // 0x8c2714..0x8c2840: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x8c39a0 (508 bytes, 127 instructions, role=helper_d5, classCallers=18)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c39a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x22 != x21) {
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x38));
                x23 = (int64_t)((x22 - 104));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x22) - 0x30) = x0;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x50));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x24 = (int64_t)(*(int64_t*)(x23));
                if (x24 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x60));
                    if (x8 != x24) {
                        x25 = (int64_t)(x8);
                        do {
                            x25 = (int64_t)((x25 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x25);
                        } while (x24 != x8);
                        x0 = (int64_t)(*(int64_t*)(x23));
                        goto loc_8c3a38;
                    }
                    x0 = (int64_t)(x24);
                    loc_8c3a38:
                    *(int64_t*)((char*)(x22) - 0x60) = x24;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x23);
            } while (x22 != x21);
        }
        *(int64_t*)((char*)(arg1) + 0x8) = x21;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_19_1 = x0->vfunc_2();
        x0 = (int64_t)(vcall_19_1);
        if (((x0) & 1) != 0) {
            auto call_20_1 = sub_ce4d8c();
            if (call_20_1 != 0) {
                auto call_21_1 = sub_ce4d8c();
                auto v21_2 = (((((int32_t)(*(uint8_t*)((call_21_1 + 0xe8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_21_1 + 0xe8))) >> 1) : *(int64_t*)((char*)(call_21_1) + 0xf0));
                auto v21_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x0 = (int64_t)(call_21_1);
                x2 = (int64_t)(v21_2);
                x8 = (int64_t)((call_21_1 + 0xe8));
                x9 = (int64_t)(*(uint8_t*)((call_21_1 + 0xe8)));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)((call_21_1 + 0xe8))) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg0));
                if (x2 == v21_3) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                    if ((((int32_t)x9) & 1) != 0) goto loc_8c3b6c;
                    if (x2 == 0) goto loc_8c3b80;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x10));
                    loc_8c3ae8: // loop header
                    if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        if (x9 != 0) goto loc_8c3ae8;
                        goto loc_8c3b80;
                    }
                }
            }
            x20 = 0;
            loc_8c3b10: // loop header
            auto call_29_1 = sub_ce4d8c();
            auto call_29_2 = BonusChallengeModule_getRtClass_0xd6c328();
            auto call_29_3 = sub_a84a1c(*(int64_t*)((char*)(call_29_1) + 0x3e0), call_29_2);
            x0 = (int64_t)(call_29_3);
            x8 = (int64_t)(call_29_3);
            if (x0 != 0) {
                return sub_8c3b9c(arg1, x8, ((int32_t)x20));
            }
        }
        return x0;
        loc_8c3b6c:
        if (x2 != 0) {
            auto call_33_1 = memcmp@plt();
            x20 = (int64_t)((((int32_t)(call_33_1)) == 0));
            goto loc_8c3b10;
        }
        loc_8c3b80:
        x20 = 1;
        goto loc_8c3b10;
        // 0x8c39a0..0x8c3b9c: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 36 basic blocks (1 unwind)
    }

    // helper @ 0x8c3b9c (1600 bytes, 400 instructions, role=helper_d6, classCallers=20)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c3b9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_50 = 0;
        x22 = (int64_t)(call_0_3);
        x24 = (int64_t)(arg1);
        x25 = (int64_t)(((int32_t)(arg2)));
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 16));
        auto v4_3 = (((int64_t)((*(int64_t*)((char*)(x22) + 0x88) - *(int64_t*)((char*)(x22) + 0x80))) >> 3) * 0xaaaaaaaaaaaaaaab);
        auto call_4_4 = sub_8c450c(arg0, v4_3);
        x0 = (int64_t)(call_4_4);
        x26 = 0xaaaaaaaaaaaaaaab;
        if (*(int64_t*)((char*)(x22) + 0x88) == *(int64_t*)((char*)(x22) + 0x80)) {
            loc_8c3c7c: // loop header
            return x0;
        }
        x27 = 0;
        x28 = 104;
        s8 = (float)(3.4028235e+38f);
        do {
            local_30 = 0;
            local_38 = 0;
            auto call_43_1 = sub_789d90(x24, &local_30);
            x0 = (int64_t)(call_43_1);
            x8 = (int64_t)(local_30);
            x9 = (int64_t)(*(int64_t*)(arg0));
            if (local_38 != x8) {
                x19 = 0;
                x23 = 0;
                do {
                    x0 = (int64_t)(*(int64_t*)(((x9 + (x27 * x28)) + 0x8)));
                    x1 = (int64_t)((x8 + x19));
                    x20 = (int64_t)(((x9 + (x27 * x28)) + 0x8));
                    if (x0 != *(int64_t*)((char*)(x20) + 0x8)) {
                        *(int64_t*)((char*)(x0) + 0x8) = 0;
                        *(int64_t*)((char*)(x0) + 0x10) = 0;
                        *(int64_t*)(x0) = 0;
                        if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_8c3fc0;
                        *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                        *(__int128*)(x0) = *(__int128*)(x1);
                        goto loc_8c3fcc;
                    }
                    auto call_48_1 = sub_6efb8c((x9 + (x27 * x28)));
                    x0 = (int64_t)(call_48_1);
                    loc_8c3fd8:
                    x8 = (int64_t)(local_30);
                    x9 = (int64_t)(*(int64_t*)(arg0));
                    x19 = (int64_t)((x19 + 24));
                    x23 = (int64_t)((x23 + 1));
                } while ((uint64_t)((((int64_t)((local_38 - x8)) >> 3) * x26)) > (uint64_t)(x23));
            }
            *(uint8_t*)((char*)((x9 + (x27 * x28))) + 0x62) = 0;
            if ((((int32_t)x25) & 1) != 0) {
                auto call_53_1 = sub_ce4d8c();
                *(uint8_t*)((char*)((*(int64_t*)(arg0) + (x27 * x28))) + 0x61) = ((int32_t)((x27 == *(int32_t*)((char*)(call_53_1) + 0x304))));
                x8 = (int64_t)(*(int64_t*)(arg0));
                if (x27 == *(int32_t*)((char*)(call_53_1) + 0x304)) {
                    *(uint8_t*)((char*)((x8 + (x27 * x28))) + 0x60) = 1;
                    sub_ce4d8c();
                    auto call_54_2 = sub_ab539c();
                    x0 = (int64_t)(call_54_2);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                    x9 = (int64_t)(((*(int64_t*)(arg0) + (x27 * x28)) + 0x62));
                    x10 = (int64_t)(*(uint8_t*)(((*(int64_t*)(arg0) + (x27 * x28)) + 0x62)));
                } else {
                    *(uint8_t*)((char*)(((x8 + (x27 * x28)) + 0x62)) - 0x2) = ((int32_t)(*(uint8_t*)(((x8 + (x27 * x28)) + 0x62))));
                    x0 = 0;
                    x9 = (int64_t)(((x8 + (x27 * x28)) + 0x62));
                    x10 = (int64_t)(*(uint8_t*)(((x8 + (x27 * x28)) + 0x62)));
                }
                *(uint8_t*)((char*)((x8 + (x27 * x28))) + 0x63) = ((int32_t)((((int32_t)x0) & 1)));
                *(uint8_t*)(x9) = ((int32_t)((((int32_t)x10) | ((int32_t)((((int32_t)x0) & 1))))));
                if (x24 != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)((x8 + (x27 * x28))) + 0x61))) != 0) {
                        local_10 = (int64_t)(((*(int64_t*)((char*)(x22) + 0x80) + (x27 * 24)) + 0x8));
                        x19 = (int64_t)((*(int64_t*)((char*)(x22) + 0x80) + (x27 * 24)));
                        if (*(int64_t*)((x19 + 0x8)) != *(int64_t*)(x19)) goto loc_8c3cc8;
                    }
                }
            }
            loc_8c40a8:
            if (x19 != 0) {
                x8 = (int64_t)(local_38);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_30);
                    goto loc_8c40e8;
                }
                x0 = (int64_t)(x19);
                loc_8c40e8:
                auto call_67_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_67_1);
            }
            x27 = (int64_t)((x27 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x22) + 0x88) - *(int64_t*)((char*)(x22) + 0x80))) >> 3) * x26)) > (uint64_t)(x27));
        goto loc_8c3c7c;
        loc_8c3cc8: // loop header
        local_20 = 0;
        x10 = 0;
        do {
            local_18 = (int64_t)(x10);
            sub_ce4d8c();
            x24 = (int64_t)(call_9_2);
            x23 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x19) + local_20));
            auto vcall_13_2 = x24->vfunc_14();
            auto call_13_3 = sub_a84a1c(x23, vcall_13_2);
            x0 = (int64_t)(call_13_3);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)((*(int64_t*)(arg0) + (x27 * x28)));
            x19 = (int64_t)(((int32_t)x25));
            x23 = (int64_t)(call_13_3);
            if (x0 != 0) {
                x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x1c))) == 3));
            } else {
                x20 = 0;
            }
            bool cond_16 = (*(int64_t*)(((x8 + (x27 * x28)) + 0x20)) != (*(int64_t*)((char*)(((x8 + (x27 * x28)) + 0x20)) + 0x8) << 6));
            int64_t prev_x8_16 = x8;
            x8 = (int64_t)(*(int64_t*)(((x8 + (x27 * x28)) + 0x20)));
            x10 = (int64_t)(*(int64_t*)((char*)(((prev_x8_16 + (x27 * x28)) + 0x20)) + 0x8));
            x24 = (int64_t)((x9 + 24));
            x25 = (int64_t)(((prev_x8_16 + (x27 * x28)) + 0x20));
            if (!cond_16) {
                if (x8 < 0) goto loc_8c4110;
                if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                    auto v19_1 = (((uint64_t)((x10 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x10 << 7));
                } else {
                }
                auto call_21_1 = sub_5b25a8(x24);
                x0 = (int64_t)(call_21_1);
                x8 = (int64_t)(*(int64_t*)(x25));
            }
            *(int64_t*)(x25) = (x8 + 1);
            int64_t prev_x8_22 = x8;
            x8 = (int64_t)((1 << ((x8 & 63) & 63)));
            x9 = (int64_t)(*(int64_t*)(x24));
            x10 = (int64_t)(((uint64_t)(prev_x8_22) >> 6));
            if (((int32_t)x20) != 0) {
                x8 = (int64_t)((*(int64_t*)((char*)(x9) + (x10 << 3)) | x8));
            } else {
                x8 = (int64_t)((*(int64_t*)((char*)(x9) + (x10 << 3)) & (~x8)));
            }
            *(int64_t*)((char*)(x9) + (x10 << 3)) = x8;
            x8 = (int64_t)(*(int64_t*)(arg0));
            x25 = (int64_t)(((int32_t)x19));
            d0 = (double)(d8);
            if (x23 != 0) {
                s0 = (float)(*(float*)((char*)(x23) + 0x18));
            }
            *(float*)(&local_50) = s0;
            x9 = (int64_t)(((x8 + (x27 * x28)) + 0x38));
            x10 = (int64_t)(*(int64_t*)(((x8 + (x27 * x28)) + 0x38)));
            if ((uint64_t)(*(int64_t*)(x9)) < (uint64_t)(*(int64_t*)((char*)(x9) + 0x8))) {
                *(float*)(x10) = s0;
                *(int64_t*)(x9) = (x10 + 0x4);
                x9 = (int64_t)((x8 + (x27 * x28)));
                if (x23 == 0) goto loc_8c3e88;
                loc_8c3e58: // loop header
                x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x1c))) == 2));
                goto loc_8c3e8c;
            }
            auto call_30_1 = sub_64bcf8(((x8 + (x27 * x28)) + 48), &local_50);
            x0 = (int64_t)(call_30_1);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)((*(int64_t*)(arg0) + (x27 * x28)));
            if (x23 != 0) goto loc_8c3e58;
            loc_8c3e88:
            x20 = 0;
            loc_8c3e8c:
            bool cond_32 = (*(int64_t*)(((x8 + (x27 * x28)) + 0x50)) != (*(int64_t*)((char*)(((x8 + (x27 * x28)) + 0x50)) + 0x8) << 6));
            int64_t prev_x8_32 = x8;
            x8 = (int64_t)(*(int64_t*)(((x8 + (x27 * x28)) + 0x50)));
            x10 = (int64_t)(*(int64_t*)((char*)(((prev_x8_32 + (x27 * x28)) + 0x50)) + 0x8));
            x23 = (int64_t)((x9 + 72));
            x24 = (int64_t)(((prev_x8_32 + (x27 * x28)) + 0x50));
            if (!cond_32) {
                if (x8 < 0) goto loc_8c4118;
                if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                    auto v35_1 = (((uint64_t)((x10 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x10 << 7));
                } else {
                }
                auto call_37_1 = sub_5b25a8(x23);
                x0 = (int64_t)(call_37_1);
                x8 = (int64_t)(*(int64_t*)(x24));
            }
            *(int64_t*)(x24) = (x8 + 1);
            int64_t prev_x8_38 = x8;
            x8 = (int64_t)((1 << ((x8 & 63) & 63)));
            x9 = (int64_t)(*(int64_t*)(x23));
            x10 = (int64_t)(((uint64_t)(prev_x8_38) >> 6));
            if (((int32_t)x20) != 0) {
                x8 = (int64_t)((*(int64_t*)((char*)(x9) + (x10 << 3)) | x8));
            } else {
                x8 = (int64_t)((*(int64_t*)((char*)(x9) + (x10 << 3)) & (~x8)));
            }
            *(int64_t*)((char*)(x9) + (x10 << 3)) = x8;
            local_20 = (int64_t)((local_20 + 8));
            x10 = (int64_t)((local_18 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)(local_10) - *(int64_t*)(x19))) >> 3)) > (uint64_t)(x10));
        goto loc_8c40a8;
        loc_8c3fc0:
        auto call_49_1 = sub_5b5b84(x0, *(int64_t*)((char*)((x8 + x19)) + 0x10), *(int64_t*)((char*)((x8 + x19)) + 0x8));
        x0 = (int64_t)(call_49_1);
        loc_8c3fcc:
        *(int64_t*)(x20) = (*(int64_t*)(x20) + 24);
        goto loc_8c3fd8;
        loc_8c4110:
        throw_length_error_0x5ac8b8(x24);
        loc_8c4118:
        throw_length_error_0x5ac8b8(x23);
        // 0x8c3b9c..0x8c41dc: 400 instructions, 0 as __asm__ (0 UNLIFTED_REG), 4 hint/nop, 26 stack-frame save/restore/adjust; 96 basic blocks (8 unwind)
    }

    // helper @ 0x8c41dc (816 bytes, 204 instructions, role=helper_d5, classCallers=20)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c41dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x22 != x21) {
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x38));
                x23 = (int64_t)((x22 - 104));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x22) - 0x30) = x0;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x50));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x25 = (int64_t)(*(int64_t*)(x23));
                if (x25 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x60));
                    if (x8 != x25) {
                        x26 = (int64_t)(x8);
                        do {
                            x26 = (int64_t)((x26 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x26);
                        } while (x25 != x8);
                        x0 = (int64_t)(*(int64_t*)(x23));
                        goto loc_8c4284;
                    }
                    x0 = (int64_t)(x25);
                    loc_8c4284:
                    *(int64_t*)((char*)(x22) - 0x60) = x25;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x23);
            } while (x22 != x21);
        }
        *(int64_t*)((char*)(arg1) + 0x8) = x21;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_19_1 = x0->vfunc_2();
        x0 = (int64_t)(vcall_19_1);
        if (((x0) & 1) != 0) {
            auto call_20_1 = sub_ce4d8c();
            if (call_20_1 != 0) {
                auto call_21_1 = sub_ce4d8c();
                auto v21_2 = (((((int32_t)(*(uint8_t*)((call_21_1 + 0xe8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_21_1 + 0xe8))) >> 1) : *(int64_t*)((char*)(call_21_1) + 0xf0));
                auto v21_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x0 = (int64_t)(call_21_1);
                x2 = (int64_t)(v21_2);
                x8 = (int64_t)((call_21_1 + 0xe8));
                x9 = (int64_t)(*(uint8_t*)((call_21_1 + 0xe8)));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)((call_21_1 + 0xe8))) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg0));
                if (x2 == v21_3) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                    if ((((int32_t)x9) & 1) != 0) goto loc_8c437c;
                    if (x2 == 0) goto loc_8c4398;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x10));
                    loc_8c4334: // loop header
                    if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        if (x9 != 0) goto loc_8c4334;
                        goto loc_8c4398;
                    }
                }
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            x20 = 0;
            if (x0 == 0) {
                loc_8c4364: // loop header
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            loc_8c43a4:
            x0->vfunc_3();
            auto call_34_2 = sub_8c2628();
            auto call_34_3 = sub_ce4d8c();
            auto call_34_4 = StarChallengeModule_getRtClass_0x8cb5f8();
            auto call_34_5 = sub_a84a1c(*(int64_t*)((char*)(call_34_3) + 0x3e0), call_34_4);
            x0 = (int64_t)(call_34_5);
            x21 = (int64_t)(((int32_t)(call_34_2)));
            x22 = (int64_t)(call_34_5);
            if (x0 != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve((x22 + 16));
                auto call_39_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_39_2);
                if (x23 != 0) {
                    auto call_40_1 = StarChallengeModuleProperties_getRtClass_0x8cb8f0();
                    auto vcall_40_2 = x23->vfunc_4(call_40_1);
                    x0 = (int64_t)(vcall_40_2);
                    x8 = (int64_t)(((((vcall_40_2) & 1) != 0) ? x23 : 0));
                    if ((((int32_t)x21) & 1) != 0) goto loc_8c4488;
                    goto loc_8c4480;
                }
                x8 = 0;
                if ((((int32_t)x21) & 1) == 0) {
                    loc_8c4480:
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xb0))) == 0) goto loc_8c4498;
                }
                loc_8c4488:
                auto call_44_1 = sub_8c3b9c(arg1, x22, ((int32_t)x20));
                x0 = (int64_t)(call_44_1);
            }
        }
        loc_8c4498:
        return x0;
        loc_8c437c:
        if (x2 != 0) {
            auto call_31_1 = memcmp@plt();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            x20 = (int64_t)((((int32_t)(call_31_1)) == 0));
            if (x0 != 0) goto loc_8c43a4;
            goto loc_8c4364;
        }
        loc_8c4398:
        x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        x20 = 1;
        if (x0 == 0) goto loc_8c4364;
        goto loc_8c43a4;
        // 0x8c41dc..0x8c450c: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 54 basic blocks (3 unwind)
    }

    // helper @ 0x8c450c (264 bytes, 66 instructions, role=helper_d5, classCallers=20)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c450c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x4ec4ec4ec4ec4ec5));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * 0x4ec4ec4ec4ec4ec5)) < (uint64_t)(x1)) {
            return sub_8c9d90(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x21 = (int64_t)((x8 + (x1 * 104)));
            if (x21 != x20) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x20));
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x38));
                    x22 = (int64_t)((x20 - 104));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x20) - 0x30) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x50));
                    if (x0 != 0) {
                        auto call_9_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_9_1);
                    }
                    x23 = (int64_t)(*(int64_t*)(x22));
                    if (x23 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x60));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)(x22));
                            goto loc_8c45e8;
                        }
                        x0 = (int64_t)(x23);
                        loc_8c45e8:
                        *(int64_t*)((char*)(x20) - 0x60) = x23;
                        auto call_18_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_18_1);
                    }
                    x20 = (int64_t)(x22);
                } while (x20 != x21);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
        }
        return x0;
        // 0x8c450c..0x8c4614: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x8c4650 (976 bytes, 244 instructions, role=helper_d4, classCallers=18)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c4650(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_c = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            auto call_1_1 = sub_ce4d8c();
            sub_8c41dc((call_1_1 + 232), arg0);
            auto call_1_3 = sub_ce4d8c();
            auto call_1_4 = sub_8c39a0((call_1_3 + 232), arg1);
            x0 = (int64_t)(call_1_4);
            if (*(int64_t*)(arg1) == *(int64_t*)((char*)(arg1) + 0x8)) {
                if (*(int64_t*)(arg0) == *(int64_t*)((char*)(arg0) + 0x8)) goto loc_8c4780;
            }
            loc_8c46c4: // loop header
            x20 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 != x24) {
                x19 = 0x5fe6d8;
                x25 = 0x2513070;
                do {
                    auto vcall_5_1 = ((RtObject*)(*(int64_t*)(x25)))->vfunc_3(x19);
                    *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x25)) + 0x50))) + 1)));
                    x0 = (int64_t)(vcall_5_1);
                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x25)) + 0x50))) + 1));
                    x21 = (int64_t)(*(int64_t*)(x25));
                    x22 = (int64_t)(*(int64_t*)(vcall_5_1));
                    x26 = (int64_t)(*(int64_t*)((char*)(vcall_5_1) + 0x8));
                    if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                        do {
                            auto vcall_6_1 = x22->vfunc_5(x20);
                            x0 = (int64_t)(vcall_6_1);
                            x22 = (int64_t)((x22 + 48));
                        } while (x26 != x22);
                        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
                    }
                    *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                    if ((((int32_t)x8) - 1) == 0) {
                        auto call_9_1 = sub_96c98c(x21);
                        x0 = (int64_t)(call_9_1);
                    }
                    x20 = (int64_t)((x20 + 104));
                } while (x20 != x24);
            }
        }
        return x0;
        loc_8c4780:
        x0 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x708));
        if (((int32_t)(x0)) == -1) goto loc_8c46c4;
        sub_13fdfbc(/* sret_x8= */ &local_10);
        auto call_14_2 = sub_8c450c(arg0, (((int64_t)((local_18 - local_10)) >> 3) * 0xaaaaaaaaaaaaaaab));
        x0 = (int64_t)(call_14_2);
        if (x2 != arg1) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            x21 = 0;
            x22 = 0;
            x24 = 1;
            x25 = (int64_t)(&local_10);
            x26 = 0x3ffffffffffffffe;
            x27 = 0x7f7fffff;
            x28 = 0xaaaaaaaaaaaaaaab;
            do {
                *(uint8_t*)((char*)((x8 + x21)) + 0x61) = ((int32_t)x24);
                x0 = (int64_t)((x8 + x21));
                if ((x25 - x8) != x21) {
                    auto call_17_1 = sub_8ca0c4(x0, x20);
                    x0 = (int64_t)(call_17_1);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                }
                x9 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x20));
                x10 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x28));
                x20 = (int64_t)((x8 + x21));
                if (x9 == (x10 << 6)) {
                    if (x9 < 0) goto loc_8c499c;
                    if ((uint64_t)(x9) <= (uint64_t)(x26)) {
                        auto v21_1 = (((uint64_t)((x10 << 7)) < (uint64_t)(((x9 + 64) & 0xffffffffffffffc0))) ? ((x9 + 64) & 0xffffffffffffffc0) : (x10 << 7));
                    } else {
                    }
                    auto call_23_1 = sub_5b25a8();
                    x0 = (int64_t)(call_23_1);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                    x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
                }
                *(int64_t*)((char*)(x20) + 0x20) = (x9 + 1);
                auto v24_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x18)) + (((uint64_t)(x9) >> 3) & 0x1ffffffffffffff8)) & (~(x24 << ((x9 & 63) & 63))));
                *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x18)) + (((uint64_t)(x9) >> 3) & 0x1ffffffffffffff8)) = v24_1;
                x9 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x50));
                x10 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x58));
                x20 = (int64_t)((x8 + x21));
                if (x9 == (x10 << 6)) {
                    if (x9 < 0) goto loc_8c49a8;
                    if ((uint64_t)(x9) <= (uint64_t)(x26)) {
                        auto v27_1 = (((uint64_t)((x10 << 7)) < (uint64_t)(((x9 + 64) & 0xffffffffffffffc0))) ? ((x9 + 64) & 0xffffffffffffffc0) : (x10 << 7));
                    } else {
                    }
                    auto call_29_1 = sub_5b25a8();
                    x0 = (int64_t)(call_29_1);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                    x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x50));
                }
                *(int64_t*)((char*)(x20) + 0x50) = (x9 + 1);
                auto v30_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x48)) + (((uint64_t)(x9) >> 3) & 0x1ffffffffffffff8)) & (~(x24 << ((x9 & 63) & 63))));
                *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x48)) + (((uint64_t)(x9) >> 3) & 0x1ffffffffffffff8)) = v30_1;
                local_c = (int64_t)(((int32_t)x27));
                x9 = (int64_t)((x8 + x21));
                x10 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x38));
                if ((uint64_t)(*(int64_t*)((char*)(x9) + 0x38)) < (uint64_t)(*(int64_t*)((char*)(x9) + 0x40))) {
                    *(int32_t*)(x10) = ((int32_t)x27);
                    *(int64_t*)((char*)(x9) + 0x38) = (x10 + 0x4);
                } else {
                    auto call_32_1 = sub_64bcf8((x9 + 48), &local_c);
                    x0 = (int64_t)(call_32_1);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                }
                *(uint8_t*)((char*)((x8 + x21)) + 0x62) = 0;
                x21 = (int64_t)((x21 + 104));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)((((int64_t)((x2 - x20)) >> 3) * x28)) > (uint64_t)(x22));
        }
        if (x20 == 0) goto loc_8c46c4;
        if (x2 != x20) {
            x21 = (int64_t)(x2);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x2) - 0x8));
                }
                x2 = (int64_t)(x21);
            } while (x20 != x2);
            x0 = (int64_t)(local_10);
            goto loc_8c498c;
        }
        x0 = (int64_t)(x20);
        loc_8c498c:
        auto call_42_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_42_1);
        goto loc_8c46c4;
        loc_8c499c:
        throw_length_error_0x5ac8b8(((x8 + x21) + 24));
        loc_8c49a8:
        throw_length_error_0x5ac8b8(((x8 + x21) + 72));
        // 0x8c4650..0x8c4a20: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 61 basic blocks (5 unwind)
    }

    // helper @ 0x8c9d90 (604 bytes, 151 instructions, role=helper_d6, classCallers=20)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c9d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x4ec4ec4ec4ec4ec5);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x4ec4ec4ec4ec4ec5;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x0 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 3) * prev_x10_1));
            x25 = 0x276276276276276;
            if ((uint64_t)(x10) > (uint64_t)(x25)) goto loc_8c9fe4;
            x9 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0x4ec4ec4ec4ec4ec5));
            if ((uint64_t)(x9) >= (uint64_t)(0x13b13b13b13b13b)) goto loc_8c9e94;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x23 = (int64_t)((sp + 24));
            x25 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x10)) ? x10 : (x9 << 1)));
            if (x25 != 0) goto loc_8c9ea0;
            x0 = 0;
            goto loc_8c9eac;
        }
        do {
            memset@plt(x0, 0, 100);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 104);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 104));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_8c9fb4:
        return x0;
        loc_8c9e94:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        x23 = (int64_t)((sp + 24));
        loc_8c9ea0:
        auto call_8_1 = operator_new@plt((x25 * 104));
        x0 = (int64_t)(call_8_1);
        loc_8c9eac:
        local_0 = (int64_t)(x0);
        local_8 = (int64_t)((x0 + (x21 * 104)));
        int64_t prev_x21_9 = x21;
        x21 = (int64_t)((x0 + (x21 * 104)));
        x24 = (int64_t)((x0 + (prev_x21_9 * 104)));
        x25 = (int64_t)(((x0 + (prev_x21_9 * 104)) + (arg1 * 104)));
        do {
            memset@plt(x21, 0, 100);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((x21 + 104));
        } while (x20 != 0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x9 != x8) {
            do {
                *(int64_t*)((char*)(x24) - 0x60) = 0;
                *(int64_t*)((char*)(x24) - 0x58) = 0;
                *(int64_t*)((char*)(x24) - 0x68) = 0;
                *(__int128*)((char*)(x24) - 0x68) = *(__int128*)((x9 - 0x68));
                *(int64_t*)((char*)(x24) - 0x58) = *(int64_t*)((char*)((x9 - 0x68)) + 0x10);
                *(int64_t*)((char*)((x9 - 0x68)) + 0x8) = 0;
                *(int64_t*)((char*)((x9 - 0x68)) + 0x10) = 0;
                *(int64_t*)((x9 - 0x68)) = 0;
                *(__int128*)((char*)(x24) - 0x50) = *(__int128*)((char*)((x9 - 0x68)) + 0x18);
                *(int64_t*)((char*)(x24) - 0x40) = *(int64_t*)((char*)((x9 - 0x68)) + 0x28);
                *(int64_t*)((char*)((x9 - 0x68)) + 0x20) = 0;
                *(int64_t*)((char*)((x9 - 0x68)) + 0x28) = 0;
                *(int64_t*)((char*)((x9 - 0x68)) + 0x18) = 0;
                *(int64_t*)((char*)(x24) - 0x30) = 0;
                *(int64_t*)((char*)(x24) - 0x28) = 0;
                *(int64_t*)((char*)(x24) - 0x38) = 0;
                *(__int128*)((char*)(x24) - 0x38) = *(__int128*)((char*)((x9 - 0x68)) + 0x30);
                *(int64_t*)((char*)(x24) - 0x28) = *(int64_t*)((char*)((x9 - 0x68)) + 0x40);
                *(int64_t*)((char*)((x9 - 0x68)) + 0x38) = 0;
                *(int64_t*)((char*)((x9 - 0x68)) + 0x40) = 0;
                *(int64_t*)((char*)((x9 - 0x68)) + 0x30) = 0;
                *(__int128*)((char*)(x24) - 0x20) = *(__int128*)((char*)((x9 - 0x68)) + 0x48);
                *(int64_t*)((char*)(x24) - 0x10) = *(int64_t*)((char*)((x9 - 0x68)) + 0x58);
                *(int64_t*)((char*)((x9 - 0x68)) + 0x50) = 0;
                *(int64_t*)((char*)((x9 - 0x68)) + 0x58) = 0;
                *(int64_t*)((char*)((x9 - 0x68)) + 0x48) = 0;
                *(int32_t*)((char*)(x24) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x9 - 0x68)) + 0x60)));
                x9 = (int64_t)((x9 - 0x68));
                x24 = (int64_t)((local_8 - 104));
            } while (x8 != x9);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_8c9f90;
        }
        loc_8c9f90:
        *(int64_t*)(arg0) = x24;
        *(int64_t*)((char*)(arg0) + 0x8) = x25;
        local_8 = (int64_t)(x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x23);
        *(int64_t*)(x23) = *(int64_t*)((char*)(arg0) + 0x10);
        local_0 = (int64_t)(x8);
        auto call_15_1 = sub_8c9fec(sp);
        x0 = (int64_t)(call_15_1);
        goto loc_8c9fb4;
        loc_8c9fe4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8c9d90..0x8c9fec: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x8c9fec (216 bytes, 54 instructions, role=helper_d7, classCallers=20)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c9fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_8ca014: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x20) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 - 104);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
            x22 = (int64_t)((x21 - 104));
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
            if (x0 != 0) {
                *(int64_t*)((char*)(x21) - 0x30) = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x50));
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x23 = (int64_t)(*(int64_t*)(x22));
            if (x23 == 0) goto loc_8ca014;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x60));
            if (x8 != x23) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x23 != x8);
                x0 = (int64_t)(*(int64_t*)(x22));
                goto loc_8ca00c;
            }
            x0 = (int64_t)(x23);
            goto loc_8ca00c;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_8ca00c: // loop header
        *(int64_t*)((char*)(x21) - 0x60) = x23;
        operator_delete@plt(x0);
        goto loc_8ca014;
        // 0x8c9fec..0x8ca0c4: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x8ca0c4 (604 bytes, 151 instructions, role=helper_d4, classCallers=20)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ca0c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x22 == 0) goto loc_8ca258;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x22) goto loc_8ca240;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x22 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_8ca244;
        }
        auto v8_1 = (((uint64_t)(x23) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x24 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v8_1);
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9));
        if (x25 != arg1) {
            do {
                if (x21 != x22) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                    auto call_10_2 = sub_5ba964(x22, (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? (x21 + 4) : *(int64_t*)((char*)(x21) + 0x10)), v10_1);
                    x0 = (int64_t)(call_10_2);
                }
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 24));
            } while (x25 != x21);
        }
        if ((uint64_t)(x23) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_8ca300:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)((char*)(x0) + 0x8) = 0;
                *(int64_t*)((char*)(x0) + 0x10) = 0;
                *(int64_t*)(x0) = 0;
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
                    *(__int128*)(x0) = *(__int128*)(x24);
                } else {
                    sub_5b5b84(x0, *(int64_t*)((char*)(x24) + 0x10), *(int64_t*)((char*)(x24) + 0x8));
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x24 = (int64_t)((x24 + 24));
            } while (arg2 != x24);
            goto loc_8ca300;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x22) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_23_1);
                }
                x8 = (int64_t)(x20);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_8ca300;
        loc_8ca240:
        x0 = (int64_t)(x22);
        loc_8ca244:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_8ca258:
        x9 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x23) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x23)) ? x23 : (x8 << 1)));
            }
            auto call_31_1 = operator_new@plt(((x9 + (x9 << 1)) << 3));
            *(int64_t*)(arg0) = call_31_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_31_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_31_1 + ((x9 + (x9 << 1)) << 3));
            x0 = (int64_t)(call_31_1);
            if (arg1 != arg2) {
                do {
                    *(int64_t*)((char*)(x0) + 0x8) = 0;
                    *(int64_t*)((char*)(x0) + 0x10) = 0;
                    *(int64_t*)(x0) = 0;
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                        *(__int128*)(x0) = *(__int128*)(x21);
                    } else {
                        sub_5b5b84(x0, *(int64_t*)((char*)(x21) + 0x10), *(int64_t*)((char*)(x21) + 0x8));
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (arg2 != x21);
            }
            goto loc_8ca300;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x8ca0c4..0x8ca320: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // helper @ 0x8d33c8 (16 bytes, 4 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d33c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x2c) = farg0;
        *(float*)((char*)(arg0) + 0x30) = (farg0 + -4.0f);
        return;
        // 0x8d33c8..0x8d33d8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8d33d8 (12 bytes, 3 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d33d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x40) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x8d33d8..0x8d33e4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x965c54 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto LastStandMinigameModule_getRtClass_0x965c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574990));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574990) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("LastStandMinigameModule", call_1_2, &LastStandMinigameModule_construct_0x965d24);
            LastStandMinigameModule_registerClass_0x965dcc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574990));
        }
        return x0;
        // 0x965c54..0x965cbc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x965d24 (168 bytes, 42 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    auto LastStandMinigameModule_construct_0x965d24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(128);
        sub_dc8828();
        *(int64_t*)(call_0_1) = &vtable_StandardLevelIntro;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x50));
        *(uint16_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x5c) = 0x7f7fffffffffffff;
        *(int64_t*)(call_0_1) = &vtable_LastStandMinigameModule;
        *(uint16_t*)((char*)(call_0_1) + 0x64) = 0;
        return call_0_1;
        // 0x965d24..0x965dcc: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x965dcc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto LastStandMinigameModule_registerClass_0x965dcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("LastStandMinigameModule") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("LastStandMinigameModule");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &LastStandMinigameModule_buildSymbols_0x965eb4, 128, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x965dcc..0x965eac: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x965eb4 (1676 bytes, 419 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto LastStandMinigameModule_buildSymbols_0x965eb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574990));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x990) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("LastStandMinigameModule", call_1_2, &LastStandMinigameModule_construct_0x965d24);
            LastStandMinigameModule_registerClass_0x965dcc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x990));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x990));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x990) = call_3_1;
            auto call_3_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_3_1->vfunc_8("LastStandMinigameModule", call_3_2, &LastStandMinigameModule_construct_0x965d24);
            LastStandMinigameModule_registerClass_0x965dcc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x990));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "StandardLevelIntro";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25749c8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_966008: // loop header
            sso_0 = "onViewZombiesComplete";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            auto call_7_2 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x2574998, call_7_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2574a00), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_9663dc;
            loc_9660a8: // loop header
            sso_0 = "showPrepareToPlant";
            auto vcall_10_1 = arg0->vfunc_7(2, 0);
            auto call_10_2 = sub_161be6c(arg0, 6, arg1, vcall_10_1, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x25749d0, call_10_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2574a38), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_966440;
            loc_966148: // loop header
            auto call_13_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_13_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            *(__int128*)((char*)(call_13_1) + 0xa) = *(__int128*)((char*)("onFinishShowPrepareToPlant") + 0xa);
            *(__int128*)(call_13_1) = *(__int128*)("onFinishShowPrepareToPlant");
            *(uint8_t*)((char*)(call_13_1) + 0x1a) = 0;
            auto vcall_13_2 = arg0->vfunc_7(2, 0);
            auto call_13_3 = sub_161be6c(arg0, 6, arg1, vcall_13_2, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x2574a08, call_13_3, 0);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2574a70), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_9664a4;
            loc_9661f0: // loop header
            sso_0 = "showZomboss";
            auto vcall_16_1 = arg0->vfunc_7(2, 0);
            auto call_16_2 = sub_161be6c(arg0, 6, arg1, vcall_16_1, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x2574a40, call_16_2, 0);
            sso_0 = "m_lastStandState";
            auto vcall_18_1 = arg0->vfunc_7(6, 4);
            arg0->vfunc_13(arg1, sp, 92, vcall_18_1);
            sso_0 = "m_stateEntryTime";
            auto vcall_20_1 = arg0->vfunc_7(8, 4);
            auto vcall_20_2 = arg0->vfunc_13(arg1, sp, 96, vcall_20_1);
            x0 = (int64_t)(vcall_20_2);
            return x0;
        }
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x25749c8);
        if (((int32_t)(call_24_1)) == 0) goto loc_966008;
        *(int32_t*)((char*)(g_data_0x2574998) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2574998) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2574998) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x969b58);
        *(int64_t*)(g_data_0x2574998) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2574998) + 0x28) = g_data_0x96b19c;
        __cxa_guard_release@plt(g_data_0x25749c8);
        goto loc_966008;
        loc_9663dc:
        auto call_26_1 = __cxa_guard_acquire@plt(g_data_0x2574a00);
        if (((int32_t)(call_26_1)) == 0) goto loc_9660a8;
        *(int32_t*)((char*)(g_data_0x25749d0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25749d0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25749d0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x968910);
        *(int64_t*)(g_data_0x25749d0) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x25749d0) + 0x28) = g_data_0x96b19c;
        __cxa_guard_release@plt(g_data_0x2574a00);
        goto loc_9660a8;
        loc_966440:
        auto call_28_1 = __cxa_guard_acquire@plt(g_data_0x2574a38);
        if (((int32_t)(call_28_1)) == 0) goto loc_966148;
        *(int32_t*)((char*)(g_data_0x2574a08) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2574a08) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2574a08) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x968a5c);
        *(int64_t*)(g_data_0x2574a08) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2574a08) + 0x28) = g_data_0x96b19c;
        __cxa_guard_release@plt(g_data_0x2574a38);
        goto loc_966148;
        loc_9664a4:
        auto call_30_1 = __cxa_guard_acquire@plt(g_data_0x2574a70);
        if (((int32_t)(call_30_1)) == 0) goto loc_9661f0;
        *(int32_t*)((char*)(g_data_0x2574a40) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2574a40) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2574a40) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x96a12c);
        *(int64_t*)(g_data_0x2574a40) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2574a40) + 0x28) = g_data_0x96b19c;
        __cxa_guard_release@plt(g_data_0x2574a70);
        goto loc_9661f0;
        // 0x965eb4..0x966540: 419 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (5 unwind)
    }

    // helper @ 0x9669a4 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9669a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_966ff0(arg0, 1);
        // 0x9669a4..0x9669ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9669ac (832 bytes, 208 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9669ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x5c))) == 8) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x60)), 1.0f); // 0x966a18
            s1 = (float)(1.0f);
            s9 = (float)((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x60)));
            if (s9 > s1) {
                nzcv = arm64_fcmp_nzcv(((s9 + -1.0f) * 0.5f), 0.0f); // 0x966a30
                s0 = (float)(((s9 + -1.0f) * 0.5f));
                s8 = (float)(0.0f);
                if (s0 > s8) {
                    nzcv = arm64_fcmp_nzcv(s0, s1); // 0x966a3c
                    if (s0 < s1) {
                        auto call_6_1 = sub_7ca638(1);
                        s8 = (float)(((call_6_1 + 0.0f) * *(float*)((char*)(x20) + 0x4bc)));
                    } else {
                        s8 = (float)(*(float*)((char*)(x20) + 0x4bc));
                    }
                }
                auto vcall_8_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x649688);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_8_1);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(*(int64_t*)(vcall_8_1));
                x22 = (int64_t)(*(int64_t*)((char*)(vcall_8_1) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_9_1 = x21->vfunc_5(d8);
                        x0 = (int64_t)(vcall_9_1);
                        x21 = (int64_t)((x21 + 48));
                    } while (x22 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x65))) != 0) goto loc_966b7c;
                    goto loc_966aec;
                }
                auto call_14_1 = sub_96c98c(x20);
                x0 = (int64_t)(call_14_1);
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x65))) == 0) {
                    loc_966aec:
                    *(uint8_t*)((char*)(arg0) + 0x65) = 1;
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                    if (x8 == 0) {
                        auto call_16_1 = operator_new@plt(72);
                        memset@plt(call_16_1, 0, 72);
                        *(int64_t*)(call_16_1) = &vtable_AudioMgr;
                        *(int64_t*)((call_16_1 + 0x18)) = 0;
                        *(int64_t*)((char*)(x21) + 0x180) = call_16_1;
                        *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
                        *(int64_t*)((char*)(call_16_1) + 0x10) = (call_16_1 + 0x18);
                        auto call_16_3 = operator_new@plt(16);
                        *(int32_t*)(call_16_3) = 0;
                        *(int64_t*)((char*)(call_16_3) + 0x8) = 0;
                        __atomic_store_n((uint64_t*)((call_16_1 + 56)), call_16_3, __ATOMIC_RELEASE);
                        __atomic_store_n((uint64_t*)((call_16_1 + 48)), call_16_3, __ATOMIC_RELEASE);
                        *(int64_t*)((char*)(call_16_1) + 0x28) = call_16_3;
                        *(int64_t*)((char*)(call_16_1) + 0x40) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                    }
                    auto call_17_1 = sub_a38d18(x8, "Play_UI_Game_Boss_Meter_Start", 0);
                    x0 = (int64_t)(call_17_1);
                }
            }
            loc_966b7c:
            nzcv = arm64_fcmp_nzcv(s9, 3.0f); // 0x966b80
            if (s9 > 3.0f) {
                auto vcall_19_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x649688);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(*(int64_t*)(vcall_19_1));
                x22 = (int64_t)(*(int64_t*)((char*)(vcall_19_1) + 0x8));
                if (x21 != x22) {
                    s8 = (float)(100.0f);
                    do {
                        x21->vfunc_5(d8);
                        x21 = (int64_t)((x21 + 48));
                    } while (x22 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    sub_96c98c(x20);
                }
                sub_966ff0(arg0, 9);
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_26_1 = operator_new@plt(72);
                    memset@plt(call_26_1, 0, 72);
                    *(int64_t*)(call_26_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_26_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x20) + 0x180) = call_26_1;
                    *(int64_t*)((char*)(call_26_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_26_1) + 0x10) = (call_26_1 + 0x18);
                    auto call_26_3 = operator_new@plt(16);
                    *(int32_t*)(call_26_3) = 0;
                    *(int64_t*)((char*)(call_26_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_26_1 + 56)), call_26_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_26_1 + 48)), call_26_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_26_1) + 0x28) = call_26_3;
                    *(int64_t*)((char*)(call_26_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
                }
                auto call_27_1 = sub_a38d18(x8, "Play_UI_Game_Boss_Meter_Stop", 0);
                return sub_9686ac(call_27_1, 1);
            }
        }
        return x0;
        // 0x9669ac..0x966cec: 208 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (2 unwind)
    }

    // helper @ 0x966cec (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_966cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_966ff0(arg0, 2);
        // 0x966cec..0x966cf4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x966cf4 (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_966cf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x5c))) != 5) {
            if (((int32_t)x8) != 3) {
                return x0;
            }
            return sub_966ff0(x0, 4);
        }
        return sub_966ff0(x0, 6);
        // 0x966cf4..0x966d1c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x966d1c (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_966d1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_966ff0(arg0, 7);
        // 0x966d1c..0x966d24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x966d24 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_966d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_966ff0(arg0, 8);
        // 0x966d24..0x966d2c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x966d2c (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_966d2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96a440(arg0);
        // 0x966d2c..0x966d30: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x966d30 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_966d30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_aba5ac(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 0);
        // 0x966d30..0x966d48: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x966d48 (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_966d48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x78))) {
            sub_14d90ec(x0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x70) = (*(int64_t*)((char*)(arg0) + 0x70) + 8);
        } else {
            sub_63d010((arg0 + 104), &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_3_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_3_2);
        return x0;
        // 0x966d48..0x966e2c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x966e2c (352 bytes, 88 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_966e2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        if (x23 != x20) {
            loc_966e78: // loop header
            auto call_1_1 = sub_5ab660(x20, sp);
            if (((call_1_1) & 1) == 0) {
                x20 = (int64_t)((x20 + 8));
                if (x23 != x20) goto loc_966e78;
            }
            if (x23 != x20) {
                x21 = (int64_t)((x20 + 8));
                if (x21 != x23) {
                    do {
                        auto call_5_1 = sub_5ab660(x21, sp);
                        if (((call_5_1) & 1) == 0) {
                            sub_14d91c8(x20, x21);
                            x20 = (int64_t)((x20 + 8));
                        }
                        x21 = (int64_t)((x21 + 8));
                    } while (x23 != x21);
                }
            }
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        if (x20 != x21) {
            x8 = (int64_t)((x21 - x20));
            if ((x20 + x8) != x21) {
                x21 = (int64_t)((x21 - (((int64_t)(x8) >> 3) << 3)));
                x23 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                do {
                    sub_14d91c8(x20, (x20 + x23));
                    x20 = (int64_t)((x20 + 8));
                } while (x21 != x20);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
            }
            if (x21 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
            *(int64_t*)((char*)(arg0) + 0x70) = x20;
        }
        auto call_16_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0x966e2c..0x966f8c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0x966f8c (44 bytes, 11 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_966f8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_966e2c(arg0);
        return sub_966d48(arg0, arg2);
        // 0x966f8c..0x966fb8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x966ff0 (5556 bytes, 1389 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    auto sub_966ff0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_5c = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_84 = 0, local_88 = 0, local_89 = 0, local_90 = 0, local_91 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0->m_lastStandState)) == ((int32_t)(x20))) {
            loc_967030: // loop header
            return x0;
        }
        this->m_lastStandState = ((int32_t)x20);
        x21 = (int64_t)TimeMgr::GetInstance();
        this->m_stateEntryTime = ((TimeMgr*)(x21))->m_curTime;
        if ((uint64_t)(((int32_t)x20)) > (uint64_t)(9)) goto loc_967030;
        x21 = (int64_t)(&local_88);
        switch (((uint32_t)(((int32_t)x20)))) { // jump table @ 0x1bbde24
            case 0: goto loc_9670c8;
            case 1: goto loc_967ac0;
            case 2: goto loc_96766c;
            case 3: goto loc_9678ac;
            case 4: goto loc_967140;
            case 5: goto loc_967aec;
            case 6: goto loc_967b3c;
            case 7: goto loc_967a68;
            case 8: goto loc_967bf4;
            case 9: goto loc_9673a4;
            default: goto loc_967030;
        }
        loc_9670c8:
        auto call_7_1 = sub_5f5ebc(this);
        sub_abae38(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x184));
        auto call_7_3 = sub_14056a4(*(int32_t*)((char*)(call_7_1) + 0x9c));
        sub_aa4070(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), ((int32_t)(call_7_3)));
        auto call_7_5 = sub_140499c(*(int32_t*)((char*)(call_7_1) + 0xa0));
        sub_aa390c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), ((int32_t)(call_7_5)));
        loc_96826c:
        auto call_128_1 = sub_96c79c();
        x0 = (int64_t)(call_128_1);
        goto loc_967030;
        loc_967140:
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        local_88 = 40;
        *(int32_t*)((char*)(x21) + 0x11) = 0x73656962;
        std::string sso_88 = "UIViewBoardOrZombies";
        auto call_8_1 = sub_5beb44(&sso_88);
        *(int32_t*)((char*)(call_8_1) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_8_1) + 0x90))) & 0xfffffffb)));
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        local_88 = 16;
        local_89 = 0x6c65766f68534955;
        local_91 = 0;
        auto call_10_1 = sub_5beb44(&local_88);
        *(int32_t*)((char*)(call_10_1) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_10_1) + 0x90))) & 0xfffffffb)));
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        sso_88 = "UIStartGameButton";
        *(uint16_t*)((char*)(x21) + 0x11) = 110;
        auto call_12_1 = sub_5beb44(&sso_88);
        *(int32_t*)((char*)(call_12_1) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_12_1) + 0x90))) & 0xfffffffb)));
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        local_88 = 40;
        *(int32_t*)((char*)(x21) + 0x11) = 0x6e6f7474;
        sso_88 = "UIReloadLayoutButton";
        auto call_14_1 = sub_5beb44(&sso_88);
        *(int32_t*)((char*)(call_14_1) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_14_1) + 0x90))) & 0xfffffffb)));
        auto call_16_1 = sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        local_d0 = 0;
        x20 = (int64_t)(call_16_1);
        x23 = 0x2593760;
        if (((int32_t)(*(int8_t*)((char*)(x20) + 0x1f8))) >= 1) {
            do {
                sub_12d2374(x20, &local_d0, /* sret_x8= */ &local_60);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_60);
                *(int32_t*)((char*)(x21) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) & 0xfffffffb)));
                RtWeakPtr_Reset_0x14d9154(&local_60);
                local_d0 = (int64_t)(((int32_t)((((int32_t)(local_d0)) + 1))));
            } while (((int32_t)((((int32_t)(local_d0)) + 1))) < ((int32_t)(*(int8_t*)((char*)(x20) + 0x1f8))));
        }
        sub_aa955c(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8));
        auto call_22_2 = sub_5f5ebc(this);
        x21 = (int64_t)(call_22_2);
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8) + 800));
        sub_9e6298(5, &local_78, &local_84);
        auto call_96_3 = sub_68a6ac(local_78, local_84, 0, 0, 4, *(float*)((char*)(x21) + 0x84));
        sub_14456ec(x20, call_96_3, &local_5c, (*(float*)((char*)(x20) + 0x10) + 0.2f));
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, &this->m_thisPtr);
        sub_14d90fc(&local_50, &local_48);
        sso_88 = "onViewZombiesComplete";
        auto call_96_8 = TimeEvent_getRtClass_0x1444abc();
        auto call_96_9 = sub_8ae4cc(call_96_8, 65, 1);
        sub_14d90fc(&local_d0, &local_50);
        sub_68c2dc(call_96_9, &local_d0, &sso_88);
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        sub_14456ec(x20, call_96_9, &local_d0, *(float*)(&local_5c));
        RtWeakPtr_Reset_0x14d9154(&local_50);
        auto call_98_2 = RtWeakPtr_Reset_0x14d9154(&local_48);
        x0 = (int64_t)(call_98_2);
        goto loc_967030;
        loc_9673a4:
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe700);
        sub_ab5e98(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 0);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x30b) = 1;
        auto call_25_3 = sub_aa1ba8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x20 = (int64_t)(call_25_3);
        x23 = 0x2593760;
        if (x20 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            if (x21 == 0) {
                auto call_27_1 = operator_new@plt(104);
                memset@plt(call_27_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_27_1;
                *(int64_t*)(call_27_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_27_1);
            }
            sub_8d33c8(x20, (((TimeMgr*)(x21))->m_curTime + 2.0f), 2.0f);
        }
        auto call_29_1 = sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8));
        local_d0 = 0;
        x20 = (int64_t)(call_29_1);
        if (((int32_t)(*(int8_t*)((char*)(x20) + 0x1f8))) >= 1) {
            x24 = 1;
            do {
                sub_12d2374(x20, &local_d0, /* sret_x8= */ &local_30);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
                *(uint8_t*)((char*)(x21) + 0x1d0) = ((int32_t)x24);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                sub_12d2374(x20, &local_d0, /* sret_x8= */ &local_28);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
                sub_1227ef4(x21);
                RtWeakPtr_Reset_0x14d9154(&local_28);
                sub_12d2374(x20, &local_d0, /* sret_x8= */ &local_20);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                *(int32_t*)((char*)(x21) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x1c0))) & 0xfffffffd)));
                RtWeakPtr_Reset_0x14d9154(&local_20);
                sub_12d2374(x20, &local_d0, /* sret_x8= */ &local_18);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                *(uint8_t*)((char*)(x21) + 0x1d1) = 0;
                RtWeakPtr_Reset_0x14d9154(&local_18);
                local_d0 = (int64_t)(((int32_t)((((int32_t)(local_d0)) + 1))));
            } while (((int32_t)((((int32_t)(local_d0)) + 1))) < ((int32_t)(*(int8_t*)((char*)(x20) + 0x1f8))));
        }
        sub_969220(this);
        auto call_48_2 = sub_aba5ac(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8), 1);
        x0 = (int64_t)(call_48_2);
        goto loc_967030;
        loc_96766c:
        sub_ab5e98(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 1);
        auto call_49_2 = sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        local_d0 = 0;
        x0 = (int64_t)(call_49_2);
        x20 = (int64_t)(call_49_2);
        x23 = 0x2593760;
        if (((int32_t)(*(int8_t*)((char*)(x0) + 0x1f8))) >= 1) {
            do {
                sub_12d2374(x20, &local_d0, /* sret_x8= */ &local_c8);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_c8);
                *(uint8_t*)((char*)(x21) + 0x1d0) = 0;
                RtWeakPtr_Reset_0x14d9154(&local_c8);
                sub_12d2374(x20, &local_d0, /* sret_x8= */ &local_c0);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_c0);
                sub_1227fe0(x21);
                auto call_58_3 = RtWeakPtr_Reset_0x14d9154(&local_c0);
                local_d0 = (int64_t)(((int32_t)((((int32_t)(local_d0)) + 1))));
                x0 = (int64_t)(call_58_3);
            } while (((int32_t)((((int32_t)(local_d0)) + 1))) < ((int32_t)(*(int8_t*)((char*)(x20) + 0x1f8))));
        }
        *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8)) + 0x4fc) = 0x3f800000;
        sub_968d40(x0, 1);
        auto call_59_2 = sub_14d8788();
        auto call_59_3 = sub_14d8934(call_59_2, "U");
        local_b0 = (int64_t)(((int32_t)(((int32_t)(call_59_3)))));
        auto call_59_4 = sub_14d8788();
        sub_14d89c4(call_59_4, ((int32_t)(((int32_t)(call_59_3)))));
        auto call_59_6 = sub_14d8788();
        auto call_59_7 = sub_14d896c(call_59_6, ((int32_t)(((int32_t)(call_59_3)))));
        local_b8 = (int64_t)(call_59_7);
        auto call_59_8 = sub_5beed8(&local_b0, 1);
        auto call_59_9 = sub_14d8788();
        sub_14d89ec(call_59_9, local_b0);
        local_b8 = (int64_t)(g_data_0x1c48058);
        *(int32_t*)((char*)(call_59_8) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_59_8) + 0x90))) | 8)));
        auto call_59_11 = sub_14d8788();
        auto call_59_12 = sub_14d8934(call_59_11, "U");
        local_a0 = (int64_t)(((int32_t)(((int32_t)(call_59_12)))));
        auto call_59_13 = sub_14d8788();
        sub_14d89c4(call_59_13, ((int32_t)(((int32_t)(call_59_12)))));
        auto call_59_15 = sub_14d8788();
        auto call_59_16 = sub_14d896c(call_59_15, ((int32_t)(((int32_t)(call_59_12)))));
        auto call_59_17 = sub_5beed8(&local_a0, 1);
        auto call_59_18 = sub_14d8788();
        sub_14d89ec(call_59_18, local_a0);
        *(int32_t*)((char*)(call_59_17) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_59_17) + 0x90))) | 8)));
        auto call_59_20 = sub_968f8c(this);
        sub_5bfbbc(call_59_17, (((int32_t)(call_59_20)) & 1));
        auto call_59_22 = sub_966ff0(this, 3);
        x0 = (int64_t)(call_59_22);
        goto loc_967030;
        loc_9678ac:
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        local_88 = 40;
        *(int32_t*)((char*)(x21) + 0x11) = 0x73656962;
        *(__int128*)(&local_0) = *(__int128*)("UIViewBoardOrZombies");
        sso_88 = "UIViewBoardOrZombies";
        auto call_60_1 = sub_5beb44(&sso_88);
        sub_5bfbbc(call_60_1, 1);
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        local_88 = 40;
        *(int32_t*)((char*)(x21) + 0x11) = 0x73656962;
        *(__int128*)(&local_89) = *(__int128*)(&local_0);
        auto call_62_1 = sub_5beb44(&local_88);
        *(int32_t*)((char*)(call_62_1) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_62_1) + 0x90))) | 4)));
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        local_88 = 16;
        local_89 = 0x6c65766f68534955;
        local_91 = 0;
        auto call_64_1 = sub_5beb44(&local_88);
        *(int32_t*)((char*)(call_64_1) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_64_1) + 0x90))) | 4)));
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        sso_88 = "UIStartGameButton";
        *(uint16_t*)((char*)(x21) + 0x11) = 110;
        auto call_66_1 = sub_5beb44(&sso_88);
        *(int32_t*)((char*)(call_66_1) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_66_1) + 0x90))) | 4)));
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        local_88 = 40;
        *(int32_t*)((char*)(x21) + 0x11) = 0x6e6f7474;
        sso_88 = "UIReloadLayoutButton";
        auto call_68_1 = sub_5beb44(&sso_88);
        *(int32_t*)((char*)(call_68_1) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_68_1) + 0x90))) | 4)));
        auto call_70_1 = sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        local_84 = 0;
        x19 = (int64_t)(call_70_1);
        if (((int32_t)(*(int8_t*)((char*)(x19) + 0x1f8))) >= 1) {
            x21 = 1;
            do {
                sub_12d2374(x19, &local_84, /* sret_x8= */ &local_d0);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_d0);
                sub_1225590(x20, /* sret_x8= */ &local_78);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_d0);
                *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) | 4)));
                RtWeakPtr_InitNull_0x14d90dc(&local_70);
                RtWeakPtr_CopyAssign_0x14d920c(&local_70, &local_78);
                auto call_113_4 = sub_968bec(&local_70);
                if (((call_113_4) & 1) == 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_68);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_68, &local_78);
                    auto call_114_3 = sub_968a94(&local_68);
                    if (((call_114_3) & 1) == 0) goto loc_967fc0;
                    RtWeakPtr_Reset_0x14d9154(&local_68);
                }
                RtWeakPtr_Reset_0x14d9154(&local_70);
                loc_968170:
                x20 = (int64_t)RtWeakPtr_Resolve(&local_d0);
                *(int32_t*)((char*)(x20) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x1c0))) | 2)));
                x20 = (int64_t)RtWeakPtr_Resolve(&local_d0);
                *(uint8_t*)((char*)(x20) + 0x1d1) = ((int32_t)x21);
                loc_968230:
                RtWeakPtr_Reset_0x14d9154(&local_78);
                RtWeakPtr_Reset_0x14d9154(&local_d0);
                local_84 = (int64_t)(((int32_t)((((int32_t)(local_84)) + 1))));
            } while (((int32_t)((((int32_t)(local_84)) + 1))) < ((int32_t)(*(int8_t*)((char*)(x19) + 0x1f8))));
        }
        goto loc_96826c;
        loc_967a68:
        x23 = 0x2593760;
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 800));
        local_d0 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x10))));
        sub_1446160(x20);
        *(__int128*)((char*)(x21) + 0x58) = simd_insert_u64(0.0, 0, g_data_0x969058);
        local_d8 = (int64_t)(&vtable_Sexy_Delegate0);
        this->vfunc_19(x20, &local_d0, &local_d8, 0) /* LastStandMinigameModule::vfunc_19 */;
        auto call_85_4 = sub_aab180(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8));
        *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8)) + 0x4fc) = 0;
        sub_968d40(call_85_4, 0);
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        local_88 = 40;
        *(int32_t*)((char*)(x21) + 0x11) = 0x73656962;
        sso_88 = "UIViewBoardOrZombies";
        auto call_85_6 = sub_5beb44(&sso_88);
        sub_5bfbbc(call_85_6, 0);
        sso_88 = "UIStartGameButton";
        *(uint16_t*)((char*)(x21) + 0x11) = 110;
        auto call_87_1 = sub_5beb44(&sso_88);
        sub_5bfbbc(call_87_1, 0);
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        local_88 = 40;
        *(int32_t*)((char*)(x21) + 0x11) = 0x6e6f7474;
        sso_88 = "UIReloadLayoutButton";
        auto call_89_1 = sub_5beb44(&sso_88);
        auto call_89_2 = sub_5bfbbc(call_89_1, 0);
        x0 = (int64_t)(call_89_2);
        if (((local_88) & 1) == 0) goto loc_967030;
        loc_967d8c:
        auto call_90_1 = operator_delete@plt(local_98);
        x0 = (int64_t)(call_90_1);
        goto loc_967030;
        loc_967ac0:
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x30b) = 0;
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x454) = 1;
        auto call_75_1 = sub_9e5ba4(this, 0);
        x0 = (int64_t)(call_75_1);
        goto loc_967030;
        loc_967aec:
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        local_88 = 40;
        *(int32_t*)((char*)(x21) + 0x11) = 0x73656962;
        sso_88 = "UIViewBoardOrZombies";
        auto call_76_1 = sub_5beb44(&sso_88);
        *(int32_t*)((char*)(call_76_1) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_76_1) + 0x90))) | 4)));
        x0 = (int64_t)(call_76_1);
        if (((local_88) & 1) == 0) goto loc_967030;
        goto loc_967d8c;
        loc_967b3c:
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        local_88 = 40;
        *(int32_t*)((char*)(x21) + 0x11) = 0x73656962;
        sso_88 = "UIViewBoardOrZombies";
        auto call_78_1 = sub_5beb44(&sso_88);
        *(int32_t*)((char*)(call_78_1) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_78_1) + 0x90))) & 0xfffffffb)));
        auto call_80_1 = sub_5f5ebc(this);
        x21 = (int64_t)(call_80_1);
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 800));
        sub_9e6298(4, &local_78, &local_84);
        auto call_92_3 = sub_68a6ac(local_78, local_84, 0, 0, 4, *(float*)((char*)(x21) + 0x88));
        sub_14456ec(x20, call_92_3, &local_5c, (*(float*)((char*)(x20) + 0x10) + 0.2f));
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &this->m_thisPtr);
        sub_14d90fc(&local_40, &local_38);
        sso_88 = "onViewZombiesComplete";
        auto call_92_8 = TimeEvent_getRtClass_0x1444abc();
        auto call_92_9 = sub_8ae4cc(call_92_8, 65, 1);
        sub_14d90fc(&local_d0, &local_40);
        sub_68c2dc(call_92_9, &local_d0, &sso_88);
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        sub_14456ec(x20, call_92_9, &local_d0, *(float*)(&local_5c));
        RtWeakPtr_Reset_0x14d9154(&local_40);
        auto call_94_2 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_94_2);
        goto loc_967030;
        loc_967bf4:
        sub_ab7e08(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto call_83_2 = sub_96906c(this);
        x0 = (int64_t)(call_83_2);
        goto loc_967030;
        loc_967fc0: // loop header
        x20 = (int64_t)RtWeakPtr_Resolve(&local_78);
        auto vcall_103_2 = x20->vfunc_8(-1);
        RtWeakPtr_Reset_0x14d9154(&local_68);
        RtWeakPtr_Reset_0x14d9154(&local_70);
        if (((int32_t)(((int32_t)(vcall_103_2)))) == 0) {
            goto loc_968170;
        }
        goto loc_968230;
        // 0x966ff0..0x9685a4: 1389 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 207 basic blocks (42 unwind)
    }

    // helper @ 0x9685a4 (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9685a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_ce4d8c();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            x19 = (int64_t)RtWeakPtr_Resolve((call_1_1 + 984));
            auto call_5_2 = sub_96b234(x19);
            x19 = (int64_t)(((int32_t)(call_5_2)));
            goto loc_968658;
        }
        x19 = 0;
        loc_968658:
        return (((int32_t)x19) & 1);
        // 0x9685a4..0x9686ac: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x9686ac (612 bytes, 153 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9686ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        std::string sso_20 = "UIPlantfood";
        auto call_0_1 = sub_5beb44(&sso_20);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(call_0_1);
        auto v2_1 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) | 4))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) & 0xfffffffb))));
        *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)(v2_1));
        auto call_2_2 = sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x0 = (int64_t)(call_2_2);
        x20 = (int64_t)(call_2_2);
        if (x0 != 0) {
            local_1c = 0;
            if (((int32_t)(*(int8_t*)((char*)(x20) + 0x1f8))) >= 1) {
                x23 = (int64_t)((((int32_t)((~((int32_t)x19)))) & 1));
                do {
                    sub_12d2374(x20, &local_1c, /* sret_x8= */ &local_10);
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
                    auto v9_2 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x1c0))) & 0xfffffffd))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x1c0))) | 2))));
                    *(int32_t*)((char*)(x21) + 0x1c0) = ((int32_t)(v9_2));
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    sub_12d2374(x20, &local_1c, /* sret_x8= */ &local_8);
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    *(uint8_t*)((char*)(x21) + 0x1d1) = ((int32_t)x23);
                    auto call_13_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
                    local_1c = (int64_t)(((int32_t)((((int32_t)(local_1c)) + 1))));
                    x0 = (int64_t)(call_13_2);
                } while (((int32_t)((((int32_t)(local_1c)) + 1))) < ((int32_t)(*(int8_t*)((char*)(x20) + 0x1f8))));
            }
        }
        return x0;
        // 0x9686ac..0x968910: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x968910 (332 bytes, 83 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_968910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 22);
        sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 27, 0);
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
        // 0x968910..0x968a5c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x968a5c (56 bytes, 14 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_968a5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)((arg0 + 24)))->vfunc_8();
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int32_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        sub_16b706c();
        return sub_16b7e0c();
        // 0x968a5c..0x968a94: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x968a94 (344 bytes, 86 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_968a94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_968b04;
            }
        }
        x20 = 0;
        loc_968b04:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_c6cd8c(x20, -1, -1, 0);
        if (((int32_t)(*(uint8_t*)((char*)(call_4_2) + 0x192))) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg0);
            auto call_9_2 = sub_c6cd8c(x19, -1, -1, 0);
            x0 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(call_9_2) + 0x191))) != 0));
            goto loc_968ba4;
        }
        x0 = 0;
        loc_968ba4:
        return x0;
        // 0x968a94..0x968bec: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x968bec (340 bytes, 85 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_968bec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        auto call_0_1 = sub_aa1ef4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xb0));
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xb8));
        if (x20 != x24) {
            x26 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            x27 = -1;
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
                if (x21 == 0) {
                    auto call_3_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                    *(int64_t*)((call_3_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x25) + 0x18) = call_3_1;
                    *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
                    *(int64_t*)(call_3_1) = x26;
                    *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                    *(int32_t*)((char*)(call_3_1) + 0x3c) = ((int32_t)x27);
                    x21 = (int64_t)(call_3_1);
                }
                auto call_4_1 = sub_5badac((x21 + 8), x20);
                x22 = (int64_t)(call_4_1);
                if ((x21 + 16) != x22) {
                    RtWeakPtr_InitNull_0x14d90dc();
                    RtWeakPtr_CopyAssign_0x14d920c(sp, (x22 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc();
                }
                auto call_7_1 = sub_5ab660(sp, arg0);
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((((int32_t)(((int32_t)(call_7_1)))) & 1) != 0) goto loc_968cf0;
                x20 = (int64_t)((x20 + 24));
            } while (x24 != x20);
        }
        x0 = 0;
        loc_968cf4:
        return x0;
        loc_968cf0:
        x0 = 1;
        goto loc_968cf4;
        // 0x968bec..0x968d40: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x968d40 (588 bytes, 147 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_968d40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        std::string sso_10 = "UIPlantfood";
        auto call_0_1 = sub_5beb44(&sso_10);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(call_0_1);
        auto v2_1 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) & 0xfffffffb))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) | 4))));
        *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)(v2_1));
        sso_10 = "UIPowerupHolder";
        auto call_2_2 = sub_5beb44(&sso_10);
        x0 = (int64_t)(call_2_2);
        x20 = (int64_t)(call_2_2);
        auto v4_1 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) & 0xfffffffb))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) | 4))));
        *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)(v4_1));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x80) - *(int64_t*)((char*)(x20) + 0x78))) >> 3))) >= 1) {
            x21 = 0;
            do {
                sub_5be5a4(x20, ((int32_t)x21), /* sret_x8= */ &local_10);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                auto v10_2 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x90))) & 0xfffffffb))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x90))) | 4))));
                *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)(v10_2));
                auto call_10_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_10_3);
                x21 = (int64_t)((((int32_t)x21) + 1));
            } while (((int32_t)(x21)) < ((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x80) - *(int64_t*)((char*)(x20) + 0x78))) >> 3))));
        }
        return x0;
        // 0x968d40..0x968f8c: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0x968f8c (204 bytes, 51 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_968f8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_0 = "ReloadBattlezLayout";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x20) & 1) != 0) {
            auto call_3_1 = sub_96a26c(arg0);
            x0 = (int64_t)(call_3_1);
        } else {
            x0 = 0;
        }
        return (((int32_t)x0) & 1);
        // 0x968f8c..0x969058: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x969058 (20 bytes, 5 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_969058(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x64))) != 0) {
            return x0;
        }
        return sub_966ff0(x0, 9);
        // 0x969058..0x96906c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x96906c (436 bytes, 109 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96906c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_969854();
        x19 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2b8))) != 0) {
            x21 = 1;
        } else {
            auto call_2_1 = sub_969854();
            auto v2_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x2a8) - *(int64_t*)((char*)(call_2_1) + 0x2a0))) >> 3))) * ((int32_t)(0xc4ec4ec5 /* -1890.4615f */)));
            x21 = (int64_t)(v2_2);
        }
        auto vcall_3_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x649680);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_3_1));
        x23 = 0x2513070;
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_3_1) + 0x8));
        if (x22 != x24) {
            do {
                x22->vfunc_5(((int32_t)x21));
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        auto vcall_8_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_3(0x649678);
        *(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50))) + 1));
        int64_t prev_x19_8 = x19;
        x19 = (int64_t)(*(int64_t*)(vcall_8_1));
        x20 = (int64_t)(*(int64_t*)(x23));
        x21 = (int64_t)(*(uint8_t*)((char*)(prev_x19_8) + 0x2b8));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_8_1) + 0x8));
        if (x19 != x22) {
            do {
                x19->vfunc_5((((int32_t)x21) != 0));
                x19 = (int64_t)((x19 + 48));
            } while (x22 != x19);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        auto vcall_13_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_3(0x649688);
        *(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(x23));
        x20 = (int64_t)(*(int64_t*)(vcall_13_1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_13_1) + 0x8));
        if (x20 != x21) {
            do {
                x20->vfunc_5(0.0f);
                x20 = (int64_t)((x20 + 48));
            } while (x21 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        return sub_96c79c(*(int64_t*)(x23), 0x649674);
        // 0x96906c..0x969220: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x969220 (1588 bytes, 397 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_969220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        Sexy_RtObject_InitVtable_0x1639f68(&local_40);
        local_40 = (int64_t)(&vtable_LastStandSavedLoadout);
        memset@plt(((char*)(&local_40) + 8), 0, 72);
        sub_8bf6fc();
        sub_1240f14(/* sret_x8= */ &local_98);
        x19 = (int64_t)(((char*)(&local_40) + 8));
        x20 = (int64_t)(arg0);
        x27 = (int64_t)(&vtable_LastStandSavedLoadout);
        if (((local_48) & 1) == 0) {
            local_48 = 0;
        } else {
            *(uint8_t*)(local_58) = 0;
        }
        sub_5c4644(x19, 0);
        *(int64_t*)((char*)(x19) + 0x10) = local_a8;
        *(__int128*)(x19) = *(__int128*)(&local_98);
        auto call_3_2 = sub_749f0c();
        if (((call_3_2) & 1) != 0) {
            auto call_4_1 = sub_74d6ec();
            auto call_4_2 = strlen@plt(call_4_1, /* sret_x8= */ &local_40);
            sub_5afa28(((char*)(&local_40) + 32), call_4_1, call_4_2);
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
            x21 = (int64_t)(((char*)(&local_40) + 32));
            if (x19 == x20) goto loc_96964c;
            local_28 = (int64_t)(((char*)(&local_40) + 56));
            x21 = (int64_t)(((char*)(&local_98) + 8));
            x23 = (int64_t)(&vtable_LastStandSavedLoadoutPlant);
            x24 = (int64_t)(((char*)(&local_40) + 64));
            x25 = (int64_t)(((char*)(&local_98) + 32));
            x26 = (int64_t)(&vtable_LastStandSavedLoadoutPlant);
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, x19);
                auto call_6_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_38);
                if (((call_6_3) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_38);
                    if (x22 != 0) {
                        Sexy_RtObject_InitVtable_0x1639f68(&local_98);
                        local_98 = (int64_t)(x23);
                        *(int64_t*)(x21) = 0;
                        *(int64_t*)((char*)(x21) + 0x8) = 0;
                        *(int64_t*)((char*)(x21) + 0x10) = 0;
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_38);
                        sub_10b035c(x22, /* sret_x8= */ &local_30);
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_38);
                        auto vcall_20_2 = x22->vfunc_48();
                        x0 = (int64_t)(vcall_20_2);
                        if (x21 != x0) {
                            auto v21_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
                            sub_5afa28(x21, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v21_1);
                        }
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_38);
                        if (x22 != x9) {
                            *(int64_t*)(x22) = (x26 + 16);
                            *(int64_t*)((x22 + 0x8)) = 0;
                            *(int64_t*)((char*)(x22) + 0x10) = 0;
                            *(int64_t*)((char*)(x22) + 0x18) = 0;
                            x23 = (int64_t)((x22 + 0x8));
                            if (((local_a0) & 1) != 0) goto loc_96956c;
                            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                            *(__int128*)(x23) = *(__int128*)(x21);
                            goto loc_9695ec;
                        }
                        sub_96b588(local_28, &local_98);
                        loc_96960c:
                        local_98 = (int64_t)((x26 + 16));
                        if (((local_a0) & 1) != 0) {
                            operator_delete@plt(local_b0);
                        }
                        Sexy_RtObject_vfunc_2_0x163b344(&local_98);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_38);
                x19 = (int64_t)((x19 + 8));
            } while (x20 != x19);
            goto loc_96965c;
        }
        x19 = 0;
        loc_969680:
        local_40 = (int64_t)((x27 + 16));
        if (x21 != 0) {
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x21 != x20);
                x0 = (int64_t)(local_78);
                goto loc_9696c0;
            }
            x0 = (int64_t)(x21);
            loc_9696c0:
            operator_delete@plt(x0);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        Sexy_RtObject_vfunc_2_0x163b344(&local_40);
        return ((int32_t)x19);
        loc_96956c:
        int64_t prev_x24_30 = x24;
        x24 = (int64_t)(local_a8);
        x25 = (int64_t)(prev_x24_30);
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            x1 = (int64_t)(local_b0);
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_9695d4;
                goto loc_9695e0;
            }
            local_10 = (int64_t)(x1);
            auto call_34_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x10) = x24;
            *(int64_t*)((char*)(x22) + 0x18) = call_34_1;
            *(int64_t*)((char*)(x22) + 0x8) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x1 = (int64_t)(local_10);
            x23 = (int64_t)(call_34_1);
            x27 = (int64_t)(&vtable_LastStandSavedLoadout);
            loc_9695d4:
            memcpy@plt(x23, x1, x24);
            loc_9695e0:
            *(uint8_t*)((char*)(x23) + x24) = 0;
            x24 = (int64_t)(x25);
            loc_9695ec:
            *(uint8_t*)((char*)(x22) + 0x28) = ((int32_t)(*(uint8_t*)((char*)(x25) + 0x8)));
            *(int64_t*)((char*)(x22) + 0x20) = *(int64_t*)(x25);
            local_80 = (int64_t)((local_80 + 48));
            goto loc_96960c;
        }
        throw_length_error_0x5ac64c(x23);
        loc_96964c:
        local_28 = (int64_t)(((char*)(&local_40) + 56));
        x24 = (int64_t)(((char*)(&local_40) + 64));
        loc_96965c:
        if (*(int64_t*)(x24) != *(int64_t*)(local_28)) {
            auto call_46_1 = sub_8bf6fc();
            sub_1457428(call_46_1, &local_40);
        }
        x19 = 1;
        goto loc_969680;
        // 0x969220..0x969854: 397 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 93 basic blocks (12 unwind)
    }

    // helper @ 0x969854 (772 bytes, 193 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_969854(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_96a164();
        local_20 = 0;
        local_10 = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((call_0_1 + 0x90));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x90)))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x98));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_969ad8;
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0xa0));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_10 | 1));
                if (x19 != 0) goto loc_9698f4;
                goto loc_969904;
            }
            auto call_6_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_6_1);
            loc_9698f4:
            memcpy@plt(x21, x20, x19);
            loc_969904:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x19 == 0) {
            auto call_10_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_10_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
            *(int64_t*)((call_10_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x20) + 0x620) = call_10_1;
            *(int64_t*)((char*)(call_10_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_10_1) + 0x38) = 0;
            *(int64_t*)(call_10_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_10_1) + 0x8) = (call_10_1 + 0x10);
            *(int32_t*)((char*)(call_10_1) + 0x3c) = -1;
            x19 = (int64_t)(call_10_1);
        }
        auto call_11_1 = sub_5e5924((x19 + 8), &local_10);
        x20 = (int64_t)(call_11_1);
        if ((x19 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x19 + 224));
        sub_14d90ec(sp, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        if (x19 != 0) {
            auto call_23_1 = ZombieZombossMechProps_getRtClass_0xadc7c8();
            auto vcall_23_2 = x19->vfunc_4(call_23_1);
            x19 = (int64_t)(((((vcall_23_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        return x19;
        loc_969ad8:
        throw_length_error_0x5ac64c(&local_10);
        // 0x969854..0x969b58: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 45 basic blocks (7 unwind)
    }

    // helper @ 0x969b58 (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_969b58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x5c))) != 6) {
            if (((int32_t)x8) != 4) {
                return x0;
            }
            return sub_966ff0(x0, 5);
        }
        return sub_966ff0(x0, 3);
        // 0x969b58..0x969b80: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x96a12c (56 bytes, 14 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96a12c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = ZombossBattleModule_getRtClass_0x114d1f0();
        sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        auto call_0_4 = sub_114e9cc();
        return sub_9686ac(call_0_4, 0);
        // 0x96a12c..0x96a164: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x96a164 (264 bytes, 66 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96a164(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_ce4d8c();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            x19 = (int64_t)RtWeakPtr_Resolve((call_1_1 + 984));
            auto call_5_2 = sub_96b390(x19);
            x19 = (int64_t)(call_5_2);
            goto loc_96a218;
        }
        x19 = 0;
        loc_96a218:
        return x19;
        // 0x96a164..0x96a26c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x96a26c (468 bytes, 117 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96a26c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_40 = 0;
        auto call_0_1 = sub_96aae4();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(__tp_idr_el0());
        if (x0 != 0) {
            x25 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            x26 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            if (x25 != x26) {
                x19 = (int64_t)(((char*)(&local_18) + 8));
                x24 = (int64_t)(&vtable_LastStandSavedLoadoutPlant);
                x28 = (int64_t)(((char*)(&local_18) + 32));
                do {
                    *(int64_t*)((char*)(x19) + 0x8) = 0;
                    *(int64_t*)((char*)(x19) + 0x10) = 0;
                    *(int64_t*)(x19) = 0;
                    x8 = (int64_t)((x25 + 0x8));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                        *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                        *(__int128*)(x19) = *(__int128*)(x8);
                    } else {
                        x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_96a3fc;
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
                        if ((uint64_t)(x20) < (uint64_t)(23)) {
                            local_20 = (int64_t)(((int32_t)((x20 << 1))));
                            if (x20 != 0) goto loc_96a348;
                            goto loc_96a358;
                        }
                        auto call_9_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                        local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                        x22 = (int64_t)(call_9_1);
                        loc_96a348:
                        memcpy@plt(x22, x21, x20);
                        loc_96a358:
                        *(uint8_t*)((char*)(x22) + x20) = 0;
                    }
                    *(uint8_t*)((char*)(x28) + 0x8) = ((int32_t)(*(uint8_t*)((char*)(x25) + 0x28)));
                    *(int64_t*)(x28) = *(int64_t*)((char*)(x25) + 0x20);
                    auto call_12_1 = sub_7d7418(x19, local_40);
                    auto call_12_2 = sub_96ac08(call_12_1, call_12_1, local_38, local_3c);
                    local_18 = (int64_t)((x24 + 16));
                    x20 = (int64_t)(((int32_t)(call_12_2)));
                    if (((local_20) & 1) != 0) {
                        operator_delete@plt(local_30);
                    }
                    Sexy_RtObject_vfunc_2_0x163b344(&local_18);
                    if ((((int32_t)x20) & 1) != 0) goto loc_96a3c4;
                    x25 = (int64_t)((x25 + 48));
                } while (x26 != x25);
            }
            x0 = 0;
        }
        loc_96a3cc:
        return x0;
        loc_96a3c4:
        x0 = 1;
        goto loc_96a3cc;
        loc_96a3fc:
        throw_length_error_0x5ac64c(x19);
        // 0x96a26c..0x96a440: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x96a440 (1700 bytes, 425 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96a440(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_0 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_7c = 0, local_8 = 0, local_80 = 0, local_c = 0;
        auto call_0_1 = sub_96aae4();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x28 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            if (x28 != *(int64_t*)((char*)(x0) + 0x40)) {
                x19 = (int64_t)(((char*)(&local_58) + 8));
                x25 = (int64_t)(&vtable_LastStandSavedLoadoutPlant);
                x26 = (int64_t)(((char*)(&local_58) + 32));
                do {
                    *(int64_t*)((char*)(x19) + 0x8) = 0;
                    *(int64_t*)((char*)(x19) + 0x10) = 0;
                    *(int64_t*)(x19) = 0;
                    x8 = (int64_t)((x28 + 0x8));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                        *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                        *(__int128*)(x19) = *(__int128*)(x8);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_96a9a8;
                        x22 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_60 = (int64_t)(((int32_t)((x21 << 1))));
                            if (x21 != 0) goto loc_96a51c;
                            goto loc_96a52c;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_60 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x23 = (int64_t)(call_9_1);
                        loc_96a51c:
                        memcpy@plt(x23, x22, x21);
                        loc_96a52c:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    *(uint8_t*)((char*)(x26) + 0x8) = ((int32_t)(*(uint8_t*)((char*)(x28) + 0x28)));
                    *(int64_t*)(x26) = *(int64_t*)((char*)(x28) + 0x20);
                    auto call_12_1 = sub_7d7418(x19, local_80);
                    auto call_12_2 = sub_96ac08(call_12_1, call_12_1, local_78, local_7c);
                    x21 = (int64_t)(call_12_1);
                    if (((call_12_2) & 1) != 0) {
                        sub_1225590(x21, /* sret_x8= */ &local_48);
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
                        auto vcall_17_2 = x22->vfunc_8(-1);
                        RtWeakPtr_Reset_0x14d9154(&local_48);
                        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                        x22 = (int64_t)(((int32_t)(vcall_17_2)));
                        if (x0 == 0) {
                            auto call_18_1 = operator_new@plt(8);
                            sub_9b9a50(call_18_1);
                            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                        }
                        local_50 = (int64_t)(local_78);
                        auto call_19_1 = sub_9b9c18(x0, &local_50);
                        x0 = (int64_t)(call_19_1);
                        if (x0 != 0) {
                            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x90));
                            x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x88));
                            if (x23 != x8) {
                                local_0 = (int64_t)((x8 - 8));
                                local_8 = (int64_t)(((int32_t)x22));
                                x24 = 0;
                                loc_96a63c: // loop header
                                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_40, x23);
                                local_c = (int64_t)(((int32_t)x24));
                                sub_1225590(x21, /* sret_x8= */ &local_38);
                                x24 = (int64_t)(call_22_4);
                                x22 = (int64_t)RtWeakPtr_Resolve(&local_38);
                                auto call_26_2 = sub_c6cd8c(x24, -1, -1, 0);
                                RtWeakPtr_Reset_0x14d9154(&local_38);
                                x24 = (int64_t)(call_26_2);
                                x25 = (int64_t)(call_26_4);
                                x20 = (int64_t)RtWeakPtr_Resolve(&local_40);
                                x25 = (int64_t)RtWeakPtr_Resolve((x25 + 312));
                                if (((int32_t)x20) == ((int32_t)(*(int32_t*)((char*)(x25) + 0x94)))) {
                                    x20 = 4;
                                    int64_t prev_x22_35 = x22;
                                    x22 = (int64_t)(local_8);
                                    x24 = 1;
                                    x25 = (int64_t)(prev_x22_35);
                                } else {
                                    auto call_36_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_36_1, &local_40, /* sret_x8= */ &local_50);
                                    auto call_36_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
                                    x20 = (int64_t)(*(int32_t*)((char*)(x24) + 0x94));
                                    x24 = (int64_t)(call_36_1);
                                    if (((call_36_3) & 1) != 0) {
                                        int64_t prev_x22_37 = x22;
                                        x22 = (int64_t)(local_8);
                                        x25 = (int64_t)(prev_x22_37);
                                    } else {
                                        auto call_38_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
                                        auto call_38_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_38_1)));
                                        x0 = (int64_t)(call_38_2);
                                        int64_t prev_x22_38 = x22;
                                        x22 = (int64_t)(local_8);
                                        x25 = (int64_t)(prev_x22_38);
                                        if (x0 != 0) {
                                            auto call_39_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                                            x24 = (int64_t)(call_39_1);
                                            goto loc_96a838;
                                        }
                                    }
                                    x24 = 0;
                                    loc_96a838:
                                    RtWeakPtr_Reset_0x14d9154(&local_50);
                                    RtWeakPtr_Reset_0x14d9154(&local_30);
                                    int64_t prev_x20_41 = x20;
                                    x20 = (int64_t)((((int32_t)((((int32_t)x20) == ((int32_t)(*(int32_t*)((char*)(x24) + 0x140)))))) << 2));
                                    x24 = (int64_t)((((int32_t)(local_c)) | ((int32_t)((((int32_t)prev_x20_41) == ((int32_t)(*(int32_t*)((char*)(x24) + 0x140))))))));
                                }
                                RtWeakPtr_Reset_0x14d9154(&local_40);
                                if (((int32_t)x20) == 0) {
                                    bool cond_43 = (local_0 != x23);
                                    x23 = (int64_t)((x23 + 8));
                                    if (cond_43) goto loc_96a63c;
                                }
                                if ((((int32_t)x24) & 1) != 0) goto loc_96a944;
                            }
                        }
                        sub_1225590(x21, /* sret_x8= */ &local_28);
                        auto call_45_2 = sub_7d7254(((int32_t)(local_78)), ((int32_t)(local_7c)), 0, (((int32_t)(local_80)) != 0), &local_28, *(int32_t*)((char*)(x21) + 0x1e8), *(int32_t*)((char*)(x21) + 0x1ec));
                        RtWeakPtr_Reset_0x14d9154(&local_28);
                        x21 = (int64_t)(call_45_2);
                        x23 = (int64_t)(local_78);
                        if (x21 != 0) {
                            auto call_46_1 = sub_ce4d8c();
                            sub_abae38(call_46_1, ((int32_t)x22));
                            auto vcall_46_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe694);
                            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                            x20 = (int64_t)(*(int64_t*)((char*)(vcall_46_3) + 0x8));
                            x22 = (int64_t)(*(int64_t*)(0x2513070));
                            x23 = (int64_t)(*(int64_t*)(vcall_46_3));
                            if (x23 != x20) {
                                do {
                                    x23->vfunc_5(x21);
                                    x23 = (int64_t)((x23 + 48));
                                } while (x20 != x23);
                                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
                            }
                            *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                            if ((((int32_t)x8) - 1) == 0) {
                                sub_96c98c(x22);
                            }
                        }
                    }
                    loc_96a944:
                    local_58 = (int64_t)((x25 + 16));
                    if (((local_60) & 1) != 0) {
                        operator_delete@plt(local_70);
                    }
                    auto call_53_1 = Sexy_RtObject_vfunc_2_0x163b344(&local_58);
                    x0 = (int64_t)(call_53_1);
                    x28 = (int64_t)((x28 + 48));
                } while (x28 != x8);
            }
        }
        return x0;
        loc_96a9a8:
        throw_length_error_0x5ac64c(x19);
        // 0x96a440..0x96aae4: 425 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 94 basic blocks (20 unwind)
    }

    // helper @ 0x96aae4 (292 bytes, 73 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96aae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_8bf6fc();
        sub_8bf6fc();
        sub_1240f14(/* sret_x8= */ sp);
        auto call_0_4 = sub_145736c(call_0_1, sp);
        x19 = (int64_t)(call_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (x19 != 0) {
            auto call_3_1 = sub_749f0c();
            if (((call_3_1) & 1) != 0) {
                auto call_4_1 = sub_74d6ec();
                auto call_4_2 = strlen@plt(call_4_1);
                auto v4_3 = (((((int32_t)(*(uint8_t*)((x19 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x19 + 0x20))) >> 1) : *(int64_t*)((char*)((x19 + 0x20)) + 0x8));
                x0 = (int64_t)((x19 + 0x20));
                x8 = (int64_t)(call_4_2);
                x9 = (int64_t)(*(uint8_t*)((x19 + 0x20)));
                x20 = (int64_t)(call_4_1);
                if (x8 == v4_3) {
                    if (x8 == 0) goto loc_96abb8;
                    if (x8 == -1) goto loc_96abe4;
                    auto call_7_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x30) : (x0 + 1)), x20, x8);
                    x0 = (int64_t)(((((int32_t)(call_7_1)) == 0) ? x19 : 0));
                        loc_96abcc:
                        return x0;
                    }
                    goto loc_96abe0;
                }
                x19 = 0;
            }
        }
        loc_96abb8:
            loc_96abe0:
        x0 = (int64_t)(x19);
        goto loc_96abcc;
        loc_96abe4:
        throw_length_error_0x6aab58();
        // 0x96aae4..0x96ac08: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x96ac08 (284 bytes, 71 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96ac08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        if (x19 != 0) {
            sub_1225590(arg1, /* sret_x8= */ &local_10);
            auto call_1_2 = sub_7d7078(&local_10, *(int32_t*)((char*)(arg1) + 0x1e8));
            if (((call_1_2) & 1) != 0) {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                if (x22 == 0) {
                    auto call_3_1 = operator_new@plt(8);
                    sub_9b9a50(call_3_1);
                    x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
                }
                local_8 = (int64_t)(((int32_t)x21));
                sub_1225590(arg1, /* sret_x8= */ sp);
                auto call_4_2 = sub_9ba7f4(x22, &local_8, sp, *(int32_t*)((char*)(arg1) + 0x1e8));
                RtWeakPtr_Reset_0x14d9154(sp);
                x19 = (int64_t)(((int32_t)(call_4_2)));
                goto loc_96acb4;
            }
            x19 = 0;
            loc_96acb4:
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        return (((int32_t)x19) & 1);
        // 0x96ac08..0x96ad24: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x96b19c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96b19c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x96b19c..0x96b1b8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x96b1b8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96b1b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x96b1b8..0x96b1d4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x96b1d4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96b1d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x96b1d4..0x96b1f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x96b234 (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96b234(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        if (*(int64_t*)((char*)(arg0) + 0xa8) == x8) {
            loc_96b268: // loop header
            x0 = 0;
            loc_96b26c: // loop header
            return x0;
        }
        x22 = 0;
        x23 = 0;
        loc_96b29c: // loop header
        x20 = (int64_t)RtWeakPtr_Resolve((x8 + x22));
        if (x20 != 0) {
            auto call_10_1 = ZombossBattleModuleProperties_getRtClass_0x114c984();
            auto vcall_10_2 = x20->vfunc_4(call_10_1);
            x20 = (int64_t)((((int32_t)(vcall_10_2)) & 1));
        }
        if (((int32_t)x20) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            x22 = (int64_t)((x22 + 8));
            x23 = (int64_t)((x23 + 1));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xa8) - x8)) >> 3)) > (uint64_t)(x23)) goto loc_96b29c;
            goto loc_96b268;
        }
        x0 = 1;
        goto loc_96b26c;
        // 0x96b234..0x96b390: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x96b390 (504 bytes, 126 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96b390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        if (*(int64_t*)((char*)(arg0) + 0xa8) == x8) {
            loc_96b3c8: // loop header
            x20 = 0;
            loc_96b3cc: // loop header
            return x20;
        }
        x23 = 0;
        x24 = 0;
        do {
            x21 = (int64_t)RtWeakPtr_Resolve((x8 + x23));
            if (x21 != 0) {
                auto call_10_1 = ZombossBattleModuleProperties_getRtClass_0x114c984();
                auto vcall_10_2 = x21->vfunc_4(call_10_1);
                if (((vcall_10_2) & 1) != 0) {
                    auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, &local_8, /* sret_x8= */ &local_10);
                    auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x20 = (int64_t)(call_11_1);
                    if (((call_11_3) & 1) != 0) goto loc_96b510;
                    auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_12_1)));
                    x0 = (int64_t)(call_12_2);
                    if (x0 == 0) goto loc_96b510;
                    auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x20 = (int64_t)(call_13_1);
                    goto loc_96b514;
                }
            }
            x21 = 1;
            loc_96b4e4: // loop header
            if ((((int32_t)x21) & 1) == 0) goto loc_96b3cc;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            x23 = (int64_t)((x23 + 8));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xa8) - x8)) >> 3)) > (uint64_t)(x24));
        goto loc_96b3c8;
        loc_96b510:
        x20 = 0;
        loc_96b514:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x20 != 0) {
            auto call_20_1 = ZombossBattleModuleProperties_getRtClass_0x114c984();
            auto vcall_20_2 = x20->vfunc_4(call_20_1);
            x20 = (int64_t)(((((vcall_20_2) & 1) != 0) ? x20 : 0));
            x21 = 0;
            goto loc_96b4e4;
        }
        x21 = 0;
        goto loc_96b4e4;
        // 0x96b390..0x96b588: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0x96b588 (600 bytes, 150 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96b588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        x28 = 0x555555555555555;
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * x9) + 1)) <= (uint64_t)(x28)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x28 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x28 == 0) goto loc_96b7a8;
            }
            auto call_3_1 = operator_new@plt(((x28 + (x28 << 1)) << 4));
            x0 = (int64_t)(call_3_1);
            x24 = (int64_t)(call_3_1);
            loc_96b61c: // loop header
            *(int64_t*)((x24 + (x27 * 48))) = &vtable_LastStandSavedLoadoutPlant;
            *(int64_t*)(((x24 + (x27 * 48)) + 0x8)) = 0;
            *(int64_t*)((char*)((x24 + (x27 * 48))) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + (x27 * 48))) + 0x18) = 0;
            x8 = (int64_t)((arg1 + 0x8));
            x11 = 48;
            x21 = (int64_t)((x24 + (x27 * 48)));
            x25 = (int64_t)(((x24 + (x27 * 48)) + 0x8));
            x26 = (int64_t)(&vtable_LastStandSavedLoadoutPlant);
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x25) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_96b7b8;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x25) = ((int32_t)((x20 << 1)));
                    x25 = (int64_t)((x25 + 0x1));
                    if (x20 != 0) goto loc_96b6b8;
                    goto loc_96b6c8;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x24 + (x27 * 48))) + 0x10) = x20;
                *(int64_t*)((char*)((x24 + (x27 * 48))) + 0x18) = call_10_1;
                *(int64_t*)(x25) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x25 = (int64_t)(call_10_1);
                x26 = (int64_t)(&vtable_LastStandSavedLoadoutPlant);
                loc_96b6b8:
                auto call_11_1 = memcpy@plt(x25, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_96b6c8:
                *(uint8_t*)((char*)(x25) + x20) = 0;
                x11 = 48;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(uint8_t*)((char*)((x24 + (x27 * 48))) + 0x28) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28)));
            *(int64_t*)((char*)((x24 + (x27 * 48))) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
            x8 = (int64_t)((x24 + (x28 * x11)));
            x9 = (int64_t)((x21 + 48));
            if (x22 != x20) {
                x10 = (int64_t)((x26 + 16));
                do {
                    *(int64_t*)((x21 - 0x30)) = x10;
                    *(int64_t*)((char*)((x21 - 0x30)) + 0x18) = *(int64_t*)((char*)(x22) - 0x18);
                    *(__int128*)((char*)((x21 - 0x30)) + 0x8) = *(__int128*)((char*)(x22) - 0x28);
                    *(int64_t*)((char*)(x22) - 0x28) = 0;
                    *(int64_t*)((char*)(x22) - 0x20) = 0;
                    *(int64_t*)((char*)(x22) - 0x18) = 0;
                    *(int64_t*)((char*)((x21 - 0x30)) + 0x20) = *(int64_t*)((char*)(x22) - 0x10);
                    *(uint8_t*)((char*)((x21 - 0x30)) + 0x28) = ((int32_t)(*(uint8_t*)((char*)(x22) - 0x8)));
                    x21 = (int64_t)((x21 - 0x30));
                    x22 = (int64_t)((x22 - 48));
                } while (x20 != x22);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x22 != x20) {
                do {
                    auto vcall_18_1 = ((RtObject*)((x22 - 0x30)))->vfunc_2();
                    x0 = (int64_t)(vcall_18_1);
                    x22 = (int64_t)((x22 - 0x30));
                } while (x20 != x22);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_96b7a8:
        x24 = 0;
        goto loc_96b61c;
        loc_96b7b8:
        throw_length_error_0x5ac64c(x25);
        // 0x96b588..0x96b7e0: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 19 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x9ac9a8 (4 bytes, 1 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ac9a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9ac9a8..0x9ac9ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e5ba4 (172 bytes, 43 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e5ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_ab53dc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), /* sret_x8= */ sp);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(local_0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_9e5c1c;
            loc_9e5bf8: // loop header
            auto vcall_2_1 = arg0->vfunc_27(((int32_t)x19));
            x0 = (int64_t)(vcall_2_1);
            goto loc_9e5c28;
        }
        operator_delete@plt(x0);
        if (x22 != 0) goto loc_9e5bf8;
        loc_9e5c1c:
        auto call_4_1 = sub_9e5c54(arg0, ((int32_t)x19));
        x0 = (int64_t)(call_4_1);
        loc_9e5c28:
        return x0;
        // 0x9e5ba4..0x9e5c50: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x9e5c54 (960 bytes, 240 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e5c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_98 = 0, local_a0 = 0;
        auto call_0_1 = sub_ce7424(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x24 = 0x2593760;
        x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x304));
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_6cc7cc();
            if (((call_1_1) & 1) == 0) goto loc_9e5d78;
        }
        sub_14047d0();
        *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)x20);
        loc_9e5cb0: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x708))) != -1) {
            loc_9e5cc4: // loop header
            sub_13e4ac8(*(int64_t*)((char*)(x8) + 0x3b8));
            local_18 = 0;
            sub_8c4650(&local_18, sp);
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x3b8));
            if (x21 == x8) goto loc_9e5dc4;
            memset@plt(&local_30, 0, 100);
            x24 = (int64_t)(&local_30);
            if (x22 == x8) goto loc_9e5e20;
            if (x24 == x22) goto loc_9e5df4;
            sub_8ca0c4(&local_30, *(int64_t*)(x22), *(int64_t*)((char*)(x22) + 0x8));
            sub_6ee24c(((char*)(&local_30) + 24), (x22 + 24));
            sub_9e8130(((char*)(&local_30) + 48), *(int64_t*)((char*)(x22) + 0x30), *(int64_t*)((char*)(x22) + 0x38), /* sret_x8= */ &local_30);
            x21 = (int64_t)(&local_30);
            goto loc_9e5e04;
        }
        if (*(int64_t*)((char*)(x8) + 0x3b8) != 0) {
            sub_13e4b24();
        }
        auto call_10_1 = sub_5f5ebc(arg0);
        if (((int32_t)(*(int32_t*)((char*)(call_10_1) + 0x98))) != 0) {
            auto call_11_1 = sub_9e6014(arg0);
            x0 = (int64_t)(call_11_1);
        } else {
            auto vcall_16_1 = arg0->vfunc_28(*(int32_t*)((char*)(arg0) + 0x48));
            x0 = (int64_t)(vcall_16_1);
        }
        loc_9e5f44:
        return x0;
        loc_9e5d78:
        auto call_12_1 = sub_aa960c(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        auto call_12_2 = sub_14047d0();
        *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)x20);
        x21 = (int64_t)(((int32_t)(call_12_2)));
        x22 = (int64_t)(((int32_t)(call_12_1)));
        if (((x22) & 1) != 0) goto loc_9e5cb0;
        auto call_13_1 = sub_ab20d8(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        if ((((int32_t)((((int32_t)x21) | ((int32_t)((((int32_t)((((int32_t)x25) >= 0))) & ((int32_t)(call_13_1)))))))) & 1) == 0) goto loc_9e5cb0;
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        goto loc_9e5cc4;
        loc_9e5dc4:
        auto call_15_1 = sub_13ea904(x20, local_18, 0);
        x21 = (int64_t)(call_15_1);
        loc_9e5ea8:
        sub_5afa28((x21 + 104), "Play_UI_StarObjective_Challenge", 31);
        auto call_34_2 = sub_5f5ebc(arg0);
        if (((int32_t)(*(int32_t*)((char*)(call_34_2) + 0x98))) == 0) {
            sub_13e46b4(x20, 1);
            sub_13e507c(x20, 1);
        }
        *(__int128*)(&local_a0) = simd_insert_u64(0.0, 0, g_data_0x9e622c);
        local_98 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_13eab38(x20, &local_98);
        sub_13eb96c(x20);
        sub_5f4f0c(sp);
        auto call_36_4 = sub_5f4f0c(&local_18);
        x0 = (int64_t)(call_36_4);
        goto loc_9e5f44;
        loc_9e5df4:
        sub_6ee24c(((char*)(&local_30) + 24), ((char*)(&local_30) + 24), /* sret_x8= */ &local_30);
        loc_9e5e04:
        sub_6ee24c(((char*)(&local_30) + 72), (x22 + 72), /* sret_x8= */ &local_30);
        loc_9e5e20:
        auto call_19_1 = sub_13ea604(x20, &local_30, x21, 0);
        x0 = (int64_t)(local_78);
        x21 = (int64_t)(call_19_1);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (x22 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != x22) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x22 != x8);
                x0 = (int64_t)(local_30);
                goto loc_9e5ea0;
            }
            x0 = (int64_t)(x22);
            loc_9e5ea0:
            operator_delete@plt(x0);
        }
        goto loc_9e5ea8;
        // 0x9e5c54..0x9e6014: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 58 basic blocks (2 unwind)
    }

    // helper @ 0x9e6014 (464 bytes, 116 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e6014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (((int32_t)(arg1)) == 1) {
            auto call_1_1 = operator_new@plt(400);
            sub_128ed1c();
            auto v1_3 = &vtable_std_function_func_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_0_std_allocator_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_0_void;
            local_30 = (int64_t)((v1_3 + 16));
            sub_128f42c(call_1_1, &local_30);
            x0 = (int64_t)(local_50);
            x19 = (int64_t)(call_1_1);
            if (&local_30 != x0) {
                if (x0 == 0) goto loc_9e60a0;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_9e609c;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_9e609c:
            ((auto(*)(...))(x8))(x0);
            loc_9e60a0:
            auto v6_1 = &vtable_std_function_func_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_1_std_allocator_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_1_void;
            sub_128f4fc(x19, sp);
            x0 = (int64_t)(local_20);
            if (sp != x0) {
                if (x0 == 0) goto loc_9e60ec;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_9e60e8;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_9e60e8:
            ((auto(*)(...))(x8))(x0);
            loc_9e60ec:
            sub_81c4fc(x19);
            auto vcall_11_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x9ac9a8);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_11_2);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_11_2));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_11_2) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                do {
                    auto vcall_12_1 = x21->vfunc_5(x19);
                    x0 = (int64_t)(vcall_12_1);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                auto call_15_1 = sub_96c98c(x20);
                x0 = (int64_t)(call_15_1);
            }
        }
        return x0;
        // 0x9e6014..0x9e61e4: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x9e622c (108 bytes, 27 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e622c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3b8));
        if (x8 != 0) {
            sub_13e4b24(x8);
        }
        auto call_2_1 = sub_5f5ebc(arg0);
        if (((int32_t)(*(int32_t*)((char*)(call_2_1) + 0x98))) != 0) {
            return sub_9e6014(arg0);
        }
        return arg0->vfunc_28(*(int32_t*)((char*)(arg0) + 0x48));
        // 0x9e622c..0x9e6298: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9e6298 (284 bytes, 71 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e6298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(7)) {
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1bc2b1c
                case 0: goto loc_9e62e0;
                case 1: goto loc_9e62f8;
                case 2: goto loc_9e631c;
                case 3: goto loc_9e6324;
                case 4: goto loc_9e632c;
                case 5: goto loc_9e6334;
                case 6: goto loc_9e6348;
                case 7: goto loc_9e6370;
                default: goto loc_9e63a4;
            }
            loc_9e62e0:
            loc_9e6308:
            auto call_4_1 = sub_6d0e18();
            *(int32_t*)(arg1) = ((int32_t)(call_4_1));
            loc_9e6390:
            auto call_14_1 = sub_6d0e18(*(int64_t*)(0x25a4618));
            *(int32_t*)(arg2) = ((int32_t)(call_14_1));
            x0 = (int64_t)(call_14_1);
        }
        loc_9e63a4:
        return x0;
        loc_9e62f8:
        goto loc_9e6308;
        loc_9e631c:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x478));
        loc_9e634c:
        loc_9e635c:
        auto call_11_1 = sub_6d0e18();
        *(int32_t*)(arg1) = ((int32_t)(call_11_1));
        goto loc_9e6390;
        loc_9e6324:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x478));
        loc_9e6374:
        auto call_13_1 = sub_6d0e18(*(int64_t*)(0x25a4618), (-((int32_t)x8)));
        *(int32_t*)(arg1) = ((int32_t)(call_13_1));
        goto loc_9e6390;
        loc_9e632c:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x474));
        goto loc_9e6374;
        loc_9e6334:
        goto loc_9e635c;
        loc_9e6348:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x46c));
        goto loc_9e634c;
        loc_9e6370:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x46c));
        goto loc_9e6374;
        // 0x9e6298..0x9e63b4: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x9e8130 (344 bytes, 86 instructions, role=helper_d4, classCallers=2535)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8130(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 2));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 2)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 62) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_9e8230;
                x8 = (int64_t)(((int64_t)(x8) >> 1));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_9e8234;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 62) == 0) goto loc_9e8234;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_9e8270:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_9e826c;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 2) << 2)));
        loc_9e826c:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_9e8270;
        loc_9e8230:
        x25 = 0x3fffffffffffffff;
        loc_9e8234:
        auto call_15_1 = operator_new@plt((x25 << 2));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 2));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_9e826c;
        }
        goto loc_9e8270;
        // 0x9e8130..0x9e8288: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x9e8288 (28 bytes, 7 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x9e8288..0x9e82a4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaa1ba8 (56 bytes, 14 instructions, role=helper_d2, classCallers=721)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = WaveManagerModule_getRtClass_0x8cf3dc(arg0);
        auto call_0_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        return ((call_0_2 == 0) ? 0 : (call_0_2 + 24));
        // 0xaa1ba8..0xaa1be0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa35e4 (548 bytes, 137 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa35e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        sub_11beef0(x19, 72, /* sret_x8= */ &local_18);
        x19 = 0;
        loc_aa3698: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                auto call_9_1 = CollectableSun_getRtClass_0x75a52c();
                auto vcall_9_2 = x20->vfunc_4(call_9_1);
                if (((vcall_9_2) & 1) != 0) {
                    auto call_10_1 = sub_64f97c(x20);
                    if (((call_10_1) & 1) != 0) {
                        auto call_11_1 = sub_64f98c(x20);
                        if (((call_11_1) & 1) == 0) {
                            auto call_12_1 = sub_75a96c(x20);
                            x19 = (int64_t)((((int32_t)(call_12_1)) + ((int32_t)x19)));
                        }
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_aa3698;
        }
        sub_14ea1fc(&local_18);
        return ((int32_t)x19);
        // 0xaa35e4..0xaa3808: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (5 unwind)
    }

    // helper @ 0xaa390c (176 bytes, 44 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa390c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))))) > ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2e6)))) ? ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2e6))) : ((int32_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))))));
        *(uint8_t*)((char*)(arg0) + 0x140) = ((int32_t)(v0_1));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6b0);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(v0_1);
        x21 = (int64_t)(*(int64_t*)(vcall_0_2));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(((int32_t)x20));
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0xaa390c..0xaa39bc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xaa4070 (216 bytes, 54 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa4070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1405178(*(uint16_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x410)) + 0x2c));
        auto v0_2 = ((((int32_t)(((int32_t)(call_0_1)))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x184))) + ((int32_t)(((int32_t)(arg1)))))))) ? ((int32_t)(((int32_t)(call_0_1)))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x184))) + ((int32_t)(((int32_t)(arg1))))))));
        *(int32_t*)((char*)(arg0) + 0x184) = ((int32_t)(v0_2));
        auto call_0_3 = sub_aa35e4();
        auto v0_4 = ((((int32_t)(((int32_t)(call_0_1)))) < ((int32_t)((((int32_t)(v0_2)) + ((int32_t)(call_0_3)))))) ? ((int32_t)(((int32_t)(call_0_1)))) : ((int32_t)((((int32_t)(v0_2)) + ((int32_t)(call_0_3))))));
        auto vcall_0_5 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6c4);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_5);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(v0_4);
        x21 = (int64_t)(*(int64_t*)(vcall_0_5));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_5) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(((int32_t)x20));
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0xaa4070..0xaa4148: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xaa960c (56 bytes, 14 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa960c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = JoustGameModule_getRtClass_0xa62efc();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        return (call_0_3 != 0);
        // 0xaa960c..0xaa9644: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab20d8 (16 bytes, 4 instructions, role=helper_d4, classCallers=19)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab20d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x304)))) >> 31))) ^ 1);
        // 0xab20d8..0xab20e8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab297c (348 bytes, 87 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab297c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe6b4);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 23);
        sub_aa3808(arg0, sp, 9, 2);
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
        auto call_4_1 = sub_a38d18(x8, "Play_Buzzer", 0);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xab297c..0xab2ad8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xab539c (64 bytes, 16 instructions, role=helper_d7, classCallers=20)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab539c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = ChallengeModule_getRtClass_0x788584();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x0 = (int64_t)(call_0_3);
        if (x0 != 0) {
            x0 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x18))) != 0));
        }
        return x0;
        // 0xab539c..0xab53dc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xab53dc (672 bytes, 168 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab53dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xa04))) >= 1) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        } else {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x308))) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 984));
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                x0 = (int64_t)(call_7_1);
                x8 = (int64_t)((x20 + 336));
                x24 = 0;
                x25 = 1;
                goto loc_ab552c;
            }
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 984));
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((x20 + 312));
            x24 = 1;
            x25 = 0;
            loc_ab552c:
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_ab5590;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            if (((int32_t)x25) != 0) {
                loc_ab5550: // loop header
                auto call_15_1 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_15_1);
            }
            loc_ab5558: // loop header
            if (((int32_t)x24) != 0) {
                auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_17_1);
            }
        }
        return x0;
        loc_ab5590:
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_ab55e0;
                *(uint8_t*)((char*)(x19) + x20) = 0;
                if (((int32_t)x25) != 0) goto loc_ab5550;
                goto loc_ab5558;
            }
            auto call_25_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_25_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_25_1);
            loc_ab55e0:
            auto call_26_1 = memcpy@plt(x19, x21, x20);
            *(uint8_t*)((char*)(x19) + x20) = 0;
            x0 = (int64_t)(call_26_1);
            if (((int32_t)x25) != 0) goto loc_ab5550;
            goto loc_ab5558;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0xab53dc..0xab567c: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 47 basic blocks (7 unwind)
    }

    // helper @ 0xab5e98 (188 bytes, 47 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x309) = ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1)));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        if (((x19) & 1) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x30a) = 1;
        } else {
            *(uint8_t*)((char*)(arg0) + 0x30a) = 0;
        }
        sub_96c79c();
        auto call_3_2 = WaveManagerModule_getRtClass_0x8cf3dc();
        auto call_3_3 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_3_2);
        x0 = (int64_t)(call_3_3);
        if (x0 != 0) {
            auto call_4_1 = WaveManagerModule_getRtClass_0x8cf3dc();
            auto call_4_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_4_1);
            return sub_8d33d8(((call_4_2 == 0) ? 0 : (call_4_2 + 24)), (((int32_t)x19) & 1));
        }
        return x0;
        // 0xab5e98..0xab5f54: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xab9dcc (980 bytes, 245 instructions, role=helper_d5, classCallers=16)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab9dcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x420));
        x20 = (int64_t)(arg0);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_ab9e48;
            loc_ab9e0c: // loop header
            x9 = (int64_t)((arg0 + 1056));
            if (x9 == sret_x8) goto loc_ab9f0c;
            sub_5ba964(sret_x8, (((((int32_t)x8) & 1) == 0) ? (x9 + 4) : *(int64_t*)((char*)(arg0) + 0x430)), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(arg0) + 0x428)));
            goto loc_ab9f0c;
        }
        if (*(int64_t*)((char*)(arg0) + 0x428) != 0) goto loc_ab9e0c;
        loc_ab9e48:
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 984));
        sub_14cfa34((x21 + 40), /* sret_x8= */ &local_40);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_40 = 0;
        local_48 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_50;
        *(__int128*)(sret_x8) = *(__int128*)(&local_40);
        local_50 = 0;
        loc_ab9f0c:
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        sub_5b5b84(&local_40, g_data_0x1c48058, 0);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x118))) >= 1) {
            sub_14d5980("%", /* sret_x8= */ &local_20);
            if (((local_40) & 1) == 0) {
                local_40 = 0;
            } else {
                *(int32_t*)(local_50) = 0;
                local_48 = 0;
            }
            sub_5b5f6c(&local_40, 0);
            local_50 = (int64_t)(local_30);
            *(__int128*)(&local_40) = *(__int128*)(&local_20);
        }
        sub_14a4c04(sret_x8, "{", &local_40, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_22_1 = operator_new@plt(232);
            sub_9ea554(call_22_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_23_1 = x0->vfunc_3();
        if (vcall_23_1 != 0) {
            sub_123e544(/* sret_x8= */ &local_20);
        } else {
            local_20 = 0;
            local_30 = 0;
            sub_5b5b84(&local_20, "-", 9);
        }
        sub_14a4c04(sret_x8, "{", &local_20, /* sret_x8= */ &local_8);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_29_1 = sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_18;
        *(__int128*)(sret_x8) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_29_1);
        if (((local_20) & 1) != 0) {
            auto call_30_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_30_1);
        }
        if (((local_40) & 1) != 0) {
            auto call_32_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_32_1);
        }
        return x0;
        // 0xab9dcc..0xaba1a0: 245 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 59 basic blocks (10 unwind)
    }

    // helper @ 0xaba5ac (88 bytes, 22 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aba5ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(g_data_0x2578130));
        x21 = (int64_t)(*(int64_t*)((char*)(g_data_0x2578130) + 0x8));
        if (x19 != x21) {
            x20 = (int64_t)((((int32_t)x1) & 1));
            do {
                auto call_2_1 = sub_5beb44(x19);
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    auto call_3_1 = sub_5bfbbc(x0, ((int32_t)x20));
                    x0 = (int64_t)(call_3_1);
                }
                x19 = (int64_t)((x19 + 24));
            } while (x21 != x19);
        }
        return x0;
        // 0xaba5ac..0xaba604: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xabae38 (316 bytes, 79 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abae38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_aa35e4(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        if (((int32_t)((((int32_t)(call_0_1)) + ((int32_t)(*(int32_t*)((char*)(x20) + 0x184)))))) < ((int32_t)(x19))) {
            sub_ab297c(arg0);
            x0 = 0;
        } else {
            *(int32_t*)((char*)(arg0) + 0x184) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x184))) - ((int32_t)x19))));
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6c0);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x184))) - ((int32_t)x19)));
            x22 = (int64_t)(*(int64_t*)(vcall_2_1));
            x23 = 0x2513070;
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
            if (x22 != x24) {
                do {
                    x22->vfunc_5(((int32_t)x21));
                    x22 = (int64_t)((x22 + 48));
                } while (x24 != x22);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            auto vcall_7_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_3(0x5fe6c8);
            *(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(*(int64_t*)(vcall_7_1));
            x22 = (int64_t)(*(int64_t*)((char*)(vcall_7_1) + 0x8));
            if (x21 != x22) {
                do {
                    x21->vfunc_5(((int32_t)x19));
                    x21 = (int64_t)((x21 + 48));
                } while (x22 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            x0 = 1;
        }
        return x0;
        // 0xabae38..0xabaf74: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xabaf74 (48 bytes, 12 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abaf74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_aa35e4(arg0);
        auto v0_2 = (((int32_t)((((int32_t)(call_0_1)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x184)))))) >= ((int32_t)(((int32_t)(arg1)))));
        return v0_2;
        // 0xabaf74..0xabafa4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb3ba4c (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b3ba4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb3ba4c..0xb3ba50: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce7424 (8 bytes, 2 instructions, role=helper_d4, classCallers=27)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce7424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xce7424..0xce742c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xec4034 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ec4034(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xec4034..0xec4038: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xec4758 (360 bytes, 90 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ec4758(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 16));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_2);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = sub_c6cd8c(x21, -1, -1, 0);
        *(int32_t*)((char*)(x23) + 0x140) = ((int32_t)(*(int32_t*)((char*)(call_4_2) + 0x94)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_8_2 = sub_c6cd8c(x19, -1, -1, 0);
        *(int32_t*)((char*)(x21) + 0x144) = ((int32_t)(*(int32_t*)((char*)(call_8_2) + 0x94)));
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0xec4758..0xec48c0: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x1123708 (216 bytes, 54 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1123708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg0 + 0x28));
        x9 = (int64_t)(*(uint8_t*)((arg0 + 0x28)));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x28)))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) != 0) goto loc_112373c;
            goto loc_11237c8;
        }
        if (*(int64_t*)((char*)(arg0) + 0x30) != 0) {
            loc_112373c:
            auto v4_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x2 = (int64_t)(v4_1);
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)(x1)) >> 1));
            x11 = (int64_t)(*(uint8_t*)(x1));
            s8 = (float)(0.0f);
            if (x2 != (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : *(int64_t*)((char*)(arg0) + 0x30))) {
                loc_11237cc:
                return d8;
            }
            x0 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x8 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x38) : (x8 + 1)));
            if ((((int32_t)x11) & 1) == 0) {
                if (x2 == 0) goto loc_11237c8;
                x9 = (int64_t)((x1 + 1));
                x10 = (int64_t)((-x10));
                do {
                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x8)))) goto loc_11237cc;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((x10 + 1));
                } while (x10 != 0);
                goto loc_11237c8;
            }
            if (x2 != 0) {
                auto call_12_1 = memcmp@plt(x0, x8);
                x0 = (int64_t)(call_12_1);
                if (((int32_t)(x0)) != 0) goto loc_11237cc;
            }
        }
        loc_11237c8:
        s8 = (float)(*(float*)((char*)(arg0) + 0x24));
        goto loc_11237cc;
        // 0x1123708..0x11237e0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x114e9cc (200 bytes, 50 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114e9cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 32), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_114ea3c;
            }
        }
        x19 = 0;
        loc_114ea3c:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_4_2 = x19->vfunc_215();
        x0 = (int64_t)(vcall_4_2);
        return x0;
        // 0x114e9cc..0x114ea94: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1227734 (368 bytes, 92 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1227734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 416));
        auto call_0_3 = sub_5d8abc(&local_8);
        x19 = (int64_t)((arg0 + 416));
        if (((call_0_3) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_8, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_12277d8;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_12277d8;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_3_1);
            goto loc_12277dc;
        }
        s8 = (float)(90.0f);
        loc_1227828:
        auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_7_1);
        return d8;
        loc_12277d8:
        x21 = 0;
        loc_12277dc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto vcall_6_2 = x21->vfunc_9(*(int32_t*)((char*)(arg0) + 0x1e8));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, x19);
        auto call_6_5 = sub_14049f8(sp, vcall_6_2);
        RtWeakPtr_Reset_0x14d9154(sp);
        d8 = (double)(call_6_5);
        goto loc_1227828;
        // 0x1227734..0x12278a4: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (4 unwind)
    }

    // helper @ 0x1227ef4 (236 bytes, 59 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1227ef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x20 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0xd0));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1d0))) != 0) {
            ((auto(*)(...))(x2))(arg0, 3);
            auto call_1_2 = sub_5d8abc((arg0 + 416));
            x0 = (int64_t)(call_1_2);
            if (((x0) & 1) != 0) {
                auto call_2_1 = sub_1227734(arg0);
                nzcv = arm64_fcmp_nzcv(fabsf(call_2_1), 0.001f); // 0x1227f4c
                x0 = (int64_t)(call_2_1);
                d8 = (double)(call_2_1);
                if (fabsf(x0) >= 0.001f) {
                    x20 = (int64_t)TimeMgr::GetInstance();
                    *(float*)((char*)(arg0) + 0x1c4) = (s8 + ((TimeMgr*)(x20))->m_curTime);
                    auto vcall_5_1 = arg0->vfunc_55(((TimeMgr*)(x20))->m_curTime);
                    *(float*)((char*)(arg0) + 0x94) = ((s8 + ((TimeMgr*)(x20))->m_curTime) - vcall_5_1);
                    x0 = (int64_t)(vcall_5_1);
                }
            }
            return x0;
        }
        return ((auto(*)(...))(x2))(arg0, 2);
        // 0x1227ef4..0x1227fe0: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1227fe0 (16 bytes, 4 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1227fe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_26(2);
        // 0x1227fe0..0x1227ff0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x126b95c (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126b95c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x126b95c..0x126b960: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x128ed1c (84 bytes, 21 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128ed1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorPerkSelectionDialog + 840)), 1, (&vtable_AdaptorPerkSelectionDialog + 928));
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorPerkSelectionDialog;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        return call_0_1;
        // 0x128ed1c..0x128ed70: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x128f42c (208 bytes, 52 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128f42c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)((arg0 + 272));
        if (*(int64_t*)((char*)(x1) + 0x20) != 0) {
            if (x1 == x8) goto loc_128f480;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_128f49c;
        }
        local_20 = 0;
        loc_128f49c:
        sub_6dc0c8(sp, x19);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_128f4d4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_128f4d0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_128f4d0:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_128f4d4:
        return x0;
        loc_128f480:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_128f49c;
        // 0x128f42c..0x128f4fc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x128f4fc (208 bytes, 52 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128f4fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)((arg0 + 320));
        if (*(int64_t*)((char*)(x1) + 0x20) != 0) {
            if (x1 == x8) goto loc_128f550;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_128f56c;
        }
        local_20 = 0;
        loc_128f56c:
        sub_6dc0c8(sp, x19);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_128f5a4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_128f5a0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_128f5a0:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_128f5a4:
        return x0;
        loc_128f550:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_128f56c;
        // 0x128f4fc..0x128f5cc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1361d80 (4 bytes, 1 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1361d80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1361d80..0x1361d84: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13a9e04 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a9e04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x13a9e04..0x13a9e08: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e4b24 (72 bytes, 18 instructions, role=helper_d4, classCallers=39)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e4b24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_12(arg0);
        return sub_13e4b6c(arg0, 0);
        // 0x13e4b24..0x13e4b6c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e507c (12 bytes, 3 instructions, role=helper_d4, classCallers=32)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e507c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x12c) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x13e507c..0x13e5088: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ea604 (768 bytes, 192 instructions, role=helper_d4, classCallers=15)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ea604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_198 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        sub_13e51b0(&local_50);
        local_50 = 6;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg3)));
        if ((uint64_t)(((int32_t)((((int32_t)(x22)) - 1)))) <= (uint64_t)(1)) {
            sub_14a2f54("[", /* sret_x8= */ &local_38);
            x22 = (int64_t)(((char*)(&local_50) + 32));
            if (((local_70) & 1) != 0) goto loc_13ea708;
            local_74 = 0;
            local_70 = 0;
            goto loc_13ea714;
        }
        if (((int32_t)x22) == 0) {
            sub_ab9dcc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), /* sret_x8= */ &local_38);
            if (((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40) == 0) goto loc_13ea830;
            local_8 = 0;
            local_18 = 0;
            sub_5b5b84(&local_8, "[", 43);
            sub_14a4c04(&local_8, "{", &local_38, /* sret_x8= */ &local_20);
            x22 = (int64_t)(((char*)(&local_50) + 32));
            if (((local_70) & 1) != 0) goto loc_13ea84c;
            local_74 = 0;
            local_70 = 0;
            goto loc_13ea858;
        }
        loc_13ea730: // loop header
        sub_5ba964(((char*)(&local_50) + 56), g_data_0x1c48058, 0);
        sub_5ba964(((char*)(&local_50) + 80), g_data_0x1c48058, 0);
        if (*(int64_t*)(arg1) != *(int64_t*)((char*)(arg1) + 0x8)) {
            x22 = (int64_t)(&local_50);
            if (((char*)(x22) + 216) != arg1) {
                sub_8ca0c4();
            }
            sub_6ee24c((x22 + 240), (arg1 + 24));
        }
        if (*(int64_t*)(arg2) != *(int64_t*)((char*)(arg2) + 0x8)) {
            x21 = (int64_t)(&local_50);
            if (((char*)(x21) + 264) != arg2) {
                sub_8ca0c4();
            }
            sub_6ee24c((x21 + 288), (arg2 + 24));
        }
        *(double*)(&local_198) = 7.63918485034e-312;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, &local_50);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x158) + 456));
        } else {
            sub_13ed5cc((arg0 + 336), &local_50);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        }
        sub_13e549c(&local_50);
        return (x20 - 456);
        loc_13ea708:
        *(int32_t*)(local_80) = 0;
        local_78 = 0;
        loc_13ea714:
        sub_5b5f6c(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = local_48;
        *(__int128*)(x22) = *(__int128*)(&local_38);
        goto loc_13ea730;
        loc_13ea830:
        sub_5ba964(((char*)(&local_50) + 32), g_data_0x1c48058, 0, /* sret_x8= */ &local_50);
        loc_13ea88c:
        if (((local_38) & 1) == 0) goto loc_13ea730;
        operator_delete@plt(local_48);
        goto loc_13ea730;
        loc_13ea84c:
        *(int32_t*)(local_80) = 0;
        local_78 = 0;
        loc_13ea858:
        sub_5b5f6c(x22, 0);
        local_20 = 0;
        *(int64_t*)((char*)(x22) + 0x10) = local_30;
        *(__int128*)(x22) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        goto loc_13ea88c;
        // 0x13ea604..0x13ea904: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (5 unwind)
    }

    // helper @ 0x13ea904 (368 bytes, 92 instructions, role=helper_d4, classCallers=15)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ea904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_48 = 0, local_8 = 0;
        memset@plt(sp, 0, 100);
        auto call_0_2 = sub_13ea604(arg0, arg1, sp, ((int32_t)(((int32_t)(arg2)))));
        x0 = (int64_t)(local_48);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (arg1 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg1) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg1 != x8);
                x0 = (int64_t)(local_0);
                goto loc_13ea9c0;
            }
            x0 = (int64_t)(arg1);
            loc_13ea9c0:
            operator_delete@plt(x0);
        }
        return x19;
        // 0x13ea904..0x13eaa74: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x13eb96c (104 bytes, 26 instructions, role=helper_d4, classCallers=37)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eb96c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x148))) == 3) {
            sub_940cb0(*(int64_t*)(0x2593760));
        }
        auto v2_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x158) - *(int64_t*)((char*)(arg0) + 0x150))) >> 3))) * 0xb823ee09);
        if (((int32_t)(v2_1)) >= 1) {
        } else {
        }
        return sub_13e4b6c(arg0);
        // 0x13eb96c..0x13eb9d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x13fdfbc (748 bytes, 187 instructions, role=helper_d5, classCallers=18)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fdfbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        auto call_0_1 = sub_13fe2a8();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            x25 = (int64_t)(*(int64_t*)((char*)(x0) + 0xa8));
            x26 = (int64_t)(*(int64_t*)((char*)(x0) + 0xb0));
            if (x25 != x26) {
                x27 = (int64_t)((&local_30 | 1));
                do {
                    local_40 = 0;
                    local_30 = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        local_40 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        *(__int128*)(&local_30) = *(__int128*)(x25);
                    } else {
                        x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13fe1d0;
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x20) < (uint64_t)(23)) {
                            local_30 = (int64_t)(((int32_t)((x20 << 1))));
                            x22 = (int64_t)(x27);
                            if (x20 != 0) goto loc_13fe0ac;
                            goto loc_13fe0bc;
                        }
                        auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                        local_30 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                        x22 = (int64_t)(call_12_1);
                        loc_13fe0ac:
                        memcpy@plt(x22, x21, x20);
                        loc_13fe0bc:
                        *(uint8_t*)((char*)(x22) + x20) = 0;
                    }
                    sub_14cfa48(((((local_30) & 1) == 0) ? x27 : local_40), /* sret_x8= */ sp);
                    sub_14a2e4c(sp, /* sret_x8= */ &local_18);
                    if (((local_50) & 1) == 0) {
                        local_50 = 0;
                    } else {
                        *(int32_t*)(local_60) = 0;
                        local_58 = 0;
                    }
                    sub_5b5f6c(&local_50, 0);
                    local_18 = 0;
                    local_60 = (int64_t)(local_28);
                    *(__int128*)(&local_50) = *(__int128*)(&local_18);
                    local_28 = 0;
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if (x0 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                        *(int64_t*)((char*)(x0) + 0x8) = 0;
                        *(int64_t*)((char*)(x0) + 0x10) = 0;
                        *(int64_t*)(x0) = 0;
                        if (((local_50) & 1) != 0) goto loc_13fe01c;
                        *(int64_t*)((char*)(x0) + 0x10) = local_60;
                        *(__int128*)(x0) = *(__int128*)(&local_50);
                        goto loc_13fe024;
                    }
                    auto call_23_1 = sub_6efb8c(sret_x8, &local_50);
                    x0 = (int64_t)(call_23_1);
                    if (((local_30) & 1) != 0) {
                        loc_13fe17c:
                        auto call_24_1 = operator_delete@plt(local_40);
                        x0 = (int64_t)(call_24_1);
                    }
                    loc_13fe184:
                    x25 = (int64_t)((x25 + 24));
                } while (x26 != x25);
                if (((local_50) & 1) != 0) {
                    auto call_27_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_27_1);
                }
            }
        }
        return x0;
        loc_13fe01c: // loop header
        auto call_3_1 = sub_5b5b84(x0, local_60, local_58);
        x0 = (int64_t)(call_3_1);
        loc_13fe024: // loop header
        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
        if (((local_30) & 1) == 0) {
            goto loc_13fe184;
        }
        goto loc_13fe17c;
        loc_13fe1d0:
        throw_length_error_0x5ac64c(&local_30);
        // 0x13fdfbc..0x13fe2a8: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 54 basic blocks (5 unwind)
    }

    // helper @ 0x14047d0 (460 bytes, 115 instructions, role=helper_d4, classCallers=18)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14047d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_48 = 0, local_8 = 0;
        memset@plt(sp, 0, 100);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6d8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_0_2));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (x20 != x22) {
            do {
                x20->vfunc_5(sp);
                x20 = (int64_t)((x20 + 48));
            } while (x22 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (x22 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(local_0);
                goto loc_14048e0;
            }
            x0 = (int64_t)(x22);
            loc_14048e0:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)((x19 != x20));
        return x0;
        // 0x14047d0..0x140499c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 39 basic blocks (1 unwind)
    }

    // helper @ 0x140499c (92 bytes, 23 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_140499c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = LevelMutatorStartingPlantfoodModule_getRtClass_0x6f37e8();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_3);
        if (x20 != 0) {
            auto call_1_1 = sub_6f396c(x20);
            if ((((int32_t)(call_1_1)) & (1ULL << 31)) == 0) {
                return sub_6f396c(x20);
            }
        }
        return ((int32_t)x19);
        // 0x140499c..0x14049f8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x14049f8 (776 bytes, 194 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14049f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = PlantCooldownModifierModule_getRtClass_0x75bdf4();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x19 = (int64_t)(call_0_3);
        x20 = (int64_t)(arg0);
        d8 = (double)(farg0);
        if (x19 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg0);
            auto call_1_3 = sub_75bf3c(x19, &local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            s8 = (float)((call_1_3 * s8));
        }
        auto call_2_1 = sub_1404d00();
        x0 = (int64_t)(call_2_1);
        x19 = (int64_t)(call_2_1);
        if (x0 != 0) {
            local_20 = 0;
            local_30 = 0;
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
            if (*(int64_t*)((char*)(x21) + 0x78) != *(int64_t*)((char*)(x21) + 0x80)) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg0);
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x78));
                if (&local_20 != x8) {
                    auto v13_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
                    sub_5afa28(&local_20, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v13_1);
                }
            }
            local_0 = 0;
            local_10 = 0;
            if (((local_20) & 1) == 0) {
                local_10 = (int64_t)(local_30);
                *(__int128*)(&local_0) = *(__int128*)(&local_20);
            } else {
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1404c68;
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x20 != 0) goto loc_1404be8;
                    goto loc_1404bf8;
                }
                auto call_20_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_20_1);
                loc_1404be8:
                memcpy@plt(x22, x21, x20);
                loc_1404bf8:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            auto call_23_1 = sub_1123708(x19, sp);
            x0 = (int64_t)(call_23_1);
            d9 = (double)(call_23_1);
            if (((local_0) & 1) != 0) {
                auto call_24_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_24_1);
            }
            s9 = (float)((s8 * s9));
            if (((local_20) & 1) != 0) {
                auto call_26_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_26_1);
            }
            s8 = (float)((s8 - s9));
        }
        return d8;
        loc_1404c68:
        throw_length_error_0x5ac64c(sp);
        // 0x14049f8..0x1404d00: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 47 basic blocks (7 unwind)
    }

    // helper @ 0x1404d00 (656 bytes, 164 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1404d00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        sub_11beef0(x19, 118, /* sret_x8= */ &local_18);
        loc_1404db0: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_8_2 = PennyPerkHeavyWatering_getRtClass_0x1123148();
            auto vcall_8_3 = x19->vfunc_4(call_8_2);
            if (((vcall_8_3) & 1) != 0) goto loc_1404e74;
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_1404db0;
        }
        x19 = 0;
        loc_1404ef8:
        sub_14ea1fc(&local_18);
        return x19;
        loc_1404e74:
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            auto call_16_1 = PennyPerkHeavyWatering_getRtClass_0x1123148();
            auto vcall_16_2 = x19->vfunc_4(call_16_1);
            x19 = (int64_t)(((((vcall_16_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_1404ef8;
        // 0x1404d00..0x1404f90: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (6 unwind)
    }

    // helper @ 0x1405178 (96 bytes, 24 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1405178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = LevelMutatorMaxSunModule_getRtClass_0x6f531c();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_3);
        if (x20 != 0) {
            auto call_1_1 = sub_6f5464(x20);
            if (((int32_t)(call_1_1)) >= 1) {
                return sub_6f5464(x20);
            }
        }
        return ((int32_t)x19);
        // 0x1405178..0x14051d8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x14056a4 (72 bytes, 18 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14056a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = LevelMutatorStartSunModule_getRtClass_0x6f5bcc();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x19 = (int64_t)(((int32_t)(arg0)));
        if (call_0_3 != 0) {
            auto call_1_1 = sub_6f5d14();
            auto v1_2 = (((int32_t)((((int32_t)(call_1_1)) + ((int32_t)x19)))) & (~((int32_t)(((int32_t)((((int32_t)(call_1_1)) + ((int32_t)x19))))) >> 31)));
            x19 = (int64_t)(v1_2);
        }
        return ((int32_t)x19);
        // 0x14056a4..0x14056ec: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0x1446160 (720 bytes, 180 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1446160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(x0) + 0x18) != *(int64_t*)((char*)(x0) + 0x20)) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1c))) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_8aeb28(x21);
                }
                auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_11_1);
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x21 != x20) {
                do {
                    auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x0 = (int64_t)(call_13_1);
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x20) = x20;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x21 != x23) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x1c))) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_8aeb28(x20);
                }
                auto call_25_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_25_1);
                x21 = (int64_t)((x21 + 8));
            } while (x23 != x21);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x20 != x21) {
                do {
                    auto call_27_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x0 = (int64_t)(call_27_1);
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x38) = x21;
        return x0;
        // 0x1446160..0x1446430: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (9 unwind)
    }

    // helper @ 0x145736c (188 bytes, 47 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145736c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0;
        auto call_0_1 = sub_1453a98();
        auto v0_2 = (((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x288))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(call_0_1) + 0x288)) >> 1) : *(int64_t*)((char*)(call_0_1) + 0x290));
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x2 = (int64_t)(v0_2);
        x8 = (int64_t)(*(uint8_t*)((char*)(call_0_1) + 0x288));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(call_0_1) + 0x288)) >> 1));
        x10 = (int64_t)(*(uint8_t*)(arg1));
        x19 = (int64_t)(call_0_1);
        if (x2 == v0_3) {
            x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x11 = (int64_t)((x19 + 648));
            if ((((int32_t)x8) & 1) == 0) {
                if (x2 == 0) goto loc_1457418;
                x8 = (int64_t)((x11 + 1));
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_1457410;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_1457418;
            }
            if (x2 == 0) goto loc_1457418;
            auto call_8_1 = memcmp@plt();
            if (((int32_t)(call_8_1)) == 0) goto loc_1457418;
        }
        loc_1457410:
        x0 = 0;
        loc_145741c:
        return x0;
        loc_1457418:
        x0 = (int64_t)((x19 + 640));
        goto loc_145741c;
        // 0x145736c..0x1457428: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1457428 (132 bytes, 33 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1457428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_1453a98();
        x20 = (int64_t)(call_0_1);
        if ((x20 + 640) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((x20 + 648), v1_1, v1_2);
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? (arg1 + 33) : *(int64_t*)((char*)(arg1) + 0x30));
            auto v1_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x20)) >> 1) : *(int64_t*)((char*)(arg1) + 0x28));
            sub_5afa28((x20 + 672), v1_4, v1_5);
            sub_145d1b0((x20 + 696), *(int64_t*)((char*)(arg1) + 0x38), *(int64_t*)((char*)(arg1) + 0x40));
        }
        return sub_14574ac();
        // 0x1457428..0x14574ac: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x145d1b0 (548 bytes, 137 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145d1b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)((((int64_t)((arg2 - arg1)) >> 4) * 0xaaaaaaaaaaaaaaab));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)((((int64_t)((x20 - arg1)) >> 4) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 4) * x9))) {
            if (x24 == 0) goto loc_145d344;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x24) goto loc_145d32c;
            do {
                ((RtObject*)((x23 - 0x30)))->vfunc_2();
                x23 = (int64_t)((x23 - 0x30));
            } while (x24 != x23);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_145d330;
        }
        auto v5_1 = (((uint64_t)(x21) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 4) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        x23 = (int64_t)(v5_1);
        x25 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 4) * x9));
        if (x23 != arg1) {
            x26 = 0;
            do {
                x27 = (int64_t)((x24 + x26));
                x28 = (int64_t)((arg1 + x26));
                if (arg1 != x24) {
                    auto v8_1 = (((((int32_t)(*(uint8_t*)((char*)(x28) + 0x8))) & 1) == 0) ? (x28 + 9) : *(int64_t*)((char*)(x28) + 0x18));
                    auto v8_2 = (((((int32_t)(*(uint8_t*)((char*)(x28) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x28) + 0x8)) >> 1) : *(int64_t*)((char*)(x28) + 0x10));
                    auto call_8_3 = sub_5afa28((x27 + 8), v8_1, v8_2);
                    x0 = (int64_t)(call_8_3);
                }
                *(uint8_t*)((char*)(x27) + 0x28) = ((int32_t)(*(uint8_t*)((char*)(x28) + 0x28)));
                *(int64_t*)((char*)(x27) + 0x20) = *(int64_t*)((char*)(x28) + 0x20);
                x26 = (int64_t)((x26 + 48));
            } while ((x28 + 48) != x23);
            x24 = (int64_t)((x24 + x26));
        }
        if ((uint64_t)(x21) > (uint64_t)(x25)) {
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 != x24) {
                do {
                    auto vcall_14_1 = ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x0 = (int64_t)(vcall_14_1);
                    x20 = (int64_t)((x20 - 0x30));
                } while (x24 != x20);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            return x0;
        }
        loc_145d3b0:
        return sub_145d3d4();
        loc_145d32c:
        x0 = (int64_t)(x24);
        loc_145d330:
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_145d344:
        x9 = 0x555555555555555;
        if ((uint64_t)(x21) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 4) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x21)) ? x21 : (x8 << 1)));
            }
            auto call_21_1 = operator_new@plt(((x9 + (x9 << 1)) << 4));
            *(int64_t*)(arg0) = call_21_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_21_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_21_1 + ((x9 + (x9 << 1)) << 4));
            goto loc_145d3b0;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x145d1b0..0x145d3d4: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x145d3d4 (304 bytes, 76 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145d3d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (x21 != arg2) {
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x27 = (int64_t)(&vtable_LastStandSavedLoadoutPlant);
            do {
                *(int64_t*)(x19) = x27;
                *(int64_t*)((x19 + 0x8)) = 0;
                *(int64_t*)((char*)(x19) + 0x10) = 0;
                *(int64_t*)((char*)(x19) + 0x18) = 0;
                x8 = (int64_t)((x21 + 0x8));
                x23 = (int64_t)((x19 + 0x8));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x23) = *(__int128*)(x8);
                } else {
                    x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_145d4e4;
                    x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                    if ((uint64_t)(x24) < (uint64_t)(23)) {
                        *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                        x23 = (int64_t)((x23 + 0x1));
                        if (x24 != 0) goto loc_145d48c;
                        goto loc_145d49c;
                    }
                    auto call_8_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x19) + 0x10) = x24;
                    *(int64_t*)((char*)(x19) + 0x18) = call_8_1;
                    *(int64_t*)((char*)(x19) + 0x8) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
                    x23 = (int64_t)(call_8_1);
                    loc_145d48c:
                    auto call_9_1 = memcpy@plt(x23, x25, x24);
                    x0 = (int64_t)(call_9_1);
                    loc_145d49c:
                    *(uint8_t*)((char*)(x23) + x24) = 0;
                }
                *(uint8_t*)((char*)(x19) + 0x28) = ((int32_t)(*(uint8_t*)((char*)(x21) + 0x28)));
                *(int64_t*)((char*)(x19) + 0x20) = *(int64_t*)((char*)(x21) + 0x20);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
                x19 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
                x21 = (int64_t)((x21 + 48));
            } while (arg2 != x21);
        }
        return x0;
        loc_145d4e4:
        throw_length_error_0x5ac64c(x23);
        // 0x145d3d4..0x145d504: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (30 slots of 0x23b6fa0) ---
    //   [0] 0x965cbc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x965eac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x96af5c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x96b000  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x966540  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x68b21c  inherited, implemented by IntroModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x9e5170  inherited, implemented by StandardLevelIntro; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x969b80  own implementation (rendered above); introduced by IntroModule
    //   [20] 0xdc8b24  inherited, implemented by IntroModule; introduced by IntroModule
    //   [21] 0x96b0ac  own implementation (rendered above); introduced by StandardLevelIntro
    //   [22] 0x9e5ac4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [23] 0x969fb8  own implementation (rendered above); introduced by StandardLevelIntro
    //   [24] 0x9e61e4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [25] 0x68b234  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [26] 0x9e7cc4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [27] 0x9e58e0  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [28] 0x9e6600  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [29] 0x966fb8  own implementation (rendered above); introduced by StandardLevelIntro
};
