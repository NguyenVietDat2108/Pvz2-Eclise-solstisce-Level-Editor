// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WizardFingerGameObject | VTable: 0x2380ed0 (13 virtual slots) | type_info 0x2380f40 | sizeof: 0x48 (72 bytes)
// C++ name: WizardFingerGameObject
// Inheritance (RTTI primary bases): WizardFingerGameObject -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class WizardFingerGameObject : public GameObject {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    bool m_active; // +0x10 (WizardFingerGameObject :: bool, default=false)
    float m_touchLocation; // +0x14 (WizardFingerGameObject :: SexyVector2, default={"x":0,"y":0})
    uint64_t m_effectBack; // +0x20 (WizardFingerGameObject :: RtWeakPtr<RtObject>)
    uint64_t m_effectFront; // +0x28 (WizardFingerGameObject :: RtWeakPtr<RtObject>)
    uint64_t m_effectTop; // +0x30 (WizardFingerGameObject :: RtWeakPtr<RtObject>)
    bool m_playingAttack; // +0x38 (WizardFingerGameObject :: bool, default=false)
    float m_damageDPS; // +0x3c (WizardFingerGameObject :: float, default=0)
    float m_minZombieDamagePctAsDPS; // +0x40 (WizardFingerGameObject :: float, default=0)
    float m_maxDamageDPS; // +0x44 (WizardFingerGameObject :: float, default=0)

    // vtable[0] @ 0x6459b4 (104 bytes, 26 instructions)
    // strings: ["WizardFingerGameObject"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b698));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b698) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("WizardFingerGameObject", call_1_2, &WizardFingerGameObject_construct_0x645a1c);
            WizardFingerGameObject_registerClass_0x645a5c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b698));
        }
        return x0;
        // 0x6459b4..0x645a1c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x645bc0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x645bc0..0x645bc8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x649234 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_WizardFingerGameObject;
        RtWeakPtr_Reset_0x14d9154(&this->m_effectTop);
        RtWeakPtr_Reset_0x14d9154(&this->m_effectFront);
        RtWeakPtr_Reset_0x14d9154((this + 0x20));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x649234..0x649280: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x649280 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_WizardFingerGameObject;
        RtWeakPtr_Reset_0x14d9154(&this->m_effectTop);
        RtWeakPtr_Reset_0x14d9154(&this->m_effectFront);
        RtWeakPtr_Reset_0x14d9154((this + 0x20));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x649280..0x6492d4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x646344 (3128 bytes, 782 instructions)
    // strings: ["POPANIM_EFFECTS_POWER_UP_LIGHTNING","animation","attack_top"]
    // floats: [3.4028235e+38,2,2]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        auto call_0_1 = Effect_PopAnim_getRtClass_0x1230edc(this);
        auto call_0_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (call_0_2 + 8));
        sub_14d90fc(&local_30, &local_50);
        sub_14d91c8(&this->m_effectBack, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_9);
        x25 = 0x2593760;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_effectBack);
        auto call_4_2 = operator_new@plt(48);
        local_40 = (int64_t)(call_4_2);
        *(uint16_t*)((char*)(call_4_2) + 0x20) = 18254;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(&local_0) = *(__int128*)("POPANIM_EFFECTS_POWER_UP_LIGHTNING");
        *(__int128*)(&local_10) = *(__int128*)((char*)("POPANIM_EFFECTS_POWER_UP_LIGHTNING") + 0x10);
        *(__int128*)(call_4_2) = *(__int128*)("POPANIM_EFFECTS_POWER_UP_LIGHTNING");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_POWER_UP_LIGHTNING") + 0x10);
        *(uint8_t*)((char*)(call_4_2) + 0x22) = 0;
        sub_105cef0(&local_30, /* sret_x8= */ &local_48);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
        sub_123251c(x21, x22, 0);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_12325f8(x21, 1);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        std::string sso_30 = "animation";
        sub_12328b8(x21, &sso_30, 2, 3.4028235e+38f);
        s8 = (float)(3.4028235e+38f);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_ac5370(x21, 1);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_ac4638(x21, 0);
        auto call_28_3 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_28_4 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8), call_28_3);
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (call_28_4 + 8));
        sub_14d90fc(&local_30, &local_50);
        sub_14d91c8(&this->m_effectFront, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x22 = (int64_t)(call_28_11);
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_effectFront);
        auto call_32_2 = operator_new@plt(48);
        local_40 = (int64_t)(call_32_2);
        *(uint16_t*)((char*)(call_32_2) + 0x20) = 18254;
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_32_2) + 0x22) = 0;
        *(__int128*)(call_32_2) = *(__int128*)(&local_0);
        *(__int128*)((char*)(call_32_2) + 0x10) = *(__int128*)(&local_10);
        sub_105cef0(&local_30, /* sret_x8= */ &local_48);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_48);
        sub_123251c(x22, x23, 0);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_12325f8(x22, 1);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        local_40 = 0;
        local_30 = 12;
        sub_12328b8(x22, &local_30, 0, d8);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_ac4638(x22, 0);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_ac5370(x21, 1);
        this->m_playingAttack = 0;
        auto call_56_3 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_56_4 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8), call_56_3);
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (call_56_4 + 8));
        sub_14d90fc(&local_30, &local_50);
        sub_14d91c8(&this->m_effectTop, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x21 = (int64_t)(call_56_11);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_effectTop);
        auto call_60_2 = operator_new@plt(48);
        local_40 = (int64_t)(call_60_2);
        *(uint16_t*)((char*)(call_60_2) + 0x20) = 18254;
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_60_2) + 0x22) = 0;
        *(__int128*)(call_60_2) = *(__int128*)(&local_0);
        *(__int128*)((char*)(call_60_2) + 0x10) = *(__int128*)(&local_10);
        sub_105cef0(&local_30, /* sret_x8= */ &local_48);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
        sub_123251c(x21, x22, 0);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_12325f8(x21, 1);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sso_30 = "attack_top";
        sub_12328b8(x21, &sso_30, 0, d8);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_ac4638(x21, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_ac5370(x21, 1);
        auto call_84_3 = sub_1674d14();
        x0 = (int64_t)(call_84_3);
        if (((x0) & 1) == 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            x19->vfunc_14(2.0f);
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto vcall_93_2 = x19->vfunc_14(2.0f);
            x0 = (int64_t)(vcall_93_2);
        }
        return x0;
        // 0x646344..0x646f7c: 782 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 159 basic blocks (49 unwind)
    }

    // vtable[12] @ 0x646f7c (392 bytes, 98 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_effectBack, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_646fec;
            }
        }
        x20 = 0;
        loc_646fec:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_8aeb28(x20);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_effectFront);
        sub_8aeb28(x20);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_effectTop);
        auto call_12_2 = sub_8aeb28(x19);
        x0 = (int64_t)(call_12_2);
        return x0;
        // 0x646f7c..0x647104: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x64594c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto WizardFingerGameObject_getRtClass_0x64594c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b698));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b698) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("WizardFingerGameObject", call_1_2, &WizardFingerGameObject_construct_0x645a1c);
            WizardFingerGameObject_registerClass_0x645a5c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b698));
        }
        return x0;
        // 0x64594c..0x6459b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x645a1c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto WizardFingerGameObject_construct_0x645a1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_645b1c();
        return call_0_1;
        // 0x645a1c..0x645a5c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x645a5c (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto WizardFingerGameObject_registerClass_0x645a5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WizardFingerGameObject";
                auto vcall_2_1 = x0->vfunc_5(sp, &WizardFingerGameObject_buildSymbols_0x645bc8, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x645a5c..0x645b1c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x645b1c (164 bytes, 41 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_645b1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(uint8_t*)((char*)(arg0) + 0x10) = 0;
        *(int32_t*)((char*)(arg0) + 0x14) = 0;
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_WizardFingerGameObject;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 40));
        auto call_0_4 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 48));
        *(uint8_t*)((char*)(arg0) + 0x38) = 0;
        *(int32_t*)((char*)(arg0) + 0x3c) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        return call_0_4;
        // 0x645b1c..0x645bc0: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x645bc8 (1916 bytes, 479 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto WizardFingerGameObject_buildSymbols_0x645bc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b698));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x698) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("WizardFingerGameObject", call_1_2, &WizardFingerGameObject_construct_0x645a1c);
            WizardFingerGameObject_registerClass_0x645a5c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x698));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x698));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x698) = call_3_1;
            auto call_3_2 = GameObject_getRtClass_0x8add74();
            call_3_1->vfunc_8("WizardFingerGameObject", call_3_2, &WizardFingerGameObject_construct_0x645a1c);
            WizardFingerGameObject_registerClass_0x645a5c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x698));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "GameObject";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_40 = "m_touchLocation";
        std::string sso_28 = "SexyVector2";
        auto call_6_2 = sub_161b22c(arg0, &sso_28);
        arg0->vfunc_13(arg1, &sso_40, 20, call_6_2);
        local_28 = 0;
        local_30 = 0;
        local_28 = 24;
        local_31 = 0x6b636142;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_38 = 0;
        local_20 = 0;
        local_21 = 0x3e7463;
        sso_28 = "m_effectBack";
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
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 32, x21);
        local_20 = 0;
        local_28 = 0;
        local_28 = 26;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_21 = 0x3e7463;
        sso_28 = "m_effectFront";
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_16_2 = sub_161b22c(arg0, &local_40);
        auto vcall_16_3 = arg0->vfunc_10(3, call_16_2, 0);
        x21 = (int64_t)(vcall_16_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 40, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_28 = 0;
        local_30 = 0;
        local_28 = 22;
        local_31 = 0x706f54;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_38 = 0;
        local_20 = 0;
        local_21 = 0x3e7463;
        sso_28 = "m_effectTop";
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_22_2 = sub_161b22c(arg0, &local_40);
        auto vcall_22_3 = arg0->vfunc_10(3, call_22_2, 0);
        x21 = (int64_t)(vcall_22_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 48, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_40 = "m_playingAttack";
        auto vcall_28_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 56, vcall_28_1);
        local_40 = 0;
        local_50 = 0;
        local_40 = 16;
        auto vcall_30_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_40, 16, vcall_30_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "m_damageDPS";
        auto vcall_32_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 60, vcall_32_1);
        auto call_34_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_34_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_34_1) + 0x9) = *(__int128*)((char*)("m_minZombieDamagePctAsDPS") + 0x9);
        *(__int128*)(call_34_1) = *(__int128*)("m_minZombieDamagePctAsDPS");
        *(uint8_t*)((char*)(call_34_1) + 0x19) = 0;
        auto vcall_34_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 64, vcall_34_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "m_maxDamageDPS";
        auto vcall_36_1 = arg0->vfunc_7(8, 4);
        auto vcall_36_2 = arg0->vfunc_13(arg1, &sso_40, 68, vcall_36_1);
        x0 = (int64_t)(vcall_36_2);
        return x0;
        // 0x645bc8..0x646344: 479 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 66 basic blocks (9 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x2380ed0) ---
    //   [0] 0x6459b4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x645bc0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x649234  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x649280  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x646344  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x646f7c  own implementation (rendered above); introduced by GameObject
};
