// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_ZcorpRacerZombie | VTable: 0x2415a08 (90 virtual slots) | type_info 0x2415d20 | sizeof: 0x2a8 (680 bytes)
// C++ name: ZombieAnimRig_ZcorpRacerZombie
// Inheritance (RTTI primary bases): ZombieAnimRig_ZcorpRacerZombie -> ZombieAnimRig_Imp -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2415ce8 (offset_to_top -16, 6 slots): 0xc12408, 0xc12460, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_ZcorpRacerZombie : public ZombieAnimRig_Imp {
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

    // vtable[0] @ 0xbf15f0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieAnimRig_ZcorpRacerZombie_getRtClass_0xbf1540(this);
        // 0xbf15f0..0xbf15f4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbf172c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbf172c..0xbf1734: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc123a0 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc123a0..0xc12400: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[44] @ 0xbf1dc0 (48 bytes, 12 instructions)
    // strings: ["particle_head"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 26;
        *(int64_t*)((char*)(sret_x8) + 0x6) = *(int64_t*)((char*)("particle_head") + 0x5);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("particle_head");
        *(uint8_t*)((char*)(sret_x8) + 0xe) = 0;
        return;
        // 0xbf1dc0..0xbf1df0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xbf1df0 (52 bytes, 13 instructions)
    // strings: ["particle_arm"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 24;
        *(int32_t*)((char*)(sret_x8) + 0x9) = 0x6d72615f;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("particle_arm");
        *(uint8_t*)((char*)(sret_x8) + 0xd) = 0;
        return;
        // 0xbf1df0..0xbf1e24: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xbf182c (364 bytes, 91 instructions)
    // strings: ["zombie_skull","zombie_jaw","helm_armor"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257f0b0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bf1848: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257f0d0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bf192c;
            loc_bf1858: // loop header
            return g_data_0x257f0b8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257f0b0);
        if (((int32_t)(call_3_1)) == 0) goto loc_bf1848;
        *(__int128*)(g_data_0x257f068) = 0.0;
        *(__int128*)((char*)(g_data_0x257f068) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x257f068) = 24;
        *(int32_t*)((char*)(g_data_0x257f068) + 0x9) = 0x6c6c756b;
        *(__int128*)((char*)(g_data_0x257f068) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x257f068) + 0x21) = 30561;
        *(uint8_t*)((char*)(g_data_0x257f068) + 0x18) = 20;
        *(int64_t*)((char*)(g_data_0x257f068) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x257f068) + 0x30) = 20;
        *(__int128*)((char*)(g_data_0x257f068) + 0x38) = 0.0;
        *(uint16_t*)((char*)(g_data_0x257f068) + 0x39) = 29295;
        *(int64_t*)((char*)(g_data_0x257f068) + 0x1) = *(int64_t*)("zombie_skull");
        *(uint8_t*)((char*)(g_data_0x257f068) + 0xd) = 0;
        *(uint8_t*)((char*)(g_data_0x257f068) + 0x23) = 0;
        *(int64_t*)((char*)(g_data_0x257f068) + 0x19) = *(int64_t*)("zombie_jaw");
        *(int64_t*)((char*)(g_data_0x257f068) + 0x31) = *(int64_t*)("helm_armor");
        *(uint8_t*)((char*)(g_data_0x257f068) + 0x3b) = 0;
        __cxa_atexit@plt(g_data_0x564500, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257f0b0);
        goto loc_bf1848;
        loc_bf192c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257f0d0);
        if (((int32_t)(call_5_1)) == 0) goto loc_bf1858;
        sub_5db468(g_data_0x257f0b8, g_data_0x257f068, (g_data_0x257f068 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257f0b8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257f0d0);
        goto loc_bf1858;
        // 0xbf182c..0xbf1998: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xbf1998 (928 bytes, 232 instructions)
    // strings: ["zombie_arm_inner_lower","zombie_arm_inner_lower02","zombie_arm_inner_upper","zombie_arm_outer_lower","zombie_arm_outer_lower01","zombie_arm_outer_upper","zombie_arm_outer_upper_bone","zombie_hand_inner_01","zombie_hand_inner_02","zombie_hand_outer_01","zombie_arms_outer_upper","zombie_hand_outer_02","zombie_hand_outer_03"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257f210), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bf19bc: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257f230), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bf1c9c;
            loc_bf19cc: // loop header
            return g_data_0x257f218;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257f210);
        if (((int32_t)(call_3_1)) == 0) goto loc_bf19bc;
        *(uint8_t*)(g_data_0x257f0d8) = 44;
        *(uint8_t*)((char*)(g_data_0x257f0d8) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x257f0d8) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257f0d8) + 0x28) = 0;
        *(__int128*)((char*)(g_data_0x257f0d8) + 0x1) = *(__int128*)("zombie_arm_inner_lower");
        *(int64_t*)((char*)(g_data_0x257f0d8) + 0xf) = *(int64_t*)((char*)("zombie_arm_inner_lower") + 0xe);
        *(int64_t*)((g_data_0x257f0d8 + 0x18)) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("zombie_arm_inner_lower02") + 0x10);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_arm_inner_lower02");
        *(int64_t*)((char*)(g_data_0x257f0d8) + 0x28) = call_4_1;
        *(__int128*)((char*)(g_data_0x257f0d8) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((g_data_0x257f0d8 + 0x60)) = 0;
        *(__int128*)((char*)((g_data_0x257f0d8 + 0x60)) - 0x2f) = *(__int128*)("zombie_arm_inner_upper");
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(uint8_t*)((char*)((g_data_0x257f0d8 + 0x60)) - 0x30) = 44;
        *(int64_t*)((char*)((g_data_0x257f0d8 + 0x60)) - 0x21) = *(int64_t*)((char*)("zombie_arm_inner_upper") + 0xe);
        *(uint16_t*)((char*)((g_data_0x257f0d8 + 0x60)) - 0x19) = 11264;
        *(__int128*)((char*)((g_data_0x257f0d8 + 0x60)) - 0x17) = *(__int128*)("zombie_arm_outer_lower");
        *(int64_t*)((char*)((g_data_0x257f0d8 + 0x60)) - 0x9) = *(int64_t*)((char*)("zombie_arm_outer_lower") + 0xe);
        *(uint8_t*)((char*)((g_data_0x257f0d8 + 0x60)) - 0x1) = 0;
        *(int64_t*)((char*)((g_data_0x257f0d8 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257f0d8 + 0x60)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x257f0d8) + 0x60) = *(__int128*)(&local_0);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_arm_outer_lower01");
        *(int64_t*)((char*)(g_data_0x257f0d8) + 0x70) = call_4_2;
        *(int64_t*)((g_data_0x257f0d8 + 0x90)) = 0;
        *(int64_t*)((char*)(call_4_2) + 0x10) = *(int64_t*)((char*)("zombie_arm_outer_lower01") + 0x10);
        *(uint8_t*)((char*)(call_4_2) + 0x18) = 0;
        *(uint8_t*)((char*)((g_data_0x257f0d8 + 0x90)) - 0x18) = 44;
        *(uint8_t*)((char*)((g_data_0x257f0d8 + 0x90)) - 0x1) = 0;
        *(__int128*)((char*)((g_data_0x257f0d8 + 0x90)) - 0x17) = *(__int128*)("zombie_arm_outer_upper");
        *(int64_t*)((char*)((g_data_0x257f0d8 + 0x90)) - 0x9) = *(int64_t*)((char*)("zombie_arm_outer_upper") + 0xe);
        *(int64_t*)((char*)((g_data_0x257f0d8 + 0x90)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257f0d8 + 0x90)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257f0d8) + 0xa0) = call_4_3;
        *(__int128*)((char*)(g_data_0x257f0d8) + 0x90) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x257f0d8 + 0xa8)) = 0;
        *(uint8_t*)((char*)(call_4_3) + 0x1b) = 0;
        *(__int128*)((char*)(call_4_3) + 0xb) = *(__int128*)((char*)("zombie_arm_outer_upper_bone") + 0xb);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_arm_outer_upper_bone");
        *(int64_t*)((char*)((g_data_0x257f0d8 + 0xa8)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257f0d8 + 0xa8)) + 0x10) = 0;
        auto call_4_4 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x257f0d8) + 0xc0) = 0.0;
        *(__int128*)((char*)(g_data_0x257f0d8) + 0xd0) = 0.0;
        *(__int128*)((char*)(g_data_0x257f0d8) + 0xe0) = 0.0;
        *(__int128*)((char*)(g_data_0x257f0d8) + 0xf8) = 0.0;
        *(__int128*)((char*)(g_data_0x257f0d8) + 0xa8) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)((char*)(g_data_0x257f0d8) + 0xc1) = *(__int128*)("zombie_hand_inner_01");
        *(int64_t*)((char*)(g_data_0x257f0d8) + 0xb8) = call_4_4;
        *(int64_t*)((char*)(g_data_0x257f0d8) + 0xf0) = 0;
        *(uint8_t*)((char*)(g_data_0x257f0d8) + 0xc0) = 40;
        *(int32_t*)((char*)(g_data_0x257f0d8) + 0xd1) = 0x31305f72;
        *(uint8_t*)((char*)(g_data_0x257f0d8) + 0xd5) = 0;
        *(uint8_t*)((char*)(g_data_0x257f0d8) + 0xd8) = 40;
        *(int32_t*)((char*)(g_data_0x257f0d8) + 0xe9) = 0x32305f72;
        *(uint8_t*)((char*)(g_data_0x257f0d8) + 0xed) = 0;
        *(uint8_t*)((char*)(g_data_0x257f0d8) + 0xf0) = 40;
        *(__int128*)((char*)(g_data_0x257f0d8) + 0xd9) = *(__int128*)("zombie_hand_inner_02");
        *(int32_t*)((g_data_0x257f0d8 + 257)) = 0x31305f72;
        *(__int128*)((char*)(g_data_0x257f0d8) + 0xf1) = *(__int128*)("zombie_hand_outer_01");
        *(uint8_t*)((char*)(g_data_0x257f0d8) + 0x105) = 0;
        *(int64_t*)((char*)(g_data_0x257f0d8) + 0x110) = 0;
        *(int64_t*)((char*)(g_data_0x257f0d8) + 0x118) = 0;
        *(int64_t*)((char*)(g_data_0x257f0d8) + 0x108) = 0;
        *(uint8_t*)((char*)(g_data_0x257f0d8) + 0x108) = 40;
        *(int32_t*)((g_data_0x257f0d8 + 281)) = 0x32305f72;
        *(int64_t*)((char*)(call_4_4) + 0xf) = *(int64_t*)((char*)("zombie_arms_outer_upper") + 0xf);
        *(__int128*)(call_4_4) = *(__int128*)("zombie_arms_outer_upper");
        *(uint8_t*)((char*)(call_4_4) + 0x17) = 0;
        *(__int128*)((g_data_0x257f0d8 + 265)) = *(__int128*)("zombie_hand_outer_02");
        *(uint8_t*)((char*)(g_data_0x257f0d8) + 0x11d) = 0;
        *(int64_t*)((char*)(g_data_0x257f0d8) + 0x128) = 0;
        *(int64_t*)((char*)(g_data_0x257f0d8) + 0x130) = 0;
        *(int64_t*)((char*)(g_data_0x257f0d8) + 0x120) = 0;
        *(uint8_t*)((char*)(g_data_0x257f0d8) + 0x120) = 40;
        *(__int128*)((g_data_0x257f0d8 + 289)) = *(__int128*)("zombie_hand_outer_03");
        *(int32_t*)((g_data_0x257f0d8 + 305)) = 0x33305f72;
        *(uint8_t*)((char*)(g_data_0x257f0d8) + 0x135) = 0;
        __cxa_atexit@plt(g_data_0x56455c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257f210);
        goto loc_bf19bc;
        loc_bf1c9c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257f230);
        if (((int32_t)(call_5_1)) == 0) goto loc_bf19cc;
        sub_5db468(g_data_0x257f218, g_data_0x257f0d8, (g_data_0x257f0d8 + 312));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257f218, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257f230);
        goto loc_bf19cc;
        // 0xbf1998..0xbf1d38: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[58] @ 0xbf1d38 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 8;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x656c6469;
        *(uint8_t*)((char*)(sret_x8) + 0x5) = 0;
        return;
        // 0xbf1d38..0xbf1d5c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0xbf1d5c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 8;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x6b6c6177;
        *(uint8_t*)((char*)(sret_x8) + 0x5) = 0;
        return;
        // 0xbf1d5c..0xbf1d80: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xbf1d80 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 6;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x746165;
        return;
        // 0xbf1d80..0xbf1da0: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[63] @ 0xbf1da0 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 6;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x656964;
        return;
        // 0xbf1da0..0xbf1dc0: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[66] @ 0xc12400 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_66(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc12400..0xc12408: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[85] @ 0xbf1e24 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_85(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = 0;
        local_0 = 6;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_1 = sub_9dbedc(this, sp, 0, &local_18);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)x20) != -1) {
            this->m_state = 6;
        }
        x0 = (int64_t)((((int32_t)x20) != -1));
        return x0;
        // 0xbf1e24..0xbf1efc: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[86] @ 0xbf1efc (488 bytes, 122 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 8;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(this);
        x26 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_bf2094;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_bf1fd8;
                goto loc_bf1fe8;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_bf1fd8:
            memcpy@plt(x23, x22, x21);
            loc_bf1fe8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(this, &local_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_bf2094:
        throw_length_error_0x5ac64c();
        // 0xbf1efc..0xbf20e4: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // vtable[87] @ 0xbf20e4 (488 bytes, 122 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 8;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(this);
        x26 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_bf227c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_bf21c0;
                goto loc_bf21d0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_bf21c0:
            memcpy@plt(x23, x22, x21);
            loc_bf21d0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(this, &local_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_bf227c:
        throw_length_error_0x5ac64c();
        // 0xbf20e4..0xbf22cc: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // vtable[88] @ 0xbf22cc (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = 0;
        local_0 = 8;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_1 = sub_9dbedc(this, sp, 0, &local_18);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        // 0xbf22cc..0xbf238c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[89] @ 0xbf238c (492 bytes, 123 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_89(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_18 = 0;
        local_8 = 12;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(this);
        x26 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_bf2528;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_bf246c;
                goto loc_bf247c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_bf246c:
            memcpy@plt(x23, x22, x21);
            loc_bf247c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(this, &local_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_bf2528:
        throw_length_error_0x5ac64c();
        // 0xbf238c..0xbf2578: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x564500 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_564500(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257f068);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257f068))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x564500..0x56455c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x56455c (344 bytes, 86 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_56455c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257f0d8);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x120))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x108))) & 1) != 0) goto loc_564600;
            loc_564580: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xf0))) & 1) != 0) goto loc_564610;
            loc_564588: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xd8))) & 1) != 0) goto loc_564620;
            loc_564590: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xc0))) & 1) != 0) goto loc_564630;
            loc_564598: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8))) & 1) != 0) goto loc_564640;
            loc_5645a0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) != 0) goto loc_564650;
            loc_5645a8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) != 0) goto loc_564660;
            loc_5645b0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_564670;
            loc_5645b8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_564680;
            loc_5645c0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_564690;
            loc_5645c8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_5645d0: // loop header
                auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_12_1);
            }
            loc_5645d8: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257f0d8))) & 1) != 0) goto loc_5646a4;
            return x0;
        }
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x130));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x108))) & 1) == 0) goto loc_564580;
        loc_564600:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x118));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xf0))) & 1) == 0) goto loc_564588;
        loc_564610:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x100));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xd8))) & 1) == 0) goto loc_564590;
        loc_564620:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xe8));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xc0))) & 1) == 0) goto loc_564598;
        loc_564630:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xd0));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8))) & 1) == 0) goto loc_5645a0;
        loc_564640:
        auto call_20_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xb8));
        x0 = (int64_t)(call_20_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) == 0) goto loc_5645a8;
        loc_564650:
        auto call_21_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xa0));
        x0 = (int64_t)(call_21_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) goto loc_5645b0;
        loc_564660:
        auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_22_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_5645b8;
        loc_564670:
        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_23_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_5645c0;
        loc_564680:
        auto call_24_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_24_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_5645c8;
        loc_564690:
        auto call_25_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_25_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_5645d0;
        goto loc_5645d8;
        loc_5646a4:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x56455c..0x5646b4: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0xbf1540 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto ZombieAnimRig_ZcorpRacerZombie_getRtClass_0xbf1540(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257f060));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257f060) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257be18));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xe18) = call_2_1;
                auto call_2_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
                call_2_1->vfunc_8("ZombieAnimRig_Imp", call_2_2, &ZombieAnimRig_Imp_construct_0xb57220);
                ZombieAnimRig_Imp_registerClass_0xb57278();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe18));
            }
            ((auto(*)(...))(x22))(x19, "ZombieAnimRig_ZcorpRacerZombie", x2, &ZombieAnimRig_ZcorpRacerZombie_construct_0xbf15f4);
            ZombieAnimRig_ZcorpRacerZombie_registerClass_0xbf164c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257f060));
        }
        return x0;
        // 0xbf1540..0xbf15f0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xbf15f4 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_ZcorpRacerZombie_construct_0xbf15f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(680);
        sub_1343e0c();
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_ZcorpRacerZombie;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_ZcorpRacerZombie + 752);
        return call_0_1;
        // 0xbf15f4..0xbf164c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xbf164c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto ZombieAnimRig_ZcorpRacerZombie_registerClass_0xbf164c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("ZombieAnimRig_ZcorpRacerZombie") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_ZcorpRacerZombie");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_ZcorpRacerZombie_buildSymbols_0xbf1734, 680, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbf164c..0xbf172c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbf1734 (248 bytes, 62 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto ZombieAnimRig_ZcorpRacerZombie_buildSymbols_0xbf1734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = ZombieAnimRig_ZcorpRacerZombie_getRtClass_0xbf1540(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ZombieAnimRig_ZcorpRacerZombie_getRtClass_0xbf1540();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "ZombieAnimRig_Imp";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        auto vcall_2_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0xbf1734..0xbf182c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xc12408 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_ZcorpRacerZombie_0x10_vfunc_0_0xc12408(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc12408..0xc12460: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc12460 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_ZcorpRacerZombie_0x10_vfunc_1_0xc12460(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc12460..0xc124c0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (90 slots of 0x2415a08) ---
    //   [0] 0xbf15f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbf172c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc123a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [44] 0xbf1dc0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [45] 0x8dd2d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [46] 0x8dd38c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [47] 0x8dd4d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [48] 0x8dd4c8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [49] 0xbf1df0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [50] 0x1344004  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig
    //   [51] 0x1344024  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig
    //   [52] 0x134402c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig
    //   [53] 0x13446b8  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig
    //   [54] 0x5dba1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [55] 0xbf182c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xbf1998  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xb57768  inherited, implemented by ZombieAnimRig_Imp; introduced by ZombieAnimRig
    //   [58] 0xbf1d38  own implementation (rendered above); introduced by ZombieAnimRig
    //   [59] 0xbf1d5c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0xbf1d80  own implementation (rendered above); introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0xbf1da0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0xc12400  own implementation (rendered above); introduced by ZombieAnimRig
    //   [67] 0x1344258  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [68] 0x1344260  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [69] 0x1344268  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [70] 0x134442c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [71] 0x13445ec  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [72] 0x13443c4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [73] 0xbfed8c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [74] 0x5dba28  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [75] 0xbfed90  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [76] 0xbff29c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [77] 0xbff2a0  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [78] 0x5dba2c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [79] 0x5dba30  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [80] 0x5dba34  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [81] 0x5dba38  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [82] 0x13449f4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [83] 0x1344918  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [84] 0x13449e4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [85] 0xbf1e24  own implementation (rendered above); introduced by ZombieAnimRig_Imp
    //   [86] 0xbf1efc  own implementation (rendered above); introduced by ZombieAnimRig_Imp
    //   [87] 0xbf20e4  own implementation (rendered above); introduced by ZombieAnimRig_Imp
    //   [88] 0xbf22cc  own implementation (rendered above); introduced by ZombieAnimRig_Imp
    //   [89] 0xbf238c  own implementation (rendered above); introduced by ZombieAnimRig_Imp
};
