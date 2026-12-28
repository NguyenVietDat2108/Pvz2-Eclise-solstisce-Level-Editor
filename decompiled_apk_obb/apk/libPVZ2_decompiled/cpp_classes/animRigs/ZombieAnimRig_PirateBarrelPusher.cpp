// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_PirateBarrelPusher | VTable: 0x23d71b8 (67 virtual slots) | type_info 0x240c080 | sizeof: 0x2a0 (672 bytes)
// C++ name: ZombieAnimRig_PirateBarrelPusher
// Inheritance (RTTI primary bases): ZombieAnimRig_PirateBarrelPusher -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23d73e0 (offset_to_top -16, 6 slots): 0xc0e8d8, 0xc0e930, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_PirateBarrelPusher : public ZombieAnimRig {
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
    bool m_hasShield; // +0x298 (ZombieAnimRig_PirateBarrelPusher :: bool, default=true)

    // vtable[0] @ 0xbc5cb0 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_PirateBarrelPusher"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257e3f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e3f8) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_PirateBarrelPusher", call_1_2, &ZombieAnimRig_PirateBarrelPusher_construct_0xbc5d18);
            ZombieAnimRig_PirateBarrelPusher_registerClass_0xbc5d90();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257e3f8));
        }
        return x0;
        // 0xbc5cb0..0xbc5d18: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbc5e68 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbc5e68..0xbc5e70: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0e878 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc0e878..0xc0e8d8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[32] @ 0xbc663c (324 bytes, 81 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_18 = 0, local_48 = 0, local_5 = 0, local_8 = 0;
        if (((int32_t)(this->m_hasShield)) != 0) {
            local_0 = 0;
            local_8 = 0;
            local_0 = 8;
            local_10 = 0;
            local_1 = 0x656c6469;
            local_5 = 0;
            local_48 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_1_1 = sub_9dbedc(this, sp, 0, &local_48);
            x20 = (int64_t)(((int32_t)(call_1_1)));
        } else {
            local_0 = 0;
            local_8 = 0;
            local_0 = 10;
            local_1 = 0x656c6469;
            local_5 = 50;
            local_10 = 0;
            local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_2_1 = sub_9dbedc(this, sp, 0, &local_18);
            x20 = (int64_t)(((int32_t)(call_2_1)));
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)x20) != -1) {
            this->m_state = 1;
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        // 0xbc663c..0xbc6780: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[49] @ 0xbc6840 (64 bytes, 16 instructions)
    // strings: ["particle_arm_01","particle_arm_02"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto v0_1 = *(int64_t*)((char*)(((((int32_t)(this->m_hasShield)) == 0) ? "particle_arm_02" : "particle_arm_01")) + 0x7);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(uint8_t*)(sret_x8) = 30;
        *(int64_t*)((char*)(sret_x8) + 0x8) = v0_1;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)(((((int32_t)(this->m_hasShield)) == 0) ? "particle_arm_02" : "particle_arm_01"));
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0xbc6840..0xbc6880: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xbc6070 (316 bytes, 79 instructions)
    // strings: ["zombie_barrel_skull","zombie_barrel_jaw"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e430), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bc608c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e450), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bc6140;
            loc_bc609c: // loop header
            return g_data_0x257e438;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257e430);
        if (((int32_t)(call_3_1)) == 0) goto loc_bc608c;
        *(__int128*)(g_data_0x257e400) = 0.0;
        *(__int128*)((char*)(g_data_0x257e400) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x257e400) = 38;
        *(int32_t*)((char*)(g_data_0x257e400) + 0x11) = 0x6c6c75;
        *(__int128*)((char*)(g_data_0x257e400) + 0x20) = 0.0;
        *(uint8_t*)((char*)(g_data_0x257e400) + 0x18) = 34;
        *(__int128*)((char*)(g_data_0x257e400) + 0x1) = *(__int128*)("zombie_barrel_skull");
        *(__int128*)((char*)(g_data_0x257e400) + 0x19) = *(__int128*)("zombie_barrel_jaw");
        *(uint16_t*)((char*)(g_data_0x257e400) + 0x29) = 119;
        __cxa_atexit@plt(g_data_0x563d80, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e430);
        goto loc_bc608c;
        loc_bc6140:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257e450);
        if (((int32_t)(call_5_1)) == 0) goto loc_bc609c;
        sub_5db468(g_data_0x257e438, g_data_0x257e400, (g_data_0x257e400 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257e438, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e450);
        goto loc_bc609c;
        // 0xbc6070..0xbc61ac: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xbc61ac (700 bytes, 175 instructions)
    // strings: ["zombie_barrel_arm_outer_lower","zombie_barrel_hand_outer_01","zombie_barrel_hand_outer_02","zombie_barrel_hand_outer_03","zombie_hand_outer_01","zombie_hand_outer_02","zombie_hand_outer_03"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e508), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bc61d0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e528), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bc63c4;
            loc_bc61e0: // loop header
            return g_data_0x257e510;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257e508);
        if (((int32_t)(call_3_1)) == 0) goto loc_bc61d0;
        *(int64_t*)(g_data_0x257e460) = 0;
        *(int64_t*)((char*)(g_data_0x257e460) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257e460) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257e460) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x257e460) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(int64_t*)((g_data_0x257e460 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_4_1) + 0xd) = *(__int128*)((char*)("zombie_barrel_arm_outer_lower") + 0xd);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_barrel_arm_outer_lower");
        *(int64_t*)((char*)((g_data_0x257e460 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257e460 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257e460) + 0x28) = call_4_2;
        *(__int128*)((char*)(g_data_0x257e460) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x257e460 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1b) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_4_2) + 0xb) = *(__int128*)((char*)("zombie_barrel_hand_outer_01") + 0xb);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_barrel_hand_outer_01");
        *(int64_t*)((char*)((g_data_0x257e460 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257e460 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x257e460) + 0x30) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x257e460) + 0x40) = call_4_3;
        *(int64_t*)((g_data_0x257e460 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_4_3) + 0x1b) = 0;
        *(__int128*)((char*)(call_4_3) + 0xb) = *(__int128*)((char*)("zombie_barrel_hand_outer_02") + 0xb);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_barrel_hand_outer_02");
        *(int64_t*)((char*)((g_data_0x257e460 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257e460 + 0x48)) + 0x10) = 0;
        auto call_4_4 = operator_new@plt(32);
        *(__int128*)((char*)(call_4_4) + 0xb) = *(__int128*)((char*)("zombie_barrel_hand_outer_03") + 0xb);
        *(__int128*)((char*)(g_data_0x257e460) + 0x48) = *(__int128*)(&local_0);
        *(__int128*)((char*)(g_data_0x257e460) + 0x80) = 0.0;
        *(__int128*)(call_4_4) = *(__int128*)("zombie_barrel_hand_outer_03");
        *(int32_t*)((char*)(g_data_0x257e460) + 0x89) = 0x32305f72;
        *(__int128*)((char*)(g_data_0x257e460) + 0x60) = 0.0;
        *(__int128*)((char*)(g_data_0x257e460) + 0x70) = 0.0;
        *(__int128*)((char*)(g_data_0x257e460) + 0x98) = 0.0;
        *(__int128*)((char*)(g_data_0x257e460) + 0x61) = *(__int128*)("zombie_hand_outer_01");
        *(int64_t*)((char*)(g_data_0x257e460) + 0x58) = call_4_4;
        *(uint8_t*)((char*)(call_4_4) + 0x1b) = 0;
        *(int32_t*)((char*)(g_data_0x257e460) + 0x71) = 0x31305f72;
        *(int64_t*)((char*)(g_data_0x257e460) + 0x90) = 0;
        *(uint8_t*)((char*)(g_data_0x257e460) + 0x60) = 40;
        *(uint8_t*)((char*)(g_data_0x257e460) + 0x75) = 0;
        *(uint8_t*)((char*)(g_data_0x257e460) + 0x78) = 40;
        *(uint8_t*)((char*)(g_data_0x257e460) + 0x8d) = 0;
        *(uint8_t*)((char*)(g_data_0x257e460) + 0x90) = 40;
        *(int32_t*)((char*)(g_data_0x257e460) + 0xa1) = 0x33305f72;
        *(__int128*)((char*)(g_data_0x257e460) + 0x79) = *(__int128*)("zombie_hand_outer_02");
        *(__int128*)((char*)(g_data_0x257e460) + 0x91) = *(__int128*)("zombie_hand_outer_03");
        *(uint8_t*)((char*)(g_data_0x257e460) + 0xa5) = 0;
        __cxa_atexit@plt(g_data_0x563dcc, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e508);
        goto loc_bc61d0;
        loc_bc63c4:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257e528);
        if (((int32_t)(call_5_1)) == 0) goto loc_bc61e0;
        sub_5db468(g_data_0x257e510, g_data_0x257e460, (g_data_0x257e460 + 168));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257e510, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e528);
        goto loc_bc61e0;
        // 0xbc61ac..0xbc6468: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[57] @ 0xbc6468 (380 bytes, 95 instructions)
    // strings: ["zombie_barrel_arm_outer_upper_01","zombie_barrel_arm_outer_upper_02"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e560), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bc6488: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e580), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bc6558;
            loc_bc6498: // loop header
            return g_data_0x257e568;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257e560);
        if (((int32_t)(call_3_1)) == 0) goto loc_bc6488;
        *(int64_t*)(g_data_0x257e530) = 0;
        *(int64_t*)((char*)(g_data_0x257e530) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257e530) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_1) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257e530) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x257e530) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(g_data_0x257e530) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_barrel_arm_outer_upper_01");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_barrel_arm_outer_upper_01") + 0x10);
        *(int64_t*)((char*)(g_data_0x257e530) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257e530) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x257e530) + 0x28) = call_4_2;
        *(uint8_t*)((char*)(call_4_2) + 0x20) = 0;
        *(__int128*)(call_4_2) = *(__int128*)("zombie_barrel_arm_outer_upper_02");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_barrel_arm_outer_upper_02") + 0x10);
        *(__int128*)((char*)(g_data_0x257e530) + 0x18) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x563e94, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e560);
        goto loc_bc6488;
        loc_bc6558:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257e580);
        if (((int32_t)(call_5_1)) == 0) goto loc_bc6498;
        sub_5db468(g_data_0x257e568, g_data_0x257e530, (g_data_0x257e530 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257e568, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e580);
        goto loc_bc6498;
        // 0xbc6468..0xbc65e4: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[59] @ 0xbc6780 (96 bytes, 24 instructions)
    // strings: ["walk","walk2"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(this->m_hasShield)) != 0) ? 4 : (4 + 1)) << 1)));
        auto call_0_1 = memcpy@plt((sret_x8 + 1), ((((int32_t)(this->m_hasShield)) == 0) ? "walk2" : "walk"), ((((int32_t)(this->m_hasShield)) != 0) ? 4 : (4 + 1)));
        *(uint8_t*)((char*)((sret_x8 + 1)) + ((((int32_t)(this->m_hasShield)) != 0) ? 4 : (4 + 1))) = 0;
        return call_0_1;
        // 0xbc6780..0xbc67e0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xbc67e0 (96 bytes, 24 instructions)
    // strings: ["eat","eat2"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(this->m_hasShield)) != 0) ? 3 : (3 + 1)) << 1)));
        auto call_0_1 = memcpy@plt((sret_x8 + 1), ((((int32_t)(this->m_hasShield)) == 0) ? "eat2" : "eat"), ((((int32_t)(this->m_hasShield)) != 0) ? 3 : (3 + 1)));
        *(uint8_t*)((char*)((sret_x8 + 1)) + ((((int32_t)(this->m_hasShield)) != 0) ? 3 : (3 + 1))) = 0;
        return call_0_1;
        // 0xbc67e0..0xbc6840: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x563d80 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_563d80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257e400);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257e400))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x563d80..0x563dcc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x563dcc (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_563dcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257e460);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) != 0) goto loc_563e40;
            loc_563df0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_563e50;
            loc_563df8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_563e60;
            loc_563e00: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_563e70;
            loc_563e08: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_563e10: // loop header
                auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_6_1);
            }
            loc_563e18: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257e460))) & 1) != 0) goto loc_563e84;
            return x0;
        }
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xa0));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) goto loc_563df0;
        loc_563e40:
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_563df8;
        loc_563e50:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_563e00;
        loc_563e60:
        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_12_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_563e08;
        loc_563e70:
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_563e10;
        goto loc_563e18;
        loc_563e84:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x563dcc..0x563e94: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x563e94 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_563e94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257e530);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257e530))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x563e94..0x563ee0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xbc5c48 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieAnimRig_PirateBarrelPusher_getRtClass_0xbc5c48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257e3f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e3f8) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_PirateBarrelPusher", call_1_2, &ZombieAnimRig_PirateBarrelPusher_construct_0xbc5d18);
            ZombieAnimRig_PirateBarrelPusher_registerClass_0xbc5d90();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257e3f8));
        }
        return x0;
        // 0xbc5c48..0xbc5cb0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbc5d18 (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto ZombieAnimRig_PirateBarrelPusher_construct_0xbc5d18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(672);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_PirateBarrelPusher;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_PirateBarrelPusher + 568);
        *(uint8_t*)((char*)(call_0_1) + 0x298) = 1;
        return call_0_1;
        // 0xbc5d18..0xbc5d90: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xbc5d90 (216 bytes, 54 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieAnimRig_PirateBarrelPusher_registerClass_0xbc5d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 0;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_PirateBarrelPusher");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombieAnimRig_PirateBarrelPusher") + 0x10);
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_PirateBarrelPusher_buildSymbols_0xbc5e70, 672, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbc5d90..0xbc5e68: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbc5e70 (512 bytes, 128 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieAnimRig_PirateBarrelPusher_buildSymbols_0xbc5e70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257e3f8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e3f8) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_PirateBarrelPusher", call_1_2, &ZombieAnimRig_PirateBarrelPusher_construct_0xbc5d18);
            ZombieAnimRig_PirateBarrelPusher_registerClass_0xbc5d90();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257e3f8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257e3f8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e3f8) = call_3_1;
            auto call_3_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_3_1->vfunc_8("ZombieAnimRig_PirateBarrelPusher", call_3_2, &ZombieAnimRig_PirateBarrelPusher_construct_0xbc5d18);
            ZombieAnimRig_PirateBarrelPusher_registerClass_0xbc5d90();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257e3f8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_hasShield";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 664, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xbc5e70..0xbc6070: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xc0e8d8 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_PirateBarrelPusher_0x10_vfunc_0_0xc0e8d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc0e8d8..0xc0e930: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc0e930 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_PirateBarrelPusher_0x10_vfunc_1_0xc0e930(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc0e930..0xc0e990: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x23d71b8) ---
    //   [0] 0xbc5cb0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbc5e68  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc0e878  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0x8de104  inherited, implemented by ZombieAnimRig; introduced by PopAnimRig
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
    //   [32] 0xbc663c  own implementation (rendered above); introduced by ZombieAnimRig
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
    //   [49] 0xbc6840  own implementation (rendered above); introduced by ZombieAnimRig
    //   [50] 0x675468  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [51] 0x67546c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [52] 0x675474  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [53] 0x8de26c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [54] 0x5dba1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [55] 0xbc6070  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xbc61ac  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xbc6468  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0xbc6780  own implementation (rendered above); introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0xbc67e0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
};
