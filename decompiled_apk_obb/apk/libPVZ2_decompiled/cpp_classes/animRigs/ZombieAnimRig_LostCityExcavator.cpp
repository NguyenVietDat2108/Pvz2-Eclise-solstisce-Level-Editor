// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_LostCityExcavator | VTable: 0x2405ec8 (85 virtual slots) | type_info 0x24061b0 | sizeof: 0x2b0 (688 bytes)
// C++ name: ZombieAnimRig_LostCityExcavator
// Inheritance (RTTI primary bases): ZombieAnimRig_LostCityExcavator -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2406180 (offset_to_top -16, 6 slots): 0xc0c3dc, 0xc0c434, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_LostCityExcavator : public ZombieAnimRig_Basic {
public:
    // Member Fields (36 RtClass / accessed offsets):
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
    bool m_hasShovel; // +0x2a8 (ZombieAnimRig_LostCityExcavator :: bool)

    // vtable[0] @ 0xba2eb0 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_LostCityExcavator"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257d638));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257d638) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_1_1->vfunc_8("ZombieAnimRig_LostCityExcavator", call_1_2, &ZombieAnimRig_LostCityExcavator_construct_0xba2f18);
            ZombieAnimRig_LostCityExcavator_registerClass_0xba2f70();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257d638));
        }
        return x0;
        // 0xba2eb0..0xba2f18: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xba3050 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xba3050..0xba3058: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0c37c (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc0c37c..0xc0c3dc: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xba3258 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = ZombieAnimRig_Basic_vfunc_21_0x1343e70(this);
        this->m_hasShovel = 1;
        return call_0_1;
        // 0xba3258..0xba3280: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xba3280 (324 bytes, 81 instructions)
    // strings: ["zombie_skull","zombie_jaw"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d670), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ba329c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d690), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ba3358;
            loc_ba32ac: // loop header
            return g_data_0x257d678;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257d670);
        if (((int32_t)(call_3_1)) == 0) goto loc_ba329c;
        *(__int128*)(g_data_0x257d640) = 0.0;
        *(__int128*)((char*)(g_data_0x257d640) + 0x10) = 0.0;
        *(int32_t*)((char*)(g_data_0x257d640) + 0x9) = 0x6c6c756b;
        *(uint8_t*)(g_data_0x257d640) = 24;
        *(uint8_t*)((char*)(g_data_0x257d640) + 0x18) = 20;
        *(__int128*)((char*)(g_data_0x257d640) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x257d640) + 0x21) = 30561;
        *(int64_t*)((char*)(g_data_0x257d640) + 0x1) = *(int64_t*)("zombie_skull");
        *(uint8_t*)((char*)(g_data_0x257d640) + 0xd) = 0;
        *(int64_t*)((char*)(g_data_0x257d640) + 0x19) = *(int64_t*)("zombie_jaw");
        *(uint8_t*)((char*)(g_data_0x257d640) + 0x23) = 0;
        __cxa_atexit@plt(g_data_0x563354, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257d670);
        goto loc_ba329c;
        loc_ba3358:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257d690);
        if (((int32_t)(call_5_1)) == 0) goto loc_ba32ac;
        sub_5db468(g_data_0x257d678, g_data_0x257d640, (g_data_0x257d640 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257d678, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257d690);
        goto loc_ba32ac;
        // 0xba3280..0xba33c4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xba33c4 (624 bytes, 156 instructions)
    // strings: ["zombie_arm_outer_lower","zombie_hand_outer_02","zombie_hand_outer_03","zombie_hand_outer_no_shovel","zombie_arm_outer_upper","zombie_arm_outer_upper_bone","zombie_hand_grip"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d740), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ba33e8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d760), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ba3598;
            loc_ba33f8: // loop header
            return g_data_0x257d748;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257d740);
        if (((int32_t)(call_3_1)) == 0) goto loc_ba33e8;
        *(int64_t*)((char*)(g_data_0x257d698) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x257d698) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x257d698) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_lower") + 0xe);
        *(__int128*)((char*)(g_data_0x257d698) + 0x1) = *(__int128*)("zombie_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x257d698) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x257d698) + 0x20) = 0;
        *(__int128*)((char*)(g_data_0x257d698) + 0x19) = *(__int128*)("zombie_hand_outer_02");
        *(int32_t*)((char*)(g_data_0x257d698) + 0x29) = 0x32305f72;
        *(int64_t*)((char*)(g_data_0x257d698) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x257d698) + 0x40) = 0;
        *(int32_t*)((char*)(g_data_0x257d698) + 0x41) = 0x33305f72;
        *(uint8_t*)(g_data_0x257d698) = 44;
        *(uint8_t*)((char*)(g_data_0x257d698) + 0x17) = 0;
        *(uint8_t*)((char*)(g_data_0x257d698) + 0x18) = 40;
        *(uint8_t*)((char*)(g_data_0x257d698) + 0x2d) = 0;
        *(uint8_t*)((char*)(g_data_0x257d698) + 0x30) = 40;
        *(uint8_t*)((char*)(g_data_0x257d698) + 0x45) = 0;
        *(__int128*)((char*)(g_data_0x257d698) + 0x31) = *(__int128*)("zombie_hand_outer_03");
        *(int64_t*)((g_data_0x257d698 + 0x48)) = 0;
        *(int64_t*)((char*)((g_data_0x257d698 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257d698 + 0x48)) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_hand_outer_no_shovel") + 0xb);
        *(int64_t*)((char*)(g_data_0x257d698) + 0x58) = call_4_1;
        *(__int128*)((char*)(g_data_0x257d698) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x257d698 + 0x78)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_hand_outer_no_shovel");
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(uint8_t*)((char*)((g_data_0x257d698 + 0x78)) - 0x18) = 44;
        *(__int128*)((char*)((g_data_0x257d698 + 0x78)) - 0x17) = *(__int128*)("zombie_arm_outer_upper");
        *(int64_t*)((char*)((g_data_0x257d698 + 0x78)) - 0x9) = *(int64_t*)((char*)("zombie_arm_outer_upper") + 0xe);
        *(uint8_t*)((char*)((g_data_0x257d698 + 0x78)) - 0x1) = 0;
        *(int64_t*)((char*)((g_data_0x257d698 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257d698 + 0x78)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_2) + 0x1b) = 0;
        *(int64_t*)((char*)(g_data_0x257d698) + 0x88) = call_4_2;
        *(int64_t*)((char*)(g_data_0x257d698) + 0x90) = 0;
        *(__int128*)((char*)(call_4_2) + 0xb) = *(__int128*)((char*)("zombie_arm_outer_upper_bone") + 0xb);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_arm_outer_upper_bone");
        *(__int128*)((char*)(g_data_0x257d698) + 0x78) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x257d698) + 0x98) = 0;
        *(int64_t*)((char*)(g_data_0x257d698) + 0xa0) = 0;
        *(uint8_t*)((char*)(g_data_0x257d698) + 0x90) = 32;
        *(__int128*)((char*)(g_data_0x257d698) + 0x91) = *(__int128*)("zombie_hand_grip");
        *(uint8_t*)((char*)(g_data_0x257d698) + 0xa1) = 0;
        __cxa_atexit@plt(g_data_0x5633a0, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257d740);
        goto loc_ba33e8;
        loc_ba3598:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257d760);
        if (((int32_t)(call_5_1)) == 0) goto loc_ba33f8;
        sub_5db468(g_data_0x257d748, g_data_0x257d698, (g_data_0x257d698 + 168));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257d748, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257d760);
        goto loc_ba33f8;
        // 0xba33c4..0xba3634: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[57] @ 0xba3634 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ddcf8();
        return call_0_1;
        // 0xba3634..0xba3648: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[58] @ 0xba3784 (100 bytes, 25 instructions)
    // strings: ["idle","idle_no_shovel"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(this->m_hasShovel)) == 0) ? 14 : 4) << 1)));
        auto call_0_1 = memcpy@plt((sret_x8 + 1), ((((int32_t)(this->m_hasShovel)) == 0) ? "idle_no_shovel" : "idle"), ((((int32_t)(this->m_hasShovel)) == 0) ? 14 : 4));
        *(uint8_t*)((char*)((sret_x8 + 1)) + ((((int32_t)(this->m_hasShovel)) == 0) ? 14 : 4)) = 0;
        return call_0_1;
        // 0xba3784..0xba37e8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0xba37e8 (100 bytes, 25 instructions)
    // strings: ["walk","walk_no_shovel"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(this->m_hasShovel)) == 0) ? 14 : 4) << 1)));
        auto call_0_1 = memcpy@plt((sret_x8 + 1), ((((int32_t)(this->m_hasShovel)) == 0) ? "walk_no_shovel" : "walk"), ((((int32_t)(this->m_hasShovel)) == 0) ? 14 : 4));
        *(uint8_t*)((char*)((sret_x8 + 1)) + ((((int32_t)(this->m_hasShovel)) == 0) ? 14 : 4)) = 0;
        return call_0_1;
        // 0xba37e8..0xba384c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xba384c (100 bytes, 25 instructions)
    // strings: ["eat_shovel","eat"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(this->m_hasShovel)) == 0) ? 3 : 10) << 1)));
        auto call_0_1 = memcpy@plt((sret_x8 + 1), ((((int32_t)(this->m_hasShovel)) == 0) ? "eat" : "eat_shovel"), ((((int32_t)(this->m_hasShovel)) == 0) ? 3 : 10));
        *(uint8_t*)((char*)((sret_x8 + 1)) + ((((int32_t)(this->m_hasShovel)) == 0) ? 3 : 10)) = 0;
        return call_0_1;
        // 0xba384c..0xba38b0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[63] @ 0xba38b0 (100 bytes, 25 instructions)
    // strings: ["die_shovel","die"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(this->m_hasShovel)) == 0) ? 3 : 10) << 1)));
        auto call_0_1 = memcpy@plt((sret_x8 + 1), ((((int32_t)(this->m_hasShovel)) == 0) ? "die" : "die_shovel"), ((((int32_t)(this->m_hasShovel)) == 0) ? 3 : 10));
        *(uint8_t*)((char*)((sret_x8 + 1)) + ((((int32_t)(this->m_hasShovel)) == 0) ? 3 : 10)) = 0;
        return call_0_1;
        // 0xba38b0..0xba3914: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[71] @ 0xba3914 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_hasShovel = 0;
        return ZombieAnimRig_Basic_vfunc_71_0x13445ec(this);
        // 0xba3914..0xba391c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[73] @ 0xba3648 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ddcf8();
        return call_0_1;
        // 0xba3648..0xba365c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[75] @ 0xba365c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ddcf8();
        return call_0_1;
        // 0xba365c..0xba3670: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[80] @ 0xba3670 (276 bytes, 69 instructions)
    // strings: ["particle_shovel"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d780), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ba368c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d7a0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ba3718;
            loc_ba369c: // loop header
            return g_data_0x257d788;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257d780);
        if (((int32_t)(call_3_1)) == 0) goto loc_ba368c;
        *(int64_t*)(g_data_0x257d768) = 0;
        *(int64_t*)((char*)(g_data_0x257d768) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257d768) + 0x8) = *(int64_t*)((char*)("particle_shovel") + 0x7);
        *(int64_t*)((char*)(g_data_0x257d768) + 0x10) = 0;
        *(uint8_t*)(g_data_0x257d768) = 30;
        *(int64_t*)((char*)(g_data_0x257d768) + 0x1) = *(int64_t*)("particle_shovel");
        *(uint8_t*)((char*)(g_data_0x257d768) + 0x10) = 0;
        __cxa_atexit@plt(g_data_0x563468, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257d780);
        goto loc_ba368c;
        loc_ba3718:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257d7a0);
        if (((int32_t)(call_5_1)) == 0) goto loc_ba369c;
        sub_5db468(g_data_0x257d788, g_data_0x257d768, (g_data_0x257d768 + 24));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257d788, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257d7a0);
        goto loc_ba369c;
        // 0xba3670..0xba3784: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x563354 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_563354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257d640);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257d640))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x563354..0x5633a0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5633a0 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5633a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257d698);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) != 0) goto loc_563414;
            loc_5633c4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_563424;
            loc_5633cc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_563434;
            loc_5633d4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_563444;
            loc_5633dc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_5633e4: // loop header
                auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_6_1);
            }
            loc_5633ec: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257d698))) & 1) != 0) goto loc_563458;
            return x0;
        }
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xa0));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) goto loc_5633c4;
        loc_563414:
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_5633cc;
        loc_563424:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_5633d4;
        loc_563434:
        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_12_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_5633dc;
        loc_563444:
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_5633e4;
        goto loc_5633ec;
        loc_563458:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5633a0..0x563468: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x563468 (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_563468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257d768))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(g_data_0x257d768) + 0x10));
        // 0x563468..0x563488: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xba2e48 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieAnimRig_LostCityExcavator_getRtClass_0xba2e48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257d638));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257d638) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_1_1->vfunc_8("ZombieAnimRig_LostCityExcavator", call_1_2, &ZombieAnimRig_LostCityExcavator_construct_0xba2f18);
            ZombieAnimRig_LostCityExcavator_registerClass_0xba2f70();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257d638));
        }
        return x0;
        // 0xba2e48..0xba2eb0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xba2f18 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto ZombieAnimRig_LostCityExcavator_construct_0xba2f18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(688);
        sub_1343e0c();
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_LostCityExcavator;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_LostCityExcavator + 712);
        return call_0_1;
        // 0xba2f18..0xba2f70: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xba2f70 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieAnimRig_LostCityExcavator_registerClass_0xba2f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("ZombieAnimRig_LostCityExcavator") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_LostCityExcavator");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_LostCityExcavator_buildSymbols_0xba3058, 688, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xba2f70..0xba3050: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xba3058 (512 bytes, 128 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieAnimRig_LostCityExcavator_buildSymbols_0xba3058(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257d638));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257d638) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_1_1->vfunc_8("ZombieAnimRig_LostCityExcavator", call_1_2, &ZombieAnimRig_LostCityExcavator_construct_0xba2f18);
            ZombieAnimRig_LostCityExcavator_registerClass_0xba2f70();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257d638));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257d638));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257d638) = call_3_1;
            auto call_3_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_3_1->vfunc_8("ZombieAnimRig_LostCityExcavator", call_3_2, &ZombieAnimRig_LostCityExcavator_construct_0xba2f18);
            ZombieAnimRig_LostCityExcavator_registerClass_0xba2f70();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257d638));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieAnimRig_Basic";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_hasShovel";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 680, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xba3058..0xba3258: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xc0c3dc (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_LostCityExcavator_0x10_vfunc_0_0xc0c3dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc0c3dc..0xc0c434: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc0c434 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_LostCityExcavator_0x10_vfunc_1_0xc0c434(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc0c434..0xc0c494: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (85 slots of 0x2405ec8) ---
    //   [0] 0xba2eb0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xba3050  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc0c37c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0xba3258  own implementation (rendered above); introduced by PopAnimRig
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
    //   [55] 0xba3280  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xba33c4  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xba3634  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0xba3784  own implementation (rendered above); introduced by ZombieAnimRig
    //   [59] 0xba37e8  own implementation (rendered above); introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0xba384c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0xba38b0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [67] 0x1344258  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [68] 0x1344260  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [69] 0x1344268  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [70] 0x134442c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [71] 0xba3914  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [72] 0x13443c4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [73] 0xba3648  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [74] 0x5dba28  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [75] 0xba365c  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [76] 0xbff29c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [77] 0xbff2a0  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [78] 0x5dba2c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [79] 0x5dba30  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [80] 0xba3670  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [81] 0x5dba38  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [82] 0x13449f4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [83] 0x1344918  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [84] 0x13449e4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
};
