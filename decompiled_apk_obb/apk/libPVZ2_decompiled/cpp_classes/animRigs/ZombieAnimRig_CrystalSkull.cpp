// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_CrystalSkull | VTable: 0x2405488 (70 virtual slots) | type_info 0x2405700 | sizeof: 0x298 (664 bytes)
// C++ name: ZombieAnimRig_CrystalSkull
// Inheritance (RTTI primary bases): ZombieAnimRig_CrystalSkull -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x24056c8 (offset_to_top -16, 6 slots): 0xc0c038, 0xc0c090, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_CrystalSkull : public ZombieAnimRig {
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

    // vtable[0] @ 0xb9ecf4 (100 bytes, 25 instructions)
    // strings: ["ZombieAnimRig_CrystalSkull"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257d4e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257d4e8) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_CrystalSkull", call_1_2, &ZombieAnimRig_CrystalSkull_construct_0xb9ed58);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257d4e8));
        }
        return x0;
        // 0xb9ecf4..0xb9ed58: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb9edc8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb9edc8..0xb9edd0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0bfd8 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc0bfd8..0xc0c038: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[22] @ 0xb9f8e8 (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        if (((int32_t)(this->m_state)) == 6) {
            local_0 = 0;
            local_0 = 10;
            local_10 = 0;
            local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_1_1 = sub_9dbedc(this, sp, 0, &local_18);
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
            if (((int32_t)x20) == -1) goto loc_b9f998;
            this->m_state = 7;
            goto loc_b9f998;
        }
        auto call_5_1 = PopAnimRig_vfunc_22_0x9deb44(this);
        x0 = (int64_t)(call_5_1);
        loc_b9f998:
        return x0;
        // 0xb9f8e8..0xb9f9dc: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[43] @ 0xb9f7cc (284 bytes, 71 instructions)
    // strings: ["zombie_egypt_ra_skull","zombie_egypt_ra_skull_power"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        local_0 = 0;
        local_0 = 42;
        local_20 = 0;
        std::string sso_0 = "zombie_egypt_ra_skull";
        auto call_0_1 = sub_9dfbd4(this, sp, &local_20);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if ((((int32_t)x20) & 1) == 0) {
            auto call_3_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_3_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_3_1) + 0xb) = *(__int128*)((char*)("zombie_egypt_ra_skull_power") + 0xb);
            *(__int128*)(call_3_1) = *(__int128*)("zombie_egypt_ra_skull_power");
            *(uint8_t*)((char*)(call_3_1) + 0x1b) = 0;
            auto call_3_2 = sub_9dfbd4(this, sp, &local_20);
            x0 = (int64_t)(call_3_2);
            if (((local_0) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_4_1);
            }
        }
        d0 = (double)(*(double*)(&local_20));
        return x0;
        // 0xb9f7cc..0xb9f8e8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[55] @ 0xb9f2c8 (392 bytes, 98 instructions)
    // strings: ["zombie_egypt_ra_skull","zombie_egypt_ra_skull_power","zombie_egypt_ra_jaw"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d538), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b9f2e4: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d558), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b9f3d4;
            loc_b9f2f4: // loop header
            return g_data_0x257d540;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257d538);
        if (((int32_t)(call_3_1)) == 0) goto loc_b9f2e4;
        *(int64_t*)(g_data_0x257d4f0) = 0;
        *(int64_t*)((char*)(g_data_0x257d4f0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257d4f0) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x257d4f0) + 0x18) = 0;
        *(uint8_t*)(g_data_0x257d4f0) = 42;
        *(uint8_t*)((char*)(g_data_0x257d4f0) + 0x16) = 0;
        *(__int128*)((char*)(g_data_0x257d4f0) + 0x1) = *(__int128*)("zombie_egypt_ra_skull");
        *(int64_t*)((char*)(g_data_0x257d4f0) + 0xe) = *(int64_t*)((char*)("zombie_egypt_ra_skull") + 0xd);
        *(int64_t*)((char*)(g_data_0x257d4f0) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257d4f0) + 0x28) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_egypt_ra_skull_power") + 0xb);
        *(int64_t*)((char*)(g_data_0x257d4f0) + 0x28) = call_4_1;
        *(int64_t*)((char*)(g_data_0x257d4f0) + 0x30) = 0;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_egypt_ra_skull_power");
        *(__int128*)((char*)(g_data_0x257d4f0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((char*)(g_data_0x257d4f0) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x257d4f0) + 0x40) = 0;
        *(uint8_t*)((char*)(g_data_0x257d4f0) + 0x30) = 38;
        *(int32_t*)((char*)(g_data_0x257d4f0) + 0x41) = 0x77616a;
        *(__int128*)((char*)(g_data_0x257d4f0) + 0x31) = *(__int128*)("zombie_egypt_ra_jaw");
        __cxa_atexit@plt(g_data_0x563250, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257d538);
        goto loc_b9f2e4;
        loc_b9f3d4:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257d558);
        if (((int32_t)(call_5_1)) == 0) goto loc_b9f2f4;
        sub_5db468(g_data_0x257d540, g_data_0x257d4f0, (g_data_0x257d4f0 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257d540, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257d558);
        goto loc_b9f2f4;
        // 0xb9f2c8..0xb9f450: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[56] @ 0xb9f450 (496 bytes, 124 instructions)
    // strings: ["zombie_egypt_ra_hand_outer","zombie_egypt_ra_hand_outer2","zombie_egypt_ra_arm_outer_lower"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d5a8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b9f470: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d5c8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b9f59c;
            loc_b9f480: // loop header
            return g_data_0x257d5b0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257d5a8);
        if (((int32_t)(call_3_1)) == 0) goto loc_b9f470;
        *(int64_t*)(g_data_0x257d560) = 0;
        *(int64_t*)((char*)(g_data_0x257d560) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257d560) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257d560) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x257d560) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(int64_t*)((g_data_0x257d560 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_4_1) + 0xa) = *(__int128*)((char*)("zombie_egypt_ra_hand_outer") + 0xa);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_egypt_ra_hand_outer");
        *(int64_t*)((char*)((g_data_0x257d560 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257d560 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257d560) + 0x28) = call_4_2;
        *(__int128*)((char*)(g_data_0x257d560) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x257d560 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1b) = 0;
        *(__int128*)((char*)(call_4_2) + 0xb) = *(__int128*)((char*)("zombie_egypt_ra_hand_outer2") + 0xb);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_egypt_ra_hand_outer2");
        *(int64_t*)((char*)((g_data_0x257d560 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257d560 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257d560) + 0x40) = call_4_3;
        *(__int128*)((char*)(call_4_3) + 0xf) = *(__int128*)((char*)("zombie_egypt_ra_arm_outer_lower") + 0xf);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_egypt_ra_arm_outer_lower");
        *(uint8_t*)((char*)(call_4_3) + 0x1f) = 0;
        *(__int128*)((char*)(g_data_0x257d560) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        __cxa_atexit@plt(g_data_0x5632ac, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257d5a8);
        goto loc_b9f470;
        loc_b9f59c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257d5c8);
        if (((int32_t)(call_5_1)) == 0) goto loc_b9f480;
        sub_5db468(g_data_0x257d5b0, g_data_0x257d560, (g_data_0x257d560 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257d5b0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257d5c8);
        goto loc_b9f480;
        // 0xb9f450..0xb9f640: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[57] @ 0xb9f640 (396 bytes, 99 instructions)
    // strings: ["zombie_egypt_ra_arm_outer_upper_01","zombie_egypt_ra_arm_outer_upper_02"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d600), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b9f660: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d620), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b9f740;
            loc_b9f670: // loop header
            return g_data_0x257d608;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257d600);
        if (((int32_t)(call_3_1)) == 0) goto loc_b9f660;
        *(int64_t*)(g_data_0x257d5d0) = 0;
        *(int64_t*)((char*)(g_data_0x257d5d0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257d5d0) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_1) + 0x22) = 0;
        *(int64_t*)((char*)(g_data_0x257d5d0) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x257d5d0) + 0x18) = 0;
        *(uint16_t*)((char*)(call_4_1) + 0x20) = 12592;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(g_data_0x257d5d0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_egypt_ra_arm_outer_upper_01");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_egypt_ra_arm_outer_upper_01") + 0x10);
        *(int64_t*)((char*)(g_data_0x257d5d0) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257d5d0) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x257d5d0) + 0x28) = call_4_2;
        *(uint16_t*)((char*)(call_4_2) + 0x20) = 12848;
        *(__int128*)(call_4_2) = *(__int128*)("zombie_egypt_ra_arm_outer_upper_02");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_egypt_ra_arm_outer_upper_02") + 0x10);
        *(uint8_t*)((char*)(call_4_2) + 0x22) = 0;
        *(__int128*)((char*)(g_data_0x257d5d0) + 0x18) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x563308, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257d600);
        goto loc_b9f660;
        loc_b9f740:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257d620);
        if (((int32_t)(call_5_1)) == 0) goto loc_b9f670;
        sub_5db468(g_data_0x257d608, g_data_0x257d5d0, (g_data_0x257d5d0 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257d608, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257d620);
        goto loc_b9f670;
        // 0xb9f640..0xb9f7cc: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[67] @ 0xb9edd0 (240 bytes, 60 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = 0;
        local_0 = 16;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto vcall_0_1 = this->vfunc_38(sp, 0, &local_18) /* ZombieAnimRig::vfunc_38 */;
        x20 = (int64_t)(((int32_t)(vcall_0_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)x20) != -1) {
            this->m_state = 6;
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        // 0xb9edd0..0xb9eec0: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[68] @ 0xb9eec0 (520 bytes, 130 instructions)
    // strings: ["power_down"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "power_down";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        x26 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b9f078;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_b9efa8;
                goto loc_b9efb8;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_b9efa8:
            memcpy@plt(x23, x22, x21);
            loc_b9efb8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(this, &sso_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)x20) != -1) {
            this->m_state = 8;
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        loc_b9f078:
        throw_length_error_0x5ac64c();
        // 0xb9eec0..0xb9f0c8: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // vtable[69] @ 0xb9f0c8 (512 bytes, 128 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_18 = 0;
        local_8 = 12;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        x26 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b9f278;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_b9f1a8;
                goto loc_b9f1b8;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_b9f1a8:
            memcpy@plt(x23, x22, x21);
            loc_b9f1b8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(this, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)x20) != -1) {
            this->m_state = 9;
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        loc_b9f278:
        throw_length_error_0x5ac64c();
        // 0xb9f0c8..0xb9f2c8: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x563250 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_563250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257d4f0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257d4f0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x563250..0x5632ac: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x5632ac (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5632ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257d560);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257d560))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5632ac..0x563308: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x563308 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_563308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257d5d0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257d5d0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x563308..0x563354: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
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

    // helper @ 0xb9ec90 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieAnimRig_CrystalSkull_getRtClass_0xb9ec90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257d4e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257d4e8) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_CrystalSkull", call_1_2, &ZombieAnimRig_CrystalSkull_construct_0xb9ed58);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257d4e8));
        }
        return x0;
        // 0xb9ec90..0xb9ecf4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb9ed58 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto ZombieAnimRig_CrystalSkull_construct_0xb9ed58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(664);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_CrystalSkull;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_CrystalSkull + 592);
        return call_0_1;
        // 0xb9ed58..0xb9edc8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc0c038 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_CrystalSkull_0x10_vfunc_0_0xc0c038(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc0c038..0xc0c090: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc0c090 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_CrystalSkull_0x10_vfunc_1_0xc0c090(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc0c090..0xc0c0f0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (70 slots of 0x2405488) ---
    //   [0] 0xb9ecf4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb9edc8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc0bfd8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [22] 0xb9f8e8  own implementation (rendered above); introduced by PopAnimRig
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
    //   [43] 0xb9f7cc  own implementation (rendered above); introduced by ZombieAnimRig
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
    //   [55] 0xb9f2c8  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xb9f450  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xb9f640  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [67] 0xb9edd0  own implementation (rendered above); introduced by ZombieAnimRig_CrystalSkull
    //   [68] 0xb9eec0  own implementation (rendered above); introduced by ZombieAnimRig_CrystalSkull
    //   [69] 0xb9f0c8  own implementation (rendered above); introduced by ZombieAnimRig_CrystalSkull
};
