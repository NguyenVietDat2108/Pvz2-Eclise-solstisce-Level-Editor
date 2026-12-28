// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_StiltWalker | VTable: 0x2419ff8 (67 virtual slots) | type_info 0x241a250 | sizeof: 0x2a0 (672 bytes)
// C++ name: ZombieAnimRig_StiltWalker
// Inheritance (RTTI primary bases): ZombieAnimRig_StiltWalker -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x241a220 (offset_to_top -16, 6 slots): 0xc135ec, 0xc13644, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_StiltWalker : public ZombieAnimRig {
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
    bool m_hasStilts; // +0x298 (ZombieAnimRig_StiltWalker :: bool)

    // vtable[0] @ 0xbfd2e4 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_StiltWalker"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257fa28));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257fa28) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_StiltWalker", call_1_2, &ZombieAnimRig_StiltWalker_construct_0xbfd34c);
            ZombieAnimRig_StiltWalker_registerClass_0xbfd3bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257fa28));
        }
        return x0;
        // 0xbfd2e4..0xbfd34c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbfd49c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbfd49c..0xbfd4a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc1358c (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc1358c..0xc135ec: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xbfd82c (752 bytes, 188 instructions)
    // strings: ["zombie_jaw","propeller_main","stiltwalker_hair","zombie_skull","stiltwalker_hair copy","stiltwalker_hair copy 3","zombie_jaw copy 3","zombie_pupil copy","zombie_pupil copy 3","zombie_jaw copy","zombie_skull copy","zombie_skull copy 3"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257fb50), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bfd848: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257fb70), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bfdaa0;
            loc_bfd858: // loop header
            return g_data_0x257fb58;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257fb50);
        if (((int32_t)(call_3_1)) == 0) goto loc_bfd848;
        *(__int128*)(g_data_0x257fa30) = 0.0;
        *(__int128*)((char*)(g_data_0x257fa30) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x257fa30) = 24;
        *(int32_t*)((char*)(g_data_0x257fa30) + 0x9) = 0x6c6c756b;
        *(uint8_t*)((char*)(g_data_0x257fa30) + 0x18) = 20;
        *(uint8_t*)((char*)(g_data_0x257fa30) + 0x30) = 28;
        *(__int128*)((char*)(g_data_0x257fa30) + 0x20) = 0.0;
        *(int64_t*)((char*)(g_data_0x257fa30) + 0x19) = *(int64_t*)("zombie_jaw");
        *(int64_t*)((char*)(g_data_0x257fa30) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x257fa30) + 0x48) = 0;
        *(int64_t*)((char*)(g_data_0x257fa30) + 0x37) = *(int64_t*)((char*)("propeller_main") + 0x6);
        *(int64_t*)((char*)(g_data_0x257fa30) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x257fa30) + 0x58) = 0;
        *(__int128*)((char*)(g_data_0x257fa30) + 0x49) = *(__int128*)("stiltwalker_hair");
        *(uint16_t*)((char*)(g_data_0x257fa30) + 0x21) = 30561;
        *(uint8_t*)((char*)(g_data_0x257fa30) + 0x48) = 32;
        *(int64_t*)((char*)(g_data_0x257fa30) + 0x60) = 0;
        *(int64_t*)((char*)(g_data_0x257fa30) + 0x68) = 0;
        *(uint8_t*)((char*)(g_data_0x257fa30) + 0x60) = 42;
        *(int64_t*)((char*)(g_data_0x257fa30) + 0x1) = *(int64_t*)("zombie_skull");
        *(uint8_t*)((char*)(g_data_0x257fa30) + 0xd) = 0;
        *(uint8_t*)((char*)(g_data_0x257fa30) + 0x23) = 0;
        *(uint8_t*)((char*)(g_data_0x257fa30) + 0x3f) = 0;
        *(uint8_t*)((char*)(g_data_0x257fa30) + 0x59) = 0;
        *(int64_t*)((char*)(g_data_0x257fa30) + 0x70) = 0;
        *(int64_t*)((char*)(g_data_0x257fa30) + 0x78) = 0;
        *(uint8_t*)((char*)(g_data_0x257fa30) + 0x76) = 0;
        *(int64_t*)((char*)(g_data_0x257fa30) + 0x31) = *(int64_t*)("propeller_main");
        *(int64_t*)((char*)(g_data_0x257fa30) + 0x6e) = *(int64_t*)((char*)("stiltwalker_hair copy") + 0xd);
        *(__int128*)((char*)(g_data_0x257fa30) + 0x61) = *(__int128*)("stiltwalker_hair copy");
        *(int64_t*)((char*)(g_data_0x257fa30) + 0x80) = 0;
        *(int64_t*)((char*)(g_data_0x257fa30) + 0x88) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x257fa30) + 0x90) = 0.0;
        *(__int128*)((char*)(g_data_0x257fa30) + 0xa0) = 0.0;
        *(__int128*)((char*)(g_data_0x257fa30) + 0xb0) = 0.0;
        *(__int128*)((char*)(g_data_0x257fa30) + 0xc0) = 0.0;
        *(uint8_t*)((char*)(g_data_0x257fa30) + 0x90) = 30;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("stiltwalker_hair copy 3") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("stiltwalker_hair copy 3");
        *(__int128*)((char*)(g_data_0x257fa30) + 0x78) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)((char*)(g_data_0x257fa30) + 0xa9) = *(__int128*)("zombie_jaw copy 3");
        *(int64_t*)((char*)(g_data_0x257fa30) + 0xd0) = 0;
        *(int64_t*)((char*)(g_data_0x257fa30) + 0xd8) = 0;
        *(int64_t*)((char*)(g_data_0x257fa30) + 0xf0) = 0;
        *(int64_t*)((char*)(g_data_0x257fa30) + 0xf8) = 0;
        *(uint8_t*)((char*)(g_data_0x257fa30) + 0xa8) = 34;
        *(uint8_t*)((char*)(g_data_0x257fa30) + 0xc0) = 34;
        *(uint8_t*)((char*)(g_data_0x257fa30) + 0xf0) = 34;
        *(int64_t*)((char*)(g_data_0x257fa30) + 0x100) = 0;
        *(int64_t*)((char*)(g_data_0x257fa30) + 0x108) = 0;
        *(uint8_t*)((char*)(g_data_0x257fa30) + 0xd8) = 38;
        *(uint8_t*)((char*)(g_data_0x257fa30) + 0x108) = 38;
        *(int64_t*)((char*)(g_data_0x257fa30) + 0xe0) = 0;
        *(int64_t*)((char*)(g_data_0x257fa30) + 0xe8) = 0;
        *(__int128*)((char*)(g_data_0x257fa30) + 0xc1) = *(__int128*)("zombie_pupil copy");
        *(__int128*)((char*)(g_data_0x257fa30) + 0xd9) = *(__int128*)("zombie_pupil copy 3");
        *(int64_t*)((char*)(g_data_0x257fa30) + 0x88) = call_4_1;
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x257fa30) + 0x110) = 0;
        *(int64_t*)((char*)(g_data_0x257fa30) + 0x118) = 0;
        *(uint8_t*)((char*)(g_data_0x257fa30) + 0xd1) = 121;
        *(uint8_t*)((char*)(g_data_0x257fa30) + 0x101) = 121;
        *(uint16_t*)((char*)(g_data_0x257fa30) + 0xb9) = 51;
        *(uint8_t*)((char*)(g_data_0x257fa30) + 0xeb) = 51;
        *(uint8_t*)((char*)(g_data_0x257fa30) + 0x11b) = 51;
        *(uint8_t*)((char*)(g_data_0x257fa30) + 0xa0) = 0;
        *(uint8_t*)((char*)(g_data_0x257fa30) + 0xd2) = 0;
        *(uint8_t*)((char*)(g_data_0x257fa30) + 0xec) = 0;
        *(uint8_t*)((char*)(g_data_0x257fa30) + 0x102) = 0;
        *(uint16_t*)((char*)(g_data_0x257fa30) + 0xe9) = 8313;
        *(int64_t*)((char*)(g_data_0x257fa30) + 0x98) = *(int64_t*)((char*)("zombie_jaw copy") + 0x7);
        *(int64_t*)((char*)(g_data_0x257fa30) + 0x91) = *(int64_t*)("zombie_jaw copy");
        *(__int128*)((char*)(g_data_0x257fa30) + 0xf1) = *(__int128*)("zombie_skull copy");
        *(__int128*)((g_data_0x257fa30 + 265)) = *(__int128*)("zombie_skull copy 3");
        *(uint16_t*)((g_data_0x257fa30 + 281)) = 8313;
        *(uint8_t*)((char*)(g_data_0x257fa30) + 0x11c) = 0;
        __cxa_atexit@plt(g_data_0x564d90, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257fb50);
        goto loc_bfd848;
        loc_bfdaa0:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257fb70);
        if (((int32_t)(call_5_1)) == 0) goto loc_bfd858;
        sub_5db468(g_data_0x257fb58, g_data_0x257fa30, (g_data_0x257fa30 + 288));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257fb58, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257fb70);
        goto loc_bfd858;
        // 0xbfd82c..0xbfdb1c: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[56] @ 0xbfdb1c (1620 bytes, 405 instructions)
    // strings: ["zombie_arm_inner_lower","zombie_arm_inner_lower copy","zombie_arm_inner_lower copy 3","zombie_arm_inner_upper","zombie_arm_inner_upper copy","zombie_arm_inner_upper copy 3","zombie_arm_outer_lower","zombie_arm_outer_lower copy","zombie_arm_outer_lower copy 3","zombie_arm_outer_upper","zombie_arm_outer_upper copy","zombie_arm_outer_upper copy 3","zombie_arms_outer_upper","zombie_arms_outer_upper copy","zombie_hand_inner_01","zombie_hand_inner_01 copy","zombie_hand_inner_01 copy 3","zombie_hand_inner_02","zombie_hand_outer_01 copy","zombie_hand_outer_01 copy 3zombie_hand_inner_02","zombie_hand_outer_02","zombie_hand_outer_03zombie_arm_outer_upper_bone copy"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257fda0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bfdb40: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257fdc0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bfe0d4;
            loc_bfdb50: // loop header
            return g_data_0x257fda8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257fda0);
        if (((int32_t)(call_3_1)) == 0) goto loc_bfdb40;
        *(uint8_t*)(g_data_0x257fb78) = 44;
        *(uint8_t*)((char*)(g_data_0x257fb78) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x28) = 0;
        *(__int128*)((char*)(g_data_0x257fb78) + 0x1) = *(__int128*)("zombie_arm_inner_lower");
        *(int64_t*)((char*)(g_data_0x257fb78) + 0xf) = *(int64_t*)((char*)("zombie_arm_inner_lower") + 0xe);
        *(int64_t*)((g_data_0x257fb78 + 0x18)) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x28) = call_4_1;
        *(__int128*)((char*)(g_data_0x257fb78) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x257fb78 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_arm_inner_lower copy") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_arm_inner_lower copy");
        *(int64_t*)((char*)((g_data_0x257fb78 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257fb78 + 0x30)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(__int128*)((char*)(call_4_2) + 0xd) = *(__int128*)((char*)("zombie_arm_inner_lower copy 3") + 0xd);
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x40) = call_4_2;
        *(__int128*)((char*)(g_data_0x257fb78) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(int64_t*)((g_data_0x257fb78 + 0x60)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1d) = 0;
        *(__int128*)(call_4_2) = *(__int128*)("zombie_arm_inner_lower copy 3");
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(uint8_t*)((char*)((g_data_0x257fb78 + 0x60)) - 0x18) = 44;
        *(__int128*)((char*)((g_data_0x257fb78 + 0x60)) - 0x17) = *(__int128*)("zombie_arm_inner_upper");
        *(int64_t*)((char*)((g_data_0x257fb78 + 0x60)) - 0x9) = *(int64_t*)((char*)("zombie_arm_inner_upper") + 0xe);
        *(uint8_t*)((char*)((g_data_0x257fb78 + 0x60)) - 0x1) = 0;
        *(int64_t*)((char*)((g_data_0x257fb78 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257fb78 + 0x60)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x257fb78) + 0x60) = *(__int128*)(&local_30);
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x70) = call_4_3;
        *(int64_t*)((g_data_0x257fb78 + 0x78)) = 0;
        *(uint8_t*)((char*)(call_4_3) + 0x1b) = 0;
        *(__int128*)((char*)(call_4_3) + 0xb) = *(__int128*)((char*)("zombie_arm_inner_upper copy") + 0xb);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_arm_inner_upper copy");
        *(int64_t*)((char*)((g_data_0x257fb78 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257fb78 + 0x78)) + 0x10) = 0;
        auto call_4_4 = operator_new@plt(32);
        *(__int128*)((char*)(call_4_4) + 0xd) = *(__int128*)((char*)("zombie_arm_inner_upper copy 3") + 0xd);
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x88) = call_4_4;
        *(__int128*)((char*)(g_data_0x257fb78) + 0x78) = *(__int128*)(&local_20);
        *(__int128*)(call_4_4) = *(__int128*)("zombie_arm_inner_upper copy 3");
        *(int64_t*)((g_data_0x257fb78 + 0xa8)) = 0;
        *(uint8_t*)((char*)(call_4_4) + 0x1d) = 0;
        *(uint8_t*)((char*)((g_data_0x257fb78 + 0xa8)) - 0x18) = 44;
        *(uint8_t*)((char*)((g_data_0x257fb78 + 0xa8)) - 0x1) = 0;
        *(__int128*)((char*)((g_data_0x257fb78 + 0xa8)) - 0x17) = *(__int128*)("zombie_arm_outer_lower");
        *(int64_t*)((char*)((g_data_0x257fb78 + 0xa8)) - 0x9) = *(int64_t*)((char*)("zombie_arm_outer_lower") + 0xe);
        *(int64_t*)((char*)((g_data_0x257fb78 + 0xa8)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257fb78 + 0xa8)) + 0x10) = 0;
        auto call_4_5 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x257fb78) + 0xa8) = *(__int128*)(&local_30);
        *(int64_t*)((char*)(g_data_0x257fb78) + 0xb8) = call_4_5;
        *(int64_t*)((g_data_0x257fb78 + 0xc0)) = 0;
        *(uint8_t*)((char*)(call_4_5) + 0x1b) = 0;
        *(__int128*)((char*)(call_4_5) + 0xb) = *(__int128*)((char*)("zombie_arm_outer_lower copy") + 0xb);
        *(__int128*)(call_4_5) = *(__int128*)("zombie_arm_outer_lower copy");
        *(int64_t*)((char*)((g_data_0x257fb78 + 0xc0)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257fb78 + 0xc0)) + 0x10) = 0;
        auto call_4_6 = operator_new@plt(32);
        *(__int128*)((char*)(call_4_6) + 0xd) = *(__int128*)((char*)("zombie_arm_outer_lower copy 3") + 0xd);
        *(int64_t*)((char*)(g_data_0x257fb78) + 0xd0) = call_4_6;
        *(__int128*)((char*)(g_data_0x257fb78) + 0xc0) = *(__int128*)(&local_20);
        *(__int128*)(call_4_6) = *(__int128*)("zombie_arm_outer_lower copy 3");
        *(int64_t*)((g_data_0x257fb78 + 0xf0)) = 0;
        *(uint8_t*)((char*)(call_4_6) + 0x1d) = 0;
        *(uint8_t*)((char*)((g_data_0x257fb78 + 0xf0)) - 0x18) = 44;
        *(uint8_t*)((char*)((g_data_0x257fb78 + 0xf0)) - 0x1) = 0;
        *(__int128*)((char*)((g_data_0x257fb78 + 0xf0)) - 0x17) = *(__int128*)("zombie_arm_outer_upper");
        *(int64_t*)((char*)((g_data_0x257fb78 + 0xf0)) - 0x9) = *(int64_t*)((char*)("zombie_arm_outer_upper") + 0xe);
        *(int64_t*)((char*)((g_data_0x257fb78 + 0xf0)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257fb78 + 0xf0)) + 0x10) = 0;
        auto call_4_7 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x257fb78) + 0xf0) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_4_7) + 0x1b) = 0;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x100) = call_4_7;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x108) = 0;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x110) = 0;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x118) = 0;
        *(__int128*)((char*)(call_4_7) + 0xb) = *(__int128*)((char*)("zombie_arm_outer_upper copy") + 0xb);
        *(__int128*)(call_4_7) = *(__int128*)("zombie_arm_outer_upper copy");
        auto call_4_8 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x118) = call_4_8;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x120) = 0;
        *(__int128*)((g_data_0x257fb78 + 264)) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_4_8) + 0x1d) = 0;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x128) = 0;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x130) = 0;
        *(__int128*)(&local_0) = *(__int128*)((char*)("zombie_arm_outer_upper copy 3") + 0xd);
        *(__int128*)(&local_10) = *(__int128*)("zombie_arm_outer_upper copy 3");
        *(__int128*)((char*)(call_4_8) + 0xd) = *(__int128*)((char*)("zombie_arm_outer_upper copy 3") + 0xd);
        *(__int128*)(call_4_8) = *(__int128*)("zombie_arm_outer_upper copy 3");
        auto call_4_9 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_9) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x130) = call_4_9;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x138) = 0;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x140) = 0;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x148) = 0;
        *(__int128*)((char*)(g_data_0x257fb78) + 0x120) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_9) + 0xf) = *(int64_t*)((char*)("zombie_arms_outer_upper") + 0xf);
        *(__int128*)(call_4_9) = *(__int128*)("zombie_arms_outer_upper");
        auto call_4_10 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x148) = call_4_10;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x150) = 0;
        *(__int128*)((g_data_0x257fb78 + 312)) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(uint8_t*)((char*)(call_4_10) + 0x1c) = 0;
        *(__int128*)((char*)(call_4_10) + 0xc) = *(__int128*)((char*)("zombie_arms_outer_upper copy") + 0xc);
        *(__int128*)(call_4_10) = *(__int128*)("zombie_arms_outer_upper copy");
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x158) = 0;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x160) = 0;
        auto call_4_11 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x160) = call_4_11;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x168) = 0;
        *(uint8_t*)((char*)(g_data_0x257fb78) + 0x168) = 40;
        *(__int128*)((char*)(g_data_0x257fb78) + 0x150) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_4_11) + 0xd) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x170) = 0;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x178) = 0;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x180) = 0;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x188) = 0;
        *(__int128*)(call_4_11) = *(__int128*)(&local_10);
        *(int32_t*)((g_data_0x257fb78 + 377)) = 0x31305f72;
        *(uint8_t*)((char*)(call_4_11) + 0x1d) = 0;
        *(__int128*)((g_data_0x257fb78 + 361)) = *(__int128*)("zombie_hand_inner_01");
        *(uint8_t*)((char*)(g_data_0x257fb78) + 0x17d) = 0;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x190) = 0;
        auto call_4_12 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_12) + 0x19) = 0;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x190) = call_4_12;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x198) = 0;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x1a0) = 0;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x1a8) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(g_data_0x257fb78) + 0x180) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_4_12) + 0x9) = *(__int128*)((char*)("zombie_hand_inner_01 copy") + 0x9);
        *(__int128*)(call_4_12) = *(__int128*)("zombie_hand_inner_01 copy");
        auto call_4_13 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x1a8) = call_4_13;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x1b0) = 0;
        *(__int128*)((g_data_0x257fb78 + 408)) = *(__int128*)(&local_30);
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x1b8) = 0;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x1c0) = 0;
        *(__int128*)((char*)(call_4_13) + 0xb) = *(__int128*)((char*)("zombie_hand_inner_01 copy 3") + 0xb);
        *(uint8_t*)((char*)(g_data_0x257fb78) + 0x1b0) = 40;
        *(__int128*)(call_4_13) = *(__int128*)("zombie_hand_inner_01 copy 3");
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x1c8) = 0;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x1d0) = 0;
        *(int32_t*)((g_data_0x257fb78 + 449)) = 0x32305f72;
        *(uint8_t*)((char*)(call_4_13) + 0x1b) = 0;
        *(__int128*)((g_data_0x257fb78 + 433)) = *(__int128*)("zombie_hand_inner_02");
        *(uint8_t*)((char*)(g_data_0x257fb78) + 0x1c5) = 0;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x1d8) = 0;
        auto call_4_14 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x1d8) = call_4_14;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x1e0) = 0;
        *(__int128*)((g_data_0x257fb78 + 456)) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_4_14) + 0x19) = 0;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x1e8) = 0;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x1f0) = 0;
        *(__int128*)((char*)(call_4_14) + 0x9) = *(__int128*)((char*)("zombie_hand_outer_01 copy") + 0x9);
        *(__int128*)(call_4_14) = *(__int128*)("zombie_hand_outer_01 copy");
        auto call_4_15 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x1f0) = call_4_15;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x1f8) = 0;
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x200) = 0;
        *(__int128*)((char*)(call_4_15) + 0x1f) = *(__int128*)((char*)("zombie_hand_outer_01 copy 3zombie_hand_inner_02") + 0x1f);
        *(uint8_t*)((char*)(call_4_15) + 0x2f) = 0;
        *(__int128*)(call_4_15) = *(__int128*)("zombie_hand_outer_01 copy 3zombie_hand_inner_02");
        *(__int128*)((char*)(call_4_15) + 0x10) = *(__int128*)((char*)("zombie_hand_outer_01 copy 3zombie_hand_inner_02") + 0x10);
        *(uint8_t*)((char*)(g_data_0x257fb78) + 0x1f8) = 40;
        *(__int128*)((char*)(g_data_0x257fb78) + 0x1e0) = *(__int128*)(&"1") /* rodata 0x1b92180: i32x4={49, 0, 47, 0} */;
        *(__int128*)((g_data_0x257fb78 + 520)) = 0.0;
        *(int32_t*)((g_data_0x257fb78 + 521)) = 0x32305f72;
        *(__int128*)((g_data_0x257fb78 + 505)) = *(__int128*)("zombie_hand_outer_02");
        *(uint8_t*)((char*)(g_data_0x257fb78) + 0x20d) = 0;
        *(__int128*)((g_data_0x257fb78 + 536)) = 0.0;
        auto call_4_16 = operator_new@plt(64);
        *(int64_t*)((char*)(g_data_0x257fb78) + 0x220) = call_4_16;
        *(int32_t*)((char*)(call_4_16) + 0x30) = 0x79706f63;
        *(__int128*)((char*)(call_4_16) + 0x10) = *(__int128*)((char*)("zombie_hand_outer_03zombie_arm_outer_upper_bone copy") + 0x10);
        *(__int128*)((char*)(call_4_16) + 0x20) = *(__int128*)((char*)("zombie_hand_outer_03zombie_arm_outer_upper_bone copy") + 0x20);
        *(__int128*)(call_4_16) = *(__int128*)("zombie_hand_outer_03zombie_arm_outer_upper_bone copy");
        *(uint8_t*)((char*)(call_4_16) + 0x34) = 0;
        *(__int128*)((char*)(g_data_0x257fb78) + 0x210) = *(__int128*)(&"A") /* rodata 0x1b91170: i32x4={65, 0, 52, 0} */;
        __cxa_atexit@plt(g_data_0x564ed0, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257fda0);
        goto loc_bfdb40;
        loc_bfe0d4:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257fdc0);
        if (((int32_t)(call_5_1)) == 0) goto loc_bfdb50;
        sub_5db468(g_data_0x257fda8, g_data_0x257fb78, (g_data_0x257fb78 + 552));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257fda8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257fdc0);
        goto loc_bfdb50;
        // 0xbfdb1c..0xbfe170: 405 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[57] @ 0xbfe170 (528 bytes, 132 instructions)
    // strings: ["zombie_arm_outer_upper","zombie_arm_outer_upper_bone","zombie_arm_outer_upper copy","zombie_arm_outer_upper_bone copy"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257fe28), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bfe194: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257fe48), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bfe2e4;
            loc_bfe1a4: // loop header
            return g_data_0x257fe30;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257fe28);
        if (((int32_t)(call_3_1)) == 0) goto loc_bfe194;
        *(uint8_t*)(g_data_0x257fdc8) = 44;
        *(uint8_t*)((char*)(g_data_0x257fdc8) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x257fdc8) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257fdc8) + 0x28) = 0;
        *(__int128*)((char*)(g_data_0x257fdc8) + 0x1) = *(__int128*)("zombie_arm_outer_upper");
        *(int64_t*)((char*)(g_data_0x257fdc8) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_upper") + 0xe);
        *(int64_t*)((g_data_0x257fdc8 + 0x18)) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257fdc8) + 0x28) = call_4_1;
        *(__int128*)((char*)(g_data_0x257fdc8) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x257fdc8 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_arm_outer_upper_bone") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_arm_outer_upper_bone");
        *(int64_t*)((char*)((g_data_0x257fdc8 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257fdc8 + 0x30)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x257fdc8) + 0x30) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x257fdc8) + 0x40) = call_4_2;
        *(int64_t*)((g_data_0x257fdc8 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1b) = 0;
        *(__int128*)((char*)(call_4_2) + 0xb) = *(__int128*)((char*)("zombie_arm_outer_upper copy") + 0xb);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_arm_outer_upper copy");
        *(int64_t*)((char*)((g_data_0x257fdc8 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257fdc8 + 0x48)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x257fdc8) + 0x58) = call_4_3;
        *(__int128*)(call_4_3) = *(__int128*)("zombie_arm_outer_upper_bone copy");
        *(__int128*)((char*)(call_4_3) + 0x10) = *(__int128*)((char*)("zombie_arm_outer_upper_bone copy") + 0x10);
        *(uint8_t*)((char*)(call_4_3) + 0x20) = 0;
        *(__int128*)((char*)(g_data_0x257fdc8) + 0x48) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        __cxa_atexit@plt(g_data_0x564f10, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257fe28);
        goto loc_bfe194;
        loc_bfe2e4:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257fe48);
        if (((int32_t)(call_5_1)) == 0) goto loc_bfe1a4;
        sub_5db468(g_data_0x257fe30, g_data_0x257fdc8, (g_data_0x257fdc8 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257fe30, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257fe48);
        goto loc_bfe1a4;
        // 0xbfe170..0xbfe380: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[58] @ 0xbfd710 (108 bytes, 27 instructions)
    // strings: ["STILT_ZOMBIE_IDLE_STAGE1","STILT_ZOMBIE_IDLE_STAGE2"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        double fv0_2 = *(__int128*)(((((int32_t)(this->m_hasStilts)) == 0) ? "STILT_ZOMBIE_IDLE_STAGE2" : "STILT_ZOMBIE_IDLE_STAGE1"));
        auto v0_3 = *(int64_t*)((char*)(((((int32_t)(this->m_hasStilts)) == 0) ? "STILT_ZOMBIE_IDLE_STAGE2" : "STILT_ZOMBIE_IDLE_STAGE1")) + 0x10);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(call_0_1) = fv0_2;
        *(int64_t*)((char*)(call_0_1) + 0x10) = v0_3;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(uint8_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0xbfd710..0xbfd77c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0xbfd6a4 (108 bytes, 27 instructions)
    // strings: ["STILT_ZOMBIE_WALK_STAGE1","STILT_ZOMBIE_WALK_STAGE2"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        double fv0_2 = *(__int128*)(((((int32_t)(this->m_hasStilts)) == 0) ? "STILT_ZOMBIE_WALK_STAGE2" : "STILT_ZOMBIE_WALK_STAGE1"));
        auto v0_3 = *(int64_t*)((char*)(((((int32_t)(this->m_hasStilts)) == 0) ? "STILT_ZOMBIE_WALK_STAGE2" : "STILT_ZOMBIE_WALK_STAGE1")) + 0x10);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(call_0_1) = fv0_2;
        *(int64_t*)((char*)(call_0_1) + 0x10) = v0_3;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(uint8_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0xbfd6a4..0xbfd710: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xbfd77c (88 bytes, 22 instructions)
    // strings: ["STILT_ZOMBIE_EAT_STAGE2"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0xf) = *(int64_t*)((char*)("STILT_ZOMBIE_EAT_STAGE2") + 0xf);
        *(__int128*)(call_0_1) = *(__int128*)("STILT_ZOMBIE_EAT_STAGE2");
        *(uint8_t*)((char*)(call_0_1) + 0x17) = 0;
        return call_0_1;
        // 0xbfd77c..0xbfd7d4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[63] @ 0xbfd7d4 (88 bytes, 22 instructions)
    // strings: ["STILT_ZOMBIE_DIE_STAGE2"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0xf) = *(int64_t*)((char*)("STILT_ZOMBIE_DIE_STAGE2") + 0xf);
        *(__int128*)(call_0_1) = *(__int128*)("STILT_ZOMBIE_DIE_STAGE2");
        *(uint8_t*)((char*)(call_0_1) + 0x17) = 0;
        return call_0_1;
        // 0xbfd7d4..0xbfd82c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x564d90 (320 bytes, 80 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_564d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257fa30);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x108))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xf0))) & 1) != 0) goto loc_564e2c;
            loc_564db4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xd8))) & 1) != 0) goto loc_564e3c;
            loc_564dbc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xc0))) & 1) != 0) goto loc_564e4c;
            loc_564dc4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8))) & 1) != 0) goto loc_564e5c;
            loc_564dcc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) != 0) goto loc_564e6c;
            loc_564dd4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) != 0) goto loc_564e7c;
            loc_564ddc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_564e8c;
            loc_564de4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_564e9c;
            loc_564dec: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_564eac;
            loc_564df4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_564dfc: // loop header
                auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_11_1);
            }
            loc_564e04: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257fa30))) & 1) != 0) goto loc_564ec0;
            return x0;
        }
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x118));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xf0))) & 1) == 0) goto loc_564db4;
        loc_564e2c:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x100));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xd8))) & 1) == 0) goto loc_564dbc;
        loc_564e3c:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xe8));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xc0))) & 1) == 0) goto loc_564dc4;
        loc_564e4c:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xd0));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8))) & 1) == 0) goto loc_564dcc;
        loc_564e5c:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xb8));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) == 0) goto loc_564dd4;
        loc_564e6c:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xa0));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) goto loc_564ddc;
        loc_564e7c:
        auto call_20_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_20_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_564de4;
        loc_564e8c:
        auto call_21_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_21_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_564dec;
        loc_564e9c:
        auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_22_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_564df4;
        loc_564eac:
        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_23_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_564dfc;
        goto loc_564e04;
        loc_564ec0:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x564d90..0x564ed0: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x564ed0 (64 bytes, 16 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_564ed0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x19 = 552;
        x20 = (int64_t)(g_data_0x257fb78);
        do {
            x8 = (int64_t)((x20 + x19));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                x0 = (int64_t)(call_2_1);
            }
            x19 = (int64_t)((x19 - 24));
        } while (x19 != 0);
        return x0;
        // 0x564ed0..0x564f10: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x564f10 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_564f10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257fdc8);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_564f6c;
            loc_564f34: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_564f3c: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_564f44: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257fdc8))) & 1) != 0) goto loc_564f80;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_564f34;
        loc_564f6c:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_564f3c;
        goto loc_564f44;
        loc_564f80:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x564f10..0x564f90: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xbfd27c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto ZombieAnimRig_StiltWalker_getRtClass_0xbfd27c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257fa28));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257fa28) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_StiltWalker", call_1_2, &ZombieAnimRig_StiltWalker_construct_0xbfd34c);
            ZombieAnimRig_StiltWalker_registerClass_0xbfd3bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257fa28));
        }
        return x0;
        // 0xbfd27c..0xbfd2e4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbfd34c (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_StiltWalker_construct_0xbfd34c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(672);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_StiltWalker;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_StiltWalker + 568);
        return call_0_1;
        // 0xbfd34c..0xbfd3bc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xbfd3bc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto ZombieAnimRig_StiltWalker_registerClass_0xbfd3bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ZombieAnimRig_StiltWalker") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_StiltWalker");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_StiltWalker_buildSymbols_0xbfd4a4, 672, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbfd3bc..0xbfd49c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbfd4a4 (512 bytes, 128 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto ZombieAnimRig_StiltWalker_buildSymbols_0xbfd4a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257fa28));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257fa28) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_StiltWalker", call_1_2, &ZombieAnimRig_StiltWalker_construct_0xbfd34c);
            ZombieAnimRig_StiltWalker_registerClass_0xbfd3bc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257fa28));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257fa28));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257fa28) = call_3_1;
            auto call_3_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_3_1->vfunc_8("ZombieAnimRig_StiltWalker", call_3_2, &ZombieAnimRig_StiltWalker_construct_0xbfd34c);
            ZombieAnimRig_StiltWalker_registerClass_0xbfd3bc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257fa28));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_hasStilts";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 664, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xbfd4a4..0xbfd6a4: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xc135ec (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_StiltWalker_0x10_vfunc_0_0xc135ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc135ec..0xc13644: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc13644 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_StiltWalker_0x10_vfunc_1_0xc13644(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc13644..0xc136a4: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x2419ff8) ---
    //   [0] 0xbfd2e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbfd49c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc1358c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [55] 0xbfd82c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xbfdb1c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xbfe170  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0xbfd710  own implementation (rendered above); introduced by ZombieAnimRig
    //   [59] 0xbfd6a4  own implementation (rendered above); introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0xbfd77c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0xbfd7d4  own implementation (rendered above); introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
};
