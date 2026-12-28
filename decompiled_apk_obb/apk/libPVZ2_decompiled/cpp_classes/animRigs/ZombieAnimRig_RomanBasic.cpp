// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_RomanBasic | VTable: 0x2394b80 (85 virtual slots) | type_info 0x2394e70 | sizeof: 0x2a8 (680 bytes)
// C++ name: ZombieAnimRig_RomanBasic
// Inheritance (RTTI primary bases): ZombieAnimRig_RomanBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2394e38 (offset_to_top -16, 6 slots): 0x749118, 0x749170, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_RomanBasic : public ZombieAnimRig_Basic {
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

    // vtable[0] @ 0x747d3c (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_RomanBasic"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f400));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f400) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_1_1->vfunc_8("ZombieAnimRig_RomanBasic", call_1_2, &ZombieAnimRig_RomanBasic_construct_0x747da4);
            ZombieAnimRig_RomanBasic_registerClass_0x747dfc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f400));
        }
        return x0;
        // 0x747d3c..0x747da4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x747edc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x747edc..0x747ee4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7490b8 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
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
        // 0x7490b8..0x749118: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0x748070 (368 bytes, 92 instructions)
    // strings: ["zombie_skull","zombie_jaw","zombie_pupil"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256f450), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_74808c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256f470), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_748174;
            loc_74809c: // loop header
            return g_data_0x256f458;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x256f450);
        if (((int32_t)(call_3_1)) == 0) goto loc_74808c;
        *(__int128*)(g_data_0x256f408) = 0.0;
        *(__int128*)((char*)(g_data_0x256f408) + 0x10) = 0.0;
        *(int32_t*)((char*)(g_data_0x256f408) + 0x9) = 0x6c6c756b;
        *(uint8_t*)((char*)(g_data_0x256f408) + 0x18) = 20;
        *(__int128*)((char*)(g_data_0x256f408) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x256f408) + 0x21) = 30561;
        *(uint8_t*)(g_data_0x256f408) = 24;
        *(int64_t*)((char*)(g_data_0x256f408) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x256f408) + 0x30) = 24;
        *(__int128*)((char*)(g_data_0x256f408) + 0x38) = 0.0;
        *(int32_t*)((char*)(g_data_0x256f408) + 0x39) = 0x6c697075;
        *(int64_t*)((char*)(g_data_0x256f408) + 0x1) = *(int64_t*)("zombie_skull");
        *(uint8_t*)((char*)(g_data_0x256f408) + 0xd) = 0;
        *(uint8_t*)((char*)(g_data_0x256f408) + 0x23) = 0;
        *(int64_t*)((char*)(g_data_0x256f408) + 0x19) = *(int64_t*)("zombie_jaw");
        *(int64_t*)((char*)(g_data_0x256f408) + 0x31) = *(int64_t*)("zombie_pupil");
        *(uint8_t*)((char*)(g_data_0x256f408) + 0x3d) = 0;
        __cxa_atexit@plt(g_data_0x54922c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256f450);
        goto loc_74808c;
        loc_748174:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x256f470);
        if (((int32_t)(call_5_1)) == 0) goto loc_74809c;
        sub_5db468(g_data_0x256f458, g_data_0x256f408, (g_data_0x256f408 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256f458, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256f470);
        goto loc_74809c;
        // 0x748070..0x7481e0: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0x7481e0 (404 bytes, 101 instructions)
    // strings: ["zombie_arm_outer_lower","zombie_hand_outer_01","zombie_hand_outer_02","zombie_hand_outer_03"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256f4d8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_7481fc: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256f4f8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_748308;
            loc_74820c: // loop header
            return g_data_0x256f4e0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x256f4d8);
        if (((int32_t)(call_3_1)) == 0) goto loc_7481fc;
        *(int64_t*)((char*)(g_data_0x256f478) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x256f478) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x256f478) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_lower") + 0xe);
        *(__int128*)((char*)(g_data_0x256f478) + 0x1) = *(__int128*)("zombie_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x256f478) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x256f478) + 0x20) = 0;
        *(__int128*)((char*)(g_data_0x256f478) + 0x19) = *(__int128*)("zombie_hand_outer_01");
        *(int64_t*)((char*)(g_data_0x256f478) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x256f478) + 0x40) = 0;
        *(int32_t*)((char*)(g_data_0x256f478) + 0x41) = 0x32305f72;
        *(__int128*)((char*)(g_data_0x256f478) + 0x31) = *(__int128*)("zombie_hand_outer_02");
        *(uint8_t*)(g_data_0x256f478) = 44;
        *(int32_t*)((char*)(g_data_0x256f478) + 0x29) = 0x31305f72;
        *(uint8_t*)((char*)(g_data_0x256f478) + 0x17) = 0;
        *(uint8_t*)((char*)(g_data_0x256f478) + 0x18) = 40;
        *(uint8_t*)((char*)(g_data_0x256f478) + 0x2d) = 0;
        *(uint8_t*)((char*)(g_data_0x256f478) + 0x30) = 40;
        *(uint8_t*)((char*)(g_data_0x256f478) + 0x45) = 0;
        *(int64_t*)((char*)(g_data_0x256f478) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x256f478) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x256f478) + 0x48) = 0;
        *(uint8_t*)((char*)(g_data_0x256f478) + 0x48) = 40;
        *(int32_t*)((char*)(g_data_0x256f478) + 0x59) = 0x33305f72;
        *(__int128*)((char*)(g_data_0x256f478) + 0x49) = *(__int128*)("zombie_hand_outer_03");
        *(uint8_t*)((char*)(g_data_0x256f478) + 0x5d) = 0;
        __cxa_atexit@plt(g_data_0x549288, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256f4d8);
        goto loc_7481fc;
        loc_748308:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x256f4f8);
        if (((int32_t)(call_5_1)) == 0) goto loc_74820c;
        sub_5db468(g_data_0x256f4e0, g_data_0x256f478, (g_data_0x256f478 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256f4e0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256f4f8);
        goto loc_74820c;
        // 0x7481e0..0x748374: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[57] @ 0x748374 (348 bytes, 87 instructions)
    // strings: ["zombie_arm_outer_upper","zombie_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256f530), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_748390: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256f550), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_748454;
            loc_7483a0: // loop header
            return g_data_0x256f538;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x256f530);
        if (((int32_t)(call_3_1)) == 0) goto loc_748390;
        *(uint8_t*)(g_data_0x256f500) = 44;
        *(uint8_t*)((char*)(g_data_0x256f500) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x256f500) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x256f500) + 0x28) = 0;
        *(__int128*)((char*)(g_data_0x256f500) + 0x1) = *(__int128*)("zombie_arm_outer_upper");
        *(int64_t*)((char*)(g_data_0x256f500) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_upper") + 0xe);
        *(int64_t*)((char*)(g_data_0x256f500) + 0x18) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256f500) + 0x28) = call_4_1;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_arm_outer_upper_bone") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_arm_outer_upper_bone");
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x256f500) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        __cxa_atexit@plt(g_data_0x549308, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256f530);
        goto loc_748390;
        loc_748454:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x256f550);
        if (((int32_t)(call_5_1)) == 0) goto loc_7483a0;
        sub_5db468(g_data_0x256f538, g_data_0x256f500, (g_data_0x256f500 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256f538, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256f550);
        goto loc_7483a0;
        // 0x748374..0x7484d0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[73] @ 0x7484d0 (948 bytes, 237 instructions)
    // strings: ["flag_stick","zombie_hand_inner_01_flag","zombie_hand_inner_02_flag","zombie_hand_inner_03_flag","zombie_hand_inner3b_flag","zombie_hand_inner4b_flag","zombie_hand_inner_05_flag","zombie_arm_inner_upper_flag","zombie_arm_inner_lower_flag","flag_buckle"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256f660), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_7484f4: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256f680), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_7487e8;
            loc_748504: // loop header
            return g_data_0x256f668;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x256f660);
        if (((int32_t)(call_3_1)) == 0) goto loc_7484f4;
        *(__int128*)(g_data_0x256f558) = 0.0;
        *(__int128*)((char*)(g_data_0x256f558) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x256f558) = 14;
        *(int64_t*)((char*)(g_data_0x256f558) + 0x1) = 0x31305f67616c66;
        *(uint8_t*)((char*)(g_data_0x256f558) + 0x18) = 20;
        *(__int128*)((char*)(g_data_0x256f558) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x256f558) + 0x21) = 27491;
        *(uint8_t*)((char*)(g_data_0x256f558) + 0x23) = 0;
        *(int64_t*)((char*)(g_data_0x256f558) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x256f558) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x256f558) + 0x19) = *(int64_t*)("flag_stick");
        *(int64_t*)((g_data_0x256f558 + 0x30)) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256f558) + 0x40) = call_4_1;
        *(__int128*)((char*)(g_data_0x256f558) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(int64_t*)((g_data_0x256f558 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x19) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x9) = *(__int128*)((char*)("zombie_hand_inner_01_flag") + 0x9);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_hand_inner_01_flag");
        *(int64_t*)((char*)((g_data_0x256f558 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256f558 + 0x48)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x256f558) + 0x48) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(g_data_0x256f558) + 0x58) = call_4_2;
        *(int64_t*)((g_data_0x256f558 + 0x60)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x19) = 0;
        *(__int128*)((char*)(call_4_2) + 0x9) = *(__int128*)((char*)("zombie_hand_inner_02_flag") + 0x9);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_hand_inner_02_flag");
        *(int64_t*)((char*)((g_data_0x256f558 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256f558 + 0x60)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x256f558) + 0x60) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(g_data_0x256f558) + 0x70) = call_4_3;
        *(int64_t*)((g_data_0x256f558 + 0x78)) = 0;
        *(uint8_t*)((char*)(call_4_3) + 0x19) = 0;
        *(__int128*)((char*)(call_4_3) + 0x9) = *(__int128*)((char*)("zombie_hand_inner_03_flag") + 0x9);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_hand_inner_03_flag");
        *(int64_t*)((char*)((g_data_0x256f558 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256f558 + 0x78)) + 0x10) = 0;
        auto call_4_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256f558) + 0x88) = call_4_4;
        *(__int128*)((char*)(g_data_0x256f558) + 0x78) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((g_data_0x256f558 + 0x90)) = 0;
        *(uint8_t*)((char*)(call_4_4) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_4) + 0x10) = *(int64_t*)((char*)("zombie_hand_inner3b_flag") + 0x10);
        *(__int128*)(call_4_4) = *(__int128*)("zombie_hand_inner3b_flag");
        *(int64_t*)((char*)((g_data_0x256f558 + 0x90)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256f558 + 0x90)) + 0x10) = 0;
        auto call_4_5 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x256f558) + 0x90) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x256f558) + 0xa0) = call_4_5;
        *(int64_t*)((g_data_0x256f558 + 0xa8)) = 0;
        *(uint8_t*)((char*)(call_4_5) + 0x18) = 0;
        *(int64_t*)((char*)(call_4_5) + 0x10) = *(int64_t*)((char*)("zombie_hand_inner4b_flag") + 0x10);
        *(__int128*)(call_4_5) = *(__int128*)("zombie_hand_inner4b_flag");
        *(int64_t*)((char*)((g_data_0x256f558 + 0xa8)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256f558 + 0xa8)) + 0x10) = 0;
        auto call_4_6 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x256f558) + 0xa8) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(g_data_0x256f558) + 0xb8) = call_4_6;
        *(int64_t*)((g_data_0x256f558 + 0xc0)) = 0;
        *(uint8_t*)((char*)(call_4_6) + 0x19) = 0;
        *(__int128*)((char*)(call_4_6) + 0x9) = *(__int128*)((char*)("zombie_hand_inner_05_flag") + 0x9);
        *(__int128*)(call_4_6) = *(__int128*)("zombie_hand_inner_05_flag");
        *(int64_t*)((char*)((g_data_0x256f558 + 0xc0)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256f558 + 0xc0)) + 0x10) = 0;
        auto call_4_7 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256f558) + 0xd0) = call_4_7;
        *(__int128*)((char*)(g_data_0x256f558) + 0xc0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x256f558 + 0xd8)) = 0;
        *(uint8_t*)((char*)(call_4_7) + 0x1b) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_4_7) + 0xb) = *(__int128*)((char*)("zombie_arm_inner_upper_flag") + 0xb);
        *(__int128*)(call_4_7) = *(__int128*)("zombie_arm_inner_upper_flag");
        *(int64_t*)((char*)((g_data_0x256f558 + 0xd8)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256f558 + 0xd8)) + 0x10) = 0;
        auto call_4_8 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x256f558) + 0xd8) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(g_data_0x256f558) + 0xe8) = call_4_8;
        *(int64_t*)((char*)(g_data_0x256f558) + 0xf0) = 0;
        *(uint8_t*)((char*)(g_data_0x256f558) + 0xf0) = 22;
        *(__int128*)((char*)(call_4_8) + 0xb) = *(__int128*)((char*)("zombie_arm_inner_lower_flag") + 0xb);
        *(uint8_t*)((char*)(call_4_8) + 0x1b) = 0;
        *(__int128*)(call_4_8) = *(__int128*)("zombie_arm_inner_lower_flag");
        *(int64_t*)((char*)(g_data_0x256f558) + 0xf8) = 0;
        *(int64_t*)((char*)(g_data_0x256f558) + 0x100) = 0;
        *(int32_t*)((char*)(g_data_0x256f558) + 0xf9) = 0x656c6b;
        *(int64_t*)((char*)(g_data_0x256f558) + 0xf1) = *(int64_t*)("flag_buckle");
        __cxa_atexit@plt(g_data_0x549354, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256f660);
        goto loc_7484f4;
        loc_7487e8:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x256f680);
        if (((int32_t)(call_5_1)) == 0) goto loc_748504;
        sub_5db468(g_data_0x256f668, g_data_0x256f558, (g_data_0x256f558 + 264));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256f668, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256f680);
        goto loc_748504;
        // 0x7484d0..0x748884: 237 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[75] @ 0x748884 (432 bytes, 108 instructions)
    // strings: ["zombie_arm_inner_lower","zombie_arm_inner_upper","zombie_hand_inner","zombie_hand_inner_01","zombie_hand_inner_02"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256f700), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_7488a0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256f720), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_7489c8;
            loc_7488b0: // loop header
            return g_data_0x256f708;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x256f700);
        if (((int32_t)(call_3_1)) == 0) goto loc_7488a0;
        *(uint8_t*)(g_data_0x256f688) = 44;
        *(__int128*)((char*)(g_data_0x256f688) + 0x1) = *(__int128*)("zombie_arm_inner_lower");
        *(uint16_t*)((char*)(g_data_0x256f688) + 0x17) = 11264;
        *(int64_t*)((char*)(g_data_0x256f688) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x256f688) + 0x38) = 0;
        *(uint8_t*)((char*)(g_data_0x256f688) + 0x30) = 34;
        *(__int128*)((char*)(g_data_0x256f688) + 0x19) = *(__int128*)("zombie_arm_inner_upper");
        *(int64_t*)((char*)(g_data_0x256f688) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x256f688) + 0x48) = 0;
        *(uint16_t*)((char*)(g_data_0x256f688) + 0x41) = 114;
        *(__int128*)((char*)(g_data_0x256f688) + 0x31) = *(__int128*)("zombie_hand_inner");
        *(int64_t*)((char*)(g_data_0x256f688) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x256f688) + 0x58) = 0;
        *(int32_t*)((char*)(g_data_0x256f688) + 0x59) = 0x31305f72;
        *(uint8_t*)((char*)(g_data_0x256f688) + 0x48) = 40;
        *(int64_t*)((char*)(g_data_0x256f688) + 0x60) = 0;
        *(int64_t*)((char*)(g_data_0x256f688) + 0x68) = 0;
        *(uint8_t*)((char*)(g_data_0x256f688) + 0x60) = 40;
        *(__int128*)((char*)(g_data_0x256f688) + 0x49) = *(__int128*)("zombie_hand_inner_01");
        *(int64_t*)((char*)(g_data_0x256f688) + 0x70) = 0;
        *(int32_t*)((char*)(g_data_0x256f688) + 0x71) = 0x32305f72;
        *(uint8_t*)((char*)(g_data_0x256f688) + 0x2f) = 0;
        *(uint8_t*)((char*)(g_data_0x256f688) + 0x5d) = 0;
        *(int64_t*)((char*)(g_data_0x256f688) + 0xf) = *(int64_t*)((char*)("zombie_arm_inner_lower") + 0xe);
        *(int64_t*)((char*)(g_data_0x256f688) + 0x27) = *(int64_t*)((char*)("zombie_arm_inner_upper") + 0xe);
        *(__int128*)((char*)(g_data_0x256f688) + 0x61) = *(__int128*)("zombie_hand_inner_02");
        *(uint8_t*)((char*)(g_data_0x256f688) + 0x75) = 0;
        __cxa_atexit@plt(g_data_0x54947c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256f700);
        goto loc_7488a0;
        loc_7489c8:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x256f720);
        if (((int32_t)(call_5_1)) == 0) goto loc_7488b0;
        sub_5db468(g_data_0x256f708, g_data_0x256f688, (g_data_0x256f688 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256f708, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256f720);
        goto loc_7488b0;
        // 0x748884..0x748a34: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[76] @ 0x748a34 (468 bytes, 117 instructions)
    // strings: ["zombie_armor_cone_norm","zombie_armor_cone_damage_01","zombie_armor_cone_damage_02"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256f770), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_748a58: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256f790), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_748b6c;
            loc_748a68: // loop header
            return g_data_0x256f778;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x256f770);
        if (((int32_t)(call_3_1)) == 0) goto loc_748a58;
        *(uint8_t*)(g_data_0x256f728) = 44;
        *(uint8_t*)((char*)(g_data_0x256f728) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x256f728) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x256f728) + 0x28) = 0;
        *(__int128*)((char*)(g_data_0x256f728) + 0x1) = *(__int128*)("zombie_armor_cone_norm");
        *(int64_t*)((char*)(g_data_0x256f728) + 0xf) = *(int64_t*)((char*)("zombie_armor_cone_norm") + 0xe);
        *(int64_t*)((g_data_0x256f728 + 0x18)) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256f728) + 0x28) = call_4_1;
        *(__int128*)((char*)(g_data_0x256f728) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x256f728 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_armor_cone_damage_01") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_armor_cone_damage_01");
        *(int64_t*)((char*)((g_data_0x256f728 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256f728 + 0x30)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256f728) + 0x40) = call_4_2;
        *(__int128*)((char*)(call_4_2) + 0xb) = *(__int128*)((char*)("zombie_armor_cone_damage_02") + 0xb);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_armor_cone_damage_02");
        *(uint8_t*)((char*)(call_4_2) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x256f728) + 0x30) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x549514, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256f770);
        goto loc_748a58;
        loc_748b6c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x256f790);
        if (((int32_t)(call_5_1)) == 0) goto loc_748a68;
        sub_5db468(g_data_0x256f778, g_data_0x256f728, (g_data_0x256f728 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256f778, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256f790);
        goto loc_748a68;
        // 0x748a34..0x748c08: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[77] @ 0x748c08 (504 bytes, 126 instructions)
    // strings: ["zombie_armor_bucket_norm","zombie_armor_bucket_damage_01","zombie_armor_bucket_damage_02"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256f7e8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_748c2c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256f808), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_748d5c;
            loc_748c3c: // loop header
            return g_data_0x256f7f0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x256f7e8);
        if (((int32_t)(call_3_1)) == 0) goto loc_748c2c;
        *(int64_t*)(g_data_0x256f7a0) = 0;
        *(int64_t*)((char*)(g_data_0x256f7a0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256f7a0) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256f7a0) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x256f7a0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((g_data_0x256f7a0 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("zombie_armor_bucket_norm") + 0x10);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_armor_bucket_norm");
        *(int64_t*)((char*)((g_data_0x256f7a0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256f7a0 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256f7a0) + 0x28) = call_4_2;
        *(__int128*)((char*)(g_data_0x256f7a0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(int64_t*)((g_data_0x256f7a0 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1d) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_4_2) + 0xd) = *(__int128*)((char*)("zombie_armor_bucket_damage_01") + 0xd);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_armor_bucket_damage_01");
        *(int64_t*)((char*)((g_data_0x256f7a0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256f7a0 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256f7a0) + 0x40) = call_4_3;
        *(__int128*)((char*)(call_4_3) + 0xd) = *(__int128*)((char*)("zombie_armor_bucket_damage_02") + 0xd);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_armor_bucket_damage_02");
        *(uint8_t*)((char*)(call_4_3) + 0x1d) = 0;
        *(__int128*)((char*)(g_data_0x256f7a0) + 0x30) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x549570, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256f7e8);
        goto loc_748c2c;
        loc_748d5c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x256f808);
        if (((int32_t)(call_5_1)) == 0) goto loc_748c3c;
        sub_5db468(g_data_0x256f7f0, g_data_0x256f7a0, (g_data_0x256f7a0 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256f7f0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256f808);
        goto loc_748c3c;
        // 0x748c08..0x748e00: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[81] @ 0x748e00 (696 bytes, 174 instructions)
    // strings: ["zombie_armor_brick_norm","zombie_armor_brick_damage_01","zombie_armor_brick_damage_02","zombie_armor_brick_damage_03","zombie_armor_brick_damage_04","zombie_armor_brick_damage_05"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256f8a0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_748e24: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256f8c0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_749014;
            loc_748e34: // loop header
            return g_data_0x256f8a8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x256f8a0);
        if (((int32_t)(call_3_1)) == 0) goto loc_748e24;
        *(int64_t*)(g_data_0x256f810) = 0;
        *(int64_t*)((char*)(g_data_0x256f810) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256f810) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256f810) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x256f810) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((g_data_0x256f810 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("zombie_armor_brick_norm") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_armor_brick_norm");
        *(int64_t*)((char*)((g_data_0x256f810 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256f810 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256f810) + 0x28) = call_4_2;
        *(__int128*)((char*)(g_data_0x256f810) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(int64_t*)((g_data_0x256f810 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1c) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_4_2) + 0xc) = *(__int128*)((char*)("zombie_armor_brick_damage_01") + 0xc);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_armor_brick_damage_01");
        *(int64_t*)((char*)((g_data_0x256f810 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256f810 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x256f810) + 0x30) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x256f810) + 0x40) = call_4_3;
        *(int64_t*)((g_data_0x256f810 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_4_3) + 0x1c) = 0;
        *(__int128*)((char*)(call_4_3) + 0xc) = *(__int128*)((char*)("zombie_armor_brick_damage_02") + 0xc);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_armor_brick_damage_02");
        *(int64_t*)((char*)((g_data_0x256f810 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256f810 + 0x48)) + 0x10) = 0;
        auto call_4_4 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x256f810) + 0x48) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x256f810) + 0x58) = call_4_4;
        *(int64_t*)((g_data_0x256f810 + 0x60)) = 0;
        *(uint8_t*)((char*)(call_4_4) + 0x1c) = 0;
        *(__int128*)((char*)(call_4_4) + 0xc) = *(__int128*)((char*)("zombie_armor_brick_damage_03") + 0xc);
        *(__int128*)(call_4_4) = *(__int128*)("zombie_armor_brick_damage_03");
        *(int64_t*)((char*)((g_data_0x256f810 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256f810 + 0x60)) + 0x10) = 0;
        auto call_4_5 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x256f810) + 0x60) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x256f810) + 0x70) = call_4_5;
        *(int64_t*)((g_data_0x256f810 + 0x78)) = 0;
        *(uint8_t*)((char*)(call_4_5) + 0x1c) = 0;
        *(__int128*)((char*)(call_4_5) + 0xc) = *(__int128*)((char*)("zombie_armor_brick_damage_04") + 0xc);
        *(__int128*)(call_4_5) = *(__int128*)("zombie_armor_brick_damage_04");
        *(int64_t*)((char*)((g_data_0x256f810 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256f810 + 0x78)) + 0x10) = 0;
        auto call_4_6 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256f810) + 0x88) = call_4_6;
        *(__int128*)((char*)(call_4_6) + 0xc) = *(__int128*)((char*)("zombie_armor_brick_damage_05") + 0xc);
        *(__int128*)(call_4_6) = *(__int128*)("zombie_armor_brick_damage_05");
        *(uint8_t*)((char*)(call_4_6) + 0x1c) = 0;
        *(__int128*)((char*)(g_data_0x256f810) + 0x78) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x5495cc, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256f8a0);
        goto loc_748e24;
        loc_749014:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x256f8c0);
        if (((int32_t)(call_5_1)) == 0) goto loc_748e34;
        sub_5db468(g_data_0x256f8a8, g_data_0x256f810, (g_data_0x256f810 + 144));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256f8a8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256f8c0);
        goto loc_748e34;
        // 0x748e00..0x7490b8: 174 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x54922c (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_54922c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256f408);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x256f408))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x54922c..0x549288: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x549288 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_549288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256f478);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_5492e4;
            loc_5492ac: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_5492b4: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_5492bc: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x256f478))) & 1) != 0) goto loc_5492f8;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_5492ac;
        loc_5492e4:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_5492b4;
        goto loc_5492bc;
        loc_5492f8:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x549288..0x549308: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x549308 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_549308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256f500);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x256f500))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x549308..0x549354: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x549354 (296 bytes, 74 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_549354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256f558);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xf0))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xd8))) & 1) != 0) goto loc_5493e8;
            loc_549378: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xc0))) & 1) != 0) goto loc_5493f8;
            loc_549380: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8))) & 1) != 0) goto loc_549408;
            loc_549388: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) != 0) goto loc_549418;
            loc_549390: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) != 0) goto loc_549428;
            loc_549398: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_549438;
            loc_5493a0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_549448;
            loc_5493a8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_549458;
            loc_5493b0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_5493b8: // loop header
                auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_10_1);
            }
            loc_5493c0: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x256f558))) & 1) != 0) goto loc_54946c;
            return x0;
        }
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x100));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xd8))) & 1) == 0) goto loc_549378;
        loc_5493e8:
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xe8));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xc0))) & 1) == 0) goto loc_549380;
        loc_5493f8:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xd0));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8))) & 1) == 0) goto loc_549388;
        loc_549408:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xb8));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) == 0) goto loc_549390;
        loc_549418:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xa0));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) goto loc_549398;
        loc_549428:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_5493a0;
        loc_549438:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_5493a8;
        loc_549448:
        auto call_20_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_20_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_5493b0;
        loc_549458:
        auto call_21_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_21_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_5493b8;
        goto loc_5493c0;
        loc_54946c:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x549354..0x54947c: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x54947c (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_54947c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256f688);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_5494e0;
            loc_5494a0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_5494f0;
            loc_5494a8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_5494b0: // loop header
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_4_1);
            }
            loc_5494b8: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x256f688))) & 1) != 0) goto loc_549504;
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_5494a0;
        loc_5494e0:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_5494a8;
        loc_5494f0:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_5494b0;
        goto loc_5494b8;
        loc_549504:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x54947c..0x549514: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x549514 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_549514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256f728);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x256f728))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x549514..0x549570: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x549570 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_549570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256f7a0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x256f7a0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x549570..0x5495cc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x5495cc (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5495cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256f810);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_549638;
            loc_5495f0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_549648;
            loc_5495f8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_549658;
            loc_549600: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_549608: // loop header
                auto call_5_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_5_1);
            }
            loc_549610: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x256f810))) & 1) != 0) goto loc_54966c;
            return x0;
        }
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_5495f0;
        loc_549638:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_5495f8;
        loc_549648:
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_549600;
        loc_549658:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_549608;
        goto loc_549610;
        loc_54966c:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5495cc..0x54967c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x747cd4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto ZombieAnimRig_RomanBasic_getRtClass_0x747cd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f400));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f400) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_1_1->vfunc_8("ZombieAnimRig_RomanBasic", call_1_2, &ZombieAnimRig_RomanBasic_construct_0x747da4);
            ZombieAnimRig_RomanBasic_registerClass_0x747dfc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f400));
        }
        return x0;
        // 0x747cd4..0x747d3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x747da4 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto ZombieAnimRig_RomanBasic_construct_0x747da4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(680);
        sub_1343e0c();
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_RomanBasic;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_RomanBasic + 712);
        return call_0_1;
        // 0x747da4..0x747dfc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x747dfc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto ZombieAnimRig_RomanBasic_registerClass_0x747dfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombieAnimRig_RomanBasic") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_RomanBasic");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_RomanBasic_buildSymbols_0x747ee4, 680, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x747dfc..0x747edc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x747ee4 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto ZombieAnimRig_RomanBasic_buildSymbols_0x747ee4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f400));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f400) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_1_1->vfunc_8("ZombieAnimRig_RomanBasic", call_1_2, &ZombieAnimRig_RomanBasic_construct_0x747da4);
            ZombieAnimRig_RomanBasic_registerClass_0x747dfc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f400));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f400));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f400) = call_3_1;
            auto call_3_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_3_1->vfunc_8("ZombieAnimRig_RomanBasic", call_3_2, &ZombieAnimRig_RomanBasic_construct_0x747da4);
            ZombieAnimRig_RomanBasic_registerClass_0x747dfc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f400));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieAnimRig_Basic";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x747ee4..0x748070: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x749118 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto ZombieAnimRig_RomanBasic_0x10_vfunc_0_0x749118(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x749118..0x749170: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x749170 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto ZombieAnimRig_RomanBasic_0x10_vfunc_1_0x749170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x749170..0x7491d0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (85 slots of 0x2394b80) ---
    //   [0] 0x747d3c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x747edc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0x7490b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [55] 0x748070  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0x7481e0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0x748374  own implementation (rendered above); introduced by ZombieAnimRig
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
    //   [73] 0x7484d0  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [74] 0x5dba28  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [75] 0x748884  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [76] 0x748a34  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [77] 0x748c08  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [78] 0x5dba2c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [79] 0x5dba30  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [80] 0x5dba34  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [81] 0x748e00  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [82] 0x13449f4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [83] 0x1344918  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [84] 0x13449e4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
};
