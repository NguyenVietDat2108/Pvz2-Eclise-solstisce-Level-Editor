// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EffectAnimRig_JackOLanternFireSquare | VTable: 0x2468af8 (32 virtual slots) | type_info 0x2468c40 | sizeof: 0x260 (608 bytes)
// C++ name: EffectAnimRig_JackOLanternFireSquare
// Inheritance (RTTI primary bases): EffectAnimRig_JackOLanternFireSquare -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2468c08 (offset_to_top -16, 6 slots): 0x101dc3c, 0x101dc7c, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class EffectAnimRig_JackOLanternFireSquare : public PopAnimRig {
public:
    // Member Fields (24 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_saturation; // +0x18 (PopAnimRig :: float)
    uint64_t m_selfPtr; // +0x28 (PopAnimRig :: RtWeakPtr<RtObject>)
    int32_t m_activeAnim; // +0x30 (PopAnimRig :: long, default=-1)
    void* m_activeAnimBaseLabel; // +0x38 (PopAnimRig :: std::string, default="")
    int32_t m_activeAnimPlayStyle; // +0x50 (PopAnimRig :: long, default=0)
    int32_t m_activeAnimSeqEndCount; // +0x54 (PopAnimRig :: long, default=0)
    int64_t m_animRandomDistribution; // +0x58 (PopAnimRig :: std::vector<long>, default=[])
    int32_t m_activeAnimSelectMethod; // +0x70 (PopAnimRig :: long, default=0)
    int32_t m_activeAnimLastPlayedVariation; // +0x74 (PopAnimRig :: long, default=-1)
    uint64_t m_audioObject; // +0x78 (PopAnimRig :: RtWeakPtr<RtObject>)
    bool m_manageDeletion; // +0x80 (PopAnimRig :: bool, default=false)
    bool m_mirrorX; // +0x81 (PopAnimRig :: bool)
    bool m_disabled; // +0x82 (PopAnimRig :: bool)
    bool m_useShaderOverrideColor; // +0x83 (PopAnimRig :: bool, default=false)
    int64_t m_shaderOverrideColor; // +0x88 (PopAnimRig :: Color, default={"mRed":0,"mGreen":0,"mBlue":0,"mAlpha":255})
    int64_t m_serialOnAnimStopped; // +0x138 (PopAnimRig :: RtReflectionDelegateBase)
    int64_t m_serialOnLoopingAnimContinued; // +0x190 (PopAnimRig :: RtReflectionDelegateBase)
    int64_t m_serialOnPopAnimCommand; // +0x1e8 (PopAnimRig :: RtReflectionDelegateBase)
    bool m_registeredInAudioMgr; // +0x240 (PopAnimRig :: bool)
    uint64_t m_owningEffect; // +0x250 (EffectAnimRig_JackOLanternFireSquare :: RtWeakPtr<RtObject>)
    float m_activationTime; // +0x258 (EffectAnimRig_JackOLanternFireSquare :: float)
    bool m_fadingOut; // +0x25c (EffectAnimRig_JackOLanternFireSquare :: bool)

    // vtable[0] @ 0xf13a74 (104 bytes, 26 instructions)
    // strings: ["EffectAnimRig_JackOLanternFireSquare"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587320));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587320) = call_1_1;
            auto call_1_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_1_1->vfunc_8("EffectAnimRig_JackOLanternFireSquare", call_1_2, &EffectAnimRig_JackOLanternFireSquare_construct_0xf13adc);
            EffectAnimRig_JackOLanternFireSquare_registerClass_0xf13b4c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587320));
        }
        return x0;
        // 0xf13a74..0xf13adc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf13c30 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf13c30..0xf13c38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101dbb4 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EffectAnimRig_JackOLanternFireSquare;
        this->ptr_10 = (&vtable_EffectAnimRig_JackOLanternFireSquare + 288);
        RtWeakPtr_Reset_0x14d9154(&this->m_owningEffect);
        return PopAnimRig_vfunc_2_0x9d9ee8(this);
        // 0x101dbb4..0x101dbf4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101dbf4 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EffectAnimRig_JackOLanternFireSquare;
        this->ptr_10 = (&vtable_EffectAnimRig_JackOLanternFireSquare + 288);
        RtWeakPtr_Reset_0x14d9154(&this->m_owningEffect);
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0x101dbf4..0x101dc3c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xf143e0 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PopAnimRig_vfunc_21_0x9deb38(this);
        this->m_activationTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        this->m_fadingOut = 0;
        return call_0_1;
        // 0xf143e0..0xf1440c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0xf1440c (156 bytes, 39 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        nzcv = arm64_fcmp_nzcv(this->m_activationTime, 3.4028235e+38f); // 0xf14430
        x0 = (int64_t)(this);
        s8 = (float)(this->m_activationTime);
        if (x0->m_activationTime < 3.4028235e+38f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, s8); // 0xf14474
            if (((TimeMgr*)(x20))->m_curTime > s8) {
                if (((int32_t)(this->m_fadingOut)) == 0) {
                    auto call_5_1 = sub_f144a8(this);
                    this->m_activationTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
                    x0 = (int64_t)(call_5_1);
                }
            }
        }
        return x0;
        // 0xf1440c..0xf144a8: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xae3d18 (196 bytes, 49 instructions, role=helper_d2, classCallers=16)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae3d18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_68c4cc(arg0, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        auto call_0_4 = sub_9e21dc(arg0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xae3d18..0xae3ddc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0xf11c48 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto EffectAnimRig_JackOLanternFireSquare_getRtClass_0xf11c48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587320));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587320) = call_1_1;
            auto call_1_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_1_1->vfunc_8("EffectAnimRig_JackOLanternFireSquare", call_1_2, &EffectAnimRig_JackOLanternFireSquare_construct_0xf13adc);
            EffectAnimRig_JackOLanternFireSquare_registerClass_0xf13b4c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587320));
        }
        return x0;
        // 0xf11c48..0xf11cb0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf13adc (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto EffectAnimRig_JackOLanternFireSquare_construct_0xf13adc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(608);
        sub_9d9c4c();
        *(int64_t*)(call_0_1) = &vtable_EffectAnimRig_JackOLanternFireSquare;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_EffectAnimRig_JackOLanternFireSquare + 288);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 592));
        return call_0_1;
        // 0xf13adc..0xf13b4c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xf13b4c (228 bytes, 57 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto EffectAnimRig_JackOLanternFireSquare_registerClass_0xf13b4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(int32_t*)((char*)(call_2_1) + 0x20) = 0x65726175;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("EffectAnimRig_JackOLanternFireSquare");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("EffectAnimRig_JackOLanternFireSquare") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x24) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &EffectAnimRig_JackOLanternFireSquare_buildSymbols_0xf13c38, 608, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf13b4c..0xf13c30: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf13c38 (1960 bytes, 490 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto EffectAnimRig_JackOLanternFireSquare_buildSymbols_0xf13c38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_23 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587320));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x320) = call_1_1;
            auto call_1_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_1_1->vfunc_8("EffectAnimRig_JackOLanternFireSquare", call_1_2, &EffectAnimRig_JackOLanternFireSquare_construct_0xf13adc);
            EffectAnimRig_JackOLanternFireSquare_registerClass_0xf13b4c();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x320));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x320));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x320) = call_3_1;
            auto call_3_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_3_1->vfunc_8("EffectAnimRig_JackOLanternFireSquare", call_3_2, &EffectAnimRig_JackOLanternFireSquare_construct_0xf13adc);
            EffectAnimRig_JackOLanternFireSquare_registerClass_0xf13b4c();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x320));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "PopAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_28 = 28;
        local_38 = 0;
        local_20 = 0;
        local_21 = 0x3e7463;
        std::string sso_28 = "m_owningEffect";
        std::string sso_10 = "RtWeakPtr<RtObject>";
        sub_161b388(&sso_10, /* sret_x8= */ &local_40);
        auto call_6_3 = sub_161b22c(arg0, &local_40);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x22))(arg0, arg1, &sso_28, 592, x21);
        sso_40 = "m_activationTime";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 600, vcall_12_1);
        sso_40 = "m_fadingOut";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 604, vcall_14_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2588a68), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_f13f40: // loop header
            sso_40 = "onSequenceContinued";
            auto vcall_17_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            sso_28 = "const std::string&";
            auto call_17_2 = sub_709e68(arg0, &sso_28);
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 36;
            local_21 = 9831;
            *(__int128*)(&local_11) = *(__int128*)(&local_0);
            local_23 = 0;
            auto call_17_3 = sub_709e68(arg0, &local_10);
            arg0->vfunc_7(6, 4);
            auto call_17_5 = sub_161be6c(arg0, 6, arg1, vcall_17_1, 3, call_17_2, call_17_3);
            arg0->vfunc_15(arg1, &sso_40, g_data_0x2588a38, call_17_5, 0);
            if (((local_10) & 1) == 0) {
                if (((local_28) & 1) != 0) goto loc_f141e8;
                loc_f14064: // loop header
                loc_f14074: // loop header
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2588aa0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_f14284;
                loc_f14084: // loop header
                sso_40 = "onFadeEnded";
                auto vcall_22_1 = arg0->vfunc_7(2, 0);
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                local_28 = 36;
                local_39 = 9831;
                *(__int128*)(&local_29) = *(__int128*)(&local_0);
                auto call_22_2 = sub_709e68(arg0, &local_28);
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                local_10 = 36;
                local_21 = 9831;
                *(__int128*)(&local_11) = *(__int128*)(&local_0);
                local_23 = 0;
                auto call_22_3 = sub_709e68(arg0, &local_10);
                arg0->vfunc_7(6, 4);
                auto call_22_5 = sub_161be6c(arg0, 6, arg1, vcall_22_1, 3, call_22_2, call_22_3);
                auto vcall_22_6 = arg0->vfunc_15(arg1, &sso_40, g_data_0x2588a70, call_22_5, 0);
                x0 = (int64_t)(vcall_22_6);
                if (((local_10) & 1) != 0) goto loc_f141fc;
                if (((local_28) & 1) != 0) goto loc_f1420c;
                loc_f1419c: // loop header
                loc_f141ac: // loop header
                return x0;
            }
            operator_delete@plt(local_20);
            if (((local_28) & 1) == 0) goto loc_f14064;
            loc_f141e8:
            operator_delete@plt(local_38);
            if (((local_40) & 1) != 0) goto loc_f1406c;
            goto loc_f14074;
        }
        auto call_34_1 = __cxa_guard_acquire@plt(g_data_0x2588a68);
        if (((int32_t)(call_34_1)) == 0) goto loc_f13f40;
        *(int32_t*)((char*)(g_data_0x2588a38) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2588a38) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2588a38) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xf14644);
        *(int64_t*)(g_data_0x2588a38) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(g_data_0x2588a38) + 0x28) = g_data_0x102eb08;
        __cxa_guard_release@plt(g_data_0x2588a68);
        goto loc_f13f40;
        loc_f141fc:
        auto call_31_1 = operator_delete@plt(local_20);
        x0 = (int64_t)(call_31_1);
        if (((local_28) & 1) == 0) goto loc_f1419c;
        loc_f1420c:
        auto call_32_1 = operator_delete@plt(local_38);
        x0 = (int64_t)(call_32_1);
        if (((local_40) & 1) != 0) goto loc_f141a4;
        goto loc_f141ac;
        loc_f14284:
        auto call_36_1 = __cxa_guard_acquire@plt(g_data_0x2588aa0);
        if (((int32_t)(call_36_1)) == 0) goto loc_f14084;
        *(int32_t*)((char*)(g_data_0x2588a70) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2588a70) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2588a70) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xf14740);
        *(int64_t*)(g_data_0x2588a70) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(g_data_0x2588a70) + 0x28) = g_data_0x102eb08;
        __cxa_guard_release@plt(g_data_0x2588aa0);
        goto loc_f14084;
        // 0xf13c38..0xf143e0: 490 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 69 basic blocks (8 unwind)
    }

    // helper @ 0xf144a8 (412 bytes, 103 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f144a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        local_28 = 0;
        local_38 = 0;
        local_28 = 8;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onSequenceContinued";
        sub_ae3d18(&local_40, &local_20, sp);
        sub_9dbfb0(this, &local_28, 1, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_4_2);
        if (((local_28) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xf144a8..0xf14644: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0xf14644 (252 bytes, 63 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f14644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 5) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "idle2", 5);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) {
                local_0 = 0;
                local_0 = 10;
                local_10 = 0;
                local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                auto call_2_1 = sub_9dbedc(arg0, sp, 0, &local_18);
                x0 = (int64_t)(call_2_1);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf14644..0xf14740: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf14740 (240 bytes, 60 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f14740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 592));
        x19 = (int64_t)((arg0 + 592));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_8aeb28(x20);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x19, sp);
        auto call_6_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xf14740..0xf14830: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x101dc3c (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto EffectAnimRig_JackOLanternFireSquare_0x10_vfunc_0_0x101dc3c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_EffectAnimRig_JackOLanternFireSquare;
        this->vtable = (&vtable_EffectAnimRig_JackOLanternFireSquare + 288);
        RtWeakPtr_Reset_0x14d9154((this + 576));
        return PopAnimRig_vfunc_2_0x9d9ee8((this - 0x10));
        // 0x101dc3c..0x101dc7c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x101dc7c (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto EffectAnimRig_JackOLanternFireSquare_0x10_vfunc_1_0x101dc7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_EffectAnimRig_JackOLanternFireSquare;
        this->vtable = (&vtable_EffectAnimRig_JackOLanternFireSquare + 288);
        RtWeakPtr_Reset_0x14d9154((this + 576));
        PopAnimRig_vfunc_2_0x9d9ee8((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0x101dc7c..0x101dcc4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x102eb08 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102eb08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0x102eb08..0x102eb24: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x2468af8) ---
    //   [0] 0xf13a74  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf13c30  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101dbb4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x101dbf4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x9da35c  inherited, implemented by PopAnimRig; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x9dc50c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [14] 0x9de098  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [15] 0x9de0b8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [16] 0x9e03b0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [17] 0x9de1c8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [18] 0x9de784  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [19] 0x9de944  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0xf143e0  own implementation (rendered above); introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x9deb48  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0xf1440c  own implementation (rendered above); introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
};
