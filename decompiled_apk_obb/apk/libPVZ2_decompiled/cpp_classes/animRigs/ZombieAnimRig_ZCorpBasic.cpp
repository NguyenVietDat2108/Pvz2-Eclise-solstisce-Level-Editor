// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_ZCorpBasic | VTable: 0x24b74b0 (85 virtual slots) | type_info 0x24b77a0 | sizeof: 0x2a8 (680 bytes)
// C++ name: ZombieAnimRig_ZCorpBasic
// Inheritance (RTTI primary bases): ZombieAnimRig_ZCorpBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x24b7768 (offset_to_top -16, 6 slots): 0x129dec0, 0x129df18, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_ZCorpBasic : public ZombieAnimRig_Basic {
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

    // vtable[0] @ 0x129c31c (100 bytes, 25 instructions)
    // strings: ["ZombieAnimRig_ZCorpBasic"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e920));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e920) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_1_1->vfunc_8("ZombieAnimRig_ZCorpBasic", call_1_2, &ZombieAnimRig_ZCorpBasic_construct_0x129c380);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e920));
        }
        return x0;
        // 0x129c31c..0x129c380: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x129c3d8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x129c3d8..0x129c3e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x129de60 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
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
        // 0x129de60..0x129dec0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[44] @ 0x129ce20 (88 bytes, 22 instructions)
    // strings: ["particle_corporate_head"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0xf) = *(int64_t*)((char*)("particle_corporate_head") + 0xf);
        *(__int128*)(call_0_1) = *(__int128*)("particle_corporate_head");
        *(uint8_t*)((char*)(call_0_1) + 0x17) = 0;
        return call_0_1;
        // 0x129ce20..0x129ce78: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0x129cdf8 (40 bytes, 10 instructions)
    // strings: ["particle_corporate_arm"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(uint8_t*)(sret_x8) = 44;
        *(int64_t*)((char*)(sret_x8) + 0xf) = *(int64_t*)((char*)("particle_corporate_arm") + 0xe);
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("particle_corporate_arm");
        *(uint8_t*)((char*)(sret_x8) + 0x17) = 0;
        return;
        // 0x129cdf8..0x129ce20: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0x129c3e0 (320 bytes, 80 instructions)
    // strings: ["zombie_corporate_skull","zombie_corporate_jaw"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258e958), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_129c3fc: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258e978), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_129c4b4;
            loc_129c40c: // loop header
            return g_data_0x258e960;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x258e958);
        if (((int32_t)(call_3_1)) == 0) goto loc_129c3fc;
        *(uint8_t*)(g_data_0x258e928) = 44;
        *(int64_t*)((char*)(g_data_0x258e928) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x258e928) + 0x20) = 0;
        *(uint8_t*)((char*)(g_data_0x258e928) + 0x18) = 40;
        *(__int128*)((char*)(g_data_0x258e928) + 0x1) = *(__int128*)("zombie_corporate_skull");
        *(int64_t*)((char*)(g_data_0x258e928) + 0x28) = 0;
        *(int32_t*)((char*)(g_data_0x258e928) + 0x29) = 0x77616a5f;
        *(uint8_t*)((char*)(g_data_0x258e928) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x258e928) + 0xf) = *(int64_t*)((char*)("zombie_corporate_skull") + 0xe);
        *(__int128*)((char*)(g_data_0x258e928) + 0x19) = *(__int128*)("zombie_corporate_jaw");
        *(uint8_t*)((char*)(g_data_0x258e928) + 0x2d) = 0;
        __cxa_atexit@plt(g_data_0x59338c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258e958);
        goto loc_129c3fc;
        loc_129c4b4:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x258e978);
        if (((int32_t)(call_5_1)) == 0) goto loc_129c40c;
        sub_5db468(g_data_0x258e960, g_data_0x258e928, (g_data_0x258e928 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x258e960, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258e978);
        goto loc_129c40c;
        // 0x129c3e0..0x129c520: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0x129c520 (560 bytes, 140 instructions)
    // strings: ["zombie_corporate_arm_outer_lower","zombie_corporate_hand_outer_01","zombie_corporate_hand_outer_02","zombie_corporate_hand_outer_03"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258e9e0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_129c544: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258ea00), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_129c6ac;
            loc_129c554: // loop header
            return g_data_0x258e9e8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x258e9e0);
        if (((int32_t)(call_3_1)) == 0) goto loc_129c544;
        *(int64_t*)(g_data_0x258e980) = 0;
        *(int64_t*)((char*)(g_data_0x258e980) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x258e980) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x258e980) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x258e980) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((g_data_0x258e980 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x20) = 0;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_corporate_arm_outer_lower");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_corporate_arm_outer_lower") + 0x10);
        *(int64_t*)((char*)((g_data_0x258e980 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x258e980 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x258e980) + 0x28) = call_4_2;
        *(__int128*)((char*)(g_data_0x258e980) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(int64_t*)((g_data_0x258e980 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1e) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_4_2) + 0xe) = *(__int128*)((char*)("zombie_corporate_hand_outer_01") + 0xe);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_corporate_hand_outer_01");
        *(int64_t*)((char*)((g_data_0x258e980 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x258e980 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x258e980) + 0x30) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x258e980) + 0x40) = call_4_3;
        *(int64_t*)((g_data_0x258e980 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_4_3) + 0x1e) = 0;
        *(__int128*)((char*)(call_4_3) + 0xe) = *(__int128*)((char*)("zombie_corporate_hand_outer_02") + 0xe);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_corporate_hand_outer_02");
        *(int64_t*)((char*)((g_data_0x258e980 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x258e980 + 0x48)) + 0x10) = 0;
        auto call_4_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x258e980) + 0x58) = call_4_4;
        *(__int128*)((char*)(call_4_4) + 0xe) = *(__int128*)((char*)("zombie_corporate_hand_outer_03") + 0xe);
        *(__int128*)(call_4_4) = *(__int128*)("zombie_corporate_hand_outer_03");
        *(uint8_t*)((char*)(call_4_4) + 0x1e) = 0;
        *(__int128*)((char*)(g_data_0x258e980) + 0x48) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x5933d8, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258e9e0);
        goto loc_129c544;
        loc_129c6ac:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x258ea00);
        if (((int32_t)(call_5_1)) == 0) goto loc_129c554;
        sub_5db468(g_data_0x258e9e8, g_data_0x258e980, (g_data_0x258e980 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x258e9e8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258ea00);
        goto loc_129c554;
        // 0x129c520..0x129c750: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[57] @ 0x129c750 (388 bytes, 97 instructions)
    // strings: ["zombie_corporate_corporate_arm_outer_upper","zombie_corporate_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258ea40), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_129c76c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258ea60), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_129c848;
            loc_129c77c: // loop header
            return g_data_0x258ea48;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x258ea40);
        if (((int32_t)(call_3_1)) == 0) goto loc_129c76c;
        *(int64_t*)(g_data_0x258ea10) = 0;
        *(int64_t*)((char*)(g_data_0x258ea10) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x258ea10) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_1) + 0x2a) = 0;
        *(int64_t*)((char*)(g_data_0x258ea10) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x258ea10) + 0x18) = 0;
        *(__int128*)(g_data_0x258ea10) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x1a) = *(__int128*)((char*)("zombie_corporate_corporate_arm_outer_upper") + 0x1a);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_corporate_corporate_arm_outer_upper");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_corporate_corporate_arm_outer_upper") + 0x10);
        *(int64_t*)((char*)(g_data_0x258ea10) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x258ea10) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x258ea10) + 0x28) = call_4_2;
        *(uint8_t*)((char*)(call_4_2) + 0x25) = 0;
        *(int64_t*)((char*)(call_4_2) + 0x1d) = *(int64_t*)((char*)("zombie_corporate_arm_outer_upper_bone") + 0x1d);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_corporate_arm_outer_upper_bone");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_corporate_arm_outer_upper_bone") + 0x10);
        *(__int128*)((char*)(g_data_0x258ea10) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        __cxa_atexit@plt(g_data_0x593458, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258ea40);
        goto loc_129c76c;
        loc_129c848:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x258ea60);
        if (((int32_t)(call_5_1)) == 0) goto loc_129c77c;
        sub_5db468(g_data_0x258ea48, g_data_0x258ea10, (g_data_0x258ea10 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x258ea48, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258ea60);
        goto loc_129c77c;
        // 0x129c750..0x129c8d4: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[73] @ 0x129c8d4 (712 bytes, 178 instructions)
    // strings: ["flag_stick","zombie_corporate_hand_inner_02_flag","zombie_corporate_arm_inner_lower_flag","zombie_corporate_arm_inner_upper_flag","zombie_corporate_hand_inner_flag","zombie_corporate_hand_inner_flag4b"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258eb10), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_129c8f8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258eb30), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_129cb00;
            loc_129c908: // loop header
            return g_data_0x258eb18;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x258eb10);
        if (((int32_t)(call_3_1)) == 0) goto loc_129c8f8;
        *(__int128*)(g_data_0x258ea68) = 0.0;
        *(__int128*)((char*)(g_data_0x258ea68) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x258ea68) = 14;
        *(int64_t*)((char*)(g_data_0x258ea68) + 0x1) = 0x31305f67616c66;
        *(uint8_t*)((char*)(g_data_0x258ea68) + 0x18) = 20;
        *(__int128*)((char*)(g_data_0x258ea68) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x258ea68) + 0x21) = 27491;
        *(uint8_t*)((char*)(g_data_0x258ea68) + 0x23) = 0;
        *(int64_t*)((char*)(g_data_0x258ea68) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x258ea68) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x258ea68) + 0x19) = *(int64_t*)("flag_stick");
        *(int64_t*)((g_data_0x258ea68 + 0x30)) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_1) + 0x22) = 103;
        *(uint16_t*)((char*)(call_4_1) + 0x20) = 24940;
        *(__int128*)((char*)(g_data_0x258ea68) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(int64_t*)((char*)(g_data_0x258ea68) + 0x40) = call_4_1;
        *(int64_t*)((g_data_0x258ea68 + 0x48)) = 0;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_corporate_hand_inner_02_flag");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_corporate_hand_inner_02_flag") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x23) = 0;
        *(int64_t*)((char*)((g_data_0x258ea68 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x258ea68 + 0x48)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x258ea68) + 0x58) = call_4_2;
        *(int64_t*)((char*)(call_4_2) + 0x1d) = *(int64_t*)((char*)("zombie_corporate_arm_inner_lower_flag") + 0x1d);
        *(__int128*)((char*)(g_data_0x258ea68) + 0x48) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((g_data_0x258ea68 + 0x60)) = 0;
        *(__int128*)(call_4_2) = *(__int128*)("zombie_corporate_arm_inner_lower_flag");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_corporate_arm_inner_lower_flag") + 0x10);
        *(uint8_t*)((char*)(call_4_2) + 0x25) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)((g_data_0x258ea68 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x258ea68 + 0x60)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(48);
        *(__int128*)((char*)(g_data_0x258ea68) + 0x60) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x258ea68) + 0x70) = call_4_3;
        *(int64_t*)((g_data_0x258ea68 + 0x78)) = 0;
        *(uint8_t*)((char*)(call_4_3) + 0x25) = 0;
        *(int64_t*)((char*)(call_4_3) + 0x1d) = *(int64_t*)((char*)("zombie_corporate_arm_inner_upper_flag") + 0x1d);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_corporate_arm_inner_upper_flag");
        *(__int128*)((char*)(call_4_3) + 0x10) = *(__int128*)((char*)("zombie_corporate_arm_inner_upper_flag") + 0x10);
        *(int64_t*)((char*)((g_data_0x258ea68 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x258ea68 + 0x78)) + 0x10) = 0;
        auto call_4_4 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x258ea68) + 0x88) = call_4_4;
        *(__int128*)((char*)(g_data_0x258ea68) + 0x78) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((g_data_0x258ea68 + 0x90)) = 0;
        *(uint8_t*)((char*)(call_4_4) + 0x20) = 0;
        *(__int128*)(call_4_4) = *(__int128*)("zombie_corporate_hand_inner_flag");
        *(__int128*)((char*)(call_4_4) + 0x10) = *(__int128*)((char*)("zombie_corporate_hand_inner_flag") + 0x10);
        *(int64_t*)((char*)((g_data_0x258ea68 + 0x90)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x258ea68 + 0x90)) + 0x10) = 0;
        auto call_4_5 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x258ea68) + 0xa0) = call_4_5;
        *(uint16_t*)((char*)(call_4_5) + 0x20) = 25140;
        *(__int128*)(call_4_5) = *(__int128*)("zombie_corporate_hand_inner_flag4b");
        *(__int128*)((char*)(call_4_5) + 0x10) = *(__int128*)((char*)("zombie_corporate_hand_inner_flag4b") + 0x10);
        *(uint8_t*)((char*)(call_4_5) + 0x22) = 0;
        *(__int128*)((char*)(g_data_0x258ea68) + 0x90) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        __cxa_atexit@plt(g_data_0x5934a4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258eb10);
        goto loc_129c8f8;
        loc_129cb00:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x258eb30);
        if (((int32_t)(call_5_1)) == 0) goto loc_129c908;
        sub_5db468(g_data_0x258eb18, g_data_0x258ea68, (g_data_0x258ea68 + 168));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x258eb18, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258eb30);
        goto loc_129c908;
        // 0x129c8d4..0x129cb9c: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[75] @ 0x129cb9c (604 bytes, 151 instructions)
    // strings: ["zombie_corporate_arm_inner_lower","zombie_corporate_arm_inner_upper","zombie_corporate_hand_inner_02","corporate_coffee_mug","zombie_corporate_hand_inner_01"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258ebb8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_129cbc0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258ebd8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_129cd54;
            loc_129cbd0: // loop header
            return g_data_0x258ebc0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x258ebb8);
        if (((int32_t)(call_3_1)) == 0) goto loc_129cbc0;
        *(int64_t*)(g_data_0x258eb40) = 0;
        *(int64_t*)((char*)(g_data_0x258eb40) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x258eb40) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x258eb40) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x258eb40) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((g_data_0x258eb40 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_corporate_arm_inner_lower");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_corporate_arm_inner_lower") + 0x10);
        *(int64_t*)((char*)((g_data_0x258eb40 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x258eb40 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x258eb40) + 0x28) = call_4_2;
        *(__int128*)((char*)(g_data_0x258eb40) + 0x18) = *(__int128*)(&local_0);
        *(int64_t*)((g_data_0x258eb40 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x20) = 0;
        *(__int128*)(call_4_2) = *(__int128*)("zombie_corporate_arm_inner_upper");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_corporate_arm_inner_upper") + 0x10);
        *(int64_t*)((char*)((g_data_0x258eb40 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x258eb40 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(__int128*)((char*)(call_4_3) + 0xe) = *(__int128*)((char*)("zombie_corporate_hand_inner_02") + 0xe);
        *(int64_t*)((char*)(g_data_0x258eb40) + 0x40) = call_4_3;
        *(__int128*)((char*)(g_data_0x258eb40) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(int64_t*)((g_data_0x258eb40 + 0x60)) = 0;
        *(int64_t*)((char*)((g_data_0x258eb40 + 0x60)) - 0x18) = 0;
        *(int64_t*)((char*)((g_data_0x258eb40 + 0x60)) - 0x10) = 0;
        *(uint8_t*)((char*)((g_data_0x258eb40 + 0x60)) - 0x18) = 40;
        *(uint8_t*)((char*)(call_4_3) + 0x1e) = 0;
        *(__int128*)(call_4_3) = *(__int128*)("zombie_corporate_hand_inner_02");
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(int64_t*)((char*)((g_data_0x258eb40 + 0x60)) - 0x8) = 0;
        *(int32_t*)((char*)((g_data_0x258eb40 + 0x60)) - 0x7) = 0x67756d5f;
        *(__int128*)((char*)((g_data_0x258eb40 + 0x60)) - 0x17) = *(__int128*)("corporate_coffee_mug");
        *(uint8_t*)((char*)((g_data_0x258eb40 + 0x60)) - 0x3) = 0;
        *(int64_t*)((char*)((g_data_0x258eb40 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x258eb40 + 0x60)) + 0x10) = 0;
        auto call_4_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x258eb40) + 0x70) = call_4_4;
        *(__int128*)((char*)(call_4_4) + 0xe) = *(__int128*)((char*)("zombie_corporate_hand_inner_01") + 0xe);
        *(__int128*)(call_4_4) = *(__int128*)("zombie_corporate_hand_inner_01");
        *(uint8_t*)((char*)(call_4_4) + 0x1e) = 0;
        *(__int128*)((char*)(g_data_0x258eb40) + 0x60) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x59356c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258ebb8);
        goto loc_129cbc0;
        loc_129cd54:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x258ebd8);
        if (((int32_t)(call_5_1)) == 0) goto loc_129cbd0;
        sub_5db468(g_data_0x258ebc0, g_data_0x258eb40, (g_data_0x258eb40 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x258ebc0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258ebd8);
        goto loc_129cbd0;
        // 0x129cb9c..0x129cdf8: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x59338c (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_59338c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x258e928);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x258e928))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x59338c..0x5933d8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5933d8 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5933d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x258e980);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_593434;
            loc_5933fc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_593404: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_59340c: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x258e980))) & 1) != 0) goto loc_593448;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_5933fc;
        loc_593434:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_593404;
        goto loc_59340c;
        loc_593448:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5933d8..0x593458: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x593458 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_593458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x258ea10);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x258ea10))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x593458..0x5934a4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5934a4 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5934a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x258ea68);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) != 0) goto loc_593518;
            loc_5934c8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_593528;
            loc_5934d0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_593538;
            loc_5934d8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_593548;
            loc_5934e0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_5934e8: // loop header
                auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_6_1);
            }
            loc_5934f0: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x258ea68))) & 1) != 0) goto loc_59355c;
            return x0;
        }
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xa0));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) goto loc_5934c8;
        loc_593518:
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_5934d0;
        loc_593528:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_5934d8;
        loc_593538:
        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_12_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_5934e0;
        loc_593548:
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_5934e8;
        goto loc_5934f0;
        loc_59355c:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5934a4..0x59356c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x59356c (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_59356c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x258eb40);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_5935d0;
            loc_593590: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_5935e0;
            loc_593598: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_5935a0: // loop header
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_4_1);
            }
            loc_5935a8: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x258eb40))) & 1) != 0) goto loc_5935f4;
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_593590;
        loc_5935d0:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_593598;
        loc_5935e0:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_5935a0;
        goto loc_5935a8;
        loc_5935f4:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x59356c..0x593604: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x129c2b8 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto ZombieAnimRig_ZCorpBasic_getRtClass_0x129c2b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e920));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e920) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_1_1->vfunc_8("ZombieAnimRig_ZCorpBasic", call_1_2, &ZombieAnimRig_ZCorpBasic_construct_0x129c380);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e920));
        }
        return x0;
        // 0x129c2b8..0x129c31c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x129c380 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto ZombieAnimRig_ZCorpBasic_construct_0x129c380(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(680);
        sub_1343e0c();
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_ZCorpBasic;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_ZCorpBasic + 712);
        return call_0_1;
        // 0x129c380..0x129c3d8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x129dec0 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto ZombieAnimRig_ZCorpBasic_0x10_vfunc_0_0x129dec0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x129dec0..0x129df18: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x129df18 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto ZombieAnimRig_ZCorpBasic_0x10_vfunc_1_0x129df18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x129df18..0x129df78: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (85 slots of 0x24b74b0) ---
    //   [0] 0x129c31c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x129c3d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0x129de60  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [44] 0x129ce20  own implementation (rendered above); introduced by ZombieAnimRig
    //   [45] 0x8dd2d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [46] 0x8dd38c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [47] 0x8dd4d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [48] 0x8dd4c8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [49] 0x129cdf8  own implementation (rendered above); introduced by ZombieAnimRig
    //   [50] 0x1344004  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig
    //   [51] 0x1344024  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig
    //   [52] 0x134402c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig
    //   [53] 0x13446b8  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig
    //   [54] 0x5dba1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [55] 0x129c3e0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0x129c520  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0x129c750  own implementation (rendered above); introduced by ZombieAnimRig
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
    //   [73] 0x129c8d4  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [74] 0x5dba28  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [75] 0x129cb9c  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [76] 0xbff29c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [77] 0xbff2a0  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [78] 0x5dba2c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [79] 0x5dba30  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [80] 0x5dba34  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [81] 0x5dba38  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [82] 0x13449f4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [83] 0x1344918  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [84] 0x13449e4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
};
