// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_PirateBasic | VTable: 0x24d8840 (85 virtual slots) | type_info 0x24d8b30 | sizeof: 0x2a8 (680 bytes)
// C++ name: ZombieAnimRig_PirateBasic
// Inheritance (RTTI primary bases): ZombieAnimRig_PirateBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x24d8af8 (offset_to_top -16, 6 slots): 0x145ff08, 0x145ff60, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_PirateBasic : public ZombieAnimRig_Basic {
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

    // vtable[0] @ 0x145f490 (100 bytes, 25 instructions)
    // strings: ["ZombieAnimRig_PirateBasic"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25956d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25956d0) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_1_1->vfunc_8("ZombieAnimRig_PirateBasic", call_1_2, &ZombieAnimRig_PirateBasic_construct_0x145f4f4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25956d0));
        }
        return x0;
        // 0x145f490..0x145f4f4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x145f54c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x145f54c..0x145f554: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x145fea8 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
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
        // 0x145fea8..0x145ff08: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0x145f554 (388 bytes, 97 instructions)
    // strings: ["zombie_pirate_basic_skull","zombie_pirate_basic_jaw"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2595710), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_145f570: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2595730), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_145f64c;
            loc_145f580: // loop header
            return g_data_0x2595718;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2595710);
        if (((int32_t)(call_3_1)) == 0) goto loc_145f570;
        *(int64_t*)(g_data_0x25956e0) = 0;
        *(int64_t*)((char*)(g_data_0x25956e0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x25956e0) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x19) = 0;
        *(int64_t*)((char*)(g_data_0x25956e0) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x25956e0) + 0x18) = 0;
        *(__int128*)(g_data_0x25956e0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x9) = *(__int128*)((char*)("zombie_pirate_basic_skull") + 0x9);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_pirate_basic_skull");
        *(int64_t*)((char*)(g_data_0x25956e0) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x25956e0) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x25956e0) + 0x28) = call_4_2;
        *(uint8_t*)((char*)(call_4_2) + 0x17) = 0;
        *(int64_t*)((char*)(call_4_2) + 0xf) = *(int64_t*)((char*)("zombie_pirate_basic_jaw") + 0xf);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_pirate_basic_jaw");
        *(__int128*)((char*)(g_data_0x25956e0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        __cxa_atexit@plt(g_data_0x5a3728, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2595710);
        goto loc_145f570;
        loc_145f64c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2595730);
        if (((int32_t)(call_5_1)) == 0) goto loc_145f580;
        sub_5db468(g_data_0x2595718, g_data_0x25956e0, (g_data_0x25956e0 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2595718, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2595730);
        goto loc_145f580;
        // 0x145f554..0x145f6d8: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[56] @ 0x145f6d8 (556 bytes, 139 instructions)
    // strings: ["zombie_pirate_basic_arm_outer_lower","zombie_pirate_basic_hand_outer_01","zombie_pirate_basic_hand_outer_02","zombie_hand_outer_01"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25957a0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_145f6fc: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25957c0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_145f860;
            loc_145f70c: // loop header
            return g_data_0x25957a8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x25957a0);
        if (((int32_t)(call_3_1)) == 0) goto loc_145f6fc;
        *(int64_t*)(g_data_0x2595740) = 0;
        *(int64_t*)((char*)(g_data_0x2595740) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2595740) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_1) + 0x22) = 114;
        *(uint16_t*)((char*)(call_4_1) + 0x20) = 25975;
        *(__int128*)(g_data_0x2595740) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(int64_t*)((char*)(g_data_0x2595740) + 0x10) = call_4_1;
        *(int64_t*)((g_data_0x2595740 + 0x18)) = 0;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_pirate_basic_arm_outer_lower");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_pirate_basic_arm_outer_lower") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x23) = 0;
        *(int64_t*)((char*)((g_data_0x2595740 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2595740 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x2595740) + 0x28) = call_4_2;
        *(uint8_t*)((char*)(call_4_2) + 0x21) = 0;
        *(__int128*)(call_4_2) = *(__int128*)("zombie_pirate_basic_hand_outer_01");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_pirate_basic_hand_outer_01") + 0x10);
        *(uint8_t*)((char*)(call_4_2) + 0x20) = 49;
        *(__int128*)((char*)(g_data_0x2595740) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((g_data_0x2595740 + 0x30)) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((char*)((g_data_0x2595740 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2595740 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(48);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_pirate_basic_hand_outer_02");
        *(__int128*)((char*)(call_4_3) + 0x10) = *(__int128*)((char*)("zombie_pirate_basic_hand_outer_02") + 0x10);
        *(uint8_t*)((char*)(call_4_3) + 0x21) = 0;
        *(int64_t*)((char*)(g_data_0x2595740) + 0x40) = call_4_3;
        *(int64_t*)((char*)(g_data_0x2595740) + 0x48) = 0;
        *(uint8_t*)((char*)(call_4_3) + 0x20) = 50;
        *(__int128*)((char*)(g_data_0x2595740) + 0x30) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x2595740) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x2595740) + 0x58) = 0;
        *(uint8_t*)((char*)(g_data_0x2595740) + 0x48) = 40;
        *(int32_t*)((char*)(g_data_0x2595740) + 0x59) = 0x31305f72;
        *(__int128*)((char*)(g_data_0x2595740) + 0x49) = *(__int128*)("zombie_hand_outer_01");
        *(uint8_t*)((char*)(g_data_0x2595740) + 0x5d) = 0;
        __cxa_atexit@plt(g_data_0x5a3774, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25957a0);
        goto loc_145f6fc;
        loc_145f860:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x25957c0);
        if (((int32_t)(call_5_1)) == 0) goto loc_145f70c;
        sub_5db468(g_data_0x25957a8, g_data_0x2595740, (g_data_0x2595740 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x25957a8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25957c0);
        goto loc_145f70c;
        // 0x145f6d8..0x145f904: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[57] @ 0x145f904 (396 bytes, 99 instructions)
    // strings: ["zombie_pirate_basic_arm_outer_upper_01","zombie_pirate_basic_arm_outer_upper_02"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2595800), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_145f924: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2595820), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_145fa04;
            loc_145f934: // loop header
            return g_data_0x2595808;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2595800);
        if (((int32_t)(call_3_1)) == 0) goto loc_145f924;
        *(int64_t*)(g_data_0x25957d0) = 0;
        *(int64_t*)((char*)(g_data_0x25957d0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x25957d0) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_1) + 0x26) = 0;
        *(int64_t*)((char*)(g_data_0x25957d0) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x25957d0) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(__int128*)(g_data_0x25957d0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0x1e) = *(int64_t*)((char*)("zombie_pirate_basic_arm_outer_upper_01") + 0x1e);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_pirate_basic_arm_outer_upper_01");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_pirate_basic_arm_outer_upper_01") + 0x10);
        *(int64_t*)((char*)(g_data_0x25957d0) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x25957d0) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x25957d0) + 0x28) = call_4_2;
        *(int64_t*)((char*)(call_4_2) + 0x1e) = *(int64_t*)((char*)("zombie_pirate_basic_arm_outer_upper_02") + 0x1e);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_pirate_basic_arm_outer_upper_02");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_pirate_basic_arm_outer_upper_02") + 0x10);
        *(uint8_t*)((char*)(call_4_2) + 0x26) = 0;
        *(__int128*)((char*)(g_data_0x25957d0) + 0x18) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x5a37f4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2595800);
        goto loc_145f924;
        loc_145fa04:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2595820);
        if (((int32_t)(call_5_1)) == 0) goto loc_145f934;
        sub_5db468(g_data_0x2595808, g_data_0x25957d0, (g_data_0x25957d0 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2595808, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2595820);
        goto loc_145f934;
        // 0x145f904..0x145fa90: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[73] @ 0x145fa90 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ddcf8();
        return call_0_1;
        // 0x145fa90..0x145faa4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[75] @ 0x145faa4 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ddcf8();
        return call_0_1;
        // 0x145faa4..0x145fab8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x145fab8 (504 bytes, 126 instructions)
    // strings: ["zombie_pirate_armor_cone_norm","zombie_pirate_armor_cone_damage_01","zombie_pirate_armor_cone_damage_02"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2595878), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_145fadc: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2595898), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_145fc0c;
            loc_145faec: // loop header
            return g_data_0x2595880;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2595878);
        if (((int32_t)(call_3_1)) == 0) goto loc_145fadc;
        *(int64_t*)(g_data_0x2595830) = 0;
        *(int64_t*)((char*)(g_data_0x2595830) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2595830) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2595830) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x2595830) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(int64_t*)((g_data_0x2595830 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_4_1) + 0xd) = *(__int128*)((char*)("zombie_pirate_armor_cone_norm") + 0xd);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_pirate_armor_cone_norm");
        *(int64_t*)((char*)((g_data_0x2595830 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2595830 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x2595830) + 0x28) = call_4_2;
        *(uint8_t*)((char*)(call_4_2) + 0x22) = 0;
        *(__int128*)(call_4_2) = *(__int128*)("zombie_pirate_armor_cone_damage_01");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_pirate_armor_cone_damage_01") + 0x10);
        *(uint16_t*)((char*)(call_4_2) + 0x20) = 12592;
        *(__int128*)((char*)(g_data_0x2595830) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(int64_t*)((g_data_0x2595830 + 0x30)) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(int64_t*)((char*)((g_data_0x2595830 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2595830 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x2595830) + 0x40) = call_4_3;
        *(uint16_t*)((char*)(call_4_3) + 0x20) = 12848;
        *(__int128*)(call_4_3) = *(__int128*)("zombie_pirate_armor_cone_damage_02");
        *(__int128*)((char*)(call_4_3) + 0x10) = *(__int128*)((char*)("zombie_pirate_armor_cone_damage_02") + 0x10);
        *(uint8_t*)((char*)(call_4_3) + 0x22) = 0;
        *(__int128*)((char*)(g_data_0x2595830) + 0x30) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x5a3840, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2595878);
        goto loc_145fadc;
        loc_145fc0c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2595898);
        if (((int32_t)(call_5_1)) == 0) goto loc_145faec;
        sub_5db468(g_data_0x2595880, g_data_0x2595830, (g_data_0x2595830 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2595880, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2595898);
        goto loc_145faec;
        // 0x145fab8..0x145fcb0: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[77] @ 0x145fcb0 (504 bytes, 126 instructions)
    // strings: ["zombie_armor_bucket_norm","zombie_armor_bucket_damage_01","zombie_armor_bucket_damage_02"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25958e8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_145fcd4: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2595908), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_145fe04;
            loc_145fce4: // loop header
            return g_data_0x25958f0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x25958e8);
        if (((int32_t)(call_3_1)) == 0) goto loc_145fcd4;
        *(int64_t*)(g_data_0x25958a0) = 0;
        *(int64_t*)((char*)(g_data_0x25958a0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x25958a0) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x25958a0) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x25958a0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((g_data_0x25958a0 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("zombie_armor_bucket_norm") + 0x10);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_armor_bucket_norm");
        *(int64_t*)((char*)((g_data_0x25958a0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x25958a0 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x25958a0) + 0x28) = call_4_2;
        *(__int128*)((char*)(g_data_0x25958a0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(int64_t*)((g_data_0x25958a0 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1d) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_4_2) + 0xd) = *(__int128*)((char*)("zombie_armor_bucket_damage_01") + 0xd);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_armor_bucket_damage_01");
        *(int64_t*)((char*)((g_data_0x25958a0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x25958a0 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x25958a0) + 0x40) = call_4_3;
        *(__int128*)((char*)(call_4_3) + 0xd) = *(__int128*)((char*)("zombie_armor_bucket_damage_02") + 0xd);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_armor_bucket_damage_02");
        *(uint8_t*)((char*)(call_4_3) + 0x1d) = 0;
        *(__int128*)((char*)(g_data_0x25958a0) + 0x30) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x5a389c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25958e8);
        goto loc_145fcd4;
        loc_145fe04:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2595908);
        if (((int32_t)(call_5_1)) == 0) goto loc_145fce4;
        sub_5db468(g_data_0x25958f0, g_data_0x25958a0, (g_data_0x25958a0 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x25958f0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2595908);
        goto loc_145fce4;
        // 0x145fcb0..0x145fea8: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5a3728 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5a3728(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x25956e0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x25956e0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5a3728..0x5a3774: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5a3774 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5a3774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2595740);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_5a37d0;
            loc_5a3798: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_5a37a0: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_5a37a8: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2595740))) & 1) != 0) goto loc_5a37e4;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_5a3798;
        loc_5a37d0:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_5a37a0;
        goto loc_5a37a8;
        loc_5a37e4:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5a3774..0x5a37f4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x5a37f4 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5a37f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x25957d0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x25957d0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5a37f4..0x5a3840: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5a3840 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5a3840(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2595830);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2595830))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5a3840..0x5a389c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x5a389c (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5a389c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x25958a0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x25958a0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5a389c..0x5a38f8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x145f42c (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto ZombieAnimRig_PirateBasic_getRtClass_0x145f42c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25956d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25956d0) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_1_1->vfunc_8("ZombieAnimRig_PirateBasic", call_1_2, &ZombieAnimRig_PirateBasic_construct_0x145f4f4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25956d0));
        }
        return x0;
        // 0x145f42c..0x145f490: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x145f4f4 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto ZombieAnimRig_PirateBasic_construct_0x145f4f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(680);
        sub_1343e0c();
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_PirateBasic;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_PirateBasic + 712);
        return call_0_1;
        // 0x145f4f4..0x145f54c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x145ff08 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto ZombieAnimRig_PirateBasic_0x10_vfunc_0_0x145ff08(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x145ff08..0x145ff60: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x145ff60 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto ZombieAnimRig_PirateBasic_0x10_vfunc_1_0x145ff60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x145ff60..0x145ffc0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (85 slots of 0x24d8840) ---
    //   [0] 0x145f490  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x145f54c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0x145fea8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [55] 0x145f554  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0x145f6d8  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0x145f904  own implementation (rendered above); introduced by ZombieAnimRig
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
    //   [73] 0x145fa90  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [74] 0x5dba28  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [75] 0x145faa4  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [76] 0x145fab8  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [77] 0x145fcb0  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [78] 0x5dba2c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [79] 0x5dba30  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [80] 0x5dba34  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [81] 0x5dba38  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [82] 0x13449f4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [83] 0x1344918  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [84] 0x13449e4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
};
