// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_DinoBasic | VTable: 0x23e3fa8 (85 virtual slots) | type_info 0x23e4290 | sizeof: 0x2a8 (680 bytes)
// C++ name: ZombieAnimRig_DinoBasic
// Inheritance (RTTI primary bases): ZombieAnimRig_DinoBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23e4260 (offset_to_top -16, 6 slots): 0xc01cdc, 0xc01d34, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_DinoBasic : public ZombieAnimRig_Basic {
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

    // vtable[0] @ 0xb09388 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_DinoBasic"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2579b40));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579b40) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_1_1->vfunc_8("ZombieAnimRig_DinoBasic", call_1_2, &ZombieAnimRig_DinoBasic_construct_0xb093f0);
            ZombieAnimRig_DinoBasic_registerClass_0xb09448();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2579b40));
        }
        return x0;
        // 0xb09388..0xb093f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb09528 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb09528..0xb09530: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc01c7c (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc01c7c..0xc01cdc: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xb096bc (368 bytes, 92 instructions)
    // strings: ["zombie_skull","zombie_jaw","zombie_pupil"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579b90), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b096d8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579bb0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b097c0;
            loc_b096e8: // loop header
            return g_data_0x2579b98;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2579b90);
        if (((int32_t)(call_3_1)) == 0) goto loc_b096d8;
        *(__int128*)(g_data_0x2579b48) = 0.0;
        *(__int128*)((char*)(g_data_0x2579b48) + 0x10) = 0.0;
        *(int32_t*)((char*)(g_data_0x2579b48) + 0x9) = 0x6c6c756b;
        *(uint8_t*)((char*)(g_data_0x2579b48) + 0x18) = 20;
        *(__int128*)((char*)(g_data_0x2579b48) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x2579b48) + 0x21) = 30561;
        *(uint8_t*)(g_data_0x2579b48) = 24;
        *(int64_t*)((char*)(g_data_0x2579b48) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x2579b48) + 0x30) = 24;
        *(__int128*)((char*)(g_data_0x2579b48) + 0x38) = 0.0;
        *(int32_t*)((char*)(g_data_0x2579b48) + 0x39) = 0x6c697075;
        *(int64_t*)((char*)(g_data_0x2579b48) + 0x1) = *(int64_t*)("zombie_skull");
        *(uint8_t*)((char*)(g_data_0x2579b48) + 0xd) = 0;
        *(uint8_t*)((char*)(g_data_0x2579b48) + 0x23) = 0;
        *(int64_t*)((char*)(g_data_0x2579b48) + 0x19) = *(int64_t*)("zombie_jaw");
        *(int64_t*)((char*)(g_data_0x2579b48) + 0x31) = *(int64_t*)("zombie_pupil");
        *(uint8_t*)((char*)(g_data_0x2579b48) + 0x3d) = 0;
        __cxa_atexit@plt(g_data_0x5606cc, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579b90);
        goto loc_b096d8;
        loc_b097c0:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2579bb0);
        if (((int32_t)(call_5_1)) == 0) goto loc_b096e8;
        sub_5db468(g_data_0x2579b98, g_data_0x2579b48, (g_data_0x2579b48 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2579b98, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579bb0);
        goto loc_b096e8;
        // 0xb096bc..0xb0982c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xb0982c (404 bytes, 101 instructions)
    // strings: ["zombie_arm_outer_lower","zombie_hand_outer_01","zombie_hand_outer_02","zombie_hand_outer_03"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579c18), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b09848: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579c38), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b09954;
            loc_b09858: // loop header
            return g_data_0x2579c20;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2579c18);
        if (((int32_t)(call_3_1)) == 0) goto loc_b09848;
        *(int64_t*)((char*)(g_data_0x2579bb8) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x2579bb8) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x2579bb8) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_lower") + 0xe);
        *(__int128*)((char*)(g_data_0x2579bb8) + 0x1) = *(__int128*)("zombie_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x2579bb8) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x2579bb8) + 0x20) = 0;
        *(__int128*)((char*)(g_data_0x2579bb8) + 0x19) = *(__int128*)("zombie_hand_outer_01");
        *(int64_t*)((char*)(g_data_0x2579bb8) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x2579bb8) + 0x40) = 0;
        *(int32_t*)((char*)(g_data_0x2579bb8) + 0x41) = 0x32305f72;
        *(__int128*)((char*)(g_data_0x2579bb8) + 0x31) = *(__int128*)("zombie_hand_outer_02");
        *(uint8_t*)(g_data_0x2579bb8) = 44;
        *(int32_t*)((char*)(g_data_0x2579bb8) + 0x29) = 0x31305f72;
        *(uint8_t*)((char*)(g_data_0x2579bb8) + 0x17) = 0;
        *(uint8_t*)((char*)(g_data_0x2579bb8) + 0x18) = 40;
        *(uint8_t*)((char*)(g_data_0x2579bb8) + 0x2d) = 0;
        *(uint8_t*)((char*)(g_data_0x2579bb8) + 0x30) = 40;
        *(uint8_t*)((char*)(g_data_0x2579bb8) + 0x45) = 0;
        *(int64_t*)((char*)(g_data_0x2579bb8) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x2579bb8) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x2579bb8) + 0x48) = 0;
        *(uint8_t*)((char*)(g_data_0x2579bb8) + 0x48) = 40;
        *(int32_t*)((char*)(g_data_0x2579bb8) + 0x59) = 0x33305f72;
        *(__int128*)((char*)(g_data_0x2579bb8) + 0x49) = *(__int128*)("zombie_hand_outer_03");
        *(uint8_t*)((char*)(g_data_0x2579bb8) + 0x5d) = 0;
        __cxa_atexit@plt(g_data_0x560728, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579c18);
        goto loc_b09848;
        loc_b09954:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2579c38);
        if (((int32_t)(call_5_1)) == 0) goto loc_b09858;
        sub_5db468(g_data_0x2579c20, g_data_0x2579bb8, (g_data_0x2579bb8 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2579c20, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579c38);
        goto loc_b09858;
        // 0xb0982c..0xb099c0: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[57] @ 0xb099c0 (348 bytes, 87 instructions)
    // strings: ["zombie_arm_outer_upper","zombie_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579c70), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b099dc: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579c90), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b09aa0;
            loc_b099ec: // loop header
            return g_data_0x2579c78;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2579c70);
        if (((int32_t)(call_3_1)) == 0) goto loc_b099dc;
        *(uint8_t*)(g_data_0x2579c40) = 44;
        *(uint8_t*)((char*)(g_data_0x2579c40) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x2579c40) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x2579c40) + 0x28) = 0;
        *(__int128*)((char*)(g_data_0x2579c40) + 0x1) = *(__int128*)("zombie_arm_outer_upper");
        *(int64_t*)((char*)(g_data_0x2579c40) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_upper") + 0xe);
        *(int64_t*)((char*)(g_data_0x2579c40) + 0x18) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2579c40) + 0x28) = call_4_1;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_arm_outer_upper_bone") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_arm_outer_upper_bone");
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x2579c40) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        __cxa_atexit@plt(g_data_0x5607a8, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579c70);
        goto loc_b099dc;
        loc_b09aa0:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2579c90);
        if (((int32_t)(call_5_1)) == 0) goto loc_b099ec;
        sub_5db468(g_data_0x2579c78, g_data_0x2579c40, (g_data_0x2579c40 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2579c78, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579c90);
        goto loc_b099ec;
        // 0xb099c0..0xb09b1c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[73] @ 0xb09b1c (952 bytes, 238 instructions)
    // strings: ["flag_01_base","flag_stick","zombie_hand_inner_01_flag","zombie_hand_inner_02_flag","zombie_hand_inner_03_flag","zombie_hand_inner3b_flag","zombie_hand_inner4b_flag","zombie_hand_inner_05_flag","zombie_arm_inner_upper_flag","zombie_arm_inner_lower_flag"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579da0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b09b40: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579dc0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b09e38;
            loc_b09b50: // loop header
            return g_data_0x2579da8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2579da0);
        if (((int32_t)(call_3_1)) == 0) goto loc_b09b40;
        *(__int128*)(g_data_0x2579c98) = 0.0;
        *(__int128*)((char*)(g_data_0x2579c98) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x2579c98) = 14;
        *(uint8_t*)((char*)(g_data_0x2579c98) + 0x18) = 24;
        *(__int128*)((char*)(g_data_0x2579c98) + 0x20) = 0.0;
        *(__int128*)((char*)(g_data_0x2579c98) + 0x30) = 0.0;
        *(int64_t*)((char*)(g_data_0x2579c98) + 0x19) = *(int64_t*)("flag_01_base");
        *(int64_t*)((char*)(g_data_0x2579c98) + 0x1) = 0x31305f67616c66;
        *(int32_t*)((char*)(g_data_0x2579c98) + 0x21) = 0x65736162;
        *(uint8_t*)((char*)(g_data_0x2579c98) + 0x30) = 20;
        *(uint16_t*)((char*)(g_data_0x2579c98) + 0x39) = 27491;
        *(uint8_t*)((char*)(g_data_0x2579c98) + 0x25) = 0;
        *(int64_t*)((char*)(g_data_0x2579c98) + 0x40) = 0;
        *(uint8_t*)((char*)(g_data_0x2579c98) + 0x3b) = 0;
        *(int64_t*)((char*)(g_data_0x2579c98) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x2579c98) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x2579c98) + 0x31) = *(int64_t*)("flag_stick");
        *(int64_t*)((g_data_0x2579c98 + 0x48)) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2579c98) + 0x58) = call_4_1;
        *(__int128*)((char*)(g_data_0x2579c98) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(int64_t*)((g_data_0x2579c98 + 0x60)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x19) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x9) = *(__int128*)((char*)("zombie_hand_inner_01_flag") + 0x9);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_hand_inner_01_flag");
        *(int64_t*)((char*)((g_data_0x2579c98 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2579c98 + 0x60)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x2579c98) + 0x60) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(g_data_0x2579c98) + 0x70) = call_4_2;
        *(int64_t*)((g_data_0x2579c98 + 0x78)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x19) = 0;
        *(__int128*)((char*)(call_4_2) + 0x9) = *(__int128*)((char*)("zombie_hand_inner_02_flag") + 0x9);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_hand_inner_02_flag");
        *(int64_t*)((char*)((g_data_0x2579c98 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2579c98 + 0x78)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x2579c98) + 0x78) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(g_data_0x2579c98) + 0x88) = call_4_3;
        *(int64_t*)((g_data_0x2579c98 + 0x90)) = 0;
        *(uint8_t*)((char*)(call_4_3) + 0x19) = 0;
        *(__int128*)((char*)(call_4_3) + 0x9) = *(__int128*)((char*)("zombie_hand_inner_03_flag") + 0x9);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_hand_inner_03_flag");
        *(int64_t*)((char*)((g_data_0x2579c98 + 0x90)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2579c98 + 0x90)) + 0x10) = 0;
        auto call_4_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2579c98) + 0xa0) = call_4_4;
        *(__int128*)((char*)(g_data_0x2579c98) + 0x90) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((g_data_0x2579c98 + 0xa8)) = 0;
        *(uint8_t*)((char*)(call_4_4) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_4) + 0x10) = *(int64_t*)((char*)("zombie_hand_inner3b_flag") + 0x10);
        *(__int128*)(call_4_4) = *(__int128*)("zombie_hand_inner3b_flag");
        *(int64_t*)((char*)((g_data_0x2579c98 + 0xa8)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2579c98 + 0xa8)) + 0x10) = 0;
        auto call_4_5 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x2579c98) + 0xa8) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x2579c98) + 0xb8) = call_4_5;
        *(int64_t*)((g_data_0x2579c98 + 0xc0)) = 0;
        *(uint8_t*)((char*)(call_4_5) + 0x18) = 0;
        *(int64_t*)((char*)(call_4_5) + 0x10) = *(int64_t*)((char*)("zombie_hand_inner4b_flag") + 0x10);
        *(__int128*)(call_4_5) = *(__int128*)("zombie_hand_inner4b_flag");
        *(int64_t*)((char*)((g_data_0x2579c98 + 0xc0)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2579c98 + 0xc0)) + 0x10) = 0;
        auto call_4_6 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x2579c98) + 0xc0) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(g_data_0x2579c98) + 0xd0) = call_4_6;
        *(int64_t*)((g_data_0x2579c98 + 0xd8)) = 0;
        *(uint8_t*)((char*)(call_4_6) + 0x19) = 0;
        *(__int128*)((char*)(call_4_6) + 0x9) = *(__int128*)((char*)("zombie_hand_inner_05_flag") + 0x9);
        *(__int128*)(call_4_6) = *(__int128*)("zombie_hand_inner_05_flag");
        *(int64_t*)((char*)((g_data_0x2579c98 + 0xd8)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2579c98 + 0xd8)) + 0x10) = 0;
        auto call_4_7 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2579c98) + 0xe8) = call_4_7;
        *(__int128*)((char*)(g_data_0x2579c98) + 0xd8) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x2579c98 + 0xf0)) = 0;
        *(uint8_t*)((char*)(call_4_7) + 0x1b) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_4_7) + 0xb) = *(__int128*)((char*)("zombie_arm_inner_upper_flag") + 0xb);
        *(__int128*)(call_4_7) = *(__int128*)("zombie_arm_inner_upper_flag");
        *(int64_t*)((char*)((g_data_0x2579c98 + 0xf0)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2579c98 + 0xf0)) + 0x10) = 0;
        auto call_4_8 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2579c98) + 0x100) = call_4_8;
        *(__int128*)((char*)(call_4_8) + 0xb) = *(__int128*)((char*)("zombie_arm_inner_lower_flag") + 0xb);
        *(__int128*)(call_4_8) = *(__int128*)("zombie_arm_inner_lower_flag");
        *(uint8_t*)((char*)(call_4_8) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x2579c98) + 0xf0) = *(__int128*)(&local_10);
        __cxa_atexit@plt(g_data_0x5607f4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579da0);
        goto loc_b09b40;
        loc_b09e38:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2579dc0);
        if (((int32_t)(call_5_1)) == 0) goto loc_b09b50;
        sub_5db468(g_data_0x2579da8, g_data_0x2579c98, (g_data_0x2579c98 + 264));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2579da8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579dc0);
        goto loc_b09b50;
        // 0xb09b1c..0xb09ed4: 238 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[74] @ 0xb09ed4 (968 bytes, 242 instructions)
    // strings: ["flag_vet_base","flag_stick","zombie_hand_inner_01_flag","zombie_hand_inner_02_flag","zombie_hand_inner_03_flag","zombie_hand_inner3b_flag","zombie_hand_inner4b_flag","zombie_hand_inner_05_flag","zombie_arm_inner_upper_flag","zombie_arm_inner_lower_flag"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579ed0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b09ef8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579ef0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b0a200;
            loc_b09f08: // loop header
            return g_data_0x2579ed8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2579ed0);
        if (((int32_t)(call_3_1)) == 0) goto loc_b09ef8;
        *(int64_t*)(g_data_0x2579dc8) = 0;
        *(int64_t*)((char*)(g_data_0x2579dc8) + 0x8) = 0;
        *(uint8_t*)(g_data_0x2579dc8) = 14;
        *(uint16_t*)((char*)(g_data_0x2579dc8) + 0x5) = 12383;
        *(int32_t*)((char*)(g_data_0x2579dc8) + 0x1) = 0x67616c66;
        *(int64_t*)((char*)(g_data_0x2579dc8) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x2579dc8) + 0x38) = 0;
        *(uint8_t*)((char*)(g_data_0x2579dc8) + 0x30) = 20;
        *(uint8_t*)((char*)(g_data_0x2579dc8) + 0x7) = 49;
        *(int64_t*)((char*)(g_data_0x2579dc8) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x2579dc8) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x2579dc8) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x2579dc8) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x2579dc8) + 0x19) = *(int64_t*)("flag_vet_base");
        *(uint8_t*)((char*)(g_data_0x2579dc8) + 0x18) = 26;
        *(uint16_t*)((char*)(g_data_0x2579dc8) + 0x39) = 27491;
        *(uint8_t*)((char*)(g_data_0x2579dc8) + 0x8) = 0;
        *(uint8_t*)((char*)(g_data_0x2579dc8) + 0x26) = 0;
        *(int64_t*)((char*)(g_data_0x2579dc8) + 0x40) = 0;
        *(uint8_t*)((char*)(g_data_0x2579dc8) + 0x3b) = 0;
        *(int64_t*)((char*)(g_data_0x2579dc8) + 0x1e) = *(int64_t*)((char*)("flag_vet_base") + 0x5);
        *(int64_t*)((char*)(g_data_0x2579dc8) + 0x31) = *(int64_t*)("flag_stick");
        *(int64_t*)((g_data_0x2579dc8 + 0x48)) = 0;
        *(int64_t*)((char*)((g_data_0x2579dc8 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2579dc8 + 0x48)) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2579dc8) + 0x58) = call_4_1;
        *(__int128*)((char*)(g_data_0x2579dc8) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(int64_t*)((g_data_0x2579dc8 + 0x60)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x19) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x9) = *(__int128*)((char*)("zombie_hand_inner_01_flag") + 0x9);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_hand_inner_01_flag");
        *(int64_t*)((char*)((g_data_0x2579dc8 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2579dc8 + 0x60)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x2579dc8) + 0x60) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(g_data_0x2579dc8) + 0x70) = call_4_2;
        *(int64_t*)((g_data_0x2579dc8 + 0x78)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x19) = 0;
        *(__int128*)((char*)(call_4_2) + 0x9) = *(__int128*)((char*)("zombie_hand_inner_02_flag") + 0x9);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_hand_inner_02_flag");
        *(int64_t*)((char*)((g_data_0x2579dc8 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2579dc8 + 0x78)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x2579dc8) + 0x78) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(g_data_0x2579dc8) + 0x88) = call_4_3;
        *(int64_t*)((g_data_0x2579dc8 + 0x90)) = 0;
        *(uint8_t*)((char*)(call_4_3) + 0x19) = 0;
        *(__int128*)((char*)(call_4_3) + 0x9) = *(__int128*)((char*)("zombie_hand_inner_03_flag") + 0x9);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_hand_inner_03_flag");
        *(int64_t*)((char*)((g_data_0x2579dc8 + 0x90)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2579dc8 + 0x90)) + 0x10) = 0;
        auto call_4_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2579dc8) + 0xa0) = call_4_4;
        *(__int128*)((char*)(g_data_0x2579dc8) + 0x90) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((g_data_0x2579dc8 + 0xa8)) = 0;
        *(uint8_t*)((char*)(call_4_4) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_4) + 0x10) = *(int64_t*)((char*)("zombie_hand_inner3b_flag") + 0x10);
        *(__int128*)(call_4_4) = *(__int128*)("zombie_hand_inner3b_flag");
        *(int64_t*)((char*)((g_data_0x2579dc8 + 0xa8)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2579dc8 + 0xa8)) + 0x10) = 0;
        auto call_4_5 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x2579dc8) + 0xa8) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x2579dc8) + 0xb8) = call_4_5;
        *(int64_t*)((g_data_0x2579dc8 + 0xc0)) = 0;
        *(uint8_t*)((char*)(call_4_5) + 0x18) = 0;
        *(int64_t*)((char*)(call_4_5) + 0x10) = *(int64_t*)((char*)("zombie_hand_inner4b_flag") + 0x10);
        *(__int128*)(call_4_5) = *(__int128*)("zombie_hand_inner4b_flag");
        *(int64_t*)((char*)((g_data_0x2579dc8 + 0xc0)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2579dc8 + 0xc0)) + 0x10) = 0;
        auto call_4_6 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x2579dc8) + 0xc0) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(g_data_0x2579dc8) + 0xd0) = call_4_6;
        *(int64_t*)((g_data_0x2579dc8 + 0xd8)) = 0;
        *(uint8_t*)((char*)(call_4_6) + 0x19) = 0;
        *(__int128*)((char*)(call_4_6) + 0x9) = *(__int128*)((char*)("zombie_hand_inner_05_flag") + 0x9);
        *(__int128*)(call_4_6) = *(__int128*)("zombie_hand_inner_05_flag");
        *(int64_t*)((char*)((g_data_0x2579dc8 + 0xd8)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2579dc8 + 0xd8)) + 0x10) = 0;
        auto call_4_7 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2579dc8) + 0xe8) = call_4_7;
        *(__int128*)((char*)(g_data_0x2579dc8) + 0xd8) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x2579dc8 + 0xf0)) = 0;
        *(uint8_t*)((char*)(call_4_7) + 0x1b) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_4_7) + 0xb) = *(__int128*)((char*)("zombie_arm_inner_upper_flag") + 0xb);
        *(__int128*)(call_4_7) = *(__int128*)("zombie_arm_inner_upper_flag");
        *(int64_t*)((char*)((g_data_0x2579dc8 + 0xf0)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2579dc8 + 0xf0)) + 0x10) = 0;
        auto call_4_8 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2579dc8) + 0x100) = call_4_8;
        *(__int128*)((char*)(call_4_8) + 0xb) = *(__int128*)((char*)("zombie_arm_inner_lower_flag") + 0xb);
        *(__int128*)(call_4_8) = *(__int128*)("zombie_arm_inner_lower_flag");
        *(uint8_t*)((char*)(call_4_8) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x2579dc8) + 0xf0) = *(__int128*)(&local_10);
        __cxa_atexit@plt(g_data_0x56091c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579ed0);
        goto loc_b09ef8;
        loc_b0a200:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2579ef0);
        if (((int32_t)(call_5_1)) == 0) goto loc_b09f08;
        sub_5db468(g_data_0x2579ed8, g_data_0x2579dc8, (g_data_0x2579dc8 + 264));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2579ed8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579ef0);
        goto loc_b09f08;
        // 0xb09ed4..0xb0a29c: 242 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[75] @ 0xb0a29c (476 bytes, 119 instructions)
    // strings: ["zombie_arm_inner_lower","zombie_arm_inner_upper","zombie_hand_inner4b","zombie_hand_inner_01","zombie_hand_inner_02","zombie_hand_inner_05"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579f88), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b0a2b8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579fa8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b0a40c;
            loc_b0a2c8: // loop header
            return g_data_0x2579f90;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2579f88);
        if (((int32_t)(call_3_1)) == 0) goto loc_b0a2b8;
        *(uint8_t*)(g_data_0x2579ef8) = 44;
        *(__int128*)((char*)(g_data_0x2579ef8) + 0x1) = *(__int128*)("zombie_arm_inner_lower");
        *(uint16_t*)((char*)(g_data_0x2579ef8) + 0x17) = 11264;
        *(int64_t*)((char*)(g_data_0x2579ef8) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x2579ef8) + 0x38) = 0;
        *(uint8_t*)((char*)(g_data_0x2579ef8) + 0x30) = 38;
        *(__int128*)((char*)(g_data_0x2579ef8) + 0x19) = *(__int128*)("zombie_arm_inner_upper");
        *(int64_t*)((char*)(g_data_0x2579ef8) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x2579ef8) + 0x48) = 0;
        *(int32_t*)((char*)(g_data_0x2579ef8) + 0x41) = 0x623472;
        *(__int128*)((char*)(g_data_0x2579ef8) + 0x31) = *(__int128*)("zombie_hand_inner4b");
        *(int64_t*)((char*)(g_data_0x2579ef8) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x2579ef8) + 0x58) = 0;
        *(int32_t*)((char*)(g_data_0x2579ef8) + 0x59) = 0x31305f72;
        *(__int128*)((char*)(g_data_0x2579ef8) + 0x49) = *(__int128*)("zombie_hand_inner_01");
        *(int64_t*)((char*)(g_data_0x2579ef8) + 0x70) = 0;
        *(int64_t*)((char*)(g_data_0x2579ef8) + 0x78) = 0;
        *(int32_t*)((char*)(g_data_0x2579ef8) + 0x71) = 0x32305f72;
        *(uint8_t*)((char*)(g_data_0x2579ef8) + 0x48) = 40;
        *(int64_t*)((char*)(g_data_0x2579ef8) + 0x60) = 0;
        *(int64_t*)((char*)(g_data_0x2579ef8) + 0x68) = 0;
        *(uint8_t*)((char*)(g_data_0x2579ef8) + 0x60) = 40;
        *(uint8_t*)((char*)(g_data_0x2579ef8) + 0x78) = 40;
        *(__int128*)((char*)(g_data_0x2579ef8) + 0x61) = *(__int128*)("zombie_hand_inner_02");
        *(int64_t*)((char*)(g_data_0x2579ef8) + 0x80) = 0;
        *(int64_t*)((char*)(g_data_0x2579ef8) + 0x88) = 0;
        *(int32_t*)((char*)(g_data_0x2579ef8) + 0x89) = 0x35305f72;
        *(uint8_t*)((char*)(g_data_0x2579ef8) + 0x2f) = 0;
        *(uint8_t*)((char*)(g_data_0x2579ef8) + 0x5d) = 0;
        *(uint8_t*)((char*)(g_data_0x2579ef8) + 0x75) = 0;
        *(int64_t*)((char*)(g_data_0x2579ef8) + 0xf) = *(int64_t*)((char*)("zombie_arm_inner_lower") + 0xe);
        *(int64_t*)((char*)(g_data_0x2579ef8) + 0x27) = *(int64_t*)((char*)("zombie_arm_inner_upper") + 0xe);
        *(__int128*)((char*)(g_data_0x2579ef8) + 0x79) = *(__int128*)("zombie_hand_inner_05");
        *(uint8_t*)((char*)(g_data_0x2579ef8) + 0x8d) = 0;
        __cxa_atexit@plt(g_data_0x560a44, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579f88);
        goto loc_b0a2b8;
        loc_b0a40c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2579fa8);
        if (((int32_t)(call_5_1)) == 0) goto loc_b0a2c8;
        sub_5db468(g_data_0x2579f90, g_data_0x2579ef8, (g_data_0x2579ef8 + 144));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2579f90, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579fa8);
        goto loc_b0a2c8;
        // 0xb0a29c..0xb0a478: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[76] @ 0xb0a478 (468 bytes, 117 instructions)
    // strings: ["zombie_armor_cone_norm","zombie_armor_cone_damage_01","zombie_armor_cone_damage_02"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579ff8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b0a49c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257a018), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b0a5b0;
            loc_b0a4ac: // loop header
            return g_data_0x257a000;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2579ff8);
        if (((int32_t)(call_3_1)) == 0) goto loc_b0a49c;
        *(uint8_t*)(g_data_0x2579fb0) = 44;
        *(uint8_t*)((char*)(g_data_0x2579fb0) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x2579fb0) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x2579fb0) + 0x28) = 0;
        *(__int128*)((char*)(g_data_0x2579fb0) + 0x1) = *(__int128*)("zombie_armor_cone_norm");
        *(int64_t*)((char*)(g_data_0x2579fb0) + 0xf) = *(int64_t*)((char*)("zombie_armor_cone_norm") + 0xe);
        *(int64_t*)((g_data_0x2579fb0 + 0x18)) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2579fb0) + 0x28) = call_4_1;
        *(__int128*)((char*)(g_data_0x2579fb0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x2579fb0 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_armor_cone_damage_01") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_armor_cone_damage_01");
        *(int64_t*)((char*)((g_data_0x2579fb0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2579fb0 + 0x30)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2579fb0) + 0x40) = call_4_2;
        *(__int128*)((char*)(call_4_2) + 0xb) = *(__int128*)((char*)("zombie_armor_cone_damage_02") + 0xb);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_armor_cone_damage_02");
        *(uint8_t*)((char*)(call_4_2) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x2579fb0) + 0x30) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x560af4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579ff8);
        goto loc_b0a49c;
        loc_b0a5b0:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257a018);
        if (((int32_t)(call_5_1)) == 0) goto loc_b0a4ac;
        sub_5db468(g_data_0x257a000, g_data_0x2579fb0, (g_data_0x2579fb0 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257a000, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257a018);
        goto loc_b0a4ac;
        // 0xb0a478..0xb0a64c: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[77] @ 0xb0a64c (504 bytes, 126 instructions)
    // strings: ["zombie_armor_bucket_norm","zombie_armor_bucket_damage_01","zombie_armor_bucket_damage_02"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257a068), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b0a670: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257a088), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b0a7a0;
            loc_b0a680: // loop header
            return g_data_0x257a070;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257a068);
        if (((int32_t)(call_3_1)) == 0) goto loc_b0a670;
        *(int64_t*)(g_data_0x257a020) = 0;
        *(int64_t*)((char*)(g_data_0x257a020) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257a020) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257a020) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x257a020) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((g_data_0x257a020 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("zombie_armor_bucket_norm") + 0x10);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_armor_bucket_norm");
        *(int64_t*)((char*)((g_data_0x257a020 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257a020 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257a020) + 0x28) = call_4_2;
        *(__int128*)((char*)(g_data_0x257a020) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(int64_t*)((g_data_0x257a020 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1d) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_4_2) + 0xd) = *(__int128*)((char*)("zombie_armor_bucket_damage_01") + 0xd);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_armor_bucket_damage_01");
        *(int64_t*)((char*)((g_data_0x257a020 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257a020 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257a020) + 0x40) = call_4_3;
        *(__int128*)((char*)(call_4_3) + 0xd) = *(__int128*)((char*)("zombie_armor_bucket_damage_02") + 0xd);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_armor_bucket_damage_02");
        *(uint8_t*)((char*)(call_4_3) + 0x1d) = 0;
        *(__int128*)((char*)(g_data_0x257a020) + 0x30) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x560b50, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257a068);
        goto loc_b0a670;
        loc_b0a7a0:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257a088);
        if (((int32_t)(call_5_1)) == 0) goto loc_b0a680;
        sub_5db468(g_data_0x257a070, g_data_0x257a020, (g_data_0x257a020 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257a070, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257a088);
        goto loc_b0a680;
        // 0xb0a64c..0xb0a844: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[78] @ 0xb0a844 (504 bytes, 126 instructions)
    // strings: ["zombie_armor_skull_norm","zombie_armor_skull_damage_01","zombie_armor_skull_damage_02"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257a0d8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b0a868: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257a0f8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b0a998;
            loc_b0a878: // loop header
            return g_data_0x257a0e0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257a0d8);
        if (((int32_t)(call_3_1)) == 0) goto loc_b0a868;
        *(int64_t*)(g_data_0x257a090) = 0;
        *(int64_t*)((char*)(g_data_0x257a090) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257a090) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257a090) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x257a090) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((g_data_0x257a090 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("zombie_armor_skull_norm") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_armor_skull_norm");
        *(int64_t*)((char*)((g_data_0x257a090 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257a090 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257a090) + 0x28) = call_4_2;
        *(__int128*)((char*)(g_data_0x257a090) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(int64_t*)((g_data_0x257a090 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1c) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_4_2) + 0xc) = *(__int128*)((char*)("zombie_armor_skull_damage_01") + 0xc);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_armor_skull_damage_01");
        *(int64_t*)((char*)((g_data_0x257a090 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257a090 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257a090) + 0x40) = call_4_3;
        *(__int128*)((char*)(call_4_3) + 0xc) = *(__int128*)((char*)("zombie_armor_skull_damage_02") + 0xc);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_armor_skull_damage_02");
        *(uint8_t*)((char*)(call_4_3) + 0x1c) = 0;
        *(__int128*)((char*)(g_data_0x257a090) + 0x30) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x560bac, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257a0d8);
        goto loc_b0a868;
        loc_b0a998:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257a0f8);
        if (((int32_t)(call_5_1)) == 0) goto loc_b0a878;
        sub_5db468(g_data_0x257a0e0, g_data_0x257a090, (g_data_0x257a090 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257a0e0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257a0f8);
        goto loc_b0a878;
        // 0xb0a844..0xb0aa3c: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5606cc (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5606cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2579b48);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2579b48))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5606cc..0x560728: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x560728 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_560728(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2579bb8);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_560784;
            loc_56074c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_560754: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_56075c: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2579bb8))) & 1) != 0) goto loc_560798;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_56074c;
        loc_560784:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_560754;
        goto loc_56075c;
        loc_560798:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x560728..0x5607a8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x5607a8 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5607a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2579c40);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2579c40))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5607a8..0x5607f4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5607f4 (296 bytes, 74 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5607f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2579c98);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xf0))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xd8))) & 1) != 0) goto loc_560888;
            loc_560818: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xc0))) & 1) != 0) goto loc_560898;
            loc_560820: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8))) & 1) != 0) goto loc_5608a8;
            loc_560828: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) != 0) goto loc_5608b8;
            loc_560830: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) != 0) goto loc_5608c8;
            loc_560838: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_5608d8;
            loc_560840: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_5608e8;
            loc_560848: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_5608f8;
            loc_560850: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_560858: // loop header
                auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_10_1);
            }
            loc_560860: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2579c98))) & 1) != 0) goto loc_56090c;
            return x0;
        }
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x100));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xd8))) & 1) == 0) goto loc_560818;
        loc_560888:
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xe8));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xc0))) & 1) == 0) goto loc_560820;
        loc_560898:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xd0));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8))) & 1) == 0) goto loc_560828;
        loc_5608a8:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xb8));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) == 0) goto loc_560830;
        loc_5608b8:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xa0));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) goto loc_560838;
        loc_5608c8:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_560840;
        loc_5608d8:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_560848;
        loc_5608e8:
        auto call_20_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_20_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_560850;
        loc_5608f8:
        auto call_21_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_21_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_560858;
        goto loc_560860;
        loc_56090c:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5607f4..0x56091c: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x56091c (296 bytes, 74 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_56091c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2579dc8);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xf0))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xd8))) & 1) != 0) goto loc_5609b0;
            loc_560940: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xc0))) & 1) != 0) goto loc_5609c0;
            loc_560948: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8))) & 1) != 0) goto loc_5609d0;
            loc_560950: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) != 0) goto loc_5609e0;
            loc_560958: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) != 0) goto loc_5609f0;
            loc_560960: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_560a00;
            loc_560968: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_560a10;
            loc_560970: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_560a20;
            loc_560978: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_560980: // loop header
                auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_10_1);
            }
            loc_560988: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2579dc8))) & 1) != 0) goto loc_560a34;
            return x0;
        }
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x100));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xd8))) & 1) == 0) goto loc_560940;
        loc_5609b0:
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xe8));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xc0))) & 1) == 0) goto loc_560948;
        loc_5609c0:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xd0));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8))) & 1) == 0) goto loc_560950;
        loc_5609d0:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xb8));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) == 0) goto loc_560958;
        loc_5609e0:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xa0));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) goto loc_560960;
        loc_5609f0:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_560968;
        loc_560a00:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_560970;
        loc_560a10:
        auto call_20_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_20_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_560978;
        loc_560a20:
        auto call_21_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_21_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_560980;
        goto loc_560988;
        loc_560a34:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x56091c..0x560a44: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x560a44 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_560a44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2579ef8);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_560ab0;
            loc_560a68: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_560ac0;
            loc_560a70: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_560ad0;
            loc_560a78: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_560a80: // loop header
                auto call_5_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_5_1);
            }
            loc_560a88: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2579ef8))) & 1) != 0) goto loc_560ae4;
            return x0;
        }
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_560a68;
        loc_560ab0:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_560a70;
        loc_560ac0:
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_560a78;
        loc_560ad0:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_560a80;
        goto loc_560a88;
        loc_560ae4:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x560a44..0x560af4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x560af4 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_560af4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2579fb0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2579fb0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x560af4..0x560b50: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x560b50 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_560b50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257a020);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257a020))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x560b50..0x560bac: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x560bac (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_560bac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257a090);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257a090))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x560bac..0x560c08: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xb09320 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieAnimRig_DinoBasic_getRtClass_0xb09320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2579b40));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579b40) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_1_1->vfunc_8("ZombieAnimRig_DinoBasic", call_1_2, &ZombieAnimRig_DinoBasic_construct_0xb093f0);
            ZombieAnimRig_DinoBasic_registerClass_0xb09448();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2579b40));
        }
        return x0;
        // 0xb09320..0xb09388: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb093f0 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto ZombieAnimRig_DinoBasic_construct_0xb093f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(680);
        sub_1343e0c();
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_DinoBasic;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_DinoBasic + 712);
        return call_0_1;
        // 0xb093f0..0xb09448: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb09448 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieAnimRig_DinoBasic_registerClass_0xb09448(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("ZombieAnimRig_DinoBasic") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_DinoBasic");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_DinoBasic_buildSymbols_0xb09530, 680, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb09448..0xb09528: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb09530 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieAnimRig_DinoBasic_buildSymbols_0xb09530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2579b40));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579b40) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_1_1->vfunc_8("ZombieAnimRig_DinoBasic", call_1_2, &ZombieAnimRig_DinoBasic_construct_0xb093f0);
            ZombieAnimRig_DinoBasic_registerClass_0xb09448();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2579b40));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2579b40));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579b40) = call_3_1;
            auto call_3_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_3_1->vfunc_8("ZombieAnimRig_DinoBasic", call_3_2, &ZombieAnimRig_DinoBasic_construct_0xb093f0);
            ZombieAnimRig_DinoBasic_registerClass_0xb09448();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2579b40));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieAnimRig_Basic";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xb09530..0xb096bc: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc01cdc (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_DinoBasic_0x10_vfunc_0_0xc01cdc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc01cdc..0xc01d34: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc01d34 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_DinoBasic_0x10_vfunc_1_0xc01d34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc01d34..0xc01d94: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (85 slots of 0x23e3fa8) ---
    //   [0] 0xb09388  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb09528  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc01c7c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [55] 0xb096bc  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xb0982c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xb099c0  own implementation (rendered above); introduced by ZombieAnimRig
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
    //   [73] 0xb09b1c  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [74] 0xb09ed4  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [75] 0xb0a29c  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [76] 0xb0a478  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [77] 0xb0a64c  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [78] 0xb0a844  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [79] 0x5dba30  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [80] 0x5dba34  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [81] 0x5dba38  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [82] 0x13449f4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [83] 0x1344918  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [84] 0x13449e4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
};
