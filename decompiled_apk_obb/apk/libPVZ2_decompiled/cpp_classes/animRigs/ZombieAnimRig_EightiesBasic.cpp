// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_EightiesBasic | VTable: 0x23ebfc8 (85 virtual slots) | type_info 0x23ec2b0 | sizeof: 0x2a8 (680 bytes)
// C++ name: ZombieAnimRig_EightiesBasic
// Inheritance (RTTI primary bases): ZombieAnimRig_EightiesBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23ec280 (offset_to_top -16, 6 slots): 0xc03b44, 0xc03b9c, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_EightiesBasic : public ZombieAnimRig_Basic {
public:
    // Member Fields (35 RtClass / accessed offsets):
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
    int32_t m_flagType; // +0x298 (ZombieAnimRig_Basic :: ZombieFlagType, default="noflag")
    int32_t m_helmType; // +0x29c (ZombieAnimRig_Basic :: HelmType, default="none")
    int32_t m_helmDamageIndex; // +0x2a0 (ZombieAnimRig_Basic :: long, default=0)
    float m_helmFlashStart; // +0x2a4 (ZombieAnimRig_Basic :: float, default=3.4028235e+38)

    // vtable[0] @ 0xb2855c (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_EightiesBasic"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ac90));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ac90) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_1_1->vfunc_8("ZombieAnimRig_EightiesBasic", call_1_2, &ZombieAnimRig_EightiesBasic_construct_0xb285c4);
            ZombieAnimRig_EightiesBasic_registerClass_0xb2861c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ac90));
        }
        return x0;
        // 0xb2855c..0xb285c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb286fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb286fc..0xb28704: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc03ae4 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc03ae4..0xc03b44: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xb28a6c (324 bytes, 81 instructions)
    // strings: ["zombie_skull","zombie_jaw"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257acc8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b28a88: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ace8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b28b44;
            loc_b28a98: // loop header
            return g_data_0x257acd0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257acc8);
        if (((int32_t)(call_3_1)) == 0) goto loc_b28a88;
        *(__int128*)(g_data_0x257ac98) = 0.0;
        *(__int128*)((char*)(g_data_0x257ac98) + 0x10) = 0.0;
        *(int32_t*)((char*)(g_data_0x257ac98) + 0x9) = 0x6c6c756b;
        *(uint8_t*)(g_data_0x257ac98) = 24;
        *(uint8_t*)((char*)(g_data_0x257ac98) + 0x18) = 20;
        *(__int128*)((char*)(g_data_0x257ac98) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x257ac98) + 0x21) = 30561;
        *(int64_t*)((char*)(g_data_0x257ac98) + 0x1) = *(int64_t*)("zombie_skull");
        *(uint8_t*)((char*)(g_data_0x257ac98) + 0xd) = 0;
        *(int64_t*)((char*)(g_data_0x257ac98) + 0x19) = *(int64_t*)("zombie_jaw");
        *(uint8_t*)((char*)(g_data_0x257ac98) + 0x23) = 0;
        __cxa_atexit@plt(g_data_0x5614e8, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257acc8);
        goto loc_b28a88;
        loc_b28b44:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257ace8);
        if (((int32_t)(call_5_1)) == 0) goto loc_b28a98;
        sub_5db468(g_data_0x257acd0, g_data_0x257ac98, (g_data_0x257ac98 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257acd0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ace8);
        goto loc_b28a98;
        // 0xb28a6c..0xb28bb0: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xb28bb0 (404 bytes, 101 instructions)
    // strings: ["zombie_arm_outer_lower","zombie_hand_outer_01","zombie_hand_outer_02","zombie_hand_outer_03"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ad50), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b28bcc: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ad70), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b28cd8;
            loc_b28bdc: // loop header
            return g_data_0x257ad58;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257ad50);
        if (((int32_t)(call_3_1)) == 0) goto loc_b28bcc;
        *(int64_t*)((char*)(g_data_0x257acf0) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x257acf0) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x257acf0) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_lower") + 0xe);
        *(__int128*)((char*)(g_data_0x257acf0) + 0x1) = *(__int128*)("zombie_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x257acf0) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x257acf0) + 0x20) = 0;
        *(__int128*)((char*)(g_data_0x257acf0) + 0x19) = *(__int128*)("zombie_hand_outer_01");
        *(int64_t*)((char*)(g_data_0x257acf0) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x257acf0) + 0x40) = 0;
        *(int32_t*)((char*)(g_data_0x257acf0) + 0x41) = 0x32305f72;
        *(__int128*)((char*)(g_data_0x257acf0) + 0x31) = *(__int128*)("zombie_hand_outer_02");
        *(uint8_t*)(g_data_0x257acf0) = 44;
        *(int32_t*)((char*)(g_data_0x257acf0) + 0x29) = 0x31305f72;
        *(uint8_t*)((char*)(g_data_0x257acf0) + 0x17) = 0;
        *(uint8_t*)((char*)(g_data_0x257acf0) + 0x18) = 40;
        *(uint8_t*)((char*)(g_data_0x257acf0) + 0x2d) = 0;
        *(uint8_t*)((char*)(g_data_0x257acf0) + 0x30) = 40;
        *(uint8_t*)((char*)(g_data_0x257acf0) + 0x45) = 0;
        *(int64_t*)((char*)(g_data_0x257acf0) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x257acf0) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x257acf0) + 0x48) = 0;
        *(uint8_t*)((char*)(g_data_0x257acf0) + 0x48) = 40;
        *(int32_t*)((char*)(g_data_0x257acf0) + 0x59) = 0x33305f72;
        *(__int128*)((char*)(g_data_0x257acf0) + 0x49) = *(__int128*)("zombie_hand_outer_03");
        *(uint8_t*)((char*)(g_data_0x257acf0) + 0x5d) = 0;
        __cxa_atexit@plt(g_data_0x561534, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ad50);
        goto loc_b28bcc;
        loc_b28cd8:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257ad70);
        if (((int32_t)(call_5_1)) == 0) goto loc_b28bdc;
        sub_5db468(g_data_0x257ad58, g_data_0x257acf0, (g_data_0x257acf0 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257ad58, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ad70);
        goto loc_b28bdc;
        // 0xb28bb0..0xb28d44: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[57] @ 0xb28d44 (348 bytes, 87 instructions)
    // strings: ["zombie_arm_outer_upper","zombie_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ada8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b28d60: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257adc8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b28e24;
            loc_b28d70: // loop header
            return g_data_0x257adb0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257ada8);
        if (((int32_t)(call_3_1)) == 0) goto loc_b28d60;
        *(uint8_t*)(g_data_0x257ad78) = 44;
        *(uint8_t*)((char*)(g_data_0x257ad78) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x257ad78) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257ad78) + 0x28) = 0;
        *(__int128*)((char*)(g_data_0x257ad78) + 0x1) = *(__int128*)("zombie_arm_outer_upper");
        *(int64_t*)((char*)(g_data_0x257ad78) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_upper") + 0xe);
        *(int64_t*)((char*)(g_data_0x257ad78) + 0x18) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257ad78) + 0x28) = call_4_1;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_arm_outer_upper_bone") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_arm_outer_upper_bone");
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x257ad78) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        __cxa_atexit@plt(g_data_0x5615b4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ada8);
        goto loc_b28d60;
        loc_b28e24:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257adc8);
        if (((int32_t)(call_5_1)) == 0) goto loc_b28d70;
        sub_5db468(g_data_0x257adb0, g_data_0x257ad78, (g_data_0x257ad78 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257adb0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257adc8);
        goto loc_b28d70;
        // 0xb28d44..0xb28ea0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[73] @ 0xb28ea0 (908 bytes, 227 instructions)
    // strings: ["flag_stick","zombie_hand_inner_01_flag","zombie_hand_inner_02_flag","zombie_hand_inner_03_flag","zombie_hand_inner3b_flag","zombie_hand_inner4b_flag","zombie_hand_inner_05_flag","zombie_arm_inner_upper_flag","zombie_arm_inner_lower_flag"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257aec0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b28ec4: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257aee0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b29190;
            loc_b28ed4: // loop header
            return g_data_0x257aec8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257aec0);
        if (((int32_t)(call_3_1)) == 0) goto loc_b28ec4;
        *(__int128*)(g_data_0x257add0) = 0.0;
        *(__int128*)((char*)(g_data_0x257add0) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x257add0) = 14;
        *(int64_t*)((char*)(g_data_0x257add0) + 0x1) = 0x31305f67616c66;
        *(uint8_t*)((char*)(g_data_0x257add0) + 0x18) = 20;
        *(__int128*)((char*)(g_data_0x257add0) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x257add0) + 0x21) = 27491;
        *(uint8_t*)((char*)(g_data_0x257add0) + 0x23) = 0;
        *(int64_t*)((char*)(g_data_0x257add0) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x257add0) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x257add0) + 0x19) = *(int64_t*)("flag_stick");
        *(int64_t*)((g_data_0x257add0 + 0x30)) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257add0) + 0x40) = call_4_1;
        *(__int128*)((char*)(g_data_0x257add0) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(int64_t*)((g_data_0x257add0 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x19) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x9) = *(__int128*)((char*)("zombie_hand_inner_01_flag") + 0x9);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_hand_inner_01_flag");
        *(int64_t*)((char*)((g_data_0x257add0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257add0 + 0x48)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x257add0) + 0x48) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(g_data_0x257add0) + 0x58) = call_4_2;
        *(int64_t*)((g_data_0x257add0 + 0x60)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x19) = 0;
        *(__int128*)((char*)(call_4_2) + 0x9) = *(__int128*)((char*)("zombie_hand_inner_02_flag") + 0x9);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_hand_inner_02_flag");
        *(int64_t*)((char*)((g_data_0x257add0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257add0 + 0x60)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x257add0) + 0x60) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(g_data_0x257add0) + 0x70) = call_4_3;
        *(int64_t*)((g_data_0x257add0 + 0x78)) = 0;
        *(uint8_t*)((char*)(call_4_3) + 0x19) = 0;
        *(__int128*)((char*)(call_4_3) + 0x9) = *(__int128*)((char*)("zombie_hand_inner_03_flag") + 0x9);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_hand_inner_03_flag");
        *(int64_t*)((char*)((g_data_0x257add0 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257add0 + 0x78)) + 0x10) = 0;
        auto call_4_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257add0) + 0x88) = call_4_4;
        *(__int128*)((char*)(g_data_0x257add0) + 0x78) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((g_data_0x257add0 + 0x90)) = 0;
        *(uint8_t*)((char*)(call_4_4) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_4) + 0x10) = *(int64_t*)((char*)("zombie_hand_inner3b_flag") + 0x10);
        *(__int128*)(call_4_4) = *(__int128*)("zombie_hand_inner3b_flag");
        *(int64_t*)((char*)((g_data_0x257add0 + 0x90)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257add0 + 0x90)) + 0x10) = 0;
        auto call_4_5 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x257add0) + 0x90) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x257add0) + 0xa0) = call_4_5;
        *(int64_t*)((g_data_0x257add0 + 0xa8)) = 0;
        *(uint8_t*)((char*)(call_4_5) + 0x18) = 0;
        *(int64_t*)((char*)(call_4_5) + 0x10) = *(int64_t*)((char*)("zombie_hand_inner4b_flag") + 0x10);
        *(__int128*)(call_4_5) = *(__int128*)("zombie_hand_inner4b_flag");
        *(int64_t*)((char*)((g_data_0x257add0 + 0xa8)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257add0 + 0xa8)) + 0x10) = 0;
        auto call_4_6 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x257add0) + 0xa8) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(g_data_0x257add0) + 0xb8) = call_4_6;
        *(int64_t*)((g_data_0x257add0 + 0xc0)) = 0;
        *(uint8_t*)((char*)(call_4_6) + 0x19) = 0;
        *(__int128*)((char*)(call_4_6) + 0x9) = *(__int128*)((char*)("zombie_hand_inner_05_flag") + 0x9);
        *(__int128*)(call_4_6) = *(__int128*)("zombie_hand_inner_05_flag");
        *(int64_t*)((char*)((g_data_0x257add0 + 0xc0)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257add0 + 0xc0)) + 0x10) = 0;
        auto call_4_7 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257add0) + 0xd0) = call_4_7;
        *(__int128*)((char*)(g_data_0x257add0) + 0xc0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x257add0 + 0xd8)) = 0;
        *(uint8_t*)((char*)(call_4_7) + 0x1b) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_4_7) + 0xb) = *(__int128*)((char*)("zombie_arm_inner_upper_flag") + 0xb);
        *(__int128*)(call_4_7) = *(__int128*)("zombie_arm_inner_upper_flag");
        *(int64_t*)((char*)((g_data_0x257add0 + 0xd8)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257add0 + 0xd8)) + 0x10) = 0;
        auto call_4_8 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257add0) + 0xe8) = call_4_8;
        *(__int128*)((char*)(call_4_8) + 0xb) = *(__int128*)((char*)("zombie_arm_inner_lower_flag") + 0xb);
        *(__int128*)(call_4_8) = *(__int128*)("zombie_arm_inner_lower_flag");
        *(uint8_t*)((char*)(call_4_8) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x257add0) + 0xd8) = *(__int128*)(&local_10);
        __cxa_atexit@plt(g_data_0x561600, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257aec0);
        goto loc_b28ec4;
        loc_b29190:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257aee0);
        if (((int32_t)(call_5_1)) == 0) goto loc_b28ed4;
        sub_5db468(g_data_0x257aec8, g_data_0x257add0, (g_data_0x257add0 + 240));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257aec8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257aee0);
        goto loc_b28ed4;
        // 0xb28ea0..0xb2922c: 227 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[75] @ 0xb2922c (432 bytes, 108 instructions)
    // strings: ["zombie_arm_inner_lower","zombie_arm_inner_upper","zombie_hand_inner","zombie_hand_inner_01","zombie_hand_inner_02"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257af60), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b29248: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257af80), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b29370;
            loc_b29258: // loop header
            return g_data_0x257af68;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257af60);
        if (((int32_t)(call_3_1)) == 0) goto loc_b29248;
        *(uint8_t*)(g_data_0x257aee8) = 44;
        *(__int128*)((char*)(g_data_0x257aee8) + 0x1) = *(__int128*)("zombie_arm_inner_lower");
        *(uint16_t*)((char*)(g_data_0x257aee8) + 0x17) = 11264;
        *(int64_t*)((char*)(g_data_0x257aee8) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x257aee8) + 0x38) = 0;
        *(uint8_t*)((char*)(g_data_0x257aee8) + 0x30) = 34;
        *(__int128*)((char*)(g_data_0x257aee8) + 0x19) = *(__int128*)("zombie_arm_inner_upper");
        *(int64_t*)((char*)(g_data_0x257aee8) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x257aee8) + 0x48) = 0;
        *(uint16_t*)((char*)(g_data_0x257aee8) + 0x41) = 114;
        *(__int128*)((char*)(g_data_0x257aee8) + 0x31) = *(__int128*)("zombie_hand_inner");
        *(int64_t*)((char*)(g_data_0x257aee8) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x257aee8) + 0x58) = 0;
        *(int32_t*)((char*)(g_data_0x257aee8) + 0x59) = 0x31305f72;
        *(uint8_t*)((char*)(g_data_0x257aee8) + 0x48) = 40;
        *(int64_t*)((char*)(g_data_0x257aee8) + 0x60) = 0;
        *(int64_t*)((char*)(g_data_0x257aee8) + 0x68) = 0;
        *(uint8_t*)((char*)(g_data_0x257aee8) + 0x60) = 40;
        *(__int128*)((char*)(g_data_0x257aee8) + 0x49) = *(__int128*)("zombie_hand_inner_01");
        *(int64_t*)((char*)(g_data_0x257aee8) + 0x70) = 0;
        *(int32_t*)((char*)(g_data_0x257aee8) + 0x71) = 0x32305f72;
        *(uint8_t*)((char*)(g_data_0x257aee8) + 0x2f) = 0;
        *(uint8_t*)((char*)(g_data_0x257aee8) + 0x5d) = 0;
        *(int64_t*)((char*)(g_data_0x257aee8) + 0xf) = *(int64_t*)((char*)("zombie_arm_inner_lower") + 0xe);
        *(int64_t*)((char*)(g_data_0x257aee8) + 0x27) = *(int64_t*)((char*)("zombie_arm_inner_upper") + 0xe);
        *(__int128*)((char*)(g_data_0x257aee8) + 0x61) = *(__int128*)("zombie_hand_inner_02");
        *(uint8_t*)((char*)(g_data_0x257aee8) + 0x75) = 0;
        __cxa_atexit@plt(g_data_0x561710, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257af60);
        goto loc_b29248;
        loc_b29370:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257af80);
        if (((int32_t)(call_5_1)) == 0) goto loc_b29258;
        sub_5db468(g_data_0x257af68, g_data_0x257aee8, (g_data_0x257aee8 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257af68, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257af80);
        goto loc_b29258;
        // 0xb2922c..0xb293dc: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[76] @ 0xb293dc (468 bytes, 117 instructions)
    // strings: ["zombie_armor_cone_norm","zombie_armor_cone_damage_01","zombie_armor_cone_damage_02"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257afd0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b29400: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257aff0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b29514;
            loc_b29410: // loop header
            return g_data_0x257afd8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257afd0);
        if (((int32_t)(call_3_1)) == 0) goto loc_b29400;
        *(uint8_t*)(g_data_0x257af88) = 44;
        *(uint8_t*)((char*)(g_data_0x257af88) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x257af88) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257af88) + 0x28) = 0;
        *(__int128*)((char*)(g_data_0x257af88) + 0x1) = *(__int128*)("zombie_armor_cone_norm");
        *(int64_t*)((char*)(g_data_0x257af88) + 0xf) = *(int64_t*)((char*)("zombie_armor_cone_norm") + 0xe);
        *(int64_t*)((g_data_0x257af88 + 0x18)) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257af88) + 0x28) = call_4_1;
        *(__int128*)((char*)(g_data_0x257af88) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x257af88 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_armor_cone_damage_01") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_armor_cone_damage_01");
        *(int64_t*)((char*)((g_data_0x257af88 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257af88 + 0x30)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257af88) + 0x40) = call_4_2;
        *(__int128*)((char*)(call_4_2) + 0xb) = *(__int128*)((char*)("zombie_armor_cone_damage_02") + 0xb);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_armor_cone_damage_02");
        *(uint8_t*)((char*)(call_4_2) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x257af88) + 0x30) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x5617a8, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257afd0);
        goto loc_b29400;
        loc_b29514:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257aff0);
        if (((int32_t)(call_5_1)) == 0) goto loc_b29410;
        sub_5db468(g_data_0x257afd8, g_data_0x257af88, (g_data_0x257af88 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257afd8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257aff0);
        goto loc_b29410;
        // 0xb293dc..0xb295b0: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[77] @ 0xb295b0 (504 bytes, 126 instructions)
    // strings: ["zombie_armor_bucket_norm","zombie_armor_bucket_damage_01","zombie_armor_bucket_damage_02"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257b048), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b295d4: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257b068), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b29704;
            loc_b295e4: // loop header
            return g_data_0x257b050;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257b048);
        if (((int32_t)(call_3_1)) == 0) goto loc_b295d4;
        *(int64_t*)(g_data_0x257b000) = 0;
        *(int64_t*)((char*)(g_data_0x257b000) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257b000) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257b000) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x257b000) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((g_data_0x257b000 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("zombie_armor_bucket_norm") + 0x10);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_armor_bucket_norm");
        *(int64_t*)((char*)((g_data_0x257b000 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257b000 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257b000) + 0x28) = call_4_2;
        *(__int128*)((char*)(g_data_0x257b000) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(int64_t*)((g_data_0x257b000 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1d) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_4_2) + 0xd) = *(__int128*)((char*)("zombie_armor_bucket_damage_01") + 0xd);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_armor_bucket_damage_01");
        *(int64_t*)((char*)((g_data_0x257b000 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257b000 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257b000) + 0x40) = call_4_3;
        *(__int128*)((char*)(call_4_3) + 0xd) = *(__int128*)((char*)("zombie_armor_bucket_damage_02") + 0xd);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_armor_bucket_damage_02");
        *(uint8_t*)((char*)(call_4_3) + 0x1d) = 0;
        *(__int128*)((char*)(g_data_0x257b000) + 0x30) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x561804, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257b048);
        goto loc_b295d4;
        loc_b29704:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257b068);
        if (((int32_t)(call_5_1)) == 0) goto loc_b295e4;
        sub_5db468(g_data_0x257b050, g_data_0x257b000, (g_data_0x257b000 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257b050, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257b068);
        goto loc_b295e4;
        // 0xb295b0..0xb297a8: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5614e8 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5614e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257ac98);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257ac98))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5614e8..0x561534: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x561534 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_561534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257acf0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_561590;
            loc_561558: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_561560: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_561568: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257acf0))) & 1) != 0) goto loc_5615a4;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_561558;
        loc_561590:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_561560;
        goto loc_561568;
        loc_5615a4:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x561534..0x5615b4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x5615b4 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5615b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257ad78);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257ad78))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5615b4..0x561600: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x561600 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_561600(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257add0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xd8))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xc0))) & 1) != 0) goto loc_56168c;
            loc_561624: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8))) & 1) != 0) goto loc_56169c;
            loc_56162c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) != 0) goto loc_5616ac;
            loc_561634: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) != 0) goto loc_5616bc;
            loc_56163c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_5616cc;
            loc_561644: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_5616dc;
            loc_56164c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_5616ec;
            loc_561654: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_56165c: // loop header
                auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_9_1);
            }
            loc_561664: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257add0))) & 1) != 0) goto loc_561700;
            return x0;
        }
        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xe8));
        x0 = (int64_t)(call_12_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xc0))) & 1) == 0) goto loc_561624;
        loc_56168c:
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xd0));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8))) & 1) == 0) goto loc_56162c;
        loc_56169c:
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xb8));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) == 0) goto loc_561634;
        loc_5616ac:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xa0));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) goto loc_56163c;
        loc_5616bc:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_561644;
        loc_5616cc:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_56164c;
        loc_5616dc:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_561654;
        loc_5616ec:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_56165c;
        goto loc_561664;
        loc_561700:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x561600..0x561710: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x561710 (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_561710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257aee8);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_561774;
            loc_561734: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_561784;
            loc_56173c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_561744: // loop header
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_4_1);
            }
            loc_56174c: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257aee8))) & 1) != 0) goto loc_561798;
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_561734;
        loc_561774:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_56173c;
        loc_561784:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_561744;
        goto loc_56174c;
        loc_561798:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x561710..0x5617a8: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x5617a8 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5617a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257af88);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257af88))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5617a8..0x561804: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x561804 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_561804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257b000);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257b000))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x561804..0x561860: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xb284f4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieAnimRig_EightiesBasic_getRtClass_0xb284f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ac90));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ac90) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_1_1->vfunc_8("ZombieAnimRig_EightiesBasic", call_1_2, &ZombieAnimRig_EightiesBasic_construct_0xb285c4);
            ZombieAnimRig_EightiesBasic_registerClass_0xb2861c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ac90));
        }
        return x0;
        // 0xb284f4..0xb2855c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb285c4 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto ZombieAnimRig_EightiesBasic_construct_0xb285c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(680);
        sub_1343e0c();
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_EightiesBasic;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_EightiesBasic + 712);
        return call_0_1;
        // 0xb285c4..0xb2861c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb2861c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieAnimRig_EightiesBasic_registerClass_0xb2861c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ZombieAnimRig_EightiesBasic") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_EightiesBasic");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_EightiesBasic_buildSymbols_0xb28704, 680, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb2861c..0xb286fc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb28704 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieAnimRig_EightiesBasic_buildSymbols_0xb28704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257ac90));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ac90) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_1_1->vfunc_8("ZombieAnimRig_EightiesBasic", call_1_2, &ZombieAnimRig_EightiesBasic_construct_0xb285c4);
            ZombieAnimRig_EightiesBasic_registerClass_0xb2861c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257ac90));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257ac90));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ac90) = call_3_1;
            auto call_3_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_3_1->vfunc_8("ZombieAnimRig_EightiesBasic", call_3_2, &ZombieAnimRig_EightiesBasic_construct_0xb285c4);
            ZombieAnimRig_EightiesBasic_registerClass_0xb2861c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257ac90));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieAnimRig_Basic";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xb28704..0xb28890: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc03b44 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_EightiesBasic_0x10_vfunc_0_0xc03b44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc03b44..0xc03b9c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc03b9c (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_EightiesBasic_0x10_vfunc_1_0xc03b9c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc03b9c..0xc03bfc: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (85 slots of 0x23ebfc8) ---
    //   [0] 0xb2855c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb286fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc03ae4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0x1343e70  inherited, implemented by ZombieAnimRig_Basic; introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x8de394  inherited, implemented by ZombieAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x1343e74  inherited, implemented by ZombieAnimRig_Basic; introduced by PopAnimRig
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
    //   [44] 0x8dd8b4  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [45] 0x8dd2d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [46] 0x8dd38c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [47] 0x8dd4d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [48] 0x8dd4c8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [49] 0x8dd90c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [50] 0x1344004  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig
    //   [51] 0x1344024  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig
    //   [52] 0x134402c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig
    //   [53] 0x13446b8  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig
    //   [54] 0x5dba1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [55] 0xb28a6c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xb28bb0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xb28d44  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [67] 0x1344258  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [68] 0x1344260  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [69] 0x1344268  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [70] 0x134442c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [71] 0x13445ec  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [72] 0x13443c4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [73] 0xb28ea0  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [74] 0x5dba28  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [75] 0xb2922c  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [76] 0xb293dc  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [77] 0xb295b0  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [78] 0x5dba2c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [79] 0x5dba30  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [80] 0x5dba34  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [81] 0x5dba38  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [82] 0x13449f4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [83] 0x1344918  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [84] 0x13449e4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
};
