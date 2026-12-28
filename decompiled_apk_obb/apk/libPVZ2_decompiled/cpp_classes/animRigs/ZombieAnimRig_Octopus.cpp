// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_Octopus | VTable: 0x23d9f58 (85 virtual slots) | type_info 0x23da240 | sizeof: 0x2a8 (680 bytes)
// C++ name: ZombieAnimRig_Octopus
// Inheritance (RTTI primary bases): ZombieAnimRig_Octopus -> ZombieAnimRig_BeachBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23da210 (offset_to_top -16, 6 slots): 0xbfed94, 0xbfedec, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_Octopus : public ZombieAnimRig_BeachBasic {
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

    // vtable[0] @ 0xacc73c (100 bytes, 25 instructions)
    // strings: ["ZombieAnimRig_Octopus"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578340));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578340) = call_1_1;
            auto call_1_2 = ZombieAnimRig_BeachBasic_getRtClass_0x105fcb8();
            call_1_1->vfunc_8("ZombieAnimRig_Octopus", call_1_2, &ZombieAnimRig_Octopus_construct_0xacc7a0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578340));
        }
        return x0;
        // 0xacc73c..0xacc7a0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xacc7f8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xacc7f8..0xacc800: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xbfed2c (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xbfed2c..0xbfed8c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xacc824 (920 bytes, 230 instructions)
    // strings: ["zombie_octo_skull","zombie_octopuss_eye","zombie_octopuss_eye2","zombie_octo_jaw","zombie_octopuss_eye2_closed","zombie_octopuss_eye2_half","zombie_octopuss_eye_closed","zombie_octopuss_eye_half","zombie_octopuss_head","zombie_octopuss_headback"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578468), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_acc848: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578488), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_accb20;
            loc_acc858: // loop header
            return g_data_0x2578470;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2578468);
        if (((int32_t)(call_3_1)) == 0) goto loc_acc848;
        *(__int128*)(g_data_0x2578348) = 0.0;
        *(__int128*)((char*)(g_data_0x2578348) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x2578348) = 30;
        *(uint8_t*)((char*)(g_data_0x2578348) + 0x18) = 34;
        *(__int128*)((char*)(g_data_0x2578348) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x2578348) + 0x29) = 108;
        *(uint16_t*)((char*)(g_data_0x2578348) + 0x35) = 12652;
        *(uint8_t*)((char*)(g_data_0x2578348) + 0x30) = 12;
        *(uint8_t*)((char*)(g_data_0x2578348) + 0x48) = 12;
        *(uint16_t*)((char*)(g_data_0x2578348) + 0x4d) = 12908;
        *(int32_t*)((char*)(g_data_0x2578348) + 0x31) = 0x69707550;
        *(int32_t*)((char*)(g_data_0x2578348) + 0x49) = 0x69707550;
        *(int64_t*)((char*)(g_data_0x2578348) + 0x60) = 0;
        *(int64_t*)((char*)(g_data_0x2578348) + 0x68) = 0;
        *(uint8_t*)((char*)(g_data_0x2578348) + 0x60) = 38;
        *(__int128*)((char*)(g_data_0x2578348) + 0x38) = 0.0;
        *(int64_t*)((char*)(g_data_0x2578348) + 0x70) = 0;
        *(int64_t*)((char*)(g_data_0x2578348) + 0x78) = 0;
        *(uint8_t*)((char*)(g_data_0x2578348) + 0x73) = 101;
        *(uint16_t*)((char*)(g_data_0x2578348) + 0x71) = 31077;
        *(uint8_t*)((char*)(g_data_0x2578348) + 0x78) = 40;
        *(__int128*)((char*)(g_data_0x2578348) + 0x19) = *(__int128*)("zombie_octo_skull");
        *(int64_t*)((char*)(g_data_0x2578348) + 0x80) = 0;
        *(int64_t*)((char*)(g_data_0x2578348) + 0x88) = 0;
        *(int32_t*)((char*)(g_data_0x2578348) + 0x89) = 0x32657965;
        *(uint8_t*)((char*)(g_data_0x2578348) + 0x10) = 0;
        *(uint8_t*)((char*)(g_data_0x2578348) + 0x37) = 0;
        *(int64_t*)((char*)(g_data_0x2578348) + 0x1) = *(int64_t*)("zombie_octo_jaw");
        *(int64_t*)((char*)(g_data_0x2578348) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x2578348) + 0x58) = 0;
        *(uint8_t*)((char*)(g_data_0x2578348) + 0x4f) = 0;
        *(uint8_t*)((char*)(g_data_0x2578348) + 0x74) = 0;
        *(uint8_t*)((char*)(g_data_0x2578348) + 0x8d) = 0;
        *(int64_t*)((char*)(g_data_0x2578348) + 0x8) = *(int64_t*)((char*)("zombie_octo_jaw") + 0x7);
        *(__int128*)((char*)(g_data_0x2578348) + 0x61) = *(__int128*)("zombie_octopuss_eye");
        *(__int128*)((char*)(g_data_0x2578348) + 0x79) = *(__int128*)("zombie_octopuss_eye2");
        *(int64_t*)((g_data_0x2578348 + 0x90)) = 0;
        *(int64_t*)((char*)((g_data_0x2578348 + 0x90)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578348 + 0x90)) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578348) + 0xa0) = call_4_1;
        *(__int128*)((char*)(g_data_0x2578348) + 0x90) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x2578348 + 0xa8)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_octopuss_eye2_closed") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_octopuss_eye2_closed");
        *(int64_t*)((char*)((g_data_0x2578348 + 0xa8)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578348 + 0xa8)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578348) + 0xb8) = call_4_2;
        *(__int128*)((char*)(g_data_0x2578348) + 0xa8) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(int64_t*)((g_data_0x2578348 + 0xc0)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x19) = 0;
        *(__int128*)((char*)(call_4_2) + 0x9) = *(__int128*)((char*)("zombie_octopuss_eye2_half") + 0x9);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_octopuss_eye2_half");
        *(int64_t*)((char*)((g_data_0x2578348 + 0xc0)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578348 + 0xc0)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578348) + 0xd0) = call_4_3;
        *(__int128*)((char*)(g_data_0x2578348) + 0xc0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(int64_t*)((g_data_0x2578348 + 0xd8)) = 0;
        *(uint8_t*)((char*)(call_4_3) + 0x1a) = 0;
        *(__int128*)((char*)(call_4_3) + 0xa) = *(__int128*)((char*)("zombie_octopuss_eye_closed") + 0xa);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_octopuss_eye_closed");
        *(int64_t*)((char*)((g_data_0x2578348 + 0xd8)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578348 + 0xd8)) + 0x10) = 0;
        auto call_4_4 = operator_new@plt(32);
        *(__int128*)(call_4_4) = *(__int128*)("zombie_octopuss_eye_half");
        *(int64_t*)((char*)(call_4_4) + 0x10) = *(int64_t*)((char*)("zombie_octopuss_eye_half") + 0x10);
        *(uint8_t*)((char*)(call_4_4) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x2578348) + 0xe8) = call_4_4;
        *(int64_t*)((char*)(g_data_0x2578348) + 0xf0) = 0;
        *(int64_t*)((char*)(g_data_0x2578348) + 0xf8) = 0;
        *(int64_t*)((char*)(g_data_0x2578348) + 0x100) = 0;
        *(int64_t*)((char*)(g_data_0x2578348) + 0x108) = 0;
        *(int64_t*)((char*)(g_data_0x2578348) + 0x110) = 0;
        *(uint8_t*)((char*)(g_data_0x2578348) + 0xf0) = 40;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)((char*)(g_data_0x2578348) + 0xd8) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int32_t*)((g_data_0x2578348 + 257)) = 0x64616568;
        *(__int128*)((char*)(g_data_0x2578348) + 0xf1) = *(__int128*)("zombie_octopuss_head");
        *(uint8_t*)((char*)(g_data_0x2578348) + 0x105) = 0;
        *(int64_t*)((char*)(g_data_0x2578348) + 0x118) = 0;
        auto call_4_5 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578348) + 0x118) = call_4_5;
        *(int64_t*)((char*)(call_4_5) + 0x10) = *(int64_t*)((char*)("zombie_octopuss_headback") + 0x10);
        *(__int128*)(call_4_5) = *(__int128*)("zombie_octopuss_headback");
        *(uint8_t*)((char*)(call_4_5) + 0x18) = 0;
        *(__int128*)((g_data_0x2578348 + 264)) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x55f3b8, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578468);
        goto loc_acc848;
        loc_accb20:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2578488);
        if (((int32_t)(call_5_1)) == 0) goto loc_acc858;
        sub_5db468(g_data_0x2578470, g_data_0x2578348, (g_data_0x2578348 + 288));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2578470, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578488);
        goto loc_acc858;
        // 0xacc824..0xaccbbc: 230 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[56] @ 0xaccbbc (588 bytes, 147 instructions)
    // strings: ["Octopuss_eye_red","octopuss_eye_red2","octopuss_red_head","zombie_hand_outer_01","octopuss_red_headback","zombie_hand_outer_02","zombie_octo_arm_outer_lower","zombie_octo_hand_outer"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578550), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_accbd8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578570), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_accd8c;
            loc_accbe8: // loop header
            return g_data_0x2578558;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2578550);
        if (((int32_t)(call_3_1)) == 0) goto loc_accbd8;
        *(__int128*)(g_data_0x2578490) = 0.0;
        *(__int128*)((char*)(g_data_0x2578490) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x2578490) = 32;
        *(__int128*)((char*)(g_data_0x2578490) + 0x28) = 0.0;
        *(__int128*)((char*)(g_data_0x2578490) + 0x38) = 0.0;
        *(uint8_t*)((char*)(g_data_0x2578490) + 0x18) = 34;
        *(uint8_t*)((char*)(g_data_0x2578490) + 0x30) = 34;
        *(uint16_t*)((char*)(g_data_0x2578490) + 0x29) = 50;
        *(uint8_t*)((char*)(g_data_0x2578490) + 0x41) = 100;
        *(__int128*)((char*)(g_data_0x2578490) + 0x1) = *(__int128*)("Octopuss_eye_red");
        *(int64_t*)((char*)(g_data_0x2578490) + 0x48) = 0;
        *(int64_t*)((char*)(g_data_0x2578490) + 0x50) = 0;
        *(uint8_t*)((char*)(g_data_0x2578490) + 0x48) = 42;
        *(int64_t*)((char*)(g_data_0x2578490) + 0x20) = 0;
        *(__int128*)((char*)(g_data_0x2578490) + 0x19) = *(__int128*)("octopuss_eye_red2");
        *(__int128*)((char*)(g_data_0x2578490) + 0x31) = *(__int128*)("octopuss_red_head");
        *(int64_t*)((char*)(g_data_0x2578490) + 0x68) = 0;
        *(int64_t*)((char*)(g_data_0x2578490) + 0x70) = 0;
        *(int32_t*)((char*)(g_data_0x2578490) + 0x71) = 0x31305f72;
        *(int64_t*)((char*)(g_data_0x2578490) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x2578490) + 0x60) = 0;
        *(uint8_t*)((char*)(g_data_0x2578490) + 0x60) = 40;
        *(int64_t*)((char*)(g_data_0x2578490) + 0x78) = 0;
        *(int64_t*)((char*)(g_data_0x2578490) + 0x80) = 0;
        *(uint8_t*)((char*)(g_data_0x2578490) + 0x78) = 40;
        *(int64_t*)((char*)(g_data_0x2578490) + 0x56) = *(int64_t*)((char*)("octopuss_red_headback") + 0xd);
        *(__int128*)((char*)(g_data_0x2578490) + 0x49) = *(__int128*)("octopuss_red_headback");
        *(uint8_t*)((char*)(g_data_0x2578490) + 0x11) = 0;
        *(uint8_t*)((char*)(g_data_0x2578490) + 0x42) = 0;
        *(uint8_t*)((char*)(g_data_0x2578490) + 0x5e) = 0;
        *(uint8_t*)((char*)(g_data_0x2578490) + 0x75) = 0;
        *(int64_t*)((char*)(g_data_0x2578490) + 0x88) = 0;
        *(int64_t*)((char*)(g_data_0x2578490) + 0x90) = 0;
        *(int32_t*)((char*)(g_data_0x2578490) + 0x89) = 0x32305f72;
        *(uint8_t*)((char*)(g_data_0x2578490) + 0x8d) = 0;
        *(__int128*)((char*)(g_data_0x2578490) + 0x61) = *(__int128*)("zombie_hand_outer_01");
        *(__int128*)((char*)(g_data_0x2578490) + 0x79) = *(__int128*)("zombie_hand_outer_02");
        *(int64_t*)((char*)(g_data_0x2578490) + 0x98) = 0;
        *(int64_t*)((char*)(g_data_0x2578490) + 0xa0) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x2578490) + 0x90) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_octo_arm_outer_lower") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_octo_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x2578490) + 0xa0) = call_4_1;
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(uint8_t*)((char*)(g_data_0x2578490) + 0xa8) = 44;
        *(__int128*)((char*)(g_data_0x2578490) + 0xa9) = *(__int128*)("zombie_octo_hand_outer");
        *(int64_t*)((char*)(g_data_0x2578490) + 0xb7) = *(int64_t*)((char*)("zombie_octo_hand_outer") + 0xe);
        *(uint8_t*)((char*)(g_data_0x2578490) + 0xbf) = 0;
        __cxa_atexit@plt(g_data_0x55f4f8, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578550);
        goto loc_accbd8;
        loc_accd8c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2578570);
        if (((int32_t)(call_5_1)) == 0) goto loc_accbe8;
        sub_5db468(g_data_0x2578558, g_data_0x2578490, (g_data_0x2578490 + 192));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2578558, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578570);
        goto loc_accbe8;
        // 0xaccbbc..0xacce08: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[57] @ 0xacce08 (380 bytes, 95 instructions)
    // strings: ["zombie_octo_arm_outer_upper","zombie_octo_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25785b0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_acce24: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25785d0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_accef8;
            loc_acce34: // loop header
            return g_data_0x25785b8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x25785b0);
        if (((int32_t)(call_3_1)) == 0) goto loc_acce24;
        *(int64_t*)(g_data_0x2578580) = 0;
        *(int64_t*)((char*)(g_data_0x2578580) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2578580) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(int64_t*)((char*)(g_data_0x2578580) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x2578580) + 0x18) = 0;
        *(__int128*)(g_data_0x2578580) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_octo_arm_outer_upper") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_octo_arm_outer_upper");
        *(int64_t*)((char*)(g_data_0x2578580) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x2578580) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x2578580) + 0x28) = call_4_2;
        *(__int128*)(call_4_2) = *(__int128*)("zombie_octo_arm_outer_upper_bone");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_octo_arm_outer_upper_bone") + 0x10);
        *(uint8_t*)((char*)(call_4_2) + 0x20) = 0;
        *(__int128*)((char*)(g_data_0x2578580) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        __cxa_atexit@plt(g_data_0x55f5d8, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25785b0);
        goto loc_acce24;
        loc_accef8:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x25785d0);
        if (((int32_t)(call_5_1)) == 0) goto loc_acce34;
        sub_5db468(g_data_0x25785b8, g_data_0x2578580, (g_data_0x2578580 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x25785b8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25785d0);
        goto loc_acce34;
        // 0xacce08..0xaccf84: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[62] @ 0xacc800 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 8;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x53534f54;
        *(uint8_t*)((char*)(sret_x8) + 0x5) = 0;
        return;
        // 0xacc800..0xacc824: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x55f3b8 (320 bytes, 80 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_55f3b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2578348);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x108))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xf0))) & 1) != 0) goto loc_55f454;
            loc_55f3dc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xd8))) & 1) != 0) goto loc_55f464;
            loc_55f3e4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xc0))) & 1) != 0) goto loc_55f474;
            loc_55f3ec: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8))) & 1) != 0) goto loc_55f484;
            loc_55f3f4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) != 0) goto loc_55f494;
            loc_55f3fc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) != 0) goto loc_55f4a4;
            loc_55f404: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_55f4b4;
            loc_55f40c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_55f4c4;
            loc_55f414: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_55f4d4;
            loc_55f41c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_55f424: // loop header
                auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_11_1);
            }
            loc_55f42c: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2578348))) & 1) != 0) goto loc_55f4e8;
            return x0;
        }
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x118));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xf0))) & 1) == 0) goto loc_55f3dc;
        loc_55f454:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x100));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xd8))) & 1) == 0) goto loc_55f3e4;
        loc_55f464:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xe8));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xc0))) & 1) == 0) goto loc_55f3ec;
        loc_55f474:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xd0));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8))) & 1) == 0) goto loc_55f3f4;
        loc_55f484:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xb8));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) == 0) goto loc_55f3fc;
        loc_55f494:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xa0));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) goto loc_55f404;
        loc_55f4a4:
        auto call_20_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_20_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_55f40c;
        loc_55f4b4:
        auto call_21_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_21_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_55f414;
        loc_55f4c4:
        auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_22_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_55f41c;
        loc_55f4d4:
        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_23_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_55f424;
        goto loc_55f42c;
        loc_55f4e8:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x55f3b8..0x55f4f8: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x55f4f8 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_55f4f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2578490);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) != 0) goto loc_55f574;
            loc_55f51c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) != 0) goto loc_55f584;
            loc_55f524: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_55f594;
            loc_55f52c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_55f5a4;
            loc_55f534: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_55f5b4;
            loc_55f53c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_55f544: // loop header
                auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_7_1);
            }
            loc_55f54c: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2578490))) & 1) != 0) goto loc_55f5c8;
            return x0;
        }
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xb8));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) == 0) goto loc_55f51c;
        loc_55f574:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xa0));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) goto loc_55f524;
        loc_55f584:
        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_12_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_55f52c;
        loc_55f594:
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_55f534;
        loc_55f5a4:
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_55f53c;
        loc_55f5b4:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_55f544;
        goto loc_55f54c;
        loc_55f5c8:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x55f4f8..0x55f5d8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x55f5d8 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_55f5d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2578580);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2578580))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x55f5d8..0x55f624: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xacc6d8 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieAnimRig_Octopus_getRtClass_0xacc6d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578340));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578340) = call_1_1;
            auto call_1_2 = ZombieAnimRig_BeachBasic_getRtClass_0x105fcb8();
            call_1_1->vfunc_8("ZombieAnimRig_Octopus", call_1_2, &ZombieAnimRig_Octopus_construct_0xacc7a0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578340));
        }
        return x0;
        // 0xacc6d8..0xacc73c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xacc7a0 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombieAnimRig_Octopus_construct_0xacc7a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(680);
        sub_1343e0c();
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_Octopus;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_Octopus + 712);
        return call_0_1;
        // 0xacc7a0..0xacc7f8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xbfed94 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_Octopus_0x10_vfunc_0_0xbfed94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xbfed94..0xbfedec: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xbfedec (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_Octopus_0x10_vfunc_1_0xbfedec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xbfedec..0xbfee4c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (85 slots of 0x23d9f58) ---
    //   [0] 0xacc73c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xacc7f8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xbfed2c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0x10608b4  inherited, implemented by ZombieAnimRig_BeachBasic; introduced by PopAnimRig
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
    //   [55] 0xacc824  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xaccbbc  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xacce08  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0xacc800  own implementation (rendered above); introduced by ZombieAnimRig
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
    //   [73] 0xbfed8c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [74] 0x5dba28  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [75] 0xbfed90  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [76] 0x10604e8  inherited, implemented by ZombieAnimRig_BeachBasic; introduced by ZombieAnimRig_Basic
    //   [77] 0x10606bc  inherited, implemented by ZombieAnimRig_BeachBasic; introduced by ZombieAnimRig_Basic
    //   [78] 0x5dba2c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [79] 0x5dba30  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [80] 0x5dba34  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [81] 0x5dba38  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [82] 0x13449f4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [83] 0x1344918  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [84] 0x13449e4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
};
