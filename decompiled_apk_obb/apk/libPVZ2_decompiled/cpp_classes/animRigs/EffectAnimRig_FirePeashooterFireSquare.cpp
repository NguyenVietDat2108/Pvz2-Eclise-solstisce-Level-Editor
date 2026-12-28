// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EffectAnimRig_FirePeashooterFireSquare | VTable: 0x245faa8 (32 virtual slots) | type_info 0x245fbf0 | sizeof: 0x260 (608 bytes)
// C++ name: EffectAnimRig_FirePeashooterFireSquare
// Inheritance (RTTI primary bases): EffectAnimRig_FirePeashooterFireSquare -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x245fbb8 (offset_to_top -16, 6 slots): 0x101a7a0, 0x101a7e0, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class EffectAnimRig_FirePeashooterFireSquare : public PopAnimRig {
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
    uint64_t m_owningEffect; // +0x250 (EffectAnimRig_FirePeashooterFireSquare :: RtWeakPtr<RtObject>)
    float m_activationTime; // +0x258 (EffectAnimRig_FirePeashooterFireSquare :: float, default=0)
    bool m_playEndAnimation; // +0x25c (EffectAnimRig_FirePeashooterFireSquare :: bool, default=false)

    // vtable[0] @ 0xec2f94 (104 bytes, 26 instructions)
    // strings: ["EffectAnimRig_FirePeashooterFireSquare"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586fc8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586fc8) = call_1_1;
            auto call_1_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_1_1->vfunc_8("EffectAnimRig_FirePeashooterFireSquare", call_1_2, &EffectAnimRig_FirePeashooterFireSquare_construct_0xec2ffc);
            EffectAnimRig_FirePeashooterFireSquare_registerClass_0xec30d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586fc8));
        }
        return x0;
        // 0xec2f94..0xec2ffc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xec31b0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xec31b0..0xec31b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101a718 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EffectAnimRig_FirePeashooterFireSquare;
        this->ptr_10 = (&vtable_EffectAnimRig_FirePeashooterFireSquare + 288);
        RtWeakPtr_Reset_0x14d9154(&this->m_owningEffect);
        return PopAnimRig_vfunc_2_0x9d9ee8(this);
        // 0x101a718..0x101a758: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101a758 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EffectAnimRig_FirePeashooterFireSquare;
        this->ptr_10 = (&vtable_EffectAnimRig_FirePeashooterFireSquare + 288);
        RtWeakPtr_Reset_0x14d9154(&this->m_owningEffect);
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0x101a758..0x101a7a0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xec39dc (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PopAnimRig_vfunc_21_0x9deb38(this);
        this->m_activationTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        this->m_playEndAnimation = 0;
        return call_0_1;
        // 0xec39dc..0xec3a08: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0xec3a08 (148 bytes, 37 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        nzcv = arm64_fcmp_nzcv(this->m_activationTime, 3.4028235e+38f); // 0xec3a2c
        x0 = (int64_t)(this);
        s8 = (float)(this->m_activationTime);
        if (x0->m_activationTime < 3.4028235e+38f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, s8); // 0xec3a70
            if (((TimeMgr*)(x20))->m_curTime > s8) {
                auto call_4_1 = sub_ec3a9c(this);
                this->m_activationTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
                x0 = (int64_t)(call_4_1);
            }
        }
        return x0;
        // 0xec3a08..0xec3a9c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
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

    // helper @ 0xec2ad4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto EffectAnimRig_FirePeashooterFireSquare_getRtClass_0xec2ad4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586fc8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586fc8) = call_1_1;
            auto call_1_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_1_1->vfunc_8("EffectAnimRig_FirePeashooterFireSquare", call_1_2, &EffectAnimRig_FirePeashooterFireSquare_construct_0xec2ffc);
            EffectAnimRig_FirePeashooterFireSquare_registerClass_0xec30d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586fc8));
        }
        return x0;
        // 0xec2ad4..0xec2b3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xec2ffc (212 bytes, 53 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto EffectAnimRig_FirePeashooterFireSquare_construct_0xec2ffc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        auto call_0_1 = operator_new@plt(608);
        sub_9d9c4c();
        *(int64_t*)(call_0_1) = &vtable_EffectAnimRig_FirePeashooterFireSquare;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_EffectAnimRig_FirePeashooterFireSquare + 288);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 592));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        *(uint8_t*)((char*)(x19) + 0x25c) = 0;
        *(int32_t*)((char*)(x19) + 0x258) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
        return x19;
        // 0xec2ffc..0xec30d0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (3 unwind)
    }

    // helper @ 0xec30d0 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto EffectAnimRig_FirePeashooterFireSquare_registerClass_0xec30d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x1e) = *(int64_t*)((char*)("EffectAnimRig_FirePeashooterFireSquare") + 0x1e);
                *(__int128*)(call_2_1) = *(__int128*)("EffectAnimRig_FirePeashooterFireSquare");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("EffectAnimRig_FirePeashooterFireSquare") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x26) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &EffectAnimRig_FirePeashooterFireSquare_buildSymbols_0xec31b8, 608, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xec30d0..0xec31b0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xec31b8 (1968 bytes, 492 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto EffectAnimRig_FirePeashooterFireSquare_buildSymbols_0xec31b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_23 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586fc8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0xfc8) = call_1_1;
            auto call_1_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_1_1->vfunc_8("EffectAnimRig_FirePeashooterFireSquare", call_1_2, &EffectAnimRig_FirePeashooterFireSquare_construct_0xec2ffc);
            EffectAnimRig_FirePeashooterFireSquare_registerClass_0xec30d0();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfc8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfc8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0xfc8) = call_3_1;
            auto call_3_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_3_1->vfunc_8("EffectAnimRig_FirePeashooterFireSquare", call_3_2, &EffectAnimRig_FirePeashooterFireSquare_construct_0xec2ffc);
            EffectAnimRig_FirePeashooterFireSquare_registerClass_0xec30d0();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfc8));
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
        sso_40 = "m_playEndAnimation";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 604, vcall_14_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2588608), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ec34c0: // loop header
            auto call_17_1 = operator_new@plt(32);
            local_50 = (int64_t)(call_17_1);
            *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_17_1) + 0xf) = *(int64_t*)((char*)("onFireSequenceContinued") + 0xf);
            *(__int128*)(call_17_1) = *(__int128*)("onFireSequenceContinued");
            *(uint8_t*)((char*)(call_17_1) + 0x17) = 0;
            auto vcall_17_2 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            sso_28 = "const std::string&";
            auto call_17_3 = sub_709e68(arg0, &sso_28);
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 36;
            local_21 = 9831;
            *(__int128*)(&local_11) = *(__int128*)(&local_0);
            local_23 = 0;
            auto call_17_4 = sub_709e68(arg0, &local_10);
            arg0->vfunc_7(6, 4);
            auto call_17_6 = sub_161be6c(arg0, 6, arg1, vcall_17_2, 3, call_17_3, call_17_4);
            arg0->vfunc_15(arg1, &local_40, g_data_0x25885d8, call_17_6, 0);
            if (((local_10) & 1) == 0) {
                if (((local_28) & 1) != 0) goto loc_ec3770;
                loc_ec35ec: // loop header
                if (((local_40) & 1) != 0) {
                    loc_ec35f4: // loop header
                    operator_delete@plt(local_50);
                }
                loc_ec35fc: // loop header
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2588640), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ec380c;
                loc_ec360c: // loop header
                sso_40 = "onFireSequenceEnded";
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
                auto vcall_22_6 = arg0->vfunc_15(arg1, &sso_40, g_data_0x2588610, call_22_5, 0);
                x0 = (int64_t)(vcall_22_6);
                if (((local_10) & 1) != 0) goto loc_ec3784;
                if (((local_28) & 1) != 0) goto loc_ec3794;
                loc_ec3724: // loop header
                loc_ec3734: // loop header
                return x0;
            }
            operator_delete@plt(local_20);
            if (((local_28) & 1) == 0) goto loc_ec35ec;
            loc_ec3770:
            operator_delete@plt(local_38);
            if (((local_40) & 1) != 0) goto loc_ec35f4;
            goto loc_ec35fc;
        }
        auto call_34_1 = __cxa_guard_acquire@plt(g_data_0x2588608);
        if (((int32_t)(call_34_1)) == 0) goto loc_ec34c0;
        *(int32_t*)((char*)(g_data_0x25885d8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25885d8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25885d8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xec3d8c);
        *(int64_t*)(g_data_0x25885d8) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(g_data_0x25885d8) + 0x28) = g_data_0x102d704;
        __cxa_guard_release@plt(g_data_0x2588608);
        goto loc_ec34c0;
        loc_ec3784:
        auto call_31_1 = operator_delete@plt(local_20);
        x0 = (int64_t)(call_31_1);
        if (((local_28) & 1) == 0) goto loc_ec3724;
        loc_ec3794:
        auto call_32_1 = operator_delete@plt(local_38);
        x0 = (int64_t)(call_32_1);
        if (((local_40) & 1) != 0) goto loc_ec372c;
        goto loc_ec3734;
        loc_ec380c:
        auto call_36_1 = __cxa_guard_acquire@plt(g_data_0x2588640);
        if (((int32_t)(call_36_1)) == 0) goto loc_ec360c;
        *(int32_t*)((char*)(g_data_0x2588610) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2588610) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2588610) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xec3f44);
        *(int64_t*)(g_data_0x2588610) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(g_data_0x2588610) + 0x28) = g_data_0x102d704;
        __cxa_guard_release@plt(g_data_0x2588640);
        goto loc_ec360c;
        // 0xec31b8..0xec3968: 492 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 69 basic blocks (8 unwind)
    }

    // helper @ 0xec3a9c (752 bytes, 188 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ec3a9c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_41 = 0, local_45 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0;
        if (((int32_t)(this->m_playEndAnimation)) != 0) {
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 10;
            local_41 = 0x656c6469;
            local_45 = 51;
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, &this->m_thisPtr);
            sub_14d90fc(&local_38, &local_30);
            std::string sso_10 = "onFireSequenceEnded";
            sub_6fdddc(&local_b0, &local_38, &sso_10);
            sub_9dbdb8(this, &local_40, 0, &local_b0);
            if (((local_b8) & 1) != 0) {
                operator_delete@plt(local_c8);
            }
            RtWeakPtr_Reset_0x14d9154(&local_b0);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            goto loc_ec3c68;
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 8;
        local_41 = 0x656c6469;
        local_45 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_thisPtr);
        sub_14d90fc(&local_8, sp);
        local_10 = 0;
        local_20 = 0;
        auto call_6_4 = operator_new@plt(32);
        local_20 = (int64_t)(call_6_4);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_6_4) + 0xf) = *(int64_t*)((char*)("onFireSequenceContinued") + 0xf);
        *(__int128*)(call_6_4) = *(__int128*)("onFireSequenceContinued");
        *(uint8_t*)((char*)(call_6_4) + 0x17) = 0;
        sub_ae3d18(&local_58, &local_8, &local_10);
        sub_9dbfb0(this, &local_40, 1, &local_58);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        RtWeakPtr_Reset_0x14d9154(&local_58);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_ec3c68:
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_11_1);
        if (((local_40) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0xec3a9c..0xec3d8c: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 41 basic blocks (8 unwind)
    }

    // helper @ 0xec3d8c (440 bytes, 110 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ec3d8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        local_28 = 0;
        local_38 = 0;
        local_28 = 10;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
        sub_14d90fc(&local_20, &local_18);
        local_0 = 0;
        local_10 = 0;
        auto call_0_4 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_4) + 0xf) = *(int64_t*)((char*)("onFireSequenceContinued") + 0xf);
        *(__int128*)(call_0_4) = *(__int128*)("onFireSequenceContinued");
        *(uint8_t*)((char*)(call_0_4) + 0x17) = 0;
        sub_ae3d18(&local_40, &local_20, sp);
        sub_9dbfb0(arg0, &local_28, 1, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_4_2);
        if (((local_28) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xec3d8c..0xec3f44: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0xec3f44 (240 bytes, 60 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ec3f44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xec3f44..0xec4034: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x101a7a0 (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto EffectAnimRig_FirePeashooterFireSquare_0x10_vfunc_0_0x101a7a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_EffectAnimRig_FirePeashooterFireSquare;
        this->vtable = (&vtable_EffectAnimRig_FirePeashooterFireSquare + 288);
        RtWeakPtr_Reset_0x14d9154((this + 576));
        return PopAnimRig_vfunc_2_0x9d9ee8((this - 0x10));
        // 0x101a7a0..0x101a7e0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x101a7e0 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto EffectAnimRig_FirePeashooterFireSquare_0x10_vfunc_1_0x101a7e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_EffectAnimRig_FirePeashooterFireSquare;
        this->vtable = (&vtable_EffectAnimRig_FirePeashooterFireSquare + 288);
        RtWeakPtr_Reset_0x14d9154((this + 576));
        PopAnimRig_vfunc_2_0x9d9ee8((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0x101a7e0..0x101a828: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x102d704 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102d704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0x102d704..0x102d720: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x245faa8) ---
    //   [0] 0xec2f94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xec31b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101a718  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x101a758  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0xec39dc  own implementation (rendered above); introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x9deb48  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0xec3a08  own implementation (rendered above); introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
};
