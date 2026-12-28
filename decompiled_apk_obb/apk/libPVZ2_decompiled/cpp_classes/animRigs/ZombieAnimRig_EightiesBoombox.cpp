// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_EightiesBoombox | VTable: 0x23d0468 (67 virtual slots) | type_info 0x23ec390 | sizeof: 0x2a0 (672 bytes)
// C++ name: ZombieAnimRig_EightiesBoombox
// Inheritance (RTTI primary bases): ZombieAnimRig_EightiesBoombox -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23d0690 (offset_to_top -16, 6 slots): 0xc03fbc, 0xc04014, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_EightiesBoombox : public ZombieAnimRig {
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

    // vtable[0] @ 0xb2be64 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_EightiesBoombox"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257b080));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b080) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_EightiesBoombox", call_1_2, &ZombieAnimRig_EightiesBoombox_construct_0xb2becc);
            ZombieAnimRig_EightiesBoombox_registerClass_0xb2bf3c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257b080));
        }
        return x0;
        // 0xb2be64..0xb2becc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb2c2fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb2c2fc..0xb2c304: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc03f5c (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc03f5c..0xc03fbc: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[43] @ 0xb2c9e4 (284 bytes, 71 instructions)
    // strings: ["zombie_egypt_ra_skull","zombie_egypt_ra_skull_power"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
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
        // 0xb2c9e4..0xb2cb00: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[55] @ 0xb2c4e0 (392 bytes, 98 instructions)
    // strings: ["zombie_egypt_ra_skull","zombie_egypt_ra_skull_power","zombie_egypt_ra_jaw"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257b0d0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b2c4fc: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257b0f0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b2c5ec;
            loc_b2c50c: // loop header
            return g_data_0x257b0d8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257b0d0);
        if (((int32_t)(call_3_1)) == 0) goto loc_b2c4fc;
        *(int64_t*)(g_data_0x257b088) = 0;
        *(int64_t*)((char*)(g_data_0x257b088) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257b088) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x257b088) + 0x18) = 0;
        *(uint8_t*)(g_data_0x257b088) = 42;
        *(uint8_t*)((char*)(g_data_0x257b088) + 0x16) = 0;
        *(__int128*)((char*)(g_data_0x257b088) + 0x1) = *(__int128*)("zombie_egypt_ra_skull");
        *(int64_t*)((char*)(g_data_0x257b088) + 0xe) = *(int64_t*)((char*)("zombie_egypt_ra_skull") + 0xd);
        *(int64_t*)((char*)(g_data_0x257b088) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257b088) + 0x28) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_egypt_ra_skull_power") + 0xb);
        *(int64_t*)((char*)(g_data_0x257b088) + 0x28) = call_4_1;
        *(int64_t*)((char*)(g_data_0x257b088) + 0x30) = 0;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_egypt_ra_skull_power");
        *(__int128*)((char*)(g_data_0x257b088) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((char*)(g_data_0x257b088) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x257b088) + 0x40) = 0;
        *(uint8_t*)((char*)(g_data_0x257b088) + 0x30) = 38;
        *(int32_t*)((char*)(g_data_0x257b088) + 0x41) = 0x77616a;
        *(__int128*)((char*)(g_data_0x257b088) + 0x31) = *(__int128*)("zombie_egypt_ra_jaw");
        __cxa_atexit@plt(g_data_0x561860, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257b0d0);
        goto loc_b2c4fc;
        loc_b2c5ec:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257b0f0);
        if (((int32_t)(call_5_1)) == 0) goto loc_b2c50c;
        sub_5db468(g_data_0x257b0d8, g_data_0x257b088, (g_data_0x257b088 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257b0d8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257b0f0);
        goto loc_b2c50c;
        // 0xb2c4e0..0xb2c668: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[56] @ 0xb2c668 (496 bytes, 124 instructions)
    // strings: ["zombie_egypt_ra_hand_outer","zombie_egypt_ra_hand_outer2","zombie_egypt_ra_arm_outer_lower"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257b148), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b2c688: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257b168), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b2c7b4;
            loc_b2c698: // loop header
            return g_data_0x257b150;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257b148);
        if (((int32_t)(call_3_1)) == 0) goto loc_b2c688;
        *(int64_t*)(g_data_0x257b100) = 0;
        *(int64_t*)((char*)(g_data_0x257b100) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257b100) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257b100) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x257b100) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(int64_t*)((g_data_0x257b100 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_4_1) + 0xa) = *(__int128*)((char*)("zombie_egypt_ra_hand_outer") + 0xa);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_egypt_ra_hand_outer");
        *(int64_t*)((char*)((g_data_0x257b100 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257b100 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257b100) + 0x28) = call_4_2;
        *(__int128*)((char*)(g_data_0x257b100) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x257b100 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1b) = 0;
        *(__int128*)((char*)(call_4_2) + 0xb) = *(__int128*)((char*)("zombie_egypt_ra_hand_outer2") + 0xb);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_egypt_ra_hand_outer2");
        *(int64_t*)((char*)((g_data_0x257b100 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257b100 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257b100) + 0x40) = call_4_3;
        *(__int128*)((char*)(call_4_3) + 0xf) = *(__int128*)((char*)("zombie_egypt_ra_arm_outer_lower") + 0xf);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_egypt_ra_arm_outer_lower");
        *(uint8_t*)((char*)(call_4_3) + 0x1f) = 0;
        *(__int128*)((char*)(g_data_0x257b100) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        __cxa_atexit@plt(g_data_0x5618bc, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257b148);
        goto loc_b2c688;
        loc_b2c7b4:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257b168);
        if (((int32_t)(call_5_1)) == 0) goto loc_b2c698;
        sub_5db468(g_data_0x257b150, g_data_0x257b100, (g_data_0x257b100 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257b150, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257b168);
        goto loc_b2c698;
        // 0xb2c668..0xb2c858: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[57] @ 0xb2c858 (396 bytes, 99 instructions)
    // strings: ["zombie_egypt_ra_arm_outer_upper_01","zombie_egypt_ra_arm_outer_upper_02"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257b1a0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b2c878: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257b1c0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b2c958;
            loc_b2c888: // loop header
            return g_data_0x257b1a8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257b1a0);
        if (((int32_t)(call_3_1)) == 0) goto loc_b2c878;
        *(int64_t*)(g_data_0x257b170) = 0;
        *(int64_t*)((char*)(g_data_0x257b170) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257b170) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_1) + 0x22) = 0;
        *(int64_t*)((char*)(g_data_0x257b170) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x257b170) + 0x18) = 0;
        *(uint16_t*)((char*)(call_4_1) + 0x20) = 12592;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(g_data_0x257b170) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_egypt_ra_arm_outer_upper_01");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_egypt_ra_arm_outer_upper_01") + 0x10);
        *(int64_t*)((char*)(g_data_0x257b170) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257b170) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x257b170) + 0x28) = call_4_2;
        *(uint16_t*)((char*)(call_4_2) + 0x20) = 12848;
        *(__int128*)(call_4_2) = *(__int128*)("zombie_egypt_ra_arm_outer_upper_02");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_egypt_ra_arm_outer_upper_02") + 0x10);
        *(uint8_t*)((char*)(call_4_2) + 0x22) = 0;
        *(__int128*)((char*)(g_data_0x257b170) + 0x18) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x561918, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257b1a0);
        goto loc_b2c878;
        loc_b2c958:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257b1c0);
        if (((int32_t)(call_5_1)) == 0) goto loc_b2c888;
        sub_5db468(g_data_0x257b1a8, g_data_0x257b170, (g_data_0x257b170 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257b1a8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257b1c0);
        goto loc_b2c888;
        // 0xb2c858..0xb2c9e4: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x561860 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_561860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257b088);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257b088))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x561860..0x5618bc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x5618bc (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5618bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257b100);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257b100))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5618bc..0x561918: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x561918 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_561918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257b170);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257b170))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x561918..0x561964: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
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

    // helper @ 0xb2bdfc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieAnimRig_EightiesBoombox_getRtClass_0xb2bdfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257b080));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b080) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_EightiesBoombox", call_1_2, &ZombieAnimRig_EightiesBoombox_construct_0xb2becc);
            ZombieAnimRig_EightiesBoombox_registerClass_0xb2bf3c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257b080));
        }
        return x0;
        // 0xb2bdfc..0xb2be64: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb2becc (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto ZombieAnimRig_EightiesBoombox_construct_0xb2becc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(672);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_EightiesBoombox;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_EightiesBoombox + 568);
        return call_0_1;
        // 0xb2becc..0xb2bf3c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb2bf3c (960 bytes, 240 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieAnimRig_EightiesBoombox_registerClass_0xb2bf3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_0_1);
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("ZOMBIEANIM_BOOMBOX_START_JAMMING");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("ZOMBIEANIM_BOOMBOX_START_JAMMING") + 0x10);
        local_38 = 6;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_2_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_2_1);
        *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("ZOMBIEANIM_BOOMBOX_JAMMING") + 0xa);
        *(__int128*)(call_2_1) = *(__int128*)("ZOMBIEANIM_BOOMBOX_JAMMING");
        local_38 = 7;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_6_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(call_6_1) + 0x1f) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_6_1) + 0xf) = *(__int128*)((char*)("ZOMBIEANIM_BOOMBOX_STOP_JAMMING") + 0xf);
        *(__int128*)(call_6_1) = *(__int128*)("ZOMBIEANIM_BOOMBOX_STOP_JAMMING");
        local_38 = 8;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x19 = (int64_t)(call_11_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_12_1 = operator_new@plt(48);
                local_30 = (int64_t)(call_12_1);
                *(uint16_t*)((char*)(call_12_1) + 0x20) = 30831;
                *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_12_1) = *(__int128*)("ZombieAnimRigState_EightiesBoombox");
                *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("ZombieAnimRigState_EightiesBoombox") + 0x10);
                *(uint8_t*)((char*)(call_12_1) + 0x22) = 0;
                x19->vfunc_6(&local_20, &local_8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_b2c1ac;
            }
            x0 = (int64_t)(x19);
            loc_b2c1ac:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        x0 = (int64_t)(call_23_1);
        if (x0 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            x19 = (int64_t)(call_24_1);
            if (x0 != 0) {
                auto call_25_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_25_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_25_1) + 0xd) = *(__int128*)((char*)("ZombieAnimRig_EightiesBoombox") + 0xd);
                *(__int128*)(call_25_1) = *(__int128*)("ZombieAnimRig_EightiesBoombox");
                *(uint8_t*)((char*)(call_25_1) + 0x1d) = 0;
                auto vcall_25_2 = x19->vfunc_5(&local_20, &ZombieAnimRig_EightiesBoombox_buildSymbols_0xb2c304, 672, 0);
                x0 = (int64_t)(vcall_25_2);
                if (((local_20) & 1) != 0) {
                    auto call_26_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_26_1);
                }
            }
        }
        return x0;
        // 0xb2bf3c..0xb2c2fc: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 53 basic blocks (7 unwind)
    }

    // helper @ 0xb2c304 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieAnimRig_EightiesBoombox_buildSymbols_0xb2c304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257b080));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b080) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_EightiesBoombox", call_1_2, &ZombieAnimRig_EightiesBoombox_construct_0xb2becc);
            ZombieAnimRig_EightiesBoombox_registerClass_0xb2bf3c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257b080));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257b080));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b080) = call_3_1;
            auto call_3_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_3_1->vfunc_8("ZombieAnimRig_EightiesBoombox", call_3_2, &ZombieAnimRig_EightiesBoombox_construct_0xb2becc);
            ZombieAnimRig_EightiesBoombox_registerClass_0xb2bf3c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257b080));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xb2c304..0xb2c490: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc03fbc (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_EightiesBoombox_0x10_vfunc_0_0xc03fbc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc03fbc..0xc04014: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc04014 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_EightiesBoombox_0x10_vfunc_1_0xc04014(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc04014..0xc04074: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x23d0468) ---
    //   [0] 0xb2be64  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb2c2fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc03f5c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [43] 0xb2c9e4  own implementation (rendered above); introduced by ZombieAnimRig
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
    //   [55] 0xb2c4e0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xb2c668  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xb2c858  own implementation (rendered above); introduced by ZombieAnimRig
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
