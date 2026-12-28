// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_FutureJetpack | VTable: 0x23f0688 (67 virtual slots) | type_info 0x23f08e0 | sizeof: 0x2a0 (672 bytes)
// C++ name: ZombieAnimRig_FutureJetpack
// Inheritance (RTTI primary bases): ZombieAnimRig_FutureJetpack -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23f08b0 (offset_to_top -16, 6 slots): 0xc05a34, 0xc05a8c, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_FutureJetpack : public ZombieAnimRig {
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
    bool m_discoMode; // +0x298 (ZombieAnimRig_FutureJetpack :: bool)

    // vtable[0] @ 0xb44f90 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_FutureJetpack"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257b868));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b868) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_FutureJetpack", call_1_2, &ZombieAnimRig_FutureJetpack_construct_0xb44ff8);
            ZombieAnimRig_FutureJetpack_registerClass_0xb45068();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257b868));
        }
        return x0;
        // 0xb44f90..0xb44ff8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb45148 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb45148..0xb45150: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc059d4 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc059d4..0xc05a34: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xb45350 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_discoMode = 0;
        return ZombieAnimRig_vfunc_21_0x8de104(this);
        // 0xb45350..0xb45358: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[44] @ 0xb458a8 (68 bytes, 17 instructions)
    // strings: ["particle_head_disco"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(sret_x8);
        if (((int32_t)(x0->m_discoMode)) != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(uint8_t*)(x8) = 38;
            *(uint8_t*)((char*)(x8) + 0x13) = 111;
            *(uint16_t*)((char*)(x8) + 0x11) = 25459;
            *(__int128*)((char*)(x8) + 0x1) = *(__int128*)("particle_head_disco");
            *(uint8_t*)((char*)(x8) + 0x14) = 0;
            return *(__int128*)("particle_head_disco");
        }
        return ZombieAnimRig_vfunc_44_0x8dd8b4();
        // 0xb458a8..0xb458ec: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xb458ec (448 bytes, 112 instructions)
    // strings: ["_zombie_skull_jetpack","zombie_skull","zombie_jaw","zombie_pupil","jetpack_disco_glasses"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257b8e8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b45908: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257b908), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b45a40;
            loc_b45918: // loop header
            return g_data_0x257b8f0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257b8e8);
        if (((int32_t)(call_3_1)) == 0) goto loc_b45908;
        *(int64_t*)(g_data_0x257b870) = 0;
        *(int64_t*)((char*)(g_data_0x257b870) + 0x8) = 0;
        *(int32_t*)((char*)(g_data_0x257b870) + 0x9) = 0x6c6c756b;
        *(int64_t*)((char*)(g_data_0x257b870) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x257b870) + 0x38) = 0;
        *(uint8_t*)((char*)(g_data_0x257b870) + 0x30) = 20;
        *(uint16_t*)((char*)(g_data_0x257b870) + 0x39) = 30561;
        *(uint8_t*)(g_data_0x257b870) = 24;
        *(int64_t*)((char*)(g_data_0x257b870) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x257b870) + 0x48) = 0;
        *(uint8_t*)((char*)(g_data_0x257b870) + 0x48) = 24;
        *(int64_t*)((char*)(g_data_0x257b870) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x257b870) + 0x58) = 0;
        *(int32_t*)((char*)(g_data_0x257b870) + 0x51) = 0x6c697075;
        *(int64_t*)((char*)(g_data_0x257b870) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x257b870) + 0x18) = 0;
        *(uint8_t*)((char*)(g_data_0x257b870) + 0x18) = 42;
        *(int64_t*)((char*)(g_data_0x257b870) + 0x60) = 0;
        *(int64_t*)((char*)(g_data_0x257b870) + 0x68) = 0;
        *(uint8_t*)((char*)(g_data_0x257b870) + 0x60) = 42;
        *(int64_t*)((char*)(g_data_0x257b870) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257b870) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x257b870) + 0x26) = *(int64_t*)((char*)("_zombie_skull_jetpack") + 0xd);
        *(__int128*)((char*)(g_data_0x257b870) + 0x19) = *(__int128*)("_zombie_skull_jetpack");
        *(uint8_t*)((char*)(g_data_0x257b870) + 0xd) = 0;
        *(uint8_t*)((char*)(g_data_0x257b870) + 0x2e) = 0;
        *(uint8_t*)((char*)(g_data_0x257b870) + 0x3b) = 0;
        *(uint8_t*)((char*)(g_data_0x257b870) + 0x55) = 0;
        *(int64_t*)((char*)(g_data_0x257b870) + 0x70) = 0;
        *(int64_t*)((char*)(g_data_0x257b870) + 0x1) = *(int64_t*)("zombie_skull");
        *(int64_t*)((char*)(g_data_0x257b870) + 0x31) = *(int64_t*)("zombie_jaw");
        *(int64_t*)((char*)(g_data_0x257b870) + 0x49) = *(int64_t*)("zombie_pupil");
        *(int64_t*)((char*)(g_data_0x257b870) + 0x6e) = *(int64_t*)((char*)("jetpack_disco_glasses") + 0xd);
        *(__int128*)((char*)(g_data_0x257b870) + 0x61) = *(__int128*)("jetpack_disco_glasses");
        *(uint8_t*)((char*)(g_data_0x257b870) + 0x76) = 0;
        __cxa_atexit@plt(g_data_0x561e78, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257b8e8);
        goto loc_b45908;
        loc_b45a40:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257b908);
        if (((int32_t)(call_5_1)) == 0) goto loc_b45918;
        sub_5db468(g_data_0x257b8f0, g_data_0x257b870, (g_data_0x257b870 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257b8f0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257b908);
        goto loc_b45918;
        // 0xb458ec..0xb45aac: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xb45aac (360 bytes, 90 instructions)
    // strings: ["zombie_arm_outer_lower","zombie_hand_outer_01","zombie_hand_outer_02"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257b958), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b45ac8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257b978), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b45ba8;
            loc_b45ad8: // loop header
            return g_data_0x257b960;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257b958);
        if (((int32_t)(call_3_1)) == 0) goto loc_b45ac8;
        *(int64_t*)((char*)(g_data_0x257b910) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_lower") + 0xe);
        *(__int128*)((char*)(g_data_0x257b910) + 0x1) = *(__int128*)("zombie_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x257b910) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x257b910) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x257b910) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x257b910) + 0x20) = 0;
        *(__int128*)((char*)(g_data_0x257b910) + 0x19) = *(__int128*)("zombie_hand_outer_01");
        *(uint8_t*)(g_data_0x257b910) = 44;
        *(int32_t*)((char*)(g_data_0x257b910) + 0x29) = 0x31305f72;
        *(uint8_t*)((char*)(g_data_0x257b910) + 0x17) = 0;
        *(uint8_t*)((char*)(g_data_0x257b910) + 0x18) = 40;
        *(uint8_t*)((char*)(g_data_0x257b910) + 0x2d) = 0;
        *(int64_t*)((char*)(g_data_0x257b910) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x257b910) + 0x40) = 0;
        *(uint8_t*)((char*)(g_data_0x257b910) + 0x30) = 40;
        *(int32_t*)((char*)(g_data_0x257b910) + 0x41) = 0x32305f72;
        *(__int128*)((char*)(g_data_0x257b910) + 0x31) = *(__int128*)("zombie_hand_outer_02");
        *(uint8_t*)((char*)(g_data_0x257b910) + 0x45) = 0;
        __cxa_atexit@plt(g_data_0x561f10, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257b958);
        goto loc_b45ac8;
        loc_b45ba8:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257b978);
        if (((int32_t)(call_5_1)) == 0) goto loc_b45ad8;
        sub_5db468(g_data_0x257b960, g_data_0x257b910, (g_data_0x257b910 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257b960, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257b978);
        goto loc_b45ad8;
        // 0xb45aac..0xb45c14: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[57] @ 0xb45c14 (348 bytes, 87 instructions)
    // strings: ["zombie_arm_outer_upper","zombie_arm_outer_upper2"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257b9b0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b45c30: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257b9d0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b45cf4;
            loc_b45c40: // loop header
            return g_data_0x257b9b8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257b9b0);
        if (((int32_t)(call_3_1)) == 0) goto loc_b45c30;
        *(uint8_t*)(g_data_0x257b980) = 44;
        *(uint8_t*)((char*)(g_data_0x257b980) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x257b980) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257b980) + 0x28) = 0;
        *(__int128*)((char*)(g_data_0x257b980) + 0x1) = *(__int128*)("zombie_arm_outer_upper");
        *(int64_t*)((char*)(g_data_0x257b980) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_upper") + 0xe);
        *(int64_t*)((char*)(g_data_0x257b980) + 0x18) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257b980) + 0x28) = call_4_1;
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_upper2") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_arm_outer_upper2");
        *(__int128*)((char*)(g_data_0x257b980) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        __cxa_atexit@plt(g_data_0x561f6c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257b9b0);
        goto loc_b45c30;
        loc_b45cf4:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257b9d0);
        if (((int32_t)(call_5_1)) == 0) goto loc_b45c40;
        sub_5db468(g_data_0x257b9b8, g_data_0x257b980, (g_data_0x257b980 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257b9b8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257b9d0);
        goto loc_b45c40;
        // 0xb45c14..0xb45d70: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x561e78 (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_561e78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257b870);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_561edc;
            loc_561e9c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_561eec;
            loc_561ea4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_561eac: // loop header
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_4_1);
            }
            loc_561eb4: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257b870))) & 1) != 0) goto loc_561f00;
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_561e9c;
        loc_561edc:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_561ea4;
        loc_561eec:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_561eac;
        goto loc_561eb4;
        loc_561f00:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x561e78..0x561f10: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x561f10 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_561f10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257b910);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257b910))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x561f10..0x561f6c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x561f6c (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_561f6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257b980);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257b980))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x561f6c..0x561fb8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb44f28 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieAnimRig_FutureJetpack_getRtClass_0xb44f28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257b868));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b868) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_FutureJetpack", call_1_2, &ZombieAnimRig_FutureJetpack_construct_0xb44ff8);
            ZombieAnimRig_FutureJetpack_registerClass_0xb45068();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257b868));
        }
        return x0;
        // 0xb44f28..0xb44f90: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb44ff8 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto ZombieAnimRig_FutureJetpack_construct_0xb44ff8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(672);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_FutureJetpack;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_FutureJetpack + 568);
        return call_0_1;
        // 0xb44ff8..0xb45068: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb45068 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieAnimRig_FutureJetpack_registerClass_0xb45068(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ZombieAnimRig_FutureJetpack") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_FutureJetpack");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_FutureJetpack_buildSymbols_0xb45150, 672, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb45068..0xb45148: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb45150 (512 bytes, 128 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieAnimRig_FutureJetpack_buildSymbols_0xb45150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257b868));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b868) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_FutureJetpack", call_1_2, &ZombieAnimRig_FutureJetpack_construct_0xb44ff8);
            ZombieAnimRig_FutureJetpack_registerClass_0xb45068();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257b868));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257b868));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b868) = call_3_1;
            auto call_3_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_3_1->vfunc_8("ZombieAnimRig_FutureJetpack", call_3_2, &ZombieAnimRig_FutureJetpack_construct_0xb44ff8);
            ZombieAnimRig_FutureJetpack_registerClass_0xb45068();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257b868));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_discoMode";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 664, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xb45150..0xb45350: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xc05a34 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_FutureJetpack_0x10_vfunc_0_0xc05a34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc05a34..0xc05a8c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc05a8c (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_FutureJetpack_0x10_vfunc_1_0xc05a8c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc05a8c..0xc05aec: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x23f0688) ---
    //   [0] 0xb44f90  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb45148  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc059d4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0xb45350  own implementation (rendered above); introduced by PopAnimRig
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
    //   [44] 0xb458a8  own implementation (rendered above); introduced by ZombieAnimRig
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
    //   [55] 0xb458ec  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xb45aac  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xb45c14  own implementation (rendered above); introduced by ZombieAnimRig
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
