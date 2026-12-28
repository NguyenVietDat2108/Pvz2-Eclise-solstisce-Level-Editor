// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_DarkWizard | VTable: 0x23e2da8 (67 virtual slots) | type_info 0x23e3000 | sizeof: 0x298 (664 bytes)
// C++ name: ZombieAnimRig_DarkWizard
// Inheritance (RTTI primary bases): ZombieAnimRig_DarkWizard -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23e2fd0 (offset_to_top -16, 6 slots): 0xc014c4, 0xc0151c, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_DarkWizard : public ZombieAnimRig {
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

    // vtable[0] @ 0xaff4ec (100 bytes, 25 instructions)
    // strings: ["ZombieAnimRig_DarkWizard"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25797e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25797e0) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_DarkWizard", call_1_2, &ZombieAnimRig_DarkWizard_construct_0xaff550);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25797e0));
        }
        return x0;
        // 0xaff4ec..0xaff550: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xaff5c0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xaff5c0..0xaff5c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc01464 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc01464..0xc014c4: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xaff5c8 (400 bytes, 100 instructions)
    // strings: ["zombie_egyptflag_skull","zombie_egyptflag_jaw","zombie_pupil","wizard_beard_tip"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579848), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_aff5e4: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579868), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_aff6ec;
            loc_aff5f4: // loop header
            return g_data_0x2579850;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2579848);
        if (((int32_t)(call_3_1)) == 0) goto loc_aff5e4;
        *(uint8_t*)(g_data_0x25797e8) = 44;
        *(int64_t*)((char*)(g_data_0x25797e8) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x25797e8) + 0x20) = 0;
        *(uint8_t*)((char*)(g_data_0x25797e8) + 0x18) = 40;
        *(int64_t*)((char*)(g_data_0x25797e8) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x25797e8) + 0x30) = 0;
        *(int32_t*)((char*)(g_data_0x25797e8) + 0x29) = 0x77616a5f;
        *(int64_t*)((char*)(g_data_0x25797e8) + 0xf) = *(int64_t*)((char*)("zombie_egyptflag_skull") + 0xe);
        *(__int128*)((char*)(g_data_0x25797e8) + 0x1) = *(__int128*)("zombie_egyptflag_skull");
        *(uint8_t*)((char*)(g_data_0x25797e8) + 0x30) = 24;
        *(int64_t*)((char*)(g_data_0x25797e8) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x25797e8) + 0x40) = 0;
        *(int32_t*)((char*)(g_data_0x25797e8) + 0x39) = 0x6c697075;
        *(__int128*)((char*)(g_data_0x25797e8) + 0x19) = *(__int128*)("zombie_egyptflag_jaw");
        *(uint8_t*)((char*)(g_data_0x25797e8) + 0x17) = 0;
        *(uint8_t*)((char*)(g_data_0x25797e8) + 0x2d) = 0;
        *(uint8_t*)((char*)(g_data_0x25797e8) + 0x3d) = 0;
        *(int64_t*)((char*)(g_data_0x25797e8) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x25797e8) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x25797e8) + 0x48) = 0;
        *(uint8_t*)((char*)(g_data_0x25797e8) + 0x48) = 32;
        *(int64_t*)((char*)(g_data_0x25797e8) + 0x31) = *(int64_t*)("zombie_pupil");
        *(__int128*)((char*)(g_data_0x25797e8) + 0x49) = *(__int128*)("wizard_beard_tip");
        *(uint8_t*)((char*)(g_data_0x25797e8) + 0x59) = 0;
        __cxa_atexit@plt(g_data_0x5604b8, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579848);
        goto loc_aff5e4;
        loc_aff6ec:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2579868);
        if (((int32_t)(call_5_1)) == 0) goto loc_aff5f4;
        sub_5db468(g_data_0x2579850, g_data_0x25797e8, (g_data_0x25797e8 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2579850, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579868);
        goto loc_aff5f4;
        // 0xaff5c8..0xaff758: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xaff758 (432 bytes, 108 instructions)
    // strings: ["zombie_egyptflag_hand_outer","zombie_egyptflag_arm_outer_lower","zombie_hand_outer_02"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25798b8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_aff774: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25798d8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_aff870;
            loc_aff784: // loop header
            return g_data_0x25798c0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x25798b8);
        if (((int32_t)(call_3_1)) == 0) goto loc_aff774;
        *(int64_t*)(g_data_0x2579870) = 0;
        *(int64_t*)((char*)(g_data_0x2579870) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2579870) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(int64_t*)((char*)(g_data_0x2579870) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x2579870) + 0x18) = 0;
        *(__int128*)(g_data_0x2579870) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_egyptflag_hand_outer") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_egyptflag_hand_outer");
        *(int64_t*)((char*)(g_data_0x2579870) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x2579870) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_egyptflag_arm_outer_lower");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_egyptflag_arm_outer_lower") + 0x10);
        *(uint8_t*)((char*)(call_4_2) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x2579870) + 0x28) = call_4_2;
        *(int64_t*)((char*)(g_data_0x2579870) + 0x30) = 0;
        *(__int128*)((char*)(g_data_0x2579870) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((char*)(g_data_0x2579870) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x2579870) + 0x40) = 0;
        *(uint8_t*)((char*)(g_data_0x2579870) + 0x30) = 40;
        *(int32_t*)((char*)(g_data_0x2579870) + 0x41) = 0x32305f72;
        *(__int128*)((char*)(g_data_0x2579870) + 0x31) = *(__int128*)("zombie_hand_outer_02");
        *(uint8_t*)((char*)(g_data_0x2579870) + 0x45) = 0;
        __cxa_atexit@plt(g_data_0x560538, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25798b8);
        goto loc_aff774;
        loc_aff870:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x25798d8);
        if (((int32_t)(call_5_1)) == 0) goto loc_aff784;
        sub_5db468(g_data_0x25798c0, g_data_0x2579870, (g_data_0x2579870 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x25798c0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25798d8);
        goto loc_aff784;
        // 0xaff758..0xaff908: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // vtable[57] @ 0xaff908 (388 bytes, 97 instructions)
    // strings: ["zombie_egyptflag_arm_outer_upper","zombie_egyptflag_arm_outer_upper_02"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579910), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_aff924: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579930), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_affa00;
            loc_aff934: // loop header
            return g_data_0x2579918;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2579910);
        if (((int32_t)(call_3_1)) == 0) goto loc_aff924;
        *(int64_t*)(g_data_0x25798e0) = 0;
        *(int64_t*)((char*)(g_data_0x25798e0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x25798e0) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_1) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x25798e0) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x25798e0) + 0x18) = 0;
        *(__int128*)(g_data_0x25798e0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_egyptflag_arm_outer_upper");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_egyptflag_arm_outer_upper") + 0x10);
        *(int64_t*)((char*)(g_data_0x25798e0) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x25798e0) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x25798e0) + 0x28) = call_4_2;
        *(uint8_t*)((char*)(call_4_2) + 0x22) = 50;
        *(uint16_t*)((char*)(call_4_2) + 0x20) = 12383;
        *(__int128*)(call_4_2) = *(__int128*)("zombie_egyptflag_arm_outer_upper_02");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_egyptflag_arm_outer_upper_02") + 0x10);
        *(uint8_t*)((char*)(call_4_2) + 0x23) = 0;
        *(__int128*)((char*)(g_data_0x25798e0) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        __cxa_atexit@plt(g_data_0x560594, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579910);
        goto loc_aff924;
        loc_affa00:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2579930);
        if (((int32_t)(call_5_1)) == 0) goto loc_aff934;
        sub_5db468(g_data_0x2579918, g_data_0x25798e0, (g_data_0x25798e0 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2579918, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579930);
        goto loc_aff934;
        // 0xaff908..0xaffa8c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5604b8 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5604b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x25797e8);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_560514;
            loc_5604dc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_5604e4: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_5604ec: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x25797e8))) & 1) != 0) goto loc_560528;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_5604dc;
        loc_560514:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_5604e4;
        goto loc_5604ec;
        loc_560528:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5604b8..0x560538: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x560594 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_560594(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x25798e0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x25798e0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x560594..0x5605e0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xaff488 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieAnimRig_DarkWizard_getRtClass_0xaff488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25797e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25797e0) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_DarkWizard", call_1_2, &ZombieAnimRig_DarkWizard_construct_0xaff550);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25797e0));
        }
        return x0;
        // 0xaff488..0xaff4ec: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaff550 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombieAnimRig_DarkWizard_construct_0xaff550(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(664);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_DarkWizard;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_DarkWizard + 568);
        return call_0_1;
        // 0xaff550..0xaff5c0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc014c4 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_DarkWizard_0x10_vfunc_0_0xc014c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc014c4..0xc0151c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc0151c (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_DarkWizard_0x10_vfunc_1_0xc0151c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc0151c..0xc0157c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x23e2da8) ---
    //   [0] 0xaff4ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xaff5c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc01464  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [55] 0xaff5c8  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xaff758  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xaff908  own implementation (rendered above); introduced by ZombieAnimRig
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
