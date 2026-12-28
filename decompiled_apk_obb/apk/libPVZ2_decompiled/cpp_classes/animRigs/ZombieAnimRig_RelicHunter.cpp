// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_RelicHunter | VTable: 0x2409920 (69 virtual slots) | type_info 0x2409bb0 | sizeof: 0x298 (664 bytes)
// C++ name: ZombieAnimRig_RelicHunter
// Inheritance (RTTI primary bases): ZombieAnimRig_RelicHunter -> ZombieAnimRig_Swashbuckler -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2409b58 (offset_to_top -16, 6 slots): 0xc0d51c, 0xc0d574, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_RelicHunter : public ZombieAnimRig_Swashbuckler {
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

    // vtable[0] @ 0xbb0008 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieAnimRig_RelicHunter_getRtClass_0xbaff58(this);
        // 0xbb0008..0xbb000c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbb01c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbb01c4..0xbb01cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0d4bc (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc0d4bc..0xc0d51c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xbb02d0 (348 bytes, 87 instructions)
    // strings: ["zombie_relichunter_skull","zombie_relichunter_jaw"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257dc60), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bb02ec: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257dc80), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bb03b0;
            loc_bb02fc: // loop header
            return g_data_0x257dc68;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257dc60);
        if (((int32_t)(call_3_1)) == 0) goto loc_bb02ec;
        *(int64_t*)(g_data_0x257dc30) = 0;
        *(int64_t*)((char*)(g_data_0x257dc30) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257dc30) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(__int128*)(g_data_0x257dc30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(uint8_t*)((char*)(g_data_0x257dc30) + 0x18) = 44;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_relichunter_skull");
        *(int64_t*)((char*)(g_data_0x257dc30) + 0x10) = call_4_1;
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("zombie_relichunter_skull") + 0x10);
        *(__int128*)((char*)(g_data_0x257dc30) + 0x19) = *(__int128*)("zombie_relichunter_jaw");
        *(int64_t*)((char*)(g_data_0x257dc30) + 0x27) = *(int64_t*)((char*)("zombie_relichunter_jaw") + 0xe);
        *(uint8_t*)((char*)(g_data_0x257dc30) + 0x2f) = 0;
        __cxa_atexit@plt(g_data_0x5637ac, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257dc60);
        goto loc_bb02ec;
        loc_bb03b0:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257dc80);
        if (((int32_t)(call_5_1)) == 0) goto loc_bb02fc;
        sub_5db468(g_data_0x257dc68, g_data_0x257dc30, (g_data_0x257dc30 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257dc68, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257dc80);
        goto loc_bb02fc;
        // 0xbb02d0..0xbb042c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[56] @ 0xbb042c (544 bytes, 136 instructions)
    // strings: ["zombie_relichunter_arm_outer_lower","zombie_relichunter_hand_outer_01","zombie_relichunter_hand_outer_02","zombie_relichunter_hand_outer_03"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257dcf0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bb0450: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257dd10), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bb05a8;
            loc_bb0460: // loop header
            return g_data_0x257dcf8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257dcf0);
        if (((int32_t)(call_3_1)) == 0) goto loc_bb0450;
        *(int64_t*)(g_data_0x257dc90) = 0;
        *(int64_t*)((char*)(g_data_0x257dc90) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257dc90) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint16_t*)((char*)(call_4_1) + 0x20) = 29285;
        *(__int128*)(g_data_0x257dc90) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(int64_t*)((char*)(g_data_0x257dc90) + 0x10) = call_4_1;
        *(int64_t*)((g_data_0x257dc90 + 0x18)) = 0;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_relichunter_arm_outer_lower");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_relichunter_arm_outer_lower") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x22) = 0;
        *(int64_t*)((char*)((g_data_0x257dc90 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257dc90 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x257dc90) + 0x28) = call_4_2;
        *(__int128*)((char*)(g_data_0x257dc90) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((g_data_0x257dc90 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_4_2) = *(__int128*)("zombie_relichunter_hand_outer_01");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_relichunter_hand_outer_01") + 0x10);
        *(int64_t*)((char*)((g_data_0x257dc90 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257dc90 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x257dc90) + 0x40) = call_4_3;
        *(__int128*)((char*)(g_data_0x257dc90) + 0x30) = *(__int128*)(&local_0);
        *(int64_t*)((g_data_0x257dc90 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_4_3) + 0x20) = 0;
        *(__int128*)(call_4_3) = *(__int128*)("zombie_relichunter_hand_outer_02");
        *(__int128*)((char*)(call_4_3) + 0x10) = *(__int128*)((char*)("zombie_relichunter_hand_outer_02") + 0x10);
        *(int64_t*)((char*)((g_data_0x257dc90 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257dc90 + 0x48)) + 0x10) = 0;
        auto call_4_4 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x257dc90) + 0x58) = call_4_4;
        *(uint8_t*)((char*)(call_4_4) + 0x20) = 0;
        *(__int128*)(call_4_4) = *(__int128*)("zombie_relichunter_hand_outer_03");
        *(__int128*)((char*)(call_4_4) + 0x10) = *(__int128*)((char*)("zombie_relichunter_hand_outer_03") + 0x10);
        *(__int128*)((char*)(g_data_0x257dc90) + 0x48) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x5637f8, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257dcf0);
        goto loc_bb0450;
        loc_bb05a8:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257dd10);
        if (((int32_t)(call_5_1)) == 0) goto loc_bb0460;
        sub_5db468(g_data_0x257dcf8, g_data_0x257dc90, (g_data_0x257dc90 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257dcf8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257dd10);
        goto loc_bb0460;
        // 0xbb042c..0xbb064c: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[57] @ 0xbb064c (396 bytes, 99 instructions)
    // strings: ["zombie_relichunter_arm_outer_upper_01","zombie_relichunter_arm_outer_upper_02"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257dd50), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bb066c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257dd70), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bb074c;
            loc_bb067c: // loop header
            return g_data_0x257dd58;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257dd50);
        if (((int32_t)(call_3_1)) == 0) goto loc_bb066c;
        *(int64_t*)(g_data_0x257dd20) = 0;
        *(int64_t*)((char*)(g_data_0x257dd20) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257dd20) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_1) + 0x25) = 0;
        *(int64_t*)((char*)(g_data_0x257dd20) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x257dd20) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(__int128*)(g_data_0x257dd20) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0x1d) = *(int64_t*)((char*)("zombie_relichunter_arm_outer_upper_01") + 0x1d);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_relichunter_arm_outer_upper_01");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_relichunter_arm_outer_upper_01") + 0x10);
        *(int64_t*)((char*)(g_data_0x257dd20) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257dd20) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x257dd20) + 0x28) = call_4_2;
        *(int64_t*)((char*)(call_4_2) + 0x1d) = *(int64_t*)((char*)("zombie_relichunter_arm_outer_upper_02") + 0x1d);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_relichunter_arm_outer_upper_02");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_relichunter_arm_outer_upper_02") + 0x10);
        *(uint8_t*)((char*)(call_4_2) + 0x25) = 0;
        *(__int128*)((char*)(g_data_0x257dd20) + 0x18) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x563878, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257dd50);
        goto loc_bb066c;
        loc_bb074c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257dd70);
        if (((int32_t)(call_5_1)) == 0) goto loc_bb067c;
        sub_5db468(g_data_0x257dd58, g_data_0x257dd20, (g_data_0x257dd20 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257dd58, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257dd70);
        goto loc_bb067c;
        // 0xbb064c..0xbb07d8: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[67] @ 0xbb07d8 (192 bytes, 48 instructions)
    // strings: ["zombie_relichunter_waist"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        local_20 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x10) = *(int64_t*)((char*)("zombie_relichunter_waist") + 0x10);
        *(__int128*)(call_0_1) = *(__int128*)("zombie_relichunter_waist");
        *(uint8_t*)((char*)(call_0_1) + 0x18) = 0;
        auto call_0_2 = sub_9dfbd4(this, sp, &local_20);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        d0 = (double)(*(double*)(&local_20));
        return x0;
        // 0xbb07d8..0xbb0898: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[68] @ 0xbb0898 (192 bytes, 48 instructions)
    // strings: ["zombie_relichunter_foot_outer_toe"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        local_20 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 101;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("zombie_relichunter_foot_outer_toe");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("zombie_relichunter_foot_outer_toe") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x21) = 0;
        auto call_0_2 = sub_9dfbd4(this, sp, &local_20);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        d0 = (double)(*(double*)(&local_20));
        return x0;
        // 0xbb0898..0xbb0958: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5637ac (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5637ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257dc30);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257dc30))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5637ac..0x5637f8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5637f8 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5637f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257dc90);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_563854;
            loc_56381c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_563824: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_56382c: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257dc90))) & 1) != 0) goto loc_563868;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_56381c;
        loc_563854:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_563824;
        goto loc_56382c;
        loc_563868:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5637f8..0x563878: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x563878 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_563878(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257dd20);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257dd20))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x563878..0x5638c4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9dfbd4 (104 bytes, 26 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9dfbd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        local_0 = 0;
        auto call_0_1 = sub_9df948(arg0, arg1, &local_4, sp, 0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            *(int32_t*)(arg2) = ((int32_t)(local_4));
            *(int32_t*)((char*)(arg2) + 0x4) = ((int32_t)(local_0));
            x0 = 1;
        }
        return x0;
        // 0x9dfbd4..0x9dfc3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xbaff58 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieAnimRig_RelicHunter_getRtClass_0xbaff58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257dc20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257dc20) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257ea10));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xa10) = call_2_1;
                auto call_2_2 = ZombieAnimRig_getRtClass_0x8dbb08();
                call_2_1->vfunc_8("ZombieAnimRig_Swashbuckler", call_2_2, &ZombieAnimRig_Swashbuckler_construct_0xbd3f84);
                ZombieAnimRig_Swashbuckler_registerClass_0xbd3ff4();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa10));
            }
            ((auto(*)(...))(x22))(x19, "ZombieAnimRig_RelicHunter", x2, &ZombieAnimRig_RelicHunter_construct_0xbb0074);
            ZombieAnimRig_RelicHunter_registerClass_0xbb00e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257dc20));
        }
        return x0;
        // 0xbaff58..0xbb0008: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xbb0074 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto ZombieAnimRig_RelicHunter_construct_0xbb0074(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(664);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_RelicHunter;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_RelicHunter + 584);
        return call_0_1;
        // 0xbb0074..0xbb00e4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xbb00e4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieAnimRig_RelicHunter_registerClass_0xbb00e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ZombieAnimRig_RelicHunter") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_RelicHunter");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_RelicHunter_buildSymbols_0xbb01cc, 664, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbb00e4..0xbb01c4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbb01cc (260 bytes, 65 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieAnimRig_RelicHunter_buildSymbols_0xbb01cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = ZombieAnimRig_RelicHunter_getRtClass_0xbaff58(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ZombieAnimRig_RelicHunter_getRtClass_0xbaff58();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        auto call_0_4 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_4) + 0xa) = *(__int128*)((char*)("ZombieAnimRig_Swashbuckler") + 0xa);
        *(__int128*)(call_0_4) = *(__int128*)("ZombieAnimRig_Swashbuckler");
        *(uint8_t*)((char*)(call_0_4) + 0x1a) = 0;
        auto vcall_0_5 = arg0->vfunc_11(sp);
        auto vcall_0_6 = vcall_0_5->vfunc_13();
        x21 = (int64_t)(vcall_0_6);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_2_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0xbb01cc..0xbb02d0: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xc0d51c (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_RelicHunter_0x10_vfunc_0_0xc0d51c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc0d51c..0xc0d574: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc0d574 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_RelicHunter_0x10_vfunc_1_0xc0d574(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc0d574..0xc0d5d4: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (69 slots of 0x2409920) ---
    //   [0] 0xbb0008  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbb01c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc0d4bc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [55] 0xbb02d0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xbb042c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xbb064c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [67] 0xbb07d8  own implementation (rendered above); introduced by ZombieAnimRig_Swashbuckler
    //   [68] 0xbb0898  own implementation (rendered above); introduced by ZombieAnimRig_Swashbuckler
};
