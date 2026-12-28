// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_Sarcophagus | VTable: 0x2428f90 (68 virtual slots) | type_info 0x24291f0 | sizeof: 0x2a0 (672 bytes)
// C++ name: ZombieAnimRig_Sarcophagus
// Inheritance (RTTI primary bases): ZombieAnimRig_Sarcophagus -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x24291c0 (offset_to_top -16, 6 slots): 0xd25464, 0xd254bc, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_Sarcophagus : public ZombieAnimRig {
public:
    // Member Fields (33 RtClass / accessed offsets):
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
    bool m_hasShield; // +0x298 (ZombieAnimRig_Sarcophagus :: bool)
    int32_t i32_29c; // +0x29c

    // vtable[0] @ 0xd246c8 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_Sarcophagus"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583a80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583a80) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Sarcophagus", call_1_2, &ZombieAnimRig_Sarcophagus_construct_0xd24730);
            ZombieAnimRig_Sarcophagus_registerClass_0xd247a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583a80));
        }
        return x0;
        // 0xd246c8..0xd24730: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd24880 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd24880..0xd24888: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd25404 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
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
        // 0xd25404..0xd25464: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xd24b74 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = ZombieAnimRig_vfunc_21_0x8de104(this);
        this->m_hasShield = 1;
        this->i32_29c = 0;
        return call_0_1;
        // 0xd24b74..0xd24ba0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xd24cdc (388 bytes, 97 instructions)
    // strings: ["zombie_egypt_skull","zombie_egypt_jaw","zombie_egypt_sarc_power"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2583ad0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_d24cf8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2583af0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d24de4;
            loc_d24d08: // loop header
            return g_data_0x2583ad8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2583ad0);
        if (((int32_t)(call_3_1)) == 0) goto loc_d24cf8;
        *(__int128*)(g_data_0x2583a88) = 0.0;
        *(__int128*)((char*)(g_data_0x2583a88) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x2583a88) = 36;
        *(uint16_t*)((char*)(g_data_0x2583a88) + 0x11) = 27756;
        *(__int128*)((char*)(g_data_0x2583a88) + 0x1) = *(__int128*)("zombie_egypt_skull");
        *(uint8_t*)((char*)(g_data_0x2583a88) + 0x13) = 0;
        *(__int128*)((char*)(g_data_0x2583a88) + 0x28) = 0.0;
        *(int64_t*)((char*)(g_data_0x2583a88) + 0x20) = 0;
        *(uint8_t*)((char*)(g_data_0x2583a88) + 0x18) = 32;
        *(uint8_t*)((char*)(g_data_0x2583a88) + 0x29) = 0;
        *(__int128*)((char*)(g_data_0x2583a88) + 0x19) = *(__int128*)("zombie_egypt_jaw");
        *(__int128*)((char*)(g_data_0x2583a88) + 0x38) = 0.0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2583a88) + 0x40) = call_4_1;
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("zombie_egypt_sarc_power") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_egypt_sarc_power");
        *(__int128*)((char*)(g_data_0x2583a88) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        __cxa_atexit@plt(g_data_0x5701a0, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2583ad0);
        goto loc_d24cf8;
        loc_d24de4:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2583af0);
        if (((int32_t)(call_5_1)) == 0) goto loc_d24d08;
        sub_5db468(g_data_0x2583ad8, g_data_0x2583a88, (g_data_0x2583a88 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2583ad8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2583af0);
        goto loc_d24d08;
        // 0xd24cdc..0xd24e60: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[56] @ 0xd24e60 (568 bytes, 142 instructions)
    // strings: ["zombie_egypt_hand_outer_01","zombie_egypt_hand_outer_02","zombie_egypt_hand_outer_03","zombie_egypt_arm_outer_lower"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2583b60), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_d24e84: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2583b80), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d24ff4;
            loc_d24e94: // loop header
            return g_data_0x2583b68;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2583b60);
        if (((int32_t)(call_3_1)) == 0) goto loc_d24e84;
        *(int64_t*)(g_data_0x2583b00) = 0;
        *(int64_t*)((char*)(g_data_0x2583b00) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2583b00) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2583b00) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x2583b00) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(int64_t*)((g_data_0x2583b00 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x1a) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xa) = *(__int128*)((char*)("zombie_egypt_hand_outer_01") + 0xa);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_egypt_hand_outer_01");
        *(int64_t*)((char*)((g_data_0x2583b00 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2583b00 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x2583b00) + 0x18) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x2583b00) + 0x28) = call_4_2;
        *(int64_t*)((g_data_0x2583b00 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1a) = 0;
        *(__int128*)((char*)(call_4_2) + 0xa) = *(__int128*)((char*)("zombie_egypt_hand_outer_02") + 0xa);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_egypt_hand_outer_02");
        *(int64_t*)((char*)((g_data_0x2583b00 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2583b00 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x2583b00) + 0x30) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x2583b00) + 0x40) = call_4_3;
        *(int64_t*)((g_data_0x2583b00 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_4_3) + 0x1a) = 0;
        *(__int128*)((char*)(call_4_3) + 0xa) = *(__int128*)((char*)("zombie_egypt_hand_outer_03") + 0xa);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_egypt_hand_outer_03");
        *(int64_t*)((char*)((g_data_0x2583b00 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2583b00 + 0x48)) + 0x10) = 0;
        auto call_4_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2583b00) + 0x58) = call_4_4;
        *(__int128*)((char*)(call_4_4) + 0xc) = *(__int128*)((char*)("zombie_egypt_arm_outer_lower") + 0xc);
        *(__int128*)(call_4_4) = *(__int128*)("zombie_egypt_arm_outer_lower");
        *(uint8_t*)((char*)(call_4_4) + 0x1c) = 0;
        *(__int128*)((char*)(g_data_0x2583b00) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        __cxa_atexit@plt(g_data_0x5701fc, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2583b60);
        goto loc_d24e84;
        loc_d24ff4:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2583b80);
        if (((int32_t)(call_5_1)) == 0) goto loc_d24e94;
        sub_5db468(g_data_0x2583b68, g_data_0x2583b00, (g_data_0x2583b00 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2583b68, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2583b80);
        goto loc_d24e94;
        // 0xd24e60..0xd25098: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[57] @ 0xd25098 (388 bytes, 97 instructions)
    // strings: ["zombie_egypt_arm_outer_upper","zombie_egypt_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2583bc0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_d250b4: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2583be0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d25190;
            loc_d250c4: // loop header
            return g_data_0x2583bc8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2583bc0);
        if (((int32_t)(call_3_1)) == 0) goto loc_d250b4;
        *(int64_t*)(g_data_0x2583b90) = 0;
        *(int64_t*)((char*)(g_data_0x2583b90) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2583b90) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x1c) = 0;
        *(int64_t*)((char*)(g_data_0x2583b90) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x2583b90) + 0x18) = 0;
        *(__int128*)(g_data_0x2583b90) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xc) = *(__int128*)((char*)("zombie_egypt_arm_outer_upper") + 0xc);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_egypt_arm_outer_upper");
        *(int64_t*)((char*)(g_data_0x2583b90) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x2583b90) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x2583b90) + 0x28) = call_4_2;
        *(uint8_t*)((char*)(call_4_2) + 0x20) = 101;
        *(__int128*)(call_4_2) = *(__int128*)("zombie_egypt_arm_outer_upper_bone");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_egypt_arm_outer_upper_bone") + 0x10);
        *(uint8_t*)((char*)(call_4_2) + 0x21) = 0;
        *(__int128*)((char*)(g_data_0x2583b90) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        __cxa_atexit@plt(g_data_0x57027c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2583bc0);
        goto loc_d250b4;
        loc_d25190:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2583be0);
        if (((int32_t)(call_5_1)) == 0) goto loc_d250c4;
        sub_5db468(g_data_0x2583bc8, g_data_0x2583b90, (g_data_0x2583b90 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2583bc8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2583be0);
        goto loc_d250c4;
        // 0xd25098..0xd2521c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[58] @ 0xd24ba0 (100 bytes, 25 instructions)
    // strings: ["idle","idle_norm"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(this->m_hasShield)) == 0) ? 9 : 4) << 1)));
        auto call_0_1 = memcpy@plt((sret_x8 + 1), ((((int32_t)(this->m_hasShield)) == 0) ? "idle_norm" : "idle"), ((((int32_t)(this->m_hasShield)) == 0) ? 9 : 4));
        *(uint8_t*)((char*)((sret_x8 + 1)) + ((((int32_t)(this->m_hasShield)) == 0) ? 9 : 4)) = 0;
        return call_0_1;
        // 0xd24ba0..0xd24c04: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0xd24c04 (100 bytes, 25 instructions)
    // strings: ["walk","walk_norm"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(this->m_hasShield)) == 0) ? 9 : 4) << 1)));
        auto call_0_1 = memcpy@plt((sret_x8 + 1), ((((int32_t)(this->m_hasShield)) == 0) ? "walk_norm" : "walk"), ((((int32_t)(this->m_hasShield)) == 0) ? 9 : 4));
        *(uint8_t*)((char*)((sret_x8 + 1)) + ((((int32_t)(this->m_hasShield)) == 0) ? 9 : 4)) = 0;
        return call_0_1;
        // 0xd24c04..0xd24c68: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xd24c68 (100 bytes, 25 instructions)
    // strings: ["eat","eat_norm"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(this->m_hasShield)) == 0) ? 8 : 3) << 1)));
        auto call_0_1 = memcpy@plt((sret_x8 + 1), ((((int32_t)(this->m_hasShield)) == 0) ? "eat_norm" : "eat"), ((((int32_t)(this->m_hasShield)) == 0) ? 8 : 3));
        *(uint8_t*)((char*)((sret_x8 + 1)) + ((((int32_t)(this->m_hasShield)) == 0) ? 8 : 3)) = 0;
        return call_0_1;
        // 0xd24c68..0xd24ccc: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[67] @ 0xd24a88 (236 bytes, 59 instructions)
    // strings: ["idle_norm"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0;
        std::string sso_0 = "idle_norm";
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_1 = sub_9dbedc(this, sp, 0, &local_18);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if (((int32_t)x20) != -1) {
            this->m_hasShield = 0;
            this->m_state = 7;
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        // 0xd24a88..0xd24b74: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5701a0 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5701a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2583a88);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2583a88))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5701a0..0x5701fc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x5701fc (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5701fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2583b00);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_570258;
            loc_570220: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_570228: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_570230: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2583b00))) & 1) != 0) goto loc_57026c;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_570220;
        loc_570258:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_570228;
        goto loc_570230;
        loc_57026c:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5701fc..0x57027c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x57027c (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_57027c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2583b90);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2583b90))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x57027c..0x5702c8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xd24660 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto ZombieAnimRig_Sarcophagus_getRtClass_0xd24660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583a80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583a80) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Sarcophagus", call_1_2, &ZombieAnimRig_Sarcophagus_construct_0xd24730);
            ZombieAnimRig_Sarcophagus_registerClass_0xd247a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583a80));
        }
        return x0;
        // 0xd24660..0xd246c8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd24730 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto ZombieAnimRig_Sarcophagus_construct_0xd24730(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(672);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_Sarcophagus;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_Sarcophagus + 576);
        return call_0_1;
        // 0xd24730..0xd247a0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd247a0 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto ZombieAnimRig_Sarcophagus_registerClass_0xd247a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ZombieAnimRig_Sarcophagus") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_Sarcophagus");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_Sarcophagus_buildSymbols_0xd24888, 672, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd247a0..0xd24880: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd24888 (512 bytes, 128 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto ZombieAnimRig_Sarcophagus_buildSymbols_0xd24888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2583a80));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583a80) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Sarcophagus", call_1_2, &ZombieAnimRig_Sarcophagus_construct_0xd24730);
            ZombieAnimRig_Sarcophagus_registerClass_0xd247a0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2583a80));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2583a80));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583a80) = call_3_1;
            auto call_3_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_3_1->vfunc_8("ZombieAnimRig_Sarcophagus", call_3_2, &ZombieAnimRig_Sarcophagus_construct_0xd24730);
            ZombieAnimRig_Sarcophagus_registerClass_0xd247a0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2583a80));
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
        // 0xd24888..0xd24a88: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xd25464 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto ZombieAnimRig_Sarcophagus_0x10_vfunc_0_0xd25464(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xd25464..0xd254bc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xd254bc (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto ZombieAnimRig_Sarcophagus_0x10_vfunc_1_0xd254bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xd254bc..0xd2551c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x2428f90) ---
    //   [0] 0xd246c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd24880  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xd25404  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0xd24b74  own implementation (rendered above); introduced by PopAnimRig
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
    //   [44] 0x8dd8b4  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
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
    //   [55] 0xd24cdc  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xd24e60  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xd25098  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0xd24ba0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [59] 0xd24c04  own implementation (rendered above); introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0xd24c68  own implementation (rendered above); introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [67] 0xd24a88  own implementation (rendered above); introduced by ZombieAnimRig_Sarcophagus
};
