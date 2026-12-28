// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_PirateCaptain | VTable: 0x240cea8 (67 virtual slots) | type_info 0x240d100 | sizeof: 0x298 (664 bytes)
// C++ name: ZombieAnimRig_PirateCaptain
// Inheritance (RTTI primary bases): ZombieAnimRig_PirateCaptain -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x240d0d0 (offset_to_top -16, 6 slots): 0xc0ed58, 0xc0edb0, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_PirateCaptain : public ZombieAnimRig {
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

    // vtable[0] @ 0xbcbd14 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_PirateCaptain"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257e608));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e608) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_PirateCaptain", call_1_2, &ZombieAnimRig_PirateCaptain_construct_0xbcbd7c);
            ZombieAnimRig_PirateCaptain_registerClass_0xbcbdec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257e608));
        }
        return x0;
        // 0xbcbd14..0xbcbd7c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbcbecc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbcbecc..0xbcbed4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0ecf8 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc0ecf8..0xc0ed58: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xbcc060 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieAnimRig_vfunc_42_0x8dd7a8(this);
        return sub_bca860(this, 0);
        // 0xbcc060..0xbcc088: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xbcc088 (428 bytes, 107 instructions)
    // strings: ["zombie_capt_skull","pirate_hat_front","zombie_capt_beard","pirate_hat_back","zombie_capt_jaw"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e688), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bcc0a4: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e6a8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bcc1c8;
            loc_bcc0b4: // loop header
            return g_data_0x257e690;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257e688);
        if (((int32_t)(call_3_1)) == 0) goto loc_bcc0a4;
        *(int64_t*)((char*)(g_data_0x257e610) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x257e610) + 0x38) = 0;
        *(uint8_t*)((char*)(g_data_0x257e610) + 0x30) = 32;
        *(int64_t*)((char*)(g_data_0x257e610) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x257e610) + 0x18) = 0;
        *(int64_t*)(g_data_0x257e610) = 0;
        *(int64_t*)((char*)(g_data_0x257e610) + 0x8) = 0;
        *(__int128*)((char*)(g_data_0x257e610) + 0x1) = *(__int128*)("zombie_capt_skull");
        *(uint16_t*)((char*)(g_data_0x257e610) + 0x11) = 108;
        *(int64_t*)((char*)(g_data_0x257e610) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x257e610) + 0x48) = 0;
        *(__int128*)((char*)(g_data_0x257e610) + 0x31) = *(__int128*)("pirate_hat_front");
        *(uint8_t*)(g_data_0x257e610) = 34;
        *(uint8_t*)((char*)(g_data_0x257e610) + 0x48) = 34;
        *(uint8_t*)((char*)(g_data_0x257e610) + 0x18) = 30;
        *(int64_t*)((char*)(g_data_0x257e610) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x257e610) + 0x58) = 0;
        *(uint8_t*)((char*)(g_data_0x257e610) + 0x59) = 100;
        *(int64_t*)((char*)(g_data_0x257e610) + 0x60) = 0;
        *(uint8_t*)((char*)(g_data_0x257e610) + 0x60) = 30;
        *(int64_t*)((char*)(g_data_0x257e610) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257e610) + 0x28) = 0;
        *(uint8_t*)((char*)(g_data_0x257e610) + 0x28) = 0;
        *(uint8_t*)((char*)(g_data_0x257e610) + 0x41) = 0;
        *(uint8_t*)((char*)(g_data_0x257e610) + 0x5a) = 0;
        *(int64_t*)((char*)(g_data_0x257e610) + 0x68) = 0;
        *(int64_t*)((char*)(g_data_0x257e610) + 0x70) = 0;
        *(int64_t*)((char*)(g_data_0x257e610) + 0x19) = *(int64_t*)("pirate_hat_back");
        *(int64_t*)((char*)(g_data_0x257e610) + 0x20) = *(int64_t*)((char*)("pirate_hat_back") + 0x7);
        *(__int128*)((char*)(g_data_0x257e610) + 0x49) = *(__int128*)("zombie_capt_beard");
        *(int64_t*)((char*)(g_data_0x257e610) + 0x68) = *(int64_t*)((char*)("zombie_capt_jaw") + 0x7);
        *(int64_t*)((char*)(g_data_0x257e610) + 0x61) = *(int64_t*)("zombie_capt_jaw");
        *(uint8_t*)((char*)(g_data_0x257e610) + 0x70) = 0;
        __cxa_atexit@plt(g_data_0x563f2c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e688);
        goto loc_bcc0a4;
        loc_bcc1c8:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257e6a8);
        if (((int32_t)(call_5_1)) == 0) goto loc_bcc0b4;
        sub_5db468(g_data_0x257e690, g_data_0x257e610, (g_data_0x257e610 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257e690, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e6a8);
        goto loc_bcc0b4;
        // 0xbcc088..0xbcc234: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xbcc234 (432 bytes, 108 instructions)
    // strings: ["zombie_capt_arm_outer_lower","zombie_capt_outer_upper","zombie_capt_hand_outer"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e6f8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bcc250: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e718), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bcc34c;
            loc_bcc260: // loop header
            return g_data_0x257e700;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257e6f8);
        if (((int32_t)(call_3_1)) == 0) goto loc_bcc250;
        *(int64_t*)(g_data_0x257e6b0) = 0;
        *(int64_t*)((char*)(g_data_0x257e6b0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257e6b0) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(int64_t*)((char*)(g_data_0x257e6b0) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x257e6b0) + 0x18) = 0;
        *(__int128*)(g_data_0x257e6b0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_capt_arm_outer_lower") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_capt_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x257e6b0) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257e6b0) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x257e6b0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_2) + 0xf) = *(int64_t*)((char*)("zombie_capt_outer_upper") + 0xf);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_capt_outer_upper");
        *(int64_t*)((char*)(g_data_0x257e6b0) + 0x28) = call_4_2;
        *(uint8_t*)((char*)(call_4_2) + 0x17) = 0;
        *(uint8_t*)((char*)(g_data_0x257e6b0) + 0x30) = 44;
        *(__int128*)((char*)(g_data_0x257e6b0) + 0x31) = *(__int128*)("zombie_capt_hand_outer");
        *(int64_t*)((char*)(g_data_0x257e6b0) + 0x3f) = *(int64_t*)((char*)("zombie_capt_hand_outer") + 0xe);
        *(uint8_t*)((char*)(g_data_0x257e6b0) + 0x47) = 0;
        __cxa_atexit@plt(g_data_0x563fc4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e6f8);
        goto loc_bcc250;
        loc_bcc34c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257e718);
        if (((int32_t)(call_5_1)) == 0) goto loc_bcc260;
        sub_5db468(g_data_0x257e700, g_data_0x257e6b0, (g_data_0x257e6b0 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257e700, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e718);
        goto loc_bcc260;
        // 0xbcc234..0xbcc3e4: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // vtable[57] @ 0xbcc3e4 (388 bytes, 97 instructions)
    // strings: ["zombie_capt_outer_upper","zombie_capt_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e750), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bcc400: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e770), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bcc4dc;
            loc_bcc410: // loop header
            return g_data_0x257e758;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257e750);
        if (((int32_t)(call_3_1)) == 0) goto loc_bcc400;
        *(int64_t*)(g_data_0x257e720) = 0;
        *(int64_t*)((char*)(g_data_0x257e720) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257e720) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x257e720) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x257e720) + 0x18) = 0;
        *(__int128*)(g_data_0x257e720) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("zombie_capt_outer_upper") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_capt_outer_upper");
        *(int64_t*)((char*)(g_data_0x257e720) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257e720) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257e720) + 0x28) = call_4_2;
        *(__int128*)((char*)(call_4_2) + 0xc) = *(__int128*)((char*)("zombie_capt_outer_upper_bone") + 0xc);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_capt_outer_upper_bone");
        *(uint8_t*)((char*)(call_4_2) + 0x1c) = 0;
        *(__int128*)((char*)(g_data_0x257e720) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        __cxa_atexit@plt(g_data_0x564020, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e750);
        goto loc_bcc400;
        loc_bcc4dc:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257e770);
        if (((int32_t)(call_5_1)) == 0) goto loc_bcc410;
        sub_5db468(g_data_0x257e758, g_data_0x257e720, (g_data_0x257e720 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257e758, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e770);
        goto loc_bcc410;
        // 0xbcc3e4..0xbcc568: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x563f2c (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_563f2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257e610);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_563f90;
            loc_563f50: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_563fa0;
            loc_563f58: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_563f60: // loop header
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_4_1);
            }
            loc_563f68: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257e610))) & 1) != 0) goto loc_563fb4;
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_563f50;
        loc_563f90:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_563f58;
        loc_563fa0:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_563f60;
        goto loc_563f68;
        loc_563fb4:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x563f2c..0x563fc4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x563fc4 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_563fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257e6b0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257e6b0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x563fc4..0x564020: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x564020 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_564020(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257e720);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257e720))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x564020..0x56406c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xbca860 (576 bytes, 144 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bca860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "parrot_foot";
        sub_9db8d0(arg0, sp, (((int32_t)(((int32_t)(arg1)))) & 1));
        x20 = (int64_t)(((int32_t)(arg1)));
        sso_0 = "parrot_wing_01";
        sub_9db8d0(arg0, sp, (((int32_t)x20) & 1));
        sso_0 = "parrot_tail";
        sub_9db8d0(arg0, sp, (((int32_t)x20) & 1));
        sso_0 = "parrot_body";
        sub_9db8d0(arg0, sp, (((int32_t)x20) & 1));
        sso_0 = "parrot_neck";
        sub_9db8d0(arg0, sp, (((int32_t)x20) & 1));
        sso_0 = "parrot_head";
        auto call_10_1 = sub_9db8d0(arg0, sp, (((int32_t)x20) & 1));
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0xbca860..0xbcaaa0: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0xbcbcac (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieAnimRig_PirateCaptain_getRtClass_0xbcbcac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257e608));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e608) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_PirateCaptain", call_1_2, &ZombieAnimRig_PirateCaptain_construct_0xbcbd7c);
            ZombieAnimRig_PirateCaptain_registerClass_0xbcbdec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257e608));
        }
        return x0;
        // 0xbcbcac..0xbcbd14: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbcbd7c (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto ZombieAnimRig_PirateCaptain_construct_0xbcbd7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(664);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_PirateCaptain;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_PirateCaptain + 568);
        return call_0_1;
        // 0xbcbd7c..0xbcbdec: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xbcbdec (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieAnimRig_PirateCaptain_registerClass_0xbcbdec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ZombieAnimRig_PirateCaptain") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_PirateCaptain");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_PirateCaptain_buildSymbols_0xbcbed4, 664, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbcbdec..0xbcbecc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbcbed4 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieAnimRig_PirateCaptain_buildSymbols_0xbcbed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257e608));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e608) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_PirateCaptain", call_1_2, &ZombieAnimRig_PirateCaptain_construct_0xbcbd7c);
            ZombieAnimRig_PirateCaptain_registerClass_0xbcbdec();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257e608));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257e608));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e608) = call_3_1;
            auto call_3_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_3_1->vfunc_8("ZombieAnimRig_PirateCaptain", call_3_2, &ZombieAnimRig_PirateCaptain_construct_0xbcbd7c);
            ZombieAnimRig_PirateCaptain_registerClass_0xbcbdec();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257e608));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xbcbed4..0xbcc060: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc0ed58 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_PirateCaptain_0x10_vfunc_0_0xc0ed58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc0ed58..0xc0edb0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc0edb0 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_PirateCaptain_0x10_vfunc_1_0xc0edb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc0edb0..0xc0ee10: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x240cea8) ---
    //   [0] 0xbcbd14  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbcbecc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc0ecf8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [42] 0xbcc060  own implementation (rendered above); introduced by ZombieAnimRig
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
    //   [55] 0xbcc088  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xbcc234  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xbcc3e4  own implementation (rendered above); introduced by ZombieAnimRig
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
