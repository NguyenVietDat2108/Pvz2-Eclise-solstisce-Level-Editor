// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_FireBreather | VTable: 0x24196a8 (67 virtual slots) | type_info 0x2419900 | sizeof: 0x298 (664 bytes)
// C++ name: ZombieAnimRig_FireBreather
// Inheritance (RTTI primary bases): ZombieAnimRig_FireBreather -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x24198d0 (offset_to_top -16, 6 slots): 0xc13480, 0xc134d8, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_FireBreather : public ZombieAnimRig {
public:
    // Member Fields (31 RtClass / accessed offsets):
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

    // vtable[0] @ 0xbfb980 (100 bytes, 25 instructions)
    // strings: ["ZombieAnimRig_FireBreather"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257f758));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257f758) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_FireBreather", call_1_2, &ZombieAnimRig_FireBreather_construct_0xbfb9e4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257f758));
        }
        return x0;
        // 0xbfb980..0xbfb9e4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbfba54 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbfba54..0xbfba5c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc13420 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc13420..0xc13480: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xbfba5c (488 bytes, 122 instructions)
    // strings: ["zombie_farmer_jaw","zombie_farmer_skull","zombie_eye","zombie_pupil","zombie_eye_sm","zombie_eyelid"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257f7f0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bfba78: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257f810), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bfbbd8;
            loc_bfba88: // loop header
            return g_data_0x257f7f8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257f7f0);
        if (((int32_t)(call_3_1)) == 0) goto loc_bfba78;
        *(__int128*)(g_data_0x257f760) = 0.0;
        *(__int128*)((char*)(g_data_0x257f760) + 0x10) = 0.0;
        *(__int128*)((char*)(g_data_0x257f760) + 0x20) = 0.0;
        *(__int128*)((char*)(g_data_0x257f760) + 0x30) = 0.0;
        *(uint16_t*)((char*)(g_data_0x257f760) + 0x11) = 119;
        *(uint8_t*)((char*)(g_data_0x257f760) + 0x30) = 24;
        *(uint8_t*)(g_data_0x257f760) = 34;
        *(uint8_t*)((char*)(g_data_0x257f760) + 0x2b) = 108;
        *(int64_t*)((char*)(g_data_0x257f760) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x257f760) + 0x48) = 0;
        *(uint8_t*)((char*)(g_data_0x257f760) + 0x48) = 20;
        *(uint8_t*)((char*)(g_data_0x257f760) + 0x18) = 38;
        *(uint16_t*)((char*)(g_data_0x257f760) + 0x29) = 27765;
        *(int32_t*)((char*)(g_data_0x257f760) + 0x39) = 0x6c697075;
        *(int64_t*)((char*)(g_data_0x257f760) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x257f760) + 0x58) = 0;
        *(uint16_t*)((char*)(g_data_0x257f760) + 0x51) = 25977;
        *(int64_t*)((char*)(g_data_0x257f760) + 0x60) = 0;
        *(int64_t*)((char*)(g_data_0x257f760) + 0x68) = 0;
        *(uint8_t*)((char*)(g_data_0x257f760) + 0x60) = 26;
        *(int64_t*)((char*)(g_data_0x257f760) + 0x70) = 0;
        *(int64_t*)((char*)(g_data_0x257f760) + 0x78) = 0;
        *(uint8_t*)((char*)(g_data_0x257f760) + 0x78) = 26;
        *(int64_t*)((char*)(g_data_0x257f760) + 0x49) = *(int64_t*)("zombie_eye");
        *(int64_t*)((char*)(g_data_0x257f760) + 0x31) = *(int64_t*)("zombie_pupil");
        *(int64_t*)((char*)(g_data_0x257f760) + 0x66) = *(int64_t*)((char*)("zombie_eye_sm") + 0x5);
        *(uint8_t*)((char*)(g_data_0x257f760) + 0x2c) = 0;
        *(uint8_t*)((char*)(g_data_0x257f760) + 0x3d) = 0;
        *(uint8_t*)((char*)(g_data_0x257f760) + 0x53) = 0;
        *(uint8_t*)((char*)(g_data_0x257f760) + 0x6e) = 0;
        *(int64_t*)((char*)(g_data_0x257f760) + 0x80) = 0;
        *(int64_t*)((char*)(g_data_0x257f760) + 0x88) = 0;
        *(__int128*)((char*)(g_data_0x257f760) + 0x1) = *(__int128*)("zombie_farmer_jaw");
        *(__int128*)((char*)(g_data_0x257f760) + 0x19) = *(__int128*)("zombie_farmer_skull");
        *(int64_t*)((char*)(g_data_0x257f760) + 0x61) = *(int64_t*)("zombie_eye_sm");
        *(int64_t*)((char*)(g_data_0x257f760) + 0x7e) = *(int64_t*)((char*)("zombie_eyelid") + 0x5);
        *(int64_t*)((char*)(g_data_0x257f760) + 0x79) = *(int64_t*)("zombie_eyelid");
        *(uint8_t*)((char*)(g_data_0x257f760) + 0x86) = 0;
        __cxa_atexit@plt(g_data_0x564af0, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257f7f0);
        goto loc_bfba78;
        loc_bfbbd8:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257f810);
        if (((int32_t)(call_5_1)) == 0) goto loc_bfba88;
        sub_5db468(g_data_0x257f7f8, g_data_0x257f760, (g_data_0x257f760 + 144));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257f7f8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257f810);
        goto loc_bfba88;
        // 0xbfba5c..0xbfbc44: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xbfbc44 (1024 bytes, 256 instructions)
    // strings: ["zombie_farmer_arm_inner_lower","zombie_farmer_arm_inner_upper","zombie_farmer_arm_outer_lower","zombie_farmer_arm_outer_upper_01","zombie_farmer_hand_inner","zombie_farmer_hand_outer","zombie_arm_inner_lower","zombie_arm_inner_upper","zombie_arm_outer_lower","zombie_arm_outer_upper","zombie_hand_inner_01","zombie_hand_outer_01","zombie_hand_outer_02","zombie_hand_outer_03"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257f970), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bfbc68: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257f990), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bfbfa0;
            loc_bfbc78: // loop header
            return g_data_0x257f978;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257f970);
        if (((int32_t)(call_3_1)) == 0) goto loc_bfbc68;
        *(int64_t*)(g_data_0x257f820) = 0;
        *(int64_t*)((char*)(g_data_0x257f820) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257f820) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257f820) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x257f820) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(int64_t*)((g_data_0x257f820 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x1d) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xd) = *(__int128*)((char*)("zombie_farmer_arm_inner_lower") + 0xd);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_farmer_arm_inner_lower");
        *(int64_t*)((char*)((g_data_0x257f820 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257f820 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x257f820) + 0x18) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x257f820) + 0x28) = call_4_2;
        *(int64_t*)((g_data_0x257f820 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1d) = 0;
        *(__int128*)((char*)(call_4_2) + 0xd) = *(__int128*)((char*)("zombie_farmer_arm_inner_upper") + 0xd);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_farmer_arm_inner_upper");
        *(int64_t*)((char*)((g_data_0x257f820 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257f820 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x257f820) + 0x30) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x257f820) + 0x40) = call_4_3;
        *(int64_t*)((g_data_0x257f820 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_4_3) + 0x1d) = 0;
        *(__int128*)((char*)(call_4_3) + 0xd) = *(__int128*)((char*)("zombie_farmer_arm_outer_lower") + 0xd);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_farmer_arm_outer_lower");
        *(int64_t*)((char*)((g_data_0x257f820 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257f820 + 0x48)) + 0x10) = 0;
        auto call_4_4 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x257f820) + 0x58) = call_4_4;
        *(__int128*)((char*)(g_data_0x257f820) + 0x48) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((g_data_0x257f820 + 0x60)) = 0;
        *(uint8_t*)((char*)(call_4_4) + 0x20) = 0;
        *(__int128*)(call_4_4) = *(__int128*)("zombie_farmer_arm_outer_upper_01");
        *(__int128*)((char*)(call_4_4) + 0x10) = *(__int128*)((char*)("zombie_farmer_arm_outer_upper_01") + 0x10);
        *(int64_t*)((char*)((g_data_0x257f820 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257f820 + 0x60)) + 0x10) = 0;
        auto call_4_5 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257f820) + 0x70) = call_4_5;
        *(__int128*)((char*)(g_data_0x257f820) + 0x60) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((g_data_0x257f820 + 0x78)) = 0;
        *(uint8_t*)((char*)(call_4_5) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_5) + 0x10) = *(int64_t*)((char*)("zombie_farmer_hand_inner") + 0x10);
        *(__int128*)(call_4_5) = *(__int128*)("zombie_farmer_hand_inner");
        *(int64_t*)((char*)((g_data_0x257f820 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257f820 + 0x78)) + 0x10) = 0;
        auto call_4_6 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x257f820) + 0x78) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(call_4_6) + 0x10) = *(int64_t*)((char*)("zombie_farmer_hand_outer") + 0x10);
        *(__int128*)(call_4_6) = *(__int128*)("zombie_farmer_hand_outer");
        *(int64_t*)((char*)(g_data_0x257f820) + 0x9f) = *(int64_t*)((char*)("zombie_arm_inner_lower") + 0xe);
        *(__int128*)((char*)(g_data_0x257f820) + 0x91) = *(__int128*)("zombie_arm_inner_lower");
        *(int64_t*)((char*)(g_data_0x257f820) + 0xb7) = *(int64_t*)((char*)("zombie_arm_inner_upper") + 0xe);
        *(__int128*)((char*)(g_data_0x257f820) + 0xa9) = *(__int128*)("zombie_arm_inner_upper");
        *(__int128*)((char*)(g_data_0x257f820) + 0xc1) = *(__int128*)("zombie_arm_outer_lower");
        *(uint8_t*)((char*)(g_data_0x257f820) + 0x90) = 44;
        *(uint8_t*)((char*)(g_data_0x257f820) + 0xd8) = 44;
        *(__int128*)((char*)(g_data_0x257f820) + 0xd9) = *(__int128*)("zombie_arm_outer_upper");
        *(int64_t*)((char*)(g_data_0x257f820) + 0xcf) = *(int64_t*)((char*)("zombie_arm_outer_lower") + 0xe);
        *(int64_t*)((char*)(g_data_0x257f820) + 0xf8) = 0;
        *(int64_t*)((char*)(g_data_0x257f820) + 0x100) = 0;
        *(int64_t*)((char*)(g_data_0x257f820) + 0xf0) = 0;
        *(uint16_t*)((char*)(g_data_0x257f820) + 0xa7) = 11264;
        *(uint16_t*)((char*)(g_data_0x257f820) + 0xbf) = 11264;
        *(__int128*)((char*)(g_data_0x257f820) + 0xf1) = *(__int128*)("zombie_hand_inner_01");
        *(int64_t*)((char*)(g_data_0x257f820) + 0x88) = call_4_6;
        *(uint8_t*)((char*)(g_data_0x257f820) + 0xd7) = 0;
        *(uint8_t*)((char*)(g_data_0x257f820) + 0xef) = 0;
        *(int64_t*)((char*)(g_data_0x257f820) + 0xe7) = *(int64_t*)((char*)("zombie_arm_outer_upper") + 0xe);
        *(uint8_t*)((char*)(g_data_0x257f820) + 0xf0) = 40;
        *(int32_t*)((g_data_0x257f820 + 257)) = 0x31305f72;
        *(uint8_t*)((char*)(g_data_0x257f820) + 0x105) = 0;
        *(int64_t*)((char*)(g_data_0x257f820) + 0x110) = 0;
        *(int64_t*)((char*)(g_data_0x257f820) + 0x118) = 0;
        *(int64_t*)((char*)(g_data_0x257f820) + 0x108) = 0;
        *(uint8_t*)((char*)(g_data_0x257f820) + 0x108) = 40;
        *(int32_t*)((g_data_0x257f820 + 281)) = 0x31305f72;
        *(__int128*)((g_data_0x257f820 + 265)) = *(__int128*)("zombie_hand_outer_01");
        *(uint8_t*)((char*)(g_data_0x257f820) + 0x11d) = 0;
        *(int64_t*)((char*)(g_data_0x257f820) + 0x128) = 0;
        *(int64_t*)((char*)(g_data_0x257f820) + 0x130) = 0;
        *(int64_t*)((char*)(g_data_0x257f820) + 0x120) = 0;
        *(uint8_t*)((char*)(g_data_0x257f820) + 0x120) = 40;
        *(int32_t*)((g_data_0x257f820 + 305)) = 0x32305f72;
        *(__int128*)((g_data_0x257f820 + 289)) = *(__int128*)("zombie_hand_outer_02");
        *(uint8_t*)((char*)(call_4_6) + 0x18) = 0;
        *(uint8_t*)((char*)(g_data_0x257f820) + 0x135) = 0;
        *(int64_t*)((char*)(g_data_0x257f820) + 0x140) = 0;
        *(int64_t*)((char*)(g_data_0x257f820) + 0x148) = 0;
        *(int64_t*)((char*)(g_data_0x257f820) + 0x138) = 0;
        *(uint8_t*)((char*)(g_data_0x257f820) + 0x138) = 40;
        *(__int128*)((g_data_0x257f820 + 313)) = *(__int128*)("zombie_hand_outer_03");
        *(int32_t*)((g_data_0x257f820 + 329)) = 0x33305f72;
        *(uint8_t*)((char*)(g_data_0x257f820) + 0x14d) = 0;
        __cxa_atexit@plt(g_data_0x564ba0, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257f970);
        goto loc_bfbc68;
        loc_bfbfa0:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257f990);
        if (((int32_t)(call_5_1)) == 0) goto loc_bfbc78;
        sub_5db468(g_data_0x257f978, g_data_0x257f820, (g_data_0x257f820 + 336));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257f978, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257f990);
        goto loc_bfbc78;
        // 0xbfbc44..0xbfc044: 256 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[57] @ 0xbfc044 (504 bytes, 126 instructions)
    // strings: ["zombie_hand_outer_01","zombie_farmer_arm_outer_upper_02","zombie_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257f9f8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bfc068: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257fa18), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bfc1a0;
            loc_bfc078: // loop header
            return g_data_0x257fa00;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257f9f8);
        if (((int32_t)(call_3_1)) == 0) goto loc_bfc068;
        *(int64_t*)((char*)(g_data_0x257f998) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257f998) + 0x10) = 0;
        *(int64_t*)((g_data_0x257f998 + 0x18)) = 0;
        *(int64_t*)(g_data_0x257f998) = 0;
        *(uint8_t*)(g_data_0x257f998) = 40;
        *(int32_t*)((char*)(g_data_0x257f998) + 0x11) = 0x31305f72;
        *(uint8_t*)((char*)(g_data_0x257f998) + 0x15) = 0;
        *(__int128*)(&local_0) = *(__int128*)("zombie_hand_outer_01");
        *(__int128*)((char*)(g_data_0x257f998) + 0x1) = *(__int128*)("zombie_hand_outer_01");
        *(int64_t*)((char*)(g_data_0x257f998) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257f998) + 0x28) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(__int128*)((char*)(g_data_0x257f998) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((char*)(g_data_0x257f998) + 0x28) = call_4_1;
        *(int64_t*)((g_data_0x257f998 + 0x48)) = 0;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_farmer_arm_outer_upper_02");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_farmer_arm_outer_upper_02") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x20) = 0;
        *(int64_t*)((char*)((g_data_0x257f998 + 0x48)) - 0x10) = 0;
        *(int64_t*)((char*)((g_data_0x257f998 + 0x48)) - 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257f998 + 0x48)) - 0x18) = 0;
        *(uint8_t*)((char*)((g_data_0x257f998 + 0x48)) - 0x18) = 40;
        *(int32_t*)((char*)((g_data_0x257f998 + 0x48)) - 0x7) = 0x31305f72;
        *(__int128*)((char*)((g_data_0x257f998 + 0x48)) - 0x17) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)((g_data_0x257f998 + 0x48)) - 0x3) = 0;
        *(int64_t*)((char*)((g_data_0x257f998 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257f998 + 0x48)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257f998) + 0x58) = call_4_2;
        *(__int128*)((char*)(call_4_2) + 0xb) = *(__int128*)((char*)("zombie_arm_outer_upper_bone") + 0xb);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_arm_outer_upper_bone");
        *(uint8_t*)((char*)(call_4_2) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x257f998) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        __cxa_atexit@plt(g_data_0x564d10, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257f9f8);
        goto loc_bfc068;
        loc_bfc1a0:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257fa18);
        if (((int32_t)(call_5_1)) == 0) goto loc_bfc078;
        sub_5db468(g_data_0x257fa00, g_data_0x257f998, (g_data_0x257f998 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257fa00, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257fa18);
        goto loc_bfc078;
        // 0xbfc044..0xbfc23c: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x564af0 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_564af0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257f760);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_564b5c;
            loc_564b14: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_564b6c;
            loc_564b1c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_564b7c;
            loc_564b24: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_564b2c: // loop header
                auto call_5_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_5_1);
            }
            loc_564b34: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257f760))) & 1) != 0) goto loc_564b90;
            return x0;
        }
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_564b14;
        loc_564b5c:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_564b1c;
        loc_564b6c:
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_564b24;
        loc_564b7c:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_564b2c;
        goto loc_564b34;
        loc_564b90:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x564af0..0x564ba0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x564ba0 (368 bytes, 92 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_564ba0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257f820);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x138))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x120))) & 1) != 0) goto loc_564c4c;
            loc_564bc4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x108))) & 1) != 0) goto loc_564c5c;
            loc_564bcc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xf0))) & 1) != 0) goto loc_564c6c;
            loc_564bd4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xd8))) & 1) != 0) goto loc_564c7c;
            loc_564bdc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xc0))) & 1) != 0) goto loc_564c8c;
            loc_564be4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8))) & 1) != 0) goto loc_564c9c;
            loc_564bec: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) != 0) goto loc_564cac;
            loc_564bf4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) != 0) goto loc_564cbc;
            loc_564bfc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_564ccc;
            loc_564c04: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_564cdc;
            loc_564c0c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_564cec;
            loc_564c14: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_564c1c: // loop header
                auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_13_1);
            }
            loc_564c24: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257f820))) & 1) != 0) goto loc_564d00;
            return x0;
        }
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x148));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x120))) & 1) == 0) goto loc_564bc4;
        loc_564c4c:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x130));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x108))) & 1) == 0) goto loc_564bcc;
        loc_564c5c:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x118));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xf0))) & 1) == 0) goto loc_564bd4;
        loc_564c6c:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x100));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xd8))) & 1) == 0) goto loc_564bdc;
        loc_564c7c:
        auto call_20_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xe8));
        x0 = (int64_t)(call_20_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xc0))) & 1) == 0) goto loc_564be4;
        loc_564c8c:
        auto call_21_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xd0));
        x0 = (int64_t)(call_21_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8))) & 1) == 0) goto loc_564bec;
        loc_564c9c:
        auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xb8));
        x0 = (int64_t)(call_22_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) == 0) goto loc_564bf4;
        loc_564cac:
        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xa0));
        x0 = (int64_t)(call_23_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) goto loc_564bfc;
        loc_564cbc:
        auto call_24_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_24_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_564c04;
        loc_564ccc:
        auto call_25_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_25_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_564c0c;
        loc_564cdc:
        auto call_26_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_26_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_564c14;
        loc_564cec:
        auto call_27_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_27_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_564c1c;
        goto loc_564c24;
        loc_564d00:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x564ba0..0x564d10: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x564d10 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_564d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257f998);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_564d6c;
            loc_564d34: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_564d3c: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_564d44: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257f998))) & 1) != 0) goto loc_564d80;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_564d34;
        loc_564d6c:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_564d3c;
        goto loc_564d44;
        loc_564d80:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x564d10..0x564d90: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xbfb91c (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto ZombieAnimRig_FireBreather_getRtClass_0xbfb91c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257f758));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257f758) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_FireBreather", call_1_2, &ZombieAnimRig_FireBreather_construct_0xbfb9e4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257f758));
        }
        return x0;
        // 0xbfb91c..0xbfb980: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbfb9e4 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_FireBreather_construct_0xbfb9e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(664);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_FireBreather;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_FireBreather + 568);
        return call_0_1;
        // 0xbfb9e4..0xbfba54: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc13480 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_FireBreather_0x10_vfunc_0_0xc13480(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc13480..0xc134d8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc134d8 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_FireBreather_0x10_vfunc_1_0xc134d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc134d8..0xc13538: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x24196a8) ---
    //   [0] 0xbfb980  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbfba54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc13420  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [55] 0xbfba5c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xbfbc44  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xbfc044  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
};
