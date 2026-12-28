// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_Prospector | VTable: 0x23e0e18 (67 virtual slots) | type_info 0x23e1070 | sizeof: 0x2a0 (672 bytes)
// C++ name: ZombieAnimRig_Prospector
// Inheritance (RTTI primary bases): ZombieAnimRig_Prospector -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23e1040 (offset_to_top -16, 6 slots): 0xc005b4, 0xc0060c, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_Prospector : public ZombieAnimRig {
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
    int32_t i32_298; // +0x298

    // vtable[0] @ 0xaf2974 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_Prospector"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2579308));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579308) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Prospector", call_1_2, &ZombieAnimRig_Prospector_construct_0xaf29dc);
            ZombieAnimRig_Prospector_registerClass_0xaf2a4c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2579308));
        }
        return x0;
        // 0xaf2974..0xaf29dc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xaf2b2c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xaf2b2c..0xaf2b34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc00554 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc00554..0xc005b4: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xaf3234 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieAnimRig_vfunc_21_0x8de104(this);
        this->i32_298 = 0;
        sub_af2628(this, 0);
        return sub_af326c(this, 1);
        // 0xaf3234..0xaf326c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xaf2cc0 (496 bytes, 124 instructions)
    // strings: ["zombie_pros_skull_01","zombie_pros_skull_02","zombie_pros_skull_03","zombie_pros_skull_04","zombie_pros_beard","zombie_pros_jaw"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25793a0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_af2cdc: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25793c0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_af2e44;
            loc_af2cec: // loop header
            return g_data_0x25793a8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x25793a0);
        if (((int32_t)(call_3_1)) == 0) goto loc_af2cdc;
        *(__int128*)(g_data_0x2579310) = 0.0;
        *(__int128*)((char*)(g_data_0x2579310) + 0x10) = 0.0;
        *(int32_t*)((char*)(g_data_0x2579310) + 0x11) = 0x31305f6c;
        *(__int128*)((char*)(g_data_0x2579310) + 0x20) = 0.0;
        *(int32_t*)((char*)(g_data_0x2579310) + 0x29) = 0x32305f6c;
        *(__int128*)((char*)(g_data_0x2579310) + 0x38) = 0.0;
        *(int32_t*)((char*)(g_data_0x2579310) + 0x41) = 0x33305f6c;
        *(__int128*)((char*)(g_data_0x2579310) + 0x1) = *(__int128*)("zombie_pros_skull_01");
        *(__int128*)((char*)(g_data_0x2579310) + 0x19) = *(__int128*)("zombie_pros_skull_02");
        *(uint8_t*)(g_data_0x2579310) = 40;
        *(uint8_t*)((char*)(g_data_0x2579310) + 0x18) = 40;
        *(int64_t*)((char*)(g_data_0x2579310) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x2579310) + 0x30) = 40;
        *(int64_t*)((char*)(g_data_0x2579310) + 0x48) = 0;
        *(int64_t*)((char*)(g_data_0x2579310) + 0x50) = 0;
        *(uint8_t*)((char*)(g_data_0x2579310) + 0x48) = 40;
        *(int64_t*)((char*)(g_data_0x2579310) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x2579310) + 0x60) = 0;
        *(uint8_t*)((char*)(g_data_0x2579310) + 0x60) = 30;
        *(int64_t*)((char*)(g_data_0x2579310) + 0x78) = 0;
        *(int64_t*)((char*)(g_data_0x2579310) + 0x80) = 0;
        *(uint8_t*)((char*)(g_data_0x2579310) + 0x78) = 34;
        *(int32_t*)((char*)(g_data_0x2579310) + 0x59) = 0x34305f6c;
        *(__int128*)((char*)(g_data_0x2579310) + 0x31) = *(__int128*)("zombie_pros_skull_03");
        *(int64_t*)((char*)(g_data_0x2579310) + 0x88) = 0;
        *(uint8_t*)((char*)(g_data_0x2579310) + 0x89) = 100;
        *(uint8_t*)((char*)(g_data_0x2579310) + 0x15) = 0;
        *(uint8_t*)((char*)(g_data_0x2579310) + 0x2d) = 0;
        *(uint8_t*)((char*)(g_data_0x2579310) + 0x45) = 0;
        *(uint8_t*)((char*)(g_data_0x2579310) + 0x5d) = 0;
        *(int64_t*)((char*)(g_data_0x2579310) + 0x68) = 0;
        *(int64_t*)((char*)(g_data_0x2579310) + 0x70) = 0;
        *(uint8_t*)((char*)(g_data_0x2579310) + 0x70) = 0;
        *(__int128*)((char*)(g_data_0x2579310) + 0x49) = *(__int128*)("zombie_pros_skull_04");
        *(int64_t*)((char*)(g_data_0x2579310) + 0x68) = *(int64_t*)((char*)("zombie_pros_jaw") + 0x7);
        *(int64_t*)((char*)(g_data_0x2579310) + 0x61) = *(int64_t*)("zombie_pros_jaw");
        *(__int128*)((char*)(g_data_0x2579310) + 0x79) = *(__int128*)("zombie_pros_beard");
        *(uint8_t*)((char*)(g_data_0x2579310) + 0x8a) = 0;
        __cxa_atexit@plt(g_data_0x5600b8, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25793a0);
        goto loc_af2cdc;
        loc_af2e44:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x25793c0);
        if (((int32_t)(call_5_1)) == 0) goto loc_af2cec;
        sub_5db468(g_data_0x25793a8, g_data_0x2579310, (g_data_0x2579310 + 144));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x25793a8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25793c0);
        goto loc_af2cec;
        // 0xaf2cc0..0xaf2eb0: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xaf2eb0 (504 bytes, 126 instructions)
    // strings: ["zombie_pros_arm_outer_lower","zombie_pros_hand_outer_01","zombie_pros_hand_outer_02"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579418), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_af2ed4: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579438), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_af3004;
            loc_af2ee4: // loop header
            return g_data_0x2579420;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2579418);
        if (((int32_t)(call_3_1)) == 0) goto loc_af2ed4;
        *(int64_t*)(g_data_0x25793d0) = 0;
        *(int64_t*)((char*)(g_data_0x25793d0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x25793d0) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x25793d0) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x25793d0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x25793d0 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_pros_arm_outer_lower") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_pros_arm_outer_lower");
        *(int64_t*)((char*)((g_data_0x25793d0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x25793d0 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x25793d0) + 0x28) = call_4_2;
        *(__int128*)((char*)(g_data_0x25793d0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(int64_t*)((g_data_0x25793d0 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x19) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_4_2) + 0x9) = *(__int128*)((char*)("zombie_pros_hand_outer_01") + 0x9);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_pros_hand_outer_01");
        *(int64_t*)((char*)((g_data_0x25793d0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x25793d0 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x25793d0) + 0x40) = call_4_3;
        *(__int128*)((char*)(call_4_3) + 0x9) = *(__int128*)((char*)("zombie_pros_hand_outer_02") + 0x9);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_pros_hand_outer_02");
        *(uint8_t*)((char*)(call_4_3) + 0x19) = 0;
        *(__int128*)((char*)(g_data_0x25793d0) + 0x30) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x560168, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579418);
        goto loc_af2ed4;
        loc_af3004:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2579438);
        if (((int32_t)(call_5_1)) == 0) goto loc_af2ee4;
        sub_5db468(g_data_0x2579420, g_data_0x25793d0, (g_data_0x25793d0 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2579420, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579438);
        goto loc_af2ee4;
        // 0xaf2eb0..0xaf30a8: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[57] @ 0xaf30a8 (396 bytes, 99 instructions)
    // strings: ["zombie_pros_arm_outer_upper_01","zombie_pros_arm_outer_upper_02"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579470), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_af30c8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579490), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_af31a8;
            loc_af30d8: // loop header
            return g_data_0x2579478;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2579470);
        if (((int32_t)(call_3_1)) == 0) goto loc_af30c8;
        *(int64_t*)(g_data_0x2579440) = 0;
        *(int64_t*)((char*)(g_data_0x2579440) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2579440) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x1e) = 0;
        *(int64_t*)((char*)(g_data_0x2579440) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x2579440) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)(g_data_0x2579440) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xe) = *(__int128*)((char*)("zombie_pros_arm_outer_upper_01") + 0xe);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_pros_arm_outer_upper_01");
        *(int64_t*)((char*)(g_data_0x2579440) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x2579440) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2579440) + 0x28) = call_4_2;
        *(__int128*)((char*)(call_4_2) + 0xe) = *(__int128*)((char*)("zombie_pros_arm_outer_upper_02") + 0xe);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_pros_arm_outer_upper_02");
        *(uint8_t*)((char*)(call_4_2) + 0x1e) = 0;
        *(__int128*)((char*)(g_data_0x2579440) + 0x18) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x5601c4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579470);
        goto loc_af30c8;
        loc_af31a8:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2579490);
        if (((int32_t)(call_5_1)) == 0) goto loc_af30d8;
        sub_5db468(g_data_0x2579478, g_data_0x2579440, (g_data_0x2579440 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2579478, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579490);
        goto loc_af30d8;
        // 0xaf30a8..0xaf3234: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5600b8 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5600b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2579310);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_560124;
            loc_5600dc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_560134;
            loc_5600e4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_560144;
            loc_5600ec: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_5600f4: // loop header
                auto call_5_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_5_1);
            }
            loc_5600fc: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2579310))) & 1) != 0) goto loc_560158;
            return x0;
        }
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_5600dc;
        loc_560124:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_5600e4;
        loc_560134:
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_5600ec;
        loc_560144:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_5600f4;
        goto loc_5600fc;
        loc_560158:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5600b8..0x560168: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x560168 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_560168(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x25793d0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x25793d0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x560168..0x5601c4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x5601c4 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5601c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2579440);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2579440))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5601c4..0x560210: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x560210 (152 bytes, 38 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_560210(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x25794a0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_560274;
            loc_560234: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_560284;
            loc_56023c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_560244: // loop header
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_4_1);
            }
            loc_56024c: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x25794a0))) & 1) != 0) goto loc_560298;
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_560234;
        loc_560274:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_56023c;
        loc_560284:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_560244;
        goto loc_56024c;
        loc_560298:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x560210..0x5602a8: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xaf2628 (732 bytes, 183 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_af2628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_2c = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579518), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_af2654: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579538), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_af2850;
            loc_af2664: // loop header
            x8 = (int64_t)(*(int64_t*)(g_data_0x2579520));
            x21 = (int64_t)(g_data_0x2579520);
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = (int64_t)((((int32_t)x1) & 1));
                x22 = 0;
                x23 = 0;
                x24 = 0xaaaaaaaaaaaaaaab;
                do {
                    auto call_4_1 = sub_9db8d0(arg0, (x8 + x22), ((int32_t)x20));
                    x0 = (int64_t)(call_4_1);
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x22 = (int64_t)((x22 + 24));
                    x23 = (int64_t)((x23 + 1));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 3) * x24)) > (uint64_t)(x23));
            }
            return x0;
        }
        local_2c = (int64_t)(((int32_t)x1));
        auto call_6_1 = __cxa_guard_acquire@plt(g_data_0x2579518);
        x0 = (int64_t)(call_6_1);
        x1 = (int64_t)(local_2c);
        if (((int32_t)(x0)) == 0) goto loc_af2654;
        *(int64_t*)(g_data_0x25794a0) = 0;
        *(int64_t*)((char*)(g_data_0x25794a0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x25794a0) + 0x10) = 0;
        auto call_7_1 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x25794a0) + 0x10) = call_7_1;
        *(uint8_t*)((char*)(call_7_1) + 0x22) = 0;
        *(__int128*)(call_7_1) = *(__int128*)("damage_zombie_pros_arm_outer_upper");
        *(__int128*)((char*)(call_7_1) + 0x10) = *(__int128*)((char*)("damage_zombie_pros_arm_outer_upper") + 0x10);
        *(uint16_t*)((char*)(call_7_1) + 0x20) = 29285;
        *(__int128*)(g_data_0x25794a0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(int64_t*)((g_data_0x25794a0 + 0x18)) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(int64_t*)((char*)((g_data_0x25794a0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x25794a0 + 0x18)) + 0x10) = 0;
        local_20 = (int64_t)((g_data_0x25794a0 + 0x18));
        auto call_7_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x25794a0) + 0x28) = call_7_2;
        *(__int128*)((char*)(g_data_0x25794a0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((g_data_0x25794a0 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_7_2) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_7_2) + 0x10) = *(int64_t*)((char*)("damage_zombie_pros_beard") + 0x10);
        *(__int128*)(call_7_2) = *(__int128*)("damage_zombie_pros_beard");
        *(int64_t*)((char*)((g_data_0x25794a0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x25794a0 + 0x30)) + 0x10) = 0;
        local_20 = (int64_t)((g_data_0x25794a0 + 0x30));
        auto call_7_3 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x25794a0) + 0x40) = call_7_3;
        *(__int128*)((char*)(g_data_0x25794a0) + 0x30) = *(__int128*)(&local_10);
        *(int64_t*)((g_data_0x25794a0 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_7_3) + 0x22) = 0;
        *(uint16_t*)((char*)(call_7_3) + 0x20) = 29285;
        *(__int128*)(call_7_3) = *(__int128*)("damage_zombie_pros_leg_upper_outer");
        *(__int128*)((char*)(call_7_3) + 0x10) = *(__int128*)((char*)("damage_zombie_pros_leg_upper_outer") + 0x10);
        *(int64_t*)((char*)((g_data_0x25794a0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x25794a0 + 0x48)) + 0x10) = 0;
        local_20 = (int64_t)((g_data_0x25794a0 + 0x48));
        auto call_7_4 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x25794a0) + 0x48) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x25794a0) + 0x58) = call_7_4;
        *(int64_t*)((char*)(g_data_0x25794a0) + 0x60) = 0;
        *(uint8_t*)((char*)(g_data_0x25794a0) + 0x60) = 38;
        *(__int128*)(call_7_4) = *(__int128*)("damage_zombie_pros_torso");
        *(uint8_t*)((char*)(call_7_4) + 0x18) = 0;
        *(int64_t*)((char*)(call_7_4) + 0x10) = *(int64_t*)((char*)("damage_zombie_pros_torso") + 0x10);
        *(int64_t*)((char*)(g_data_0x25794a0) + 0x68) = 0;
        *(int64_t*)((char*)(g_data_0x25794a0) + 0x70) = 0;
        *(int32_t*)((char*)(g_data_0x25794a0) + 0x71) = 0x747369;
        *(__int128*)((char*)(g_data_0x25794a0) + 0x61) = *(__int128*)("damage_zombie_waist");
        __cxa_atexit@plt(g_data_0x560210, 0, g_data_0x2513000);
        auto call_7_6 = __cxa_guard_release@plt(g_data_0x2579518);
        x0 = (int64_t)(call_7_6);
        x1 = (int64_t)(local_2c);
        goto loc_af2654;
        loc_af2850:
        auto call_8_1 = __cxa_guard_acquire@plt(g_data_0x2579538);
        x0 = (int64_t)(call_8_1);
        int64_t prev_x1_8 = x1;
        x1 = (int64_t)(((int32_t)x1));
        x20 = (int64_t)(((int32_t)prev_x1_8));
        if (((int32_t)(x0)) == 0) goto loc_af2664;
        sub_5db468(g_data_0x2579520, g_data_0x25794a0, (g_data_0x25794a0 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2579520, g_data_0x2513000);
        auto call_9_3 = __cxa_guard_release@plt(g_data_0x2579538);
        x0 = (int64_t)(call_9_3);
        x1 = (int64_t)(((int32_t)x20));
        goto loc_af2664;
        // 0xaf2628..0xaf2904: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0xaf290c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieAnimRig_Prospector_getRtClass_0xaf290c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2579308));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579308) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Prospector", call_1_2, &ZombieAnimRig_Prospector_construct_0xaf29dc);
            ZombieAnimRig_Prospector_registerClass_0xaf2a4c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2579308));
        }
        return x0;
        // 0xaf290c..0xaf2974: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaf29dc (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombieAnimRig_Prospector_construct_0xaf29dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(672);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_Prospector;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_Prospector + 568);
        return call_0_1;
        // 0xaf29dc..0xaf2a4c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xaf2a4c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieAnimRig_Prospector_registerClass_0xaf2a4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombieAnimRig_Prospector") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_Prospector");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_Prospector_buildSymbols_0xaf2b34, 672, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xaf2a4c..0xaf2b2c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xaf2b34 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieAnimRig_Prospector_buildSymbols_0xaf2b34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2579308));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579308) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Prospector", call_1_2, &ZombieAnimRig_Prospector_construct_0xaf29dc);
            ZombieAnimRig_Prospector_registerClass_0xaf2a4c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2579308));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2579308));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579308) = call_3_1;
            auto call_3_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_3_1->vfunc_8("ZombieAnimRig_Prospector", call_3_2, &ZombieAnimRig_Prospector_construct_0xaf29dc);
            ZombieAnimRig_Prospector_registerClass_0xaf2a4c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2579308));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xaf2b34..0xaf2cc0: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xaf326c (2092 bytes, 523 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_af326c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x298))) != ((int32_t)(x1))) {
            *(int32_t*)((char*)(arg0) + 0x298) = ((int32_t)x1);
            x8 = (int64_t)((((int32_t)x1) - 1));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bcfc00) + (x8 << 2)) + g_data_0x1bcfc00)))))) { // jump table @ 0x1bcfc00
                    case 0: goto loc_af32bc;
                    case 1: goto loc_af370c;
                    case 2: goto loc_af359c;
                    case 3: goto loc_af387c;
                    case 4: goto loc_af342c;
                    default: goto loc_af39f8;
                }
                loc_af32bc:
                std::string sso_0 = "dynamite_burnt";
                sub_9db8d0(arg0, sp, 0);
                sso_0 = "_dynamite_extinguished";
                sub_9db8d0(arg0, sp, 0);
                sso_0 = "_dynamite_burning_01";
                sub_9db8d0(arg0, sp, 1);
                sso_0 = "_dynamite_burning_02";
                sub_9db8d0(arg0, sp, 0);
                sso_0 = "_dynamite_burning_03";
                auto call_11_1 = sub_9db8d0(arg0, sp, 0);
                x0 = (int64_t)(call_11_1);
                loc_af39e8:
            }
        }
        loc_af39f8:
        return x0;
        loc_af342c:
        sso_0 = "dynamite_burnt";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_extinguished";
        sub_9db8d0(arg0, sp, 1);
        sso_0 = "_dynamite_burning_01";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_burning_02";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_burning_03";
        auto call_20_1 = sub_9db8d0(arg0, sp, 0);
        x0 = (int64_t)(call_20_1);
        goto loc_af39e8;
        loc_af359c:
        sso_0 = "dynamite_burnt";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_extinguished";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_burning_01";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_burning_02";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_burning_03";
        auto call_29_1 = sub_9db8d0(arg0, sp, 1);
        x0 = (int64_t)(call_29_1);
        goto loc_af39e8;
        loc_af370c:
        sso_0 = "dynamite_burnt";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_extinguished";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_burning_01";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_burning_02";
        sub_9db8d0(arg0, sp, 1);
        sso_0 = "_dynamite_burning_03";
        auto call_38_1 = sub_9db8d0(arg0, sp, 0);
        x0 = (int64_t)(call_38_1);
        goto loc_af39e8;
        loc_af387c:
        sso_0 = "dynamite_burnt";
        sub_9db8d0(arg0, sp, 1);
        sso_0 = "_dynamite_extinguished";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_burning_01";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_burning_02";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_burning_03";
        auto call_47_1 = sub_9db8d0(arg0, sp, 0);
        x0 = (int64_t)(call_47_1);
        goto loc_af39e8;
        // 0xaf326c..0xaf3a98: 523 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 79 basic blocks (23 unwind)
    }

    // helper @ 0xc005b4 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_Prospector_0x10_vfunc_0_0xc005b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc005b4..0xc0060c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc0060c (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_Prospector_0x10_vfunc_1_0xc0060c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc0060c..0xc0066c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x23e0e18) ---
    //   [0] 0xaf2974  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xaf2b2c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc00554  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0xaf3234  own implementation (rendered above); introduced by PopAnimRig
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
    //   [55] 0xaf2cc0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xaf2eb0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xaf30a8  own implementation (rendered above); introduced by ZombieAnimRig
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
