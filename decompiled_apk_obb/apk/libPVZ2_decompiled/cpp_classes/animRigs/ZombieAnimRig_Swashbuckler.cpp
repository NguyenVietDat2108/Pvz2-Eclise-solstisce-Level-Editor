// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_Swashbuckler | VTable: 0x2409bd8 (69 virtual slots) | type_info 0x2409b90 | sizeof: 0x298 (664 bytes)
// C++ name: ZombieAnimRig_Swashbuckler
// Inheritance (RTTI primary bases): ZombieAnimRig_Swashbuckler -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2409e10 (offset_to_top -16, 6 slots): 0xc0d634, 0xc0d68c, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_Swashbuckler : public ZombieAnimRig {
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

    // vtable[0] @ 0xbd3f1c (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_Swashbuckler"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ea10));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ea10) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Swashbuckler", call_1_2, &ZombieAnimRig_Swashbuckler_construct_0xbd3f84);
            ZombieAnimRig_Swashbuckler_registerClass_0xbd3ff4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ea10));
        }
        return x0;
        // 0xbd3f1c..0xbd3f84: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbd40d4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbd40d4..0xbd40dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0d5d4 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc0d5d4..0xc0d634: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xbd4268 (312 bytes, 78 instructions)
    // strings: ["zombie_swash_skull","zombie_swash_jaw"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ea48), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bd4284: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ea68), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bd4334;
            loc_bd4294: // loop header
            return g_data_0x257ea50;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257ea48);
        if (((int32_t)(call_3_1)) == 0) goto loc_bd4284;
        *(__int128*)(g_data_0x257ea18) = 0.0;
        *(__int128*)((char*)(g_data_0x257ea18) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x257ea18) = 36;
        *(uint16_t*)((char*)(g_data_0x257ea18) + 0x11) = 27756;
        *(__int128*)((char*)(g_data_0x257ea18) + 0x20) = 0.0;
        *(uint8_t*)((char*)(g_data_0x257ea18) + 0x13) = 0;
        *(uint8_t*)((char*)(g_data_0x257ea18) + 0x18) = 32;
        *(__int128*)((char*)(g_data_0x257ea18) + 0x1) = *(__int128*)("zombie_swash_skull");
        *(__int128*)((char*)(g_data_0x257ea18) + 0x19) = *(__int128*)("zombie_swash_jaw");
        *(uint8_t*)((char*)(g_data_0x257ea18) + 0x29) = 0;
        __cxa_atexit@plt(g_data_0x5640f8, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ea48);
        goto loc_bd4284;
        loc_bd4334:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257ea68);
        if (((int32_t)(call_5_1)) == 0) goto loc_bd4294;
        sub_5db468(g_data_0x257ea50, g_data_0x257ea18, (g_data_0x257ea18 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257ea50, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ea68);
        goto loc_bd4294;
        // 0xbd4268..0xbd43a0: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xbd43a0 (568 bytes, 142 instructions)
    // strings: ["zombie_swash_arm_outer_lower","zombie_swash_hand_outer_01","zombie_swash_hand_outer_02","zombie_swash_hand_outer_03"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ead0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bd43c4: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257eaf0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bd4534;
            loc_bd43d4: // loop header
            return g_data_0x257ead8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257ead0);
        if (((int32_t)(call_3_1)) == 0) goto loc_bd43c4;
        *(int64_t*)(g_data_0x257ea70) = 0;
        *(int64_t*)((char*)(g_data_0x257ea70) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257ea70) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257ea70) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x257ea70) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(int64_t*)((g_data_0x257ea70 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x1c) = 0;
        *(__int128*)((char*)(call_4_1) + 0xc) = *(__int128*)((char*)("zombie_swash_arm_outer_lower") + 0xc);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_swash_arm_outer_lower");
        *(int64_t*)((char*)((g_data_0x257ea70 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257ea70 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257ea70) + 0x28) = call_4_2;
        *(__int128*)((char*)(g_data_0x257ea70) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(int64_t*)((g_data_0x257ea70 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1a) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_4_2) + 0xa) = *(__int128*)((char*)("zombie_swash_hand_outer_01") + 0xa);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_swash_hand_outer_01");
        *(int64_t*)((char*)((g_data_0x257ea70 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257ea70 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x257ea70) + 0x30) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x257ea70) + 0x40) = call_4_3;
        *(int64_t*)((g_data_0x257ea70 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_4_3) + 0x1a) = 0;
        *(__int128*)((char*)(call_4_3) + 0xa) = *(__int128*)((char*)("zombie_swash_hand_outer_02") + 0xa);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_swash_hand_outer_02");
        *(int64_t*)((char*)((g_data_0x257ea70 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257ea70 + 0x48)) + 0x10) = 0;
        auto call_4_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257ea70) + 0x58) = call_4_4;
        *(__int128*)((char*)(call_4_4) + 0xa) = *(__int128*)((char*)("zombie_swash_hand_outer_03") + 0xa);
        *(__int128*)(call_4_4) = *(__int128*)("zombie_swash_hand_outer_03");
        *(uint8_t*)((char*)(call_4_4) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x257ea70) + 0x48) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x564144, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ead0);
        goto loc_bd43c4;
        loc_bd4534:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257eaf0);
        if (((int32_t)(call_5_1)) == 0) goto loc_bd43d4;
        sub_5db468(g_data_0x257ead8, g_data_0x257ea70, (g_data_0x257ea70 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257ead8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257eaf0);
        goto loc_bd43d4;
        // 0xbd43a0..0xbd45d8: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[57] @ 0xbd45d8 (396 bytes, 99 instructions)
    // strings: ["zombie_swash_arm_outer_upper_01","zombie_swash_arm_outer_upper_02"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257eb30), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bd45f8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257eb50), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bd46d8;
            loc_bd4608: // loop header
            return g_data_0x257eb38;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257eb30);
        if (((int32_t)(call_3_1)) == 0) goto loc_bd45f8;
        *(int64_t*)(g_data_0x257eb00) = 0;
        *(int64_t*)((char*)(g_data_0x257eb00) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257eb00) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x1f) = 0;
        *(int64_t*)((char*)(g_data_0x257eb00) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x257eb00) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)(g_data_0x257eb00) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xf) = *(__int128*)((char*)("zombie_swash_arm_outer_upper_01") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_swash_arm_outer_upper_01");
        *(int64_t*)((char*)(g_data_0x257eb00) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257eb00) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257eb00) + 0x28) = call_4_2;
        *(__int128*)((char*)(call_4_2) + 0xf) = *(__int128*)((char*)("zombie_swash_arm_outer_upper_02") + 0xf);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_swash_arm_outer_upper_02");
        *(uint8_t*)((char*)(call_4_2) + 0x1f) = 0;
        *(__int128*)((char*)(g_data_0x257eb00) + 0x18) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x5641c4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257eb30);
        goto loc_bd45f8;
        loc_bd46d8:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257eb50);
        if (((int32_t)(call_5_1)) == 0) goto loc_bd4608;
        sub_5db468(g_data_0x257eb38, g_data_0x257eb00, (g_data_0x257eb00 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257eb38, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257eb50);
        goto loc_bd4608;
        // 0xbd45d8..0xbd4764: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[67] @ 0xbd4764 (172 bytes, 43 instructions)
    // strings: ["zombie_swash_waist"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double d0 = 0.0;
        int64_t local_20 = 0, local_8 = 0;
        local_8 = 0;
        local_8 = 36;
        local_20 = 0;
        std::string sso_8 = "zombie_swash_waist";
        auto call_0_1 = sub_9dfbd4(this, &sso_8, &local_20);
        x0 = (int64_t)(call_0_1);
        d0 = (double)(*(double*)(&local_20));
        return x0;
        // 0xbd4764..0xbd4810: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[68] @ 0xbd4810 (192 bytes, 48 instructions)
    // strings: ["zombie_swash_foot_outer_toe"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        local_20 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xb) = *(__int128*)((char*)("zombie_swash_foot_outer_toe") + 0xb);
        *(__int128*)(call_0_1) = *(__int128*)("zombie_swash_foot_outer_toe");
        *(uint8_t*)((char*)(call_0_1) + 0x1b) = 0;
        auto call_0_2 = sub_9dfbd4(this, sp, &local_20);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        d0 = (double)(*(double*)(&local_20));
        return x0;
        // 0xbd4810..0xbd48d0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5640f8 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5640f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257ea18);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257ea18))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5640f8..0x564144: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x564144 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_564144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257ea70);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_5641a0;
            loc_564168: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_564170: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_564178: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257ea70))) & 1) != 0) goto loc_5641b4;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_564168;
        loc_5641a0:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_564170;
        goto loc_564178;
        loc_5641b4:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x564144..0x5641c4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x5641c4 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5641c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257eb00);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257eb00))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5641c4..0x564210: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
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

    // helper @ 0xbb000c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieAnimRig_Swashbuckler_getRtClass_0xbb000c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ea10));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ea10) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Swashbuckler", call_1_2, &ZombieAnimRig_Swashbuckler_construct_0xbd3f84);
            ZombieAnimRig_Swashbuckler_registerClass_0xbd3ff4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ea10));
        }
        return x0;
        // 0xbb000c..0xbb0074: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbd3f84 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto ZombieAnimRig_Swashbuckler_construct_0xbd3f84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(664);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_Swashbuckler;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_Swashbuckler + 584);
        return call_0_1;
        // 0xbd3f84..0xbd3ff4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xbd3ff4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieAnimRig_Swashbuckler_registerClass_0xbd3ff4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("ZombieAnimRig_Swashbuckler") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_Swashbuckler");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_Swashbuckler_buildSymbols_0xbd40dc, 664, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbd3ff4..0xbd40d4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbd40dc (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieAnimRig_Swashbuckler_buildSymbols_0xbd40dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257ea10));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ea10) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Swashbuckler", call_1_2, &ZombieAnimRig_Swashbuckler_construct_0xbd3f84);
            ZombieAnimRig_Swashbuckler_registerClass_0xbd3ff4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257ea10));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257ea10));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ea10) = call_3_1;
            auto call_3_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_3_1->vfunc_8("ZombieAnimRig_Swashbuckler", call_3_2, &ZombieAnimRig_Swashbuckler_construct_0xbd3f84);
            ZombieAnimRig_Swashbuckler_registerClass_0xbd3ff4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257ea10));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xbd40dc..0xbd4268: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc0d634 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_Swashbuckler_0x10_vfunc_0_0xc0d634(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc0d634..0xc0d68c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc0d68c (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_Swashbuckler_0x10_vfunc_1_0xc0d68c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc0d68c..0xc0d6ec: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (69 slots of 0x2409bd8) ---
    //   [0] 0xbd3f1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbd40d4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc0d5d4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [55] 0xbd4268  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xbd43a0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xbd45d8  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [67] 0xbd4764  own implementation (rendered above); introduced by ZombieAnimRig_Swashbuckler
    //   [68] 0xbd4810  own implementation (rendered above); introduced by ZombieAnimRig_Swashbuckler
};
