// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_FutureBasic | VTable: 0x23804d0 (85 virtual slots) | type_info 0x23807c0 | sizeof: 0x2a8 (680 bytes)
// C++ name: ZombieAnimRig_FutureBasic
// Inheritance (RTTI primary bases): ZombieAnimRig_FutureBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2380788 (offset_to_top -16, 6 slots): 0x63de50, 0x63dea8, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_FutureBasic : public ZombieAnimRig_Basic {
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

    // vtable[0] @ 0x63d268 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_FutureBasic"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b3e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b3e0) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_1_1->vfunc_8("ZombieAnimRig_FutureBasic", call_1_2, &ZombieAnimRig_FutureBasic_construct_0x63d2d0);
            ZombieAnimRig_FutureBasic_registerClass_0x63d328();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b3e0));
        }
        return x0;
        // 0x63d268..0x63d2d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x63d408 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x63d408..0x63d410: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x63ddf0 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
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
        // 0x63ddf0..0x63de50: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0x63d59c (368 bytes, 92 instructions)
    // strings: ["zombie_skull","zombie_jaw","zombie_pupil"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256b430), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_63d5b8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256b450), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_63d6a0;
            loc_63d5c8: // loop header
            return g_data_0x256b438;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x256b430);
        if (((int32_t)(call_3_1)) == 0) goto loc_63d5b8;
        *(__int128*)(g_data_0x256b3e8) = 0.0;
        *(__int128*)((char*)(g_data_0x256b3e8) + 0x10) = 0.0;
        *(int32_t*)((char*)(g_data_0x256b3e8) + 0x9) = 0x6c6c756b;
        *(uint8_t*)((char*)(g_data_0x256b3e8) + 0x18) = 20;
        *(__int128*)((char*)(g_data_0x256b3e8) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x256b3e8) + 0x21) = 30561;
        *(uint8_t*)(g_data_0x256b3e8) = 24;
        *(int64_t*)((char*)(g_data_0x256b3e8) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x256b3e8) + 0x30) = 24;
        *(__int128*)((char*)(g_data_0x256b3e8) + 0x38) = 0.0;
        *(int32_t*)((char*)(g_data_0x256b3e8) + 0x39) = 0x6c697075;
        *(int64_t*)((char*)(g_data_0x256b3e8) + 0x1) = *(int64_t*)("zombie_skull");
        *(uint8_t*)((char*)(g_data_0x256b3e8) + 0xd) = 0;
        *(uint8_t*)((char*)(g_data_0x256b3e8) + 0x23) = 0;
        *(int64_t*)((char*)(g_data_0x256b3e8) + 0x19) = *(int64_t*)("zombie_jaw");
        *(int64_t*)((char*)(g_data_0x256b3e8) + 0x31) = *(int64_t*)("zombie_pupil");
        *(uint8_t*)((char*)(g_data_0x256b3e8) + 0x3d) = 0;
        __cxa_atexit@plt(g_data_0x540380, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256b430);
        goto loc_63d5b8;
        loc_63d6a0:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x256b450);
        if (((int32_t)(call_5_1)) == 0) goto loc_63d5c8;
        sub_5db468(g_data_0x256b438, g_data_0x256b3e8, (g_data_0x256b3e8 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256b438, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256b450);
        goto loc_63d5c8;
        // 0x63d59c..0x63d70c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0x63d70c (404 bytes, 101 instructions)
    // strings: ["zombie_arm_outer_lower","zombie_hand_outer_01","zombie_hand_outer_02","zombie_hand_outer_03"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256b4b8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_63d728: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256b4d8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_63d834;
            loc_63d738: // loop header
            return g_data_0x256b4c0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x256b4b8);
        if (((int32_t)(call_3_1)) == 0) goto loc_63d728;
        *(int64_t*)((char*)(g_data_0x256b458) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x256b458) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x256b458) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_lower") + 0xe);
        *(__int128*)((char*)(g_data_0x256b458) + 0x1) = *(__int128*)("zombie_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x256b458) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x256b458) + 0x20) = 0;
        *(__int128*)((char*)(g_data_0x256b458) + 0x19) = *(__int128*)("zombie_hand_outer_01");
        *(int64_t*)((char*)(g_data_0x256b458) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x256b458) + 0x40) = 0;
        *(int32_t*)((char*)(g_data_0x256b458) + 0x41) = 0x32305f72;
        *(__int128*)((char*)(g_data_0x256b458) + 0x31) = *(__int128*)("zombie_hand_outer_02");
        *(uint8_t*)(g_data_0x256b458) = 44;
        *(int32_t*)((char*)(g_data_0x256b458) + 0x29) = 0x31305f72;
        *(uint8_t*)((char*)(g_data_0x256b458) + 0x17) = 0;
        *(uint8_t*)((char*)(g_data_0x256b458) + 0x18) = 40;
        *(uint8_t*)((char*)(g_data_0x256b458) + 0x2d) = 0;
        *(uint8_t*)((char*)(g_data_0x256b458) + 0x30) = 40;
        *(uint8_t*)((char*)(g_data_0x256b458) + 0x45) = 0;
        *(int64_t*)((char*)(g_data_0x256b458) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x256b458) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x256b458) + 0x48) = 0;
        *(uint8_t*)((char*)(g_data_0x256b458) + 0x48) = 40;
        *(int32_t*)((char*)(g_data_0x256b458) + 0x59) = 0x33305f72;
        *(__int128*)((char*)(g_data_0x256b458) + 0x49) = *(__int128*)("zombie_hand_outer_03");
        *(uint8_t*)((char*)(g_data_0x256b458) + 0x5d) = 0;
        __cxa_atexit@plt(g_data_0x5403dc, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256b4b8);
        goto loc_63d728;
        loc_63d834:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x256b4d8);
        if (((int32_t)(call_5_1)) == 0) goto loc_63d738;
        sub_5db468(g_data_0x256b4c0, g_data_0x256b458, (g_data_0x256b458 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256b4c0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256b4d8);
        goto loc_63d738;
        // 0x63d70c..0x63d8a0: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[57] @ 0x63d8a0 (348 bytes, 87 instructions)
    // strings: ["zombie_arm_outer_upper","zombie_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256b510), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_63d8bc: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256b530), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_63d980;
            loc_63d8cc: // loop header
            return g_data_0x256b518;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x256b510);
        if (((int32_t)(call_3_1)) == 0) goto loc_63d8bc;
        *(uint8_t*)(g_data_0x256b4e0) = 44;
        *(uint8_t*)((char*)(g_data_0x256b4e0) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x256b4e0) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x256b4e0) + 0x28) = 0;
        *(__int128*)((char*)(g_data_0x256b4e0) + 0x1) = *(__int128*)("zombie_arm_outer_upper");
        *(int64_t*)((char*)(g_data_0x256b4e0) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_upper") + 0xe);
        *(int64_t*)((char*)(g_data_0x256b4e0) + 0x18) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256b4e0) + 0x28) = call_4_1;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_arm_outer_upper_bone") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_arm_outer_upper_bone");
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x256b4e0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        __cxa_atexit@plt(g_data_0x54045c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256b510);
        goto loc_63d8bc;
        loc_63d980:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x256b530);
        if (((int32_t)(call_5_1)) == 0) goto loc_63d8cc;
        sub_5db468(g_data_0x256b518, g_data_0x256b4e0, (g_data_0x256b4e0 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256b518, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256b530);
        goto loc_63d8cc;
        // 0x63d8a0..0x63d9fc: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[73] @ 0x63d9fc (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ddcf8();
        return call_0_1;
        // 0x63d9fc..0x63da10: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[75] @ 0x63da10 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ddcf8();
        return call_0_1;
        // 0x63da10..0x63da24: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x63da24 (468 bytes, 117 instructions)
    // strings: ["zombie_armor_cone_norm","zombie_armor_cone_damage_01","zombie_armor_cone_damage_02"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256b580), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_63da48: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256b5a0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_63db5c;
            loc_63da58: // loop header
            return g_data_0x256b588;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x256b580);
        if (((int32_t)(call_3_1)) == 0) goto loc_63da48;
        *(uint8_t*)(g_data_0x256b538) = 44;
        *(uint8_t*)((char*)(g_data_0x256b538) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x256b538) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x256b538) + 0x28) = 0;
        *(__int128*)((char*)(g_data_0x256b538) + 0x1) = *(__int128*)("zombie_armor_cone_norm");
        *(int64_t*)((char*)(g_data_0x256b538) + 0xf) = *(int64_t*)((char*)("zombie_armor_cone_norm") + 0xe);
        *(int64_t*)((g_data_0x256b538 + 0x18)) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256b538) + 0x28) = call_4_1;
        *(__int128*)((char*)(g_data_0x256b538) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x256b538 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_armor_cone_damage_01") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_armor_cone_damage_01");
        *(int64_t*)((char*)((g_data_0x256b538 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256b538 + 0x30)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256b538) + 0x40) = call_4_2;
        *(__int128*)((char*)(call_4_2) + 0xb) = *(__int128*)((char*)("zombie_armor_cone_damage_02") + 0xb);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_armor_cone_damage_02");
        *(uint8_t*)((char*)(call_4_2) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x256b538) + 0x30) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x5404a8, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256b580);
        goto loc_63da48;
        loc_63db5c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x256b5a0);
        if (((int32_t)(call_5_1)) == 0) goto loc_63da58;
        sub_5db468(g_data_0x256b588, g_data_0x256b538, (g_data_0x256b538 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256b588, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256b5a0);
        goto loc_63da58;
        // 0x63da24..0x63dbf8: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[77] @ 0x63dbf8 (504 bytes, 126 instructions)
    // strings: ["zombie_armor_bucket_norm","zombie_armor_bucket_damage_01","zombie_armor_bucket_damage_02"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256b5f8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_63dc1c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256b618), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_63dd4c;
            loc_63dc2c: // loop header
            return g_data_0x256b600;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x256b5f8);
        if (((int32_t)(call_3_1)) == 0) goto loc_63dc1c;
        *(int64_t*)(g_data_0x256b5b0) = 0;
        *(int64_t*)((char*)(g_data_0x256b5b0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256b5b0) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256b5b0) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x256b5b0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((g_data_0x256b5b0 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("zombie_armor_bucket_norm") + 0x10);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_armor_bucket_norm");
        *(int64_t*)((char*)((g_data_0x256b5b0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256b5b0 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256b5b0) + 0x28) = call_4_2;
        *(__int128*)((char*)(g_data_0x256b5b0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(int64_t*)((g_data_0x256b5b0 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1d) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_4_2) + 0xd) = *(__int128*)((char*)("zombie_armor_bucket_damage_01") + 0xd);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_armor_bucket_damage_01");
        *(int64_t*)((char*)((g_data_0x256b5b0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256b5b0 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256b5b0) + 0x40) = call_4_3;
        *(__int128*)((char*)(call_4_3) + 0xd) = *(__int128*)((char*)("zombie_armor_bucket_damage_02") + 0xd);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_armor_bucket_damage_02");
        *(uint8_t*)((char*)(call_4_3) + 0x1d) = 0;
        *(__int128*)((char*)(g_data_0x256b5b0) + 0x30) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x540504, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256b5f8);
        goto loc_63dc1c;
        loc_63dd4c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x256b618);
        if (((int32_t)(call_5_1)) == 0) goto loc_63dc2c;
        sub_5db468(g_data_0x256b600, g_data_0x256b5b0, (g_data_0x256b5b0 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256b600, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256b618);
        goto loc_63dc2c;
        // 0x63dbf8..0x63ddf0: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x540380 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_540380(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256b3e8);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x256b3e8))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x540380..0x5403dc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x5403dc (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5403dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256b458);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_540438;
            loc_540400: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_540408: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_540410: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x256b458))) & 1) != 0) goto loc_54044c;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_540400;
        loc_540438:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_540408;
        goto loc_540410;
        loc_54044c:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5403dc..0x54045c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x54045c (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_54045c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256b4e0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x256b4e0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x54045c..0x5404a8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5404a8 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5404a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256b538);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x256b538))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5404a8..0x540504: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x540504 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_540504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256b5b0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x256b5b0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x540504..0x540560: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x63d200 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto ZombieAnimRig_FutureBasic_getRtClass_0x63d200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b3e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b3e0) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_1_1->vfunc_8("ZombieAnimRig_FutureBasic", call_1_2, &ZombieAnimRig_FutureBasic_construct_0x63d2d0);
            ZombieAnimRig_FutureBasic_registerClass_0x63d328();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b3e0));
        }
        return x0;
        // 0x63d200..0x63d268: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x63d2d0 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto ZombieAnimRig_FutureBasic_construct_0x63d2d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(680);
        sub_1343e0c();
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_FutureBasic;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_FutureBasic + 712);
        return call_0_1;
        // 0x63d2d0..0x63d328: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x63d328 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto ZombieAnimRig_FutureBasic_registerClass_0x63d328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ZombieAnimRig_FutureBasic") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_FutureBasic");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_FutureBasic_buildSymbols_0x63d410, 680, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x63d328..0x63d408: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x63d410 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto ZombieAnimRig_FutureBasic_buildSymbols_0x63d410(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b3e0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b3e0) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_1_1->vfunc_8("ZombieAnimRig_FutureBasic", call_1_2, &ZombieAnimRig_FutureBasic_construct_0x63d2d0);
            ZombieAnimRig_FutureBasic_registerClass_0x63d328();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b3e0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b3e0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b3e0) = call_3_1;
            auto call_3_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_3_1->vfunc_8("ZombieAnimRig_FutureBasic", call_3_2, &ZombieAnimRig_FutureBasic_construct_0x63d2d0);
            ZombieAnimRig_FutureBasic_registerClass_0x63d328();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b3e0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieAnimRig_Basic";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x63d410..0x63d59c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x63de50 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto ZombieAnimRig_FutureBasic_0x10_vfunc_0_0x63de50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x63de50..0x63dea8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x63dea8 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto ZombieAnimRig_FutureBasic_0x10_vfunc_1_0x63dea8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x63dea8..0x63df08: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (85 slots of 0x23804d0) ---
    //   [0] 0x63d268  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x63d408  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0x63ddf0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [55] 0x63d59c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0x63d70c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0x63d8a0  own implementation (rendered above); introduced by ZombieAnimRig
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
    //   [73] 0x63d9fc  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [74] 0x5dba28  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [75] 0x63da10  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [76] 0x63da24  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [77] 0x63dbf8  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [78] 0x5dba2c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [79] 0x5dba30  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [80] 0x5dba34  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [81] 0x5dba38  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [82] 0x13449f4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [83] 0x1344918  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [84] 0x13449e4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
};
