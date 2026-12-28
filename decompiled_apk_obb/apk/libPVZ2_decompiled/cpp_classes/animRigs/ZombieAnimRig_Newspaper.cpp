// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_Newspaper | VTable: 0x240b318 (67 virtual slots) | type_info 0x240b570 | sizeof: 0x2a0 (672 bytes)
// C++ name: ZombieAnimRig_Newspaper
// Inheritance (RTTI primary bases): ZombieAnimRig_Newspaper -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x240b540 (offset_to_top -16, 6 slots): 0xc0e444, 0xc0e49c, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_Newspaper : public ZombieAnimRig {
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
    bool m_hasNewspaper; // +0x298 (ZombieAnimRig_Newspaper :: bool)

    // vtable[0] @ 0xbbead4 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_Newspaper"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257e208));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e208) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Newspaper", call_1_2, &ZombieAnimRig_Newspaper_construct_0xbbeb3c);
            ZombieAnimRig_Newspaper_registerClass_0xbbebac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257e208));
        }
        return x0;
        // 0xbbead4..0xbbeb3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbbec8c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbbec8c..0xbbec94: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0e3e4 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc0e3e4..0xc0e444: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xbbf460 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_hasNewspaper = 1;
        return ZombieAnimRig_vfunc_21_0x8de104(this);
        // 0xbbf460..0xbbf46c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xbbee90 (460 bytes, 115 instructions)
    // strings: ["zombie_skull","zombie_jaw","_zombie_glasses","_zombie_hair","zombie_brow"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e288), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bbeeac: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e2a8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bbeff0;
            loc_bbeebc: // loop header
            return g_data_0x257e290;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257e288);
        if (((int32_t)(call_3_1)) == 0) goto loc_bbeeac;
        *(__int128*)(g_data_0x257e210) = 0.0;
        *(__int128*)((char*)(g_data_0x257e210) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x257e210) = 24;
        *(int64_t*)((char*)(g_data_0x257e210) + 0x48) = 0;
        *(int64_t*)((char*)(g_data_0x257e210) + 0x50) = 0;
        *(uint8_t*)((char*)(g_data_0x257e210) + 0x48) = 24;
        *(int32_t*)((char*)(g_data_0x257e210) + 0x9) = 0x6c6c756b;
        *(int32_t*)((char*)(g_data_0x257e210) + 0x51) = 0x72696168;
        *(uint8_t*)((char*)(g_data_0x257e210) + 0x18) = 20;
        *(int64_t*)((char*)(g_data_0x257e210) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x257e210) + 0x60) = 0;
        *(uint8_t*)((char*)(g_data_0x257e210) + 0x60) = 22;
        *(__int128*)((char*)(g_data_0x257e210) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x257e210) + 0x21) = 30561;
        *(int64_t*)((char*)(g_data_0x257e210) + 0x68) = 0;
        *(int64_t*)((char*)(g_data_0x257e210) + 0x70) = 0;
        *(uint8_t*)((char*)(g_data_0x257e210) + 0x6b) = 119;
        *(int64_t*)((char*)(g_data_0x257e210) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x257e210) + 0x30) = 30;
        *(uint16_t*)((char*)(g_data_0x257e210) + 0x69) = 28530;
        *(int64_t*)((char*)(g_data_0x257e210) + 0x1) = *(int64_t*)("zombie_skull");
        *(__int128*)((char*)(g_data_0x257e210) + 0x38) = 0.0;
        *(int64_t*)((char*)(g_data_0x257e210) + 0x19) = *(int64_t*)("zombie_jaw");
        *(int64_t*)((char*)(g_data_0x257e210) + 0x38) = *(int64_t*)((char*)("_zombie_glasses") + 0x7);
        *(uint8_t*)((char*)(g_data_0x257e210) + 0xd) = 0;
        *(uint8_t*)((char*)(g_data_0x257e210) + 0x23) = 0;
        *(uint8_t*)((char*)(g_data_0x257e210) + 0x40) = 0;
        *(uint8_t*)((char*)(g_data_0x257e210) + 0x55) = 0;
        *(int64_t*)((char*)(g_data_0x257e210) + 0x31) = *(int64_t*)("_zombie_glasses");
        *(int64_t*)((char*)(g_data_0x257e210) + 0x49) = *(int64_t*)("_zombie_hair");
        *(int64_t*)((char*)(g_data_0x257e210) + 0x61) = *(int64_t*)("zombie_brow");
        *(uint8_t*)((char*)(g_data_0x257e210) + 0x6c) = 0;
        __cxa_atexit@plt(g_data_0x563c04, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e288);
        goto loc_bbeeac;
        loc_bbeff0:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257e2a8);
        if (((int32_t)(call_5_1)) == 0) goto loc_bbeebc;
        sub_5db468(g_data_0x257e290, g_data_0x257e210, (g_data_0x257e210 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257e290, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e2a8);
        goto loc_bbeebc;
        // 0xbbee90..0xbbf05c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xbbf05c (436 bytes, 109 instructions)
    // strings: ["zombie_arm_outer_lower","zombie_hand_outer_01","zombie_hand_outer_02","zombie_hand_outer_03","_zombie_newspaper_hand"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e328), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bbf078: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e348), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bbf1a4;
            loc_bbf088: // loop header
            return g_data_0x257e330;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257e328);
        if (((int32_t)(call_3_1)) == 0) goto loc_bbf078;
        *(int64_t*)((char*)(g_data_0x257e2b0) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x257e2b0) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x257e2b0) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_lower") + 0xe);
        *(__int128*)((char*)(g_data_0x257e2b0) + 0x1) = *(__int128*)("zombie_arm_outer_lower");
        *(int32_t*)((char*)(g_data_0x257e2b0) + 0x41) = 0x32305f72;
        *(int64_t*)((char*)(g_data_0x257e2b0) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x257e2b0) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x257e2b0) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x257e2b0) + 0x20) = 0;
        *(__int128*)((char*)(g_data_0x257e2b0) + 0x19) = *(__int128*)("zombie_hand_outer_01");
        *(__int128*)((char*)(g_data_0x257e2b0) + 0x31) = *(__int128*)("zombie_hand_outer_02");
        *(int32_t*)((char*)(g_data_0x257e2b0) + 0x29) = 0x31305f72;
        *(uint8_t*)((char*)(g_data_0x257e2b0) + 0x18) = 40;
        *(uint8_t*)((char*)(g_data_0x257e2b0) + 0x30) = 40;
        *(int64_t*)((char*)(g_data_0x257e2b0) + 0x48) = 0;
        *(int64_t*)((char*)(g_data_0x257e2b0) + 0x50) = 0;
        *(uint8_t*)((char*)(g_data_0x257e2b0) + 0x48) = 40;
        *(int64_t*)((char*)(g_data_0x257e2b0) + 0x58) = 0;
        *(int32_t*)((char*)(g_data_0x257e2b0) + 0x59) = 0x33305f72;
        *(__int128*)((char*)(g_data_0x257e2b0) + 0x49) = *(__int128*)("zombie_hand_outer_03");
        *(uint8_t*)(g_data_0x257e2b0) = 44;
        *(uint8_t*)((char*)(g_data_0x257e2b0) + 0x17) = 0;
        *(uint8_t*)((char*)(g_data_0x257e2b0) + 0x2d) = 0;
        *(uint8_t*)((char*)(g_data_0x257e2b0) + 0x45) = 0;
        *(uint8_t*)((char*)(g_data_0x257e2b0) + 0x5d) = 0;
        *(uint8_t*)((char*)(g_data_0x257e2b0) + 0x60) = 44;
        *(int64_t*)((char*)(g_data_0x257e2b0) + 0x6f) = *(int64_t*)((char*)("_zombie_newspaper_hand") + 0xe);
        *(__int128*)((char*)(g_data_0x257e2b0) + 0x61) = *(__int128*)("_zombie_newspaper_hand");
        *(uint8_t*)((char*)(g_data_0x257e2b0) + 0x77) = 0;
        __cxa_atexit@plt(g_data_0x563c9c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e328);
        goto loc_bbf078;
        loc_bbf1a4:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257e348);
        if (((int32_t)(call_5_1)) == 0) goto loc_bbf088;
        sub_5db468(g_data_0x257e330, g_data_0x257e2b0, (g_data_0x257e2b0 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257e330, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e348);
        goto loc_bbf088;
        // 0xbbf05c..0xbbf210: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[57] @ 0xbbf210 (348 bytes, 87 instructions)
    // strings: ["zombie_arm_outer_upper","zombie_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e380), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bbf22c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e3a0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bbf2f0;
            loc_bbf23c: // loop header
            return g_data_0x257e388;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257e380);
        if (((int32_t)(call_3_1)) == 0) goto loc_bbf22c;
        *(uint8_t*)(g_data_0x257e350) = 44;
        *(uint8_t*)((char*)(g_data_0x257e350) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x257e350) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257e350) + 0x28) = 0;
        *(__int128*)((char*)(g_data_0x257e350) + 0x1) = *(__int128*)("zombie_arm_outer_upper");
        *(int64_t*)((char*)(g_data_0x257e350) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_upper") + 0xe);
        *(int64_t*)((char*)(g_data_0x257e350) + 0x18) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257e350) + 0x28) = call_4_1;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_arm_outer_upper_bone") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_arm_outer_upper_bone");
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x257e350) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        __cxa_atexit@plt(g_data_0x563d34, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e380);
        goto loc_bbf22c;
        loc_bbf2f0:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257e3a0);
        if (((int32_t)(call_5_1)) == 0) goto loc_bbf23c;
        sub_5db468(g_data_0x257e388, g_data_0x257e350, (g_data_0x257e350 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257e388, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e3a0);
        goto loc_bbf23c;
        // 0xbbf210..0xbbf36c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[58] @ 0xbbf36c (44 bytes, 11 instructions)
    // strings: ["idle_newspaper"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 28;
        *(int64_t*)((char*)(sret_x8) + 0x7) = *(int64_t*)((char*)("idle_newspaper") + 0x6);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("idle_newspaper");
        *(uint8_t*)((char*)(sret_x8) + 0xf) = 0;
        return;
        // 0xbbf36c..0xbbf398: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0xbbf398 (100 bytes, 25 instructions)
    // strings: ["walk_newspaper","walk"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(this->m_hasNewspaper)) == 0) ? 4 : 14) << 1)));
        auto call_0_1 = memcpy@plt((sret_x8 + 1), ((((int32_t)(this->m_hasNewspaper)) == 0) ? "walk" : "walk_newspaper"), ((((int32_t)(this->m_hasNewspaper)) == 0) ? 4 : 14));
        *(uint8_t*)((char*)((sret_x8 + 1)) + ((((int32_t)(this->m_hasNewspaper)) == 0) ? 4 : 14)) = 0;
        return call_0_1;
        // 0xbbf398..0xbbf3fc: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xbbf3fc (100 bytes, 25 instructions)
    // strings: ["eat_newspaper","eat"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(this->m_hasNewspaper)) == 0) ? 3 : 13) << 1)));
        auto call_0_1 = memcpy@plt((sret_x8 + 1), ((((int32_t)(this->m_hasNewspaper)) == 0) ? "eat" : "eat_newspaper"), ((((int32_t)(this->m_hasNewspaper)) == 0) ? 3 : 13));
        *(uint8_t*)((char*)((sret_x8 + 1)) + ((((int32_t)(this->m_hasNewspaper)) == 0) ? 3 : 13)) = 0;
        return call_0_1;
        // 0xbbf3fc..0xbbf460: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x563c04 (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_563c04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257e210);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_563c68;
            loc_563c28: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_563c78;
            loc_563c30: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_563c38: // loop header
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_4_1);
            }
            loc_563c40: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257e210))) & 1) != 0) goto loc_563c8c;
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_563c28;
        loc_563c68:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_563c30;
        loc_563c78:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_563c38;
        goto loc_563c40;
        loc_563c8c:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x563c04..0x563c9c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x563c9c (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_563c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257e2b0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_563d00;
            loc_563cc0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_563d10;
            loc_563cc8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_563cd0: // loop header
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_4_1);
            }
            loc_563cd8: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257e2b0))) & 1) != 0) goto loc_563d24;
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_563cc0;
        loc_563d00:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_563cc8;
        loc_563d10:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_563cd0;
        goto loc_563cd8;
        loc_563d24:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x563c9c..0x563d34: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x563d34 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_563d34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257e350);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257e350))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x563d34..0x563d80: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xbbea6c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieAnimRig_Newspaper_getRtClass_0xbbea6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257e208));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e208) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Newspaper", call_1_2, &ZombieAnimRig_Newspaper_construct_0xbbeb3c);
            ZombieAnimRig_Newspaper_registerClass_0xbbebac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257e208));
        }
        return x0;
        // 0xbbea6c..0xbbead4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbbeb3c (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto ZombieAnimRig_Newspaper_construct_0xbbeb3c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(672);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_Newspaper;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_Newspaper + 568);
        return call_0_1;
        // 0xbbeb3c..0xbbebac: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xbbebac (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieAnimRig_Newspaper_registerClass_0xbbebac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("ZombieAnimRig_Newspaper") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_Newspaper");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_Newspaper_buildSymbols_0xbbec94, 672, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbbebac..0xbbec8c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbbec94 (508 bytes, 127 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieAnimRig_Newspaper_buildSymbols_0xbbec94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257e208));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e208) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Newspaper", call_1_2, &ZombieAnimRig_Newspaper_construct_0xbbeb3c);
            ZombieAnimRig_Newspaper_registerClass_0xbbebac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257e208));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257e208));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e208) = call_3_1;
            auto call_3_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_3_1->vfunc_8("ZombieAnimRig_Newspaper", call_3_2, &ZombieAnimRig_Newspaper_construct_0xbbeb3c);
            ZombieAnimRig_Newspaper_registerClass_0xbbebac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257e208));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_hasNewspaper";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 664, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xbbec94..0xbbee90: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xc0e444 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_Newspaper_0x10_vfunc_0_0xc0e444(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc0e444..0xc0e49c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc0e49c (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_Newspaper_0x10_vfunc_1_0xc0e49c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc0e49c..0xc0e4fc: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x240b318) ---
    //   [0] 0xbbead4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbbec8c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc0e3e4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0xbbf460  own implementation (rendered above); introduced by PopAnimRig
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
    //   [55] 0xbbee90  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xbbf05c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xbbf210  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0xbbf36c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [59] 0xbbf398  own implementation (rendered above); introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0xbbf3fc  own implementation (rendered above); introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
};
