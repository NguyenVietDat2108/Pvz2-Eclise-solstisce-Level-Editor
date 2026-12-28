// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EffectAnimRig_LavaGuavaCrackSquare | VTable: 0x2465cb8 (32 virtual slots) | type_info 0x2465e00 | sizeof: 0x270 (624 bytes)
// C++ name: EffectAnimRig_LavaGuavaCrackSquare
// Inheritance (RTTI primary bases): EffectAnimRig_LavaGuavaCrackSquare -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2465dc8 (offset_to_top -16, 6 slots): 0x101c9a0, 0x101c9e0, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class EffectAnimRig_LavaGuavaCrackSquare : public PopAnimRig {
public:
    // Member Fields (27 RtClass / accessed offsets):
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
    uint64_t m_owningEffect; // +0x250 (EffectAnimRig_LavaGuavaCrackSquare :: RtWeakPtr<RtObject>)
    float m_activationTime; // +0x258 (EffectAnimRig_LavaGuavaCrackSquare :: float, default=0)
    bool m_playEndAnimation; // +0x25c (EffectAnimRig_LavaGuavaCrackSquare :: bool, default=false)
    int32_t m_crackState; // +0x260 (EffectAnimRig_LavaGuavaCrackSquare :: long, default=0)
    int32_t m_crackLoc; // +0x264 (EffectAnimRig_LavaGuavaCrackSquare :: long, default=0)
    int32_t m_midCrackIndex; // +0x268 (EffectAnimRig_LavaGuavaCrackSquare :: long, default=-1)

    // vtable[0] @ 0xef1b48 (104 bytes, 26 instructions)
    // strings: ["EffectAnimRig_LavaGuavaCrackSquare"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25871e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25871e8) = call_1_1;
            auto call_1_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_1_1->vfunc_8("EffectAnimRig_LavaGuavaCrackSquare", call_1_2, &EffectAnimRig_LavaGuavaCrackSquare_construct_0xef1bb0);
            EffectAnimRig_LavaGuavaCrackSquare_registerClass_0xef1c94();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25871e8));
        }
        return x0;
        // 0xef1b48..0xef1bb0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xef1d74 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xef1d74..0xef1d7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101c918 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EffectAnimRig_LavaGuavaCrackSquare;
        this->ptr_10 = (&vtable_EffectAnimRig_LavaGuavaCrackSquare + 288);
        RtWeakPtr_Reset_0x14d9154(&this->m_owningEffect);
        return PopAnimRig_vfunc_2_0x9d9ee8(this);
        // 0x101c918..0x101c958: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101c958 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EffectAnimRig_LavaGuavaCrackSquare;
        this->ptr_10 = (&vtable_EffectAnimRig_LavaGuavaCrackSquare + 288);
        RtWeakPtr_Reset_0x14d9154(&this->m_owningEffect);
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0x101c958..0x101c9a0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xef2700 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PopAnimRig_vfunc_21_0x9deb38(this);
        this->m_activationTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        this->m_playEndAnimation = 0;
        return call_0_1;
        // 0xef2700..0xef272c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0xef272c (148 bytes, 37 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        nzcv = arm64_fcmp_nzcv(this->m_activationTime, 3.4028235e+38f); // 0xef2750
        x0 = (int64_t)(this);
        s8 = (float)(this->m_activationTime);
        if (x0->m_activationTime < 3.4028235e+38f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, s8); // 0xef2794
            if (((TimeMgr*)(x20))->m_curTime > s8) {
                auto call_4_1 = sub_ef27c0(this);
                this->m_activationTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
                x0 = (int64_t)(call_4_1);
            }
        }
        return x0;
        // 0xef272c..0xef27c0: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xef1208 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto EffectAnimRig_LavaGuavaCrackSquare_getRtClass_0xef1208(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25871e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25871e8) = call_1_1;
            auto call_1_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_1_1->vfunc_8("EffectAnimRig_LavaGuavaCrackSquare", call_1_2, &EffectAnimRig_LavaGuavaCrackSquare_construct_0xef1bb0);
            EffectAnimRig_LavaGuavaCrackSquare_registerClass_0xef1c94();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25871e8));
        }
        return x0;
        // 0xef1208..0xef1270: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xef1bb0 (228 bytes, 57 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto EffectAnimRig_LavaGuavaCrackSquare_construct_0xef1bb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        auto call_0_1 = operator_new@plt(624);
        sub_9d9c4c();
        *(int64_t*)(call_0_1) = &vtable_EffectAnimRig_LavaGuavaCrackSquare;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_EffectAnimRig_LavaGuavaCrackSquare + 288);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 592));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        *(uint8_t*)((char*)(x19) + 0x25c) = 0;
        *(double*)((char*)(x19) + 0x260) = 0.0f;
        *(int32_t*)((char*)(x19) + 0x258) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
        *(int32_t*)((char*)(x19) + 0x268) = -1;
        return x19;
        // 0xef1bb0..0xef1c94: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (3 unwind)
    }

    // helper @ 0xef1c94 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto EffectAnimRig_LavaGuavaCrackSquare_registerClass_0xef1c94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 25970;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("EffectAnimRig_LavaGuavaCrackSquare");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("EffectAnimRig_LavaGuavaCrackSquare") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &EffectAnimRig_LavaGuavaCrackSquare_buildSymbols_0xef1d7c, 624, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xef1c94..0xef1d74: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xef1d7c (2320 bytes, 580 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto EffectAnimRig_LavaGuavaCrackSquare_buildSymbols_0xef1d7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_23 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25871e8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x1e8) = call_1_1;
            auto call_1_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_1_1->vfunc_8("EffectAnimRig_LavaGuavaCrackSquare", call_1_2, &EffectAnimRig_LavaGuavaCrackSquare_construct_0xef1bb0);
            EffectAnimRig_LavaGuavaCrackSquare_registerClass_0xef1c94();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x1e8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x1e8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x1e8) = call_3_1;
            auto call_3_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_3_1->vfunc_8("EffectAnimRig_LavaGuavaCrackSquare", call_3_2, &EffectAnimRig_LavaGuavaCrackSquare_construct_0xef1bb0);
            EffectAnimRig_LavaGuavaCrackSquare_registerClass_0xef1c94();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x1e8));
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
        sso_40 = "m_crackState";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 608, vcall_16_1);
        sso_40 = "m_crackLoc";
        auto vcall_18_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 612, vcall_18_1);
        sso_40 = "m_midCrackIndex";
        auto vcall_20_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 616, vcall_20_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2588790), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ef21d4: // loop header
            auto call_23_1 = operator_new@plt(32);
            local_50 = (int64_t)(call_23_1);
            *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_23_1) + 0x10) = *(int64_t*)((char*)("onCrackSequenceContinued") + 0x10);
            *(__int128*)(call_23_1) = *(__int128*)("onCrackSequenceContinued");
            *(uint8_t*)((char*)(call_23_1) + 0x18) = 0;
            auto vcall_23_2 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            sso_28 = "const std::string&";
            auto call_23_3 = sub_709e68(arg0, &sso_28);
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 36;
            local_21 = 9831;
            *(__int128*)(&local_11) = *(__int128*)(&local_0);
            local_23 = 0;
            auto call_23_4 = sub_709e68(arg0, &local_10);
            arg0->vfunc_7(6, 4);
            auto call_23_6 = sub_161be6c(arg0, 6, arg1, vcall_23_2, 3, call_23_3, call_23_4);
            arg0->vfunc_15(arg1, &local_40, g_data_0x2588760, call_23_6, 0);
            if (((local_10) & 1) == 0) {
                if (((local_28) & 1) != 0) goto loc_ef2488;
                loc_ef2300: // loop header
                if (((local_40) & 1) != 0) {
                    loc_ef2308: // loop header
                    operator_delete@plt(local_50);
                }
                loc_ef2310: // loop header
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25887c8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ef2524;
                loc_ef2320: // loop header
                sso_40 = "onCrackSequenceEnded";
                auto vcall_28_1 = arg0->vfunc_7(2, 0);
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                local_28 = 36;
                local_39 = 9831;
                *(__int128*)(&local_29) = *(__int128*)(&local_0);
                auto call_28_2 = sub_709e68(arg0, &local_28);
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                local_10 = 36;
                local_21 = 9831;
                *(__int128*)(&local_11) = *(__int128*)(&local_0);
                local_23 = 0;
                auto call_28_3 = sub_709e68(arg0, &local_10);
                arg0->vfunc_7(6, 4);
                auto call_28_5 = sub_161be6c(arg0, 6, arg1, vcall_28_1, 3, call_28_2, call_28_3);
                auto vcall_28_6 = arg0->vfunc_15(arg1, &sso_40, g_data_0x2588798, call_28_5, 0);
                x0 = (int64_t)(vcall_28_6);
                if (((local_10) & 1) != 0) goto loc_ef249c;
                if (((local_28) & 1) != 0) goto loc_ef24ac;
                loc_ef243c: // loop header
                loc_ef244c: // loop header
                return x0;
            }
            operator_delete@plt(local_20);
            if (((local_28) & 1) == 0) goto loc_ef2300;
            loc_ef2488:
            operator_delete@plt(local_38);
            if (((local_40) & 1) != 0) goto loc_ef2308;
            goto loc_ef2310;
        }
        auto call_40_1 = __cxa_guard_acquire@plt(g_data_0x2588790);
        if (((int32_t)(call_40_1)) == 0) goto loc_ef21d4;
        *(int32_t*)((char*)(g_data_0x2588760) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2588760) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2588760) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xef324c);
        *(int64_t*)(g_data_0x2588760) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(g_data_0x2588760) + 0x28) = g_data_0x102ea7c;
        __cxa_guard_release@plt(g_data_0x2588790);
        goto loc_ef21d4;
        loc_ef249c:
        auto call_37_1 = operator_delete@plt(local_20);
        x0 = (int64_t)(call_37_1);
        if (((local_28) & 1) == 0) goto loc_ef243c;
        loc_ef24ac:
        auto call_38_1 = operator_delete@plt(local_38);
        x0 = (int64_t)(call_38_1);
        if (((local_40) & 1) != 0) goto loc_ef2444;
        goto loc_ef244c;
        loc_ef2524:
        auto call_42_1 = __cxa_guard_acquire@plt(g_data_0x25887c8);
        if (((int32_t)(call_42_1)) == 0) goto loc_ef2320;
        *(int32_t*)((char*)(g_data_0x2588798) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2588798) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2588798) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xef3440);
        *(int64_t*)(g_data_0x2588798) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(g_data_0x2588798) + 0x28) = g_data_0x102ea7c;
        __cxa_guard_release@plt(g_data_0x25887c8);
        goto loc_ef2320;
        // 0xef1d7c..0xef268c: 580 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 78 basic blocks (11 unwind)
    }

    // helper @ 0xef27c0 (1620 bytes, 405 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_ef27c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_108 = 0, local_140 = 0, local_148 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_f8 = 0, local_m10 = 0, local_m18 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0;
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        sub_14d90e4(&local_m60, 0);
        local_m50 = 0;
        local_m48 = 0;
        local_m58 = 0;
        local_m10 = 0;
        x20 = (int64_t)(((char*)(&local_m60) + 8));
        x26 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        x27 = (int64_t)(&local_a0);
        x28 = (int64_t)(((char*)(&local_m60) + 40));
        if (((int32_t)(this->m_playEndAnimation)) != 0) {
            local_68 = 0;
            local_78 = 0;
            local_68 = 6;
            sub_ef2e14(this, &local_68, /* sret_x8= */ &local_f8);
            if (((local_80) & 1) != 0) goto loc_ef28c4;
            local_80 = 0;
            goto loc_ef28d0;
        }
        local_28 = 0;
        local_38 = 0;
        local_28 = 10;
        sub_ef2e14(this, &local_28, /* sret_x8= */ &local_f8);
        if (((local_80) & 1) == 0) {
            local_80 = 0;
        } else {
            *(uint8_t*)(local_90) = 0;
            local_88 = 0;
        }
        sub_5c4644(&local_80, 0);
        local_f8 = 0;
        local_100 = 0;
        local_90 = (int64_t)(local_108);
        *(__int128*)(&local_80) = *(__int128*)(&local_f8);
        local_108 = 0;
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        local_40 = 0;
        local_50 = 0;
        auto call_17_4 = operator_new@plt(32);
        local_50 = (int64_t)(call_17_4);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_17_4) + 0x10) = *(int64_t*)((char*)("onCrackSequenceContinued") + 0x10);
        *(__int128*)(call_17_4) = *(__int128*)("onCrackSequenceContinued");
        *(uint8_t*)((char*)(call_17_4) + 0x18) = 0;
        sub_6fdddc(&local_f8, &local_20, &local_40);
        sub_14d91c8(&local_m60, &local_f8);
        x21 = (int64_t)(&local_f8);
        if (((local_m58) & 1) == 0) {
            local_m58 = 0;
        } else {
            *(uint8_t*)(local_m48) = 0;
            local_m50 = 0;
        }
        sub_5c4644(x20, 0);
        *(int64_t*)((char*)((x21 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((x21 + 8)) + 0x10) = 0;
        *(int64_t*)((x21 + 8)) = 0;
        *(__int128*)(x20) = *(__int128*)((x21 + 8));
        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)((x21 + 8)) + 0x10);
        *(__int128*)((char*)(x28) + 0xc) = *(__int128*)((char*)(x27) + 0x8c);
        *(__int128*)(x28) = *(__int128*)((char*)(x27) + 0x80);
        local_m18 = (int64_t)(local_140);
        local_m10 = (int64_t)(((int32_t)(local_148)));
        RtWeakPtr_Reset_0x14d9154(&local_f8);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x21 = 1;
        loc_ef2b54:
        sub_14d90fc(&local_a0, &local_m60);
        local_a8 = 0;
        local_b8 = 0;
        x0 = (int64_t)(((char*)(&local_a0) + 8));
        if (((local_m58) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x20);
        } else {
            x20 = (int64_t)(local_m50);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ef2c9c;
            x22 = (int64_t)(local_m48);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_a8 = (int64_t)(((int32_t)((x20 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_ef2bd8;
                goto loc_ef2be8;
            }
            auto call_29_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_a8 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_29_1);
            loc_ef2bd8:
            memcpy@plt(x23, x22, x20);
            loc_ef2be8:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(__int128*)((char*)(x27) + 0x34) = *(__int128*)((char*)(x28) + 0xc);
        *(__int128*)((char*)(x27) + 0x28) = *(__int128*)(x28);
        sub_9dbdb8(this, &local_80, ((int32_t)x21), &local_a0);
        if (((local_a8) & 1) != 0) {
            operator_delete@plt(local_b8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        if (((local_m58) & 1) != 0) {
            operator_delete@plt(local_m48);
        }
        auto call_36_1 = RtWeakPtr_Reset_0x14d9154(&local_m60);
        x0 = (int64_t)(call_36_1);
        if (((local_80) & 1) != 0) {
            auto call_37_1 = operator_delete@plt(local_90);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        loc_ef28c4:
        *(uint8_t*)(local_90) = 0;
        local_88 = 0;
        loc_ef28d0:
        sub_5c4644(&local_80, 0);
        local_f8 = 0;
        local_100 = 0;
        local_90 = (int64_t)(local_108);
        *(__int128*)(&local_80) = *(__int128*)(&local_f8);
        local_108 = 0;
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        RtWeakPtr_CopyAssign_0x14d920c(&local_58, &this->m_thisPtr);
        sub_14d90fc(&local_60, &local_58);
        std::string sso_40 = "onCrackSequenceEnded";
        sub_6fdddc(&local_f8, &local_60, &sso_40);
        sub_14d91c8(&local_m60, &local_f8);
        x21 = (int64_t)(&local_f8);
        if (((local_m58) & 1) == 0) {
            local_m58 = 0;
        } else {
            *(uint8_t*)(local_m48) = 0;
            local_m50 = 0;
        }
        sub_5c4644(x20, 0);
        *(int64_t*)((char*)((x21 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((x21 + 8)) + 0x10) = 0;
        *(int64_t*)((x21 + 8)) = 0;
        *(__int128*)(x20) = *(__int128*)((x21 + 8));
        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)((x21 + 8)) + 0x10);
        *(__int128*)((char*)(x28) + 0xc) = *(__int128*)((char*)(x27) + 0x8c);
        *(__int128*)(x28) = *(__int128*)((char*)(x27) + 0x80);
        local_m18 = (int64_t)(local_140);
        local_m10 = (int64_t)(((int32_t)(local_148)));
        RtWeakPtr_Reset_0x14d9154(&local_f8);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        x21 = 0;
        goto loc_ef2b54;
        loc_ef2c9c:
        throw_length_error_0x5ac64c();
        // 0xef27c0..0xef2e14: 405 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 81 basic blocks (17 unwind)
    }

    // helper @ 0xef2e14 (1080 bytes, 270 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_ef2e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_7f = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x260));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        if (((int32_t)(x8)) != 3) {
            if (((int32_t)x8) != 4) goto loc_ef2ea4;
            sub_66f5bc(arg1, "_water_pirate_back", /* sret_x8= */ &local_60);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_ef2edc;
            *(uint16_t*)(sret_x8) = 0;
            goto loc_ef2ee8;
        }
        sub_66f5bc(arg1, "_water", /* sret_x8= */ &local_60);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(uint16_t*)(sret_x8) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_13_1 = sub_5c4644(sret_x8, 0);
        x0 = (int64_t)(call_13_1);
        loc_ef307c:
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_70;
        *(__int128*)(sret_x8) = *(__int128*)(&local_60);
        loc_ef308c: // loop header
        return x0;
        loc_ef2ea4:
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x264));
        if (((int32_t)(x9)) != 3) {
            if (((int32_t)x9) != 1) goto loc_ef2f38;
            sub_695840("front_", arg1, /* sret_x8= */ &local_60);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_ef3048;
            *(uint16_t*)(sret_x8) = 0;
            goto loc_ef3054;
        }
        sub_695840("back_", arg1, /* sret_x8= */ &local_60);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(uint16_t*)(sret_x8) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_25_1 = sub_5c4644(sret_x8, 0);
        x0 = (int64_t)(call_25_1);
        goto loc_ef307c;
        loc_ef2edc:
        *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_ef2ee8:
        auto call_11_1 = sub_5c4644(sret_x8, 0);
        x0 = (int64_t)(call_11_1);
        goto loc_ef307c;
        loc_ef2f38:
        local_60 = 0;
        local_70 = 0;
        if (((int32_t)x8) == 2) {
            sub_5afa28(&local_60, "fade_", 5);
        }
        std_to_string@plt(*(int32_t*)((char*)(arg0) + 0x268), /* sret_x8= */ &local_20);
        auto call_18_2 = sub_757acc(&local_20, 0, "_", 1);
        local_50 = (int64_t)(*(int64_t*)((char*)(call_18_2) + 0x10));
        *(__int128*)(&local_40) = *(__int128*)(call_18_2);
        *(int64_t*)((char*)(call_18_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_18_2) + 0x10) = 0;
        *(int64_t*)(call_18_2) = 0;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_66f5bc(&local_60, "mid_", /* sret_x8= */ &local_8);
        auto v20_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_20_3 = sub_60fb50(&local_8, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v20_2);
        local_30 = (int64_t)(*(int64_t*)((char*)(call_20_3) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_20_3);
        *(int64_t*)((char*)(call_20_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_20_3) + 0x10) = 0;
        *(int64_t*)(call_20_3) = 0;
        auto call_20_4 = sub_60fb50(&local_20, ((((local_40) & 1) == 0) ? (&local_40 | 1) : local_50), ((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
        local_7f = (int64_t)(*(int64_t*)((char*)(call_20_4) + 0x8));
        local_78 = (int64_t)(*(int64_t*)((char*)(call_20_4) + 0x1));
        *(int64_t*)(call_20_4) = 0;
        *(int64_t*)((char*)(call_20_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_20_4) + 0x10) = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(call_20_4) + 0x10));
        x21 = (int64_t)(*(uint8_t*)(call_20_4));
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(uint16_t*)(sret_x8) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_30_1 = sub_5c4644(sret_x8, 0);
        *(uint8_t*)(sret_x8) = ((int32_t)x21);
        local_7f = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = local_7f;
        *(int64_t*)((char*)(sret_x8) + 0x10) = x20;
        *(int64_t*)((char*)(sret_x8) + 0x1) = local_78;
        local_78 = 0;
        x0 = (int64_t)(call_30_1);
        if (((local_20) & 1) == 0) {
            if (((local_8) & 1) != 0) goto loc_ef3118;
            loc_ef30f4: // loop header
            if (((local_40) & 1) != 0) goto loc_ef3128;
            loc_ef30fc: // loop header
            if (((local_60) & 1) == 0) goto loc_ef308c;
            goto loc_ef3138;
        }
        auto call_35_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_35_1);
        if (((local_8) & 1) == 0) goto loc_ef30f4;
        loc_ef3118:
        auto call_36_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_36_1);
        if (((local_40) & 1) == 0) goto loc_ef30fc;
        loc_ef3128:
        auto call_37_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_37_1);
        if (((local_60) & 1) == 0) goto loc_ef308c;
        loc_ef3138:
        auto call_38_1 = operator_delete@plt(local_70);
        x0 = (int64_t)(call_38_1);
        goto loc_ef308c;
        loc_ef3048:
        *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_ef3054:
        auto call_23_1 = sub_5c4644(sret_x8, 0);
        x0 = (int64_t)(call_23_1);
        goto loc_ef307c;
        // 0xef2e14..0xef324c: 270 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 67 basic blocks (11 unwind)
    }

    // helper @ 0xef324c (500 bytes, 125 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_ef324c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0;
        local_30 = 0;
        local_40 = 0;
        local_30 = 8;
        sub_ef2e14(arg0, &local_30, /* sret_x8= */ &local_48);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 8));
        sub_14d90fc(&local_28, &local_20);
        local_0 = 0;
        local_10 = 0;
        auto call_0_5 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_5);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_5) + 0x10) = *(int64_t*)((char*)("onCrackSequenceContinued") + 0x10);
        *(__int128*)(call_0_5) = *(__int128*)("onCrackSequenceContinued");
        *(uint8_t*)((char*)(call_0_5) + 0x18) = 0;
        sub_6fdddc(&local_60, &local_28, sp);
        sub_9dbdb8(arg0, &local_48, 1, &local_60);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        RtWeakPtr_Reset_0x14d9154(&local_60);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        if (((local_48) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_58);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xef324c..0xef3440: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 27 basic blocks (5 unwind)
    }

    // helper @ 0xef3440 (240 bytes, 60 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_ef3440(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xef3440..0xef3530: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x101c9a0 (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto EffectAnimRig_LavaGuavaCrackSquare_0x10_vfunc_0_0x101c9a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_EffectAnimRig_LavaGuavaCrackSquare;
        this->vtable = (&vtable_EffectAnimRig_LavaGuavaCrackSquare + 288);
        RtWeakPtr_Reset_0x14d9154((this + 576));
        return PopAnimRig_vfunc_2_0x9d9ee8((this - 0x10));
        // 0x101c9a0..0x101c9e0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x101c9e0 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto EffectAnimRig_LavaGuavaCrackSquare_0x10_vfunc_1_0x101c9e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_EffectAnimRig_LavaGuavaCrackSquare;
        this->vtable = (&vtable_EffectAnimRig_LavaGuavaCrackSquare + 288);
        RtWeakPtr_Reset_0x14d9154((this + 576));
        PopAnimRig_vfunc_2_0x9d9ee8((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0x101c9e0..0x101ca28: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x102ea7c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102ea7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0x102ea7c..0x102ea98: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x2465cb8) ---
    //   [0] 0xef1b48  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xef1d74  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101c918  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x101c958  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0xef2700  own implementation (rendered above); introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x9deb48  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0xef272c  own implementation (rendered above); introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
};
