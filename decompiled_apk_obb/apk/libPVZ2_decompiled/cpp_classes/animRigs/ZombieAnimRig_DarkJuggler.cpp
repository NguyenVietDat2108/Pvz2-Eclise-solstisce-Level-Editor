// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_DarkJuggler | VTable: 0x23ce3b0 (67 virtual slots) | type_info 0x23e1ad0 | sizeof: 0x298 (664 bytes)
// C++ name: ZombieAnimRig_DarkJuggler
// Inheritance (RTTI primary bases): ZombieAnimRig_DarkJuggler -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23ce5d8 (offset_to_top -16, 6 slots): 0xc00cb8, 0xc00d10, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_DarkJuggler : public ZombieAnimRig {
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

    // vtable[0] @ 0xaf7c40 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_DarkJuggler"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2579560));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579560) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_DarkJuggler", call_1_2, &ZombieAnimRig_DarkJuggler_construct_0xaf7ca8);
            ZombieAnimRig_DarkJuggler_registerClass_0xaf7d18();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2579560));
        }
        return x0;
        // 0xaf7c40..0xaf7ca8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xaf7df8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xaf7df8..0xaf7e00: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc00c58 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc00c58..0xc00cb8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xaf8350 (440 bytes, 110 instructions)
    // strings: ["Dark_Jester_skull_01","zombie_pros_skull_01","zombie_pros_jaw","zombie_jaw"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25795e0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_af836c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579600), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_af849c;
            loc_af837c: // loop header
            return g_data_0x25795e8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x25795e0);
        if (((int32_t)(call_3_1)) == 0) goto loc_af836c;
        *(int64_t*)((char*)(g_data_0x2579568) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x2579568) + 0x18) = 0;
        *(uint8_t*)((char*)(g_data_0x2579568) + 0x18) = 30;
        *(int64_t*)(g_data_0x2579568) = 0;
        *(int64_t*)((char*)(g_data_0x2579568) + 0x8) = 0;
        *(__int128*)((char*)(g_data_0x2579568) + 0x1) = *(__int128*)("Dark_Jester_skull_01");
        *(int32_t*)((char*)(g_data_0x2579568) + 0x11) = 0x31305f6c;
        *(int64_t*)((char*)(g_data_0x2579568) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x2579568) + 0x48) = 0;
        *(int32_t*)((char*)(g_data_0x2579568) + 0x41) = 0x31305f6c;
        *(int64_t*)((char*)(g_data_0x2579568) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x2579568) + 0x58) = 0;
        *(uint16_t*)((char*)(g_data_0x2579568) + 0x51) = 30561;
        *(uint8_t*)(g_data_0x2579568) = 40;
        *(int64_t*)((char*)(g_data_0x2579568) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x2579568) + 0x38) = 0;
        *(uint8_t*)((char*)(g_data_0x2579568) + 0x30) = 40;
        *(int64_t*)((char*)(g_data_0x2579568) + 0x60) = 0;
        *(int64_t*)((char*)(g_data_0x2579568) + 0x68) = 0;
        *(uint8_t*)((char*)(g_data_0x2579568) + 0x65) = 108;
        *(uint8_t*)((char*)(g_data_0x2579568) + 0x48) = 20;
        *(uint8_t*)((char*)(g_data_0x2579568) + 0x60) = 10;
        *(uint8_t*)((char*)(g_data_0x2579568) + 0x15) = 0;
        *(int64_t*)((char*)(g_data_0x2579568) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x2579568) + 0x28) = 0;
        *(uint8_t*)((char*)(g_data_0x2579568) + 0x28) = 0;
        *(uint8_t*)((char*)(g_data_0x2579568) + 0x45) = 0;
        *(uint8_t*)((char*)(g_data_0x2579568) + 0x53) = 0;
        *(int64_t*)((char*)(g_data_0x2579568) + 0x70) = 0;
        *(int32_t*)((char*)(g_data_0x2579568) + 0x61) = 0x69707570;
        *(int64_t*)((char*)(g_data_0x2579568) + 0x20) = *(int64_t*)((char*)("zombie_pros_jaw") + 0x7);
        *(int64_t*)((char*)(g_data_0x2579568) + 0x19) = *(int64_t*)("zombie_pros_jaw");
        *(__int128*)((char*)(g_data_0x2579568) + 0x31) = *(__int128*)("zombie_pros_skull_01");
        *(int64_t*)((char*)(g_data_0x2579568) + 0x49) = *(int64_t*)("zombie_jaw");
        *(uint8_t*)((char*)(g_data_0x2579568) + 0x66) = 0;
        __cxa_atexit@plt(g_data_0x5602a8, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25795e0);
        goto loc_af836c;
        loc_af849c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2579600);
        if (((int32_t)(call_5_1)) == 0) goto loc_af837c;
        sub_5db468(g_data_0x25795e8, g_data_0x2579568, (g_data_0x2579568 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x25795e8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579600);
        goto loc_af837c;
        // 0xaf8350..0xaf8508: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xaf8508 (640 bytes, 160 instructions)
    // strings: ["zombie_pros_arm_outer_lower","zombie_pros_hand_outer_01","zombie_hand_outer_01","zombie_hand_outer_02","zombie_hand_outer_03","zombie_pros_hand_plate","Turkey_dinner","Cake_Layer_1_top"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25796d0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_af8524: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25796f0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_af86f0;
            loc_af8534: // loop header
            return g_data_0x25796d8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x25796d0);
        if (((int32_t)(call_3_1)) == 0) goto loc_af8524;
        *(int64_t*)(g_data_0x2579610) = 0;
        *(int64_t*)((char*)(g_data_0x2579610) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2579610) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(int64_t*)((char*)(g_data_0x2579610) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x2579610) + 0x18) = 0;
        *(__int128*)(g_data_0x2579610) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_pros_arm_outer_lower") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_pros_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x2579610) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x2579610) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(__int128*)((char*)(call_4_2) + 0x9) = *(__int128*)((char*)("zombie_pros_hand_outer_01") + 0x9);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_pros_hand_outer_01");
        *(__int128*)((char*)(g_data_0x2579610) + 0x30) = 0.0;
        *(__int128*)((char*)(g_data_0x2579610) + 0x40) = 0.0;
        *(__int128*)((char*)(g_data_0x2579610) + 0x50) = 0.0;
        *(__int128*)((char*)(g_data_0x2579610) + 0x68) = 0.0;
        *(int32_t*)((char*)(g_data_0x2579610) + 0x41) = 0x31305f72;
        *(__int128*)((char*)(g_data_0x2579610) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(int32_t*)((char*)(g_data_0x2579610) + 0x59) = 0x32305f72;
        *(__int128*)((char*)(g_data_0x2579610) + 0x31) = *(__int128*)("zombie_hand_outer_01");
        *(int64_t*)((char*)(g_data_0x2579610) + 0x60) = 0;
        *(uint8_t*)((char*)(g_data_0x2579610) + 0x30) = 40;
        *(uint8_t*)((char*)(g_data_0x2579610) + 0x48) = 40;
        *(uint8_t*)((char*)(g_data_0x2579610) + 0x60) = 40;
        *(int32_t*)((char*)(g_data_0x2579610) + 0x71) = 0x33305f72;
        *(int64_t*)((char*)(g_data_0x2579610) + 0x90) = 0;
        *(int64_t*)((char*)(g_data_0x2579610) + 0x98) = 0;
        *(uint8_t*)((char*)(g_data_0x2579610) + 0x78) = 44;
        *(uint8_t*)((char*)(g_data_0x2579610) + 0x90) = 26;
        *(__int128*)((char*)(g_data_0x2579610) + 0x49) = *(__int128*)("zombie_hand_outer_02");
        *(__int128*)((char*)(g_data_0x2579610) + 0x61) = *(__int128*)("zombie_hand_outer_03");
        *(int64_t*)((char*)(g_data_0x2579610) + 0x28) = call_4_2;
        *(uint8_t*)((char*)(call_4_2) + 0x19) = 0;
        *(int64_t*)((char*)(g_data_0x2579610) + 0xa0) = 0;
        *(int64_t*)((char*)(g_data_0x2579610) + 0xa8) = 0;
        *(uint8_t*)((char*)(g_data_0x2579610) + 0xa8) = 32;
        *(uint8_t*)((char*)(g_data_0x2579610) + 0x8f) = 0;
        *(uint8_t*)((char*)(g_data_0x2579610) + 0x9e) = 0;
        *(int64_t*)((char*)(g_data_0x2579610) + 0xb0) = 0;
        *(int64_t*)((char*)(g_data_0x2579610) + 0xb8) = 0;
        *(uint8_t*)((char*)(g_data_0x2579610) + 0x45) = 0;
        *(uint8_t*)((char*)(g_data_0x2579610) + 0x5d) = 0;
        *(uint8_t*)((char*)(g_data_0x2579610) + 0x75) = 0;
        *(int64_t*)((char*)(g_data_0x2579610) + 0x87) = *(int64_t*)((char*)("zombie_pros_hand_plate") + 0xe);
        *(__int128*)((char*)(g_data_0x2579610) + 0x79) = *(__int128*)("zombie_pros_hand_plate");
        *(int64_t*)((char*)(g_data_0x2579610) + 0x96) = *(int64_t*)((char*)("Turkey_dinner") + 0x5);
        *(int64_t*)((char*)(g_data_0x2579610) + 0x91) = *(int64_t*)("Turkey_dinner");
        *(__int128*)((char*)(g_data_0x2579610) + 0xa9) = *(__int128*)("Cake_Layer_1_top");
        *(uint8_t*)((char*)(g_data_0x2579610) + 0xb9) = 0;
        __cxa_atexit@plt(g_data_0x560340, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25796d0);
        goto loc_af8524;
        loc_af86f0:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x25796f0);
        if (((int32_t)(call_5_1)) == 0) goto loc_af8534;
        sub_5db468(g_data_0x25796d8, g_data_0x2579610, (g_data_0x2579610 + 192));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x25796d8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25796f0);
        goto loc_af8534;
        // 0xaf8508..0xaf8788: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // vtable[57] @ 0xaf8788 (396 bytes, 99 instructions)
    // strings: ["zombie_pros_arm_outer_upper_01","zombie_pros_arm_outer_upper_02"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579730), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_af87a8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579750), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_af8888;
            loc_af87b8: // loop header
            return g_data_0x2579738;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2579730);
        if (((int32_t)(call_3_1)) == 0) goto loc_af87a8;
        *(int64_t*)(g_data_0x2579700) = 0;
        *(int64_t*)((char*)(g_data_0x2579700) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2579700) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x1e) = 0;
        *(int64_t*)((char*)(g_data_0x2579700) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x2579700) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)(g_data_0x2579700) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xe) = *(__int128*)((char*)("zombie_pros_arm_outer_upper_01") + 0xe);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_pros_arm_outer_upper_01");
        *(int64_t*)((char*)(g_data_0x2579700) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x2579700) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2579700) + 0x28) = call_4_2;
        *(__int128*)((char*)(call_4_2) + 0xe) = *(__int128*)((char*)("zombie_pros_arm_outer_upper_02") + 0xe);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_pros_arm_outer_upper_02");
        *(uint8_t*)((char*)(call_4_2) + 0x1e) = 0;
        *(__int128*)((char*)(g_data_0x2579700) + 0x18) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x560420, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579730);
        goto loc_af87a8;
        loc_af8888:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2579750);
        if (((int32_t)(call_5_1)) == 0) goto loc_af87b8;
        sub_5db468(g_data_0x2579738, g_data_0x2579700, (g_data_0x2579700 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2579738, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579750);
        goto loc_af87b8;
        // 0xaf8788..0xaf8914: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5602a8 (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5602a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2579568);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_56030c;
            loc_5602cc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_56031c;
            loc_5602d4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_5602dc: // loop header
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_4_1);
            }
            loc_5602e4: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2579568))) & 1) != 0) goto loc_560330;
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_5602cc;
        loc_56030c:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_5602d4;
        loc_56031c:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_5602dc;
        goto loc_5602e4;
        loc_560330:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5602a8..0x560340: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x560340 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_560340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2579610);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) != 0) goto loc_5603bc;
            loc_560364: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) != 0) goto loc_5603cc;
            loc_56036c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_5603dc;
            loc_560374: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_5603ec;
            loc_56037c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_5603fc;
            loc_560384: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_56038c: // loop header
                auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_7_1);
            }
            loc_560394: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2579610))) & 1) != 0) goto loc_560410;
            return x0;
        }
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xb8));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) == 0) goto loc_560364;
        loc_5603bc:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xa0));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) goto loc_56036c;
        loc_5603cc:
        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_12_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_560374;
        loc_5603dc:
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_56037c;
        loc_5603ec:
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_560384;
        loc_5603fc:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_56038c;
        goto loc_560394;
        loc_560410:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x560340..0x560420: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x560420 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_560420(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2579700);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2579700))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x560420..0x56046c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xaf7bd8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieAnimRig_DarkJuggler_getRtClass_0xaf7bd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2579560));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579560) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_DarkJuggler", call_1_2, &ZombieAnimRig_DarkJuggler_construct_0xaf7ca8);
            ZombieAnimRig_DarkJuggler_registerClass_0xaf7d18();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2579560));
        }
        return x0;
        // 0xaf7bd8..0xaf7c40: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaf7ca8 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombieAnimRig_DarkJuggler_construct_0xaf7ca8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(664);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_DarkJuggler;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_DarkJuggler + 568);
        return call_0_1;
        // 0xaf7ca8..0xaf7d18: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xaf7d18 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieAnimRig_DarkJuggler_registerClass_0xaf7d18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ZombieAnimRig_DarkJuggler") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_DarkJuggler");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_DarkJuggler_buildSymbols_0xaf7e00, 664, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xaf7d18..0xaf7df8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xaf7e00 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieAnimRig_DarkJuggler_buildSymbols_0xaf7e00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2579560));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579560) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_DarkJuggler", call_1_2, &ZombieAnimRig_DarkJuggler_construct_0xaf7ca8);
            ZombieAnimRig_DarkJuggler_registerClass_0xaf7d18();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2579560));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2579560));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579560) = call_3_1;
            auto call_3_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_3_1->vfunc_8("ZombieAnimRig_DarkJuggler", call_3_2, &ZombieAnimRig_DarkJuggler_construct_0xaf7ca8);
            ZombieAnimRig_DarkJuggler_registerClass_0xaf7d18();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2579560));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xaf7e00..0xaf7f8c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc00cb8 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_DarkJuggler_0x10_vfunc_0_0xc00cb8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc00cb8..0xc00d10: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc00d10 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_DarkJuggler_0x10_vfunc_1_0xc00d10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc00d10..0xc00d70: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x23ce3b0) ---
    //   [0] 0xaf7c40  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xaf7df8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc00c58  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [55] 0xaf8350  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xaf8508  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xaf8788  own implementation (rendered above); introduced by ZombieAnimRig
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
