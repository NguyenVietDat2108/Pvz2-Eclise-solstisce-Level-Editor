// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_DiscoMech | VTable: 0x23d2b40 (68 virtual slots) | type_info 0x23f1a30 | sizeof: 0x2a0 (672 bytes)
// C++ name: ZombieAnimRig_DiscoMech
// Inheritance (RTTI primary bases): ZombieAnimRig_DiscoMech -> ZombieAnimRig_Mech -> ZombieAnimRig_Gargantuar -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23d2d70 (offset_to_top -16, 6 slots): 0xc060b4, 0xc0610c, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_DiscoMech : public ZombieAnimRig_Mech {
public:
    // Member Fields (32 RtClass / accessed offsets):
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
    int32_t m_state; // +0x24c (ZombieAnimRig :: long)
    void* m_groundTrackName; // +0x250 (ZombieAnimRig :: std::string, default="")
    char* m_groundTrackName_data; // +0x260 (ZombieAnimRig::m_groundTrackName.__data_ :: char*)
    float m_lastGroundTrackOffset; // +0x268 (ZombieAnimRig :: float)
    float m_desiredVelocity; // +0x26c (ZombieAnimRig :: float)
    float m_animRateModifier; // +0x270 (ZombieAnimRig :: float)
    float m_needsToDieRequestedTime; // +0x274 (ZombieAnimRig :: float)
    bool m_readyToDie; // +0x278 (ZombieAnimRig :: bool)
    void* m_zombieType; // +0x280 (ZombieAnimRig :: std::string, default="")
    char* m_zombieType_data; // +0x290 (ZombieAnimRig::m_zombieType.__data_ :: char*)
    bool m_endDance; // +0x298 (ZombieAnimRig_DiscoMech :: bool, default=false)

    // vtable[0] @ 0xb502f4 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_DiscoMech"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257bd68));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257bd68) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Mech_getRtClass_0x11c8ebc();
            call_1_1->vfunc_8("ZombieAnimRig_DiscoMech", call_1_2, &ZombieAnimRig_DiscoMech_construct_0xb5035c);
            ZombieAnimRig_DiscoMech_registerClass_0xb503d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257bd68));
        }
        return x0;
        // 0xb502f4..0xb5035c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb504b0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb504b0..0xb504b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc06054 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieAnimRig;
        this->ptr_10 = (&vtable_ZombieAnimRig + 568);
        if (((this->m_zombieType) & 1) != 0) {
            operator_delete@plt(this->m_zombieType_data);
        }
        if (((this->m_groundTrackName) & 1) != 0) {
            operator_delete@plt(this->m_groundTrackName_data);
        }
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0xc06054..0xc060b4: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[67] @ 0xb50bd8 (2068 bytes, 517 instructions)
    // strings: ["damage1_disco_head","damage1_eyeglasses","damage1_sideburn","damage2_disco_head","damage2_eyeglasses","damage2_sideburn","damage3_disco_head","damage3_eyeglasses","damage3_sideburn","damage4_disco_head","damage4_discoball","damage4_eyeglasses","damage4_shoe","damage4_sideburn","damage5_disco_head","damage5_discoball","damage5_eyeglasses","damage5_shoe","damage5_sideburn","damage6_disco_head","damage6_discoball","damage6_eyeglasses","damage6_shoe","damage6_sideburn"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "damage1_disco_head";
        sub_9db8d0(this, sp, (((int32_t)(((int32_t)(arg1)))) == 1));
        x20 = (int64_t)(((int32_t)(arg1)));
        sso_0 = "damage1_eyeglasses";
        sub_9db8d0(this, sp, (((int32_t)x20) == 1));
        sso_0 = "damage1_sideburn";
        sub_9db8d0(this, sp, (((int32_t)x20) == 1));
        sso_0 = "damage2_disco_head";
        sub_9db8d0(this, sp, (((int32_t)x20) == 2));
        sso_0 = "damage2_eyeglasses";
        sub_9db8d0(this, sp, (((int32_t)x20) == 2));
        sso_0 = "damage2_sideburn";
        sub_9db8d0(this, sp, (((int32_t)x20) == 2));
        sso_0 = "damage3_disco_head";
        sub_9db8d0(this, sp, (((int32_t)x20) == 3));
        sso_0 = "damage3_eyeglasses";
        sub_9db8d0(this, sp, (((int32_t)x20) == 3));
        sso_0 = "damage3_sideburn";
        sub_9db8d0(this, sp, (((int32_t)x20) == 3));
        sso_0 = "damage4_disco_head";
        sub_9db8d0(this, sp, (((int32_t)x20) == 4));
        sso_0 = "damage4_discoball";
        sub_9db8d0(this, sp, (((int32_t)x20) == 4));
        sso_0 = "damage4_eyeglasses";
        sub_9db8d0(this, sp, (((int32_t)x20) == 4));
        sso_0 = "damage4_shoe";
        sub_9db8d0(this, sp, (((int32_t)x20) == 4));
        sso_0 = "damage4_sideburn";
        sub_9db8d0(this, sp, (((int32_t)x20) == 4));
        sso_0 = "damage5_disco_head";
        sub_9db8d0(this, sp, (((int32_t)x20) == 5));
        sso_0 = "damage5_discoball";
        sub_9db8d0(this, sp, (((int32_t)x20) == 5));
        sso_0 = "damage5_eyeglasses";
        sub_9db8d0(this, sp, (((int32_t)x20) == 5));
        sso_0 = "damage5_shoe";
        sub_9db8d0(this, sp, (((int32_t)x20) == 5));
        sso_0 = "damage5_sideburn";
        sub_9db8d0(this, sp, (((int32_t)x20) == 5));
        sso_0 = "damage6_disco_head";
        sub_9db8d0(this, sp, (((int32_t)x20) == 6));
        sso_0 = "damage6_discoball";
        sub_9db8d0(this, sp, (((int32_t)x20) == 6));
        sso_0 = "damage6_eyeglasses";
        sub_9db8d0(this, sp, (((int32_t)x20) == 6));
        sso_0 = "damage6_shoe";
        sub_9db8d0(this, sp, (((int32_t)x20) == 6));
        sso_0 = "damage6_sideburn";
        auto call_46_1 = sub_9db8d0(this, sp, (((int32_t)x20) == 6));
        x0 = (int64_t)(call_46_1);
        return x0;
        // 0xb50bd8..0xb513ec: 517 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 76 basic blocks (22 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb5028c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieAnimRig_DiscoMech_getRtClass_0xb5028c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257bd68));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257bd68) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Mech_getRtClass_0x11c8ebc();
            call_1_1->vfunc_8("ZombieAnimRig_DiscoMech", call_1_2, &ZombieAnimRig_DiscoMech_construct_0xb5035c);
            ZombieAnimRig_DiscoMech_registerClass_0xb503d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257bd68));
        }
        return x0;
        // 0xb5028c..0xb502f4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb5035c (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto ZombieAnimRig_DiscoMech_construct_0xb5035c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(672);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_DiscoMech;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_DiscoMech + 576);
        *(uint8_t*)((char*)(call_0_1) + 0x298) = 0;
        return call_0_1;
        // 0xb5035c..0xb503d0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb503d0 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieAnimRig_DiscoMech_registerClass_0xb503d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("ZombieAnimRig_DiscoMech") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_DiscoMech");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_DiscoMech_buildSymbols_0xb504b8, 672, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb503d0..0xb504b0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb504b8 (1740 bytes, 435 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieAnimRig_DiscoMech_buildSymbols_0xb504b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_3b = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257bd68));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0xd68) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Mech_getRtClass_0x11c8ebc();
            call_1_1->vfunc_8("ZombieAnimRig_DiscoMech", call_1_2, &ZombieAnimRig_DiscoMech_construct_0xb5035c);
            ZombieAnimRig_DiscoMech_registerClass_0xb503d0();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd68));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd68));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0xd68) = call_3_1;
            auto call_3_2 = ZombieAnimRig_Mech_getRtClass_0x11c8ebc();
            call_3_1->vfunc_8("ZombieAnimRig_DiscoMech", call_3_2, &ZombieAnimRig_DiscoMech_construct_0xb5035c);
            ZombieAnimRig_DiscoMech_registerClass_0xb503d0();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd68));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "ZombieAnimRig_Mech";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_40 = "m_endDance";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 664, vcall_6_2);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580b68), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b50680: // loop header
            sso_40 = "onDanceStartEnd";
            auto vcall_9_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            std::string sso_28 = "const std::string&";
            auto call_9_2 = sub_709e68(arg0, &sso_28);
            auto call_9_3 = sub_161be6c(arg0, 6, arg1, vcall_9_1, 1, call_9_2);
            arg0->vfunc_15(arg1, &sso_40, g_data_0x2580b38, call_9_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580ba0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b50a30;
            loc_b50770: // loop header
            sso_40 = "onDanceIdleLooped";
            auto vcall_14_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_29) = *(__int128*)(&local_0);
            local_3b = 0;
            auto call_14_2 = sub_709e68(arg0, &local_28);
            local_10 = 0;
            local_20 = 0;
            local_10 = 36;
            *(__int128*)(&local_11) = *(__int128*)(&local_0);
            auto call_14_3 = sub_709e68(arg0, &local_10);
            arg0->vfunc_7(6, 4);
            auto call_14_5 = sub_161be6c(arg0, 6, arg1, vcall_14_1, 3, call_14_2, call_14_3);
            arg0->vfunc_15(arg1, &sso_40, g_data_0x2580b70, call_14_5, 0);
            if (((local_10) & 1) == 0) {
                if (((local_28) & 1) != 0) goto loc_b509b8;
                loc_b50884: // loop header
                loc_b50894: // loop header
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580bd8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b50a94;
                loc_b508a4: // loop header
                sso_40 = "onDanceEndEnd";
                auto vcall_19_1 = arg0->vfunc_7(2, 0);
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                local_28 = 36;
                local_39 = 9831;
                *(__int128*)(&local_29) = *(__int128*)(&local_0);
                local_3b = 0;
                auto call_19_2 = sub_709e68(arg0, &local_28);
                auto call_19_3 = sub_161be6c(arg0, 6, arg1, vcall_19_1, 1, call_19_2);
                auto vcall_19_4 = arg0->vfunc_15(arg1, &sso_40, g_data_0x2580ba8, call_19_3, 0);
                x0 = (int64_t)(vcall_19_4);
                if (((local_28) & 1) != 0) {
                    auto call_20_1 = operator_delete@plt(local_38);
                    x0 = (int64_t)(call_20_1);
                }
                return x0;
            }
            operator_delete@plt(local_20);
            if (((local_28) & 1) == 0) goto loc_b50884;
            loc_b509b8:
            operator_delete@plt(local_38);
            if (((local_40) & 1) != 0) goto loc_b5088c;
            goto loc_b50894;
        }
        auto call_28_1 = __cxa_guard_acquire@plt(g_data_0x2580b68);
        if (((int32_t)(call_28_1)) == 0) goto loc_b50680;
        *(int32_t*)((char*)(g_data_0x2580b38) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580b38) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2580b38) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xb513ec);
        *(int64_t*)(g_data_0x2580b38) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2580b38) + 0x28) = g_data_0xc14c60;
        __cxa_guard_release@plt(g_data_0x2580b68);
        goto loc_b50680;
        loc_b50a30:
        auto call_30_1 = __cxa_guard_acquire@plt(g_data_0x2580ba0);
        if (((int32_t)(call_30_1)) == 0) goto loc_b50770;
        *(int32_t*)((char*)(g_data_0x2580b70) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580b70) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2580b70) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xb51594);
        *(int64_t*)(g_data_0x2580b70) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(g_data_0x2580b70) + 0x28) = g_data_0xc14c7c;
        __cxa_guard_release@plt(g_data_0x2580ba0);
        goto loc_b50770;
        loc_b50a94:
        auto call_32_1 = __cxa_guard_acquire@plt(g_data_0x2580bd8);
        if (((int32_t)(call_32_1)) == 0) goto loc_b508a4;
        *(int32_t*)((char*)(g_data_0x2580ba8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580ba8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2580ba8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xb51750);
        *(int64_t*)(g_data_0x2580ba8) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2580ba8) + 0x28) = g_data_0xc14c60;
        __cxa_guard_release@plt(g_data_0x2580bd8);
        goto loc_b508a4;
        // 0xb504b8..0xb50b84: 435 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 53 basic blocks (5 unwind)
    }

    // helper @ 0xb513ec (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b513ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_b513f0(arg0);
        // 0xb513ec..0xb513f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb513f0 (420 bytes, 105 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b513f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        std::string sso_28 = "dance_idle";
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onDanceIdleLooped";
        sub_ae3d18(&local_40, &local_20, sp);
        sub_9dbfb0(arg0, &sso_28, 0, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xb513f0..0xb51594: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0xb51594 (444 bytes, 111 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b51594(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x298))) != 0) {
            std::string sso_28 = "dance_end";
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
            sub_14d90fc(&local_20, &local_18);
            std::string sso_0 = "onDanceEndEnd";
            sub_6fdddc(&local_40, &local_20, sp);
            arg0->vfunc_39(&sso_28, 0, &local_40);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_5_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0xb51594..0xb51750: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0xb51750 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b51750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x298) = 0;
        return;
        // 0xb51750..0xb51758: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc060b4 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_DiscoMech_0x10_vfunc_0_0xc060b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ZombieAnimRig;
        this->vtable = (&vtable_ZombieAnimRig + 568);
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_270) & 1) != 0) {
            operator_delete@plt(this->ptr_290);
        }
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        return PopAnimRig_vfunc_2_0x9d9ee8(this);
        // 0xc060b4..0xc0610c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc0610c (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_DiscoMech_0x10_vfunc_1_0xc0610c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ZombieAnimRig;
        this->vtable = (&vtable_ZombieAnimRig + 568);
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_270) & 1) != 0) {
            operator_delete@plt(this->ptr_290);
        }
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0xc0610c..0xc0616c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc14c60 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c14c60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc14c60..0xc14c7c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc14c7c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c14c7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0xc14c7c..0xc14c98: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x23d2b40) ---
    //   [0] 0xb502f4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb504b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc06054  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0x11c93e0  inherited, implemented by ZombieAnimRig_Mech; introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x8de394  inherited, implemented by ZombieAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x8dc27c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [33] 0x8dc460  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [34] 0x8dc7a8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [35] 0x8dca58  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [36] 0x8dcb30  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [37] 0x8dcd1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [38] 0x8dce60  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [39] 0x8dcedc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [40] 0x8dd56c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [41] 0x8dd628  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [42] 0x8dd7a8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [43] 0x8dd83c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [44] 0xb54ec0  inherited, implemented by ZombieAnimRig_Gargantuar; introduced by ZombieAnimRig
    //   [45] 0x8dd2d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [46] 0x8dd38c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [47] 0x8dd4d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [48] 0x8dd4c8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [49] 0x8dd90c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [50] 0x675468  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [51] 0x67546c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [52] 0x675474  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [53] 0x8de26c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [54] 0x5dba1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [55] 0xb54f18  inherited, implemented by ZombieAnimRig_Gargantuar; introduced by ZombieAnimRig
    //   [56] 0x8dddd0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [57] 0x8dde3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [67] 0xb50bd8  own implementation (rendered above); introduced by ZombieAnimRig_Mech
};
