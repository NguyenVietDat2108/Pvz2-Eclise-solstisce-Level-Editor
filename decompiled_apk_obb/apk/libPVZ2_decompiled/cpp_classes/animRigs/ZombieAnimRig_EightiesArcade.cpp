// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_EightiesArcade | VTable: 0x23ebd38 (69 virtual slots) | type_info 0x23ebfa0 | sizeof: 0x350 (848 bytes)
// C++ name: ZombieAnimRig_EightiesArcade
// Inheritance (RTTI primary bases): ZombieAnimRig_EightiesArcade -> ZombieWithPushingActionAnimRig -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23ebf70 (offset_to_top -16, 6 slots): 0xc03ab4, 0xc03abc, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_EightiesArcade : public ZombieWithPushingActionAnimRig {
public:
    // Member Fields (31 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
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
    float m_lastGroundTrackOffset; // +0x268 (ZombieAnimRig :: float)
    float m_desiredVelocity; // +0x26c (ZombieAnimRig :: float)
    float m_animRateModifier; // +0x270 (ZombieAnimRig :: float)
    float m_needsToDieRequestedTime; // +0x274 (ZombieAnimRig :: float)
    bool m_readyToDie; // +0x278 (ZombieAnimRig :: bool)
    void* m_zombieType; // +0x280 (ZombieAnimRig :: std::string, default="")
    int64_t m_pushingActionOnLoopingAnimContinued; // +0x298 (ZombieWithPushingActionAnimRig :: RtReflectionDelegateBase)
    int64_t m_pushingActionOnAnimStopped; // +0x2f0 (ZombieWithPushingActionAnimRig :: RtReflectionDelegateBase)
    bool m_startPush; // +0x348 (ZombieWithPushingActionAnimRig :: bool, default=false)

    // vtable[0] @ 0xb27a98 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_EightiesArcade"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ab40));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ab40) = call_1_1;
            auto call_1_2 = ZombieWithPushingActionAnimRig_getRtClass_0xcecda0();
            call_1_1->vfunc_8("ZombieAnimRig_EightiesArcade", call_1_2, &ZombieAnimRig_EightiesArcade_construct_0xb27b00);
            ZombieAnimRig_EightiesArcade_registerClass_0xb27b58();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ab40));
        }
        return x0;
        // 0xb27a98..0xb27b00: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb27c38 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb27c38..0xb27c40: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc03a90 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieWithPushingActionAnimRig_vfunc_2_0xc039f0(this);
        return operator_delete@plt(this);
        // 0xc03a90..0xc03ab4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xb27dd4 (352 bytes, 88 instructions)
    // strings: ["zombie_troglobite_jaw","zombie_troglobite_skull"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ab78), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b27df0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ab98), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b27eb8;
            loc_b27e00: // loop header
            return g_data_0x257ab80;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257ab78);
        if (((int32_t)(call_3_1)) == 0) goto loc_b27df0;
        *(int64_t*)(g_data_0x257ab48) = 0;
        *(int64_t*)((char*)(g_data_0x257ab48) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257ab48) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x257ab48) + 0x18) = 0;
        *(uint8_t*)(g_data_0x257ab48) = 42;
        *(uint8_t*)((char*)(g_data_0x257ab48) + 0x16) = 0;
        *(__int128*)((char*)(g_data_0x257ab48) + 0x1) = *(__int128*)("zombie_troglobite_jaw");
        *(int64_t*)((char*)(g_data_0x257ab48) + 0xe) = *(int64_t*)((char*)("zombie_troglobite_jaw") + 0xd);
        *(int64_t*)((char*)(g_data_0x257ab48) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257ab48) + 0x28) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257ab48) + 0x28) = call_4_1;
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("zombie_troglobite_skull") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_troglobite_skull");
        *(__int128*)((char*)(g_data_0x257ab48) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        __cxa_atexit@plt(g_data_0x5613d0, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ab78);
        goto loc_b27df0;
        loc_b27eb8:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257ab98);
        if (((int32_t)(call_5_1)) == 0) goto loc_b27e00;
        sub_5db468(g_data_0x257ab80, g_data_0x257ab48, (g_data_0x257ab48 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257ab80, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ab98);
        goto loc_b27e00;
        // 0xb27dd4..0xb27f34: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[56] @ 0xb27f34 (532 bytes, 133 instructions)
    // strings: ["zombie_troglobite_arm_outer_lower","zombie_troglobite_hand_outer","zombie_troglobite_hand_oute_push","zombie_hand_outer_02"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ac00), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b27f54: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ac20), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b280a4;
            loc_b27f64: // loop header
            return g_data_0x257ac08;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257ac00);
        if (((int32_t)(call_3_1)) == 0) goto loc_b27f54;
        *(int64_t*)(g_data_0x257aba0) = 0;
        *(int64_t*)((char*)(g_data_0x257aba0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257aba0) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_1) + 0x20) = 114;
        *(__int128*)(g_data_0x257aba0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((char*)(g_data_0x257aba0) + 0x10) = call_4_1;
        *(int64_t*)((g_data_0x257aba0 + 0x18)) = 0;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_troglobite_arm_outer_lower");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_troglobite_arm_outer_lower") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x21) = 0;
        *(int64_t*)((char*)((g_data_0x257aba0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257aba0 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257aba0) + 0x28) = call_4_2;
        *(__int128*)((char*)(g_data_0x257aba0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(int64_t*)((g_data_0x257aba0 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1c) = 0;
        *(__int128*)((char*)(call_4_2) + 0xc) = *(__int128*)((char*)("zombie_troglobite_hand_outer") + 0xc);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_troglobite_hand_outer");
        *(int64_t*)((char*)((g_data_0x257aba0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257aba0 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(48);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_troglobite_hand_oute_push");
        *(__int128*)((char*)(call_4_3) + 0x10) = *(__int128*)((char*)("zombie_troglobite_hand_oute_push") + 0x10);
        *(uint8_t*)((char*)(call_4_3) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257aba0) + 0x40) = call_4_3;
        *(int64_t*)((char*)(g_data_0x257aba0) + 0x48) = 0;
        *(__int128*)((char*)(g_data_0x257aba0) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((char*)(g_data_0x257aba0) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x257aba0) + 0x58) = 0;
        *(uint8_t*)((char*)(g_data_0x257aba0) + 0x48) = 40;
        *(int32_t*)((char*)(g_data_0x257aba0) + 0x59) = 0x32305f72;
        *(__int128*)((char*)(g_data_0x257aba0) + 0x49) = *(__int128*)("zombie_hand_outer_02");
        *(uint8_t*)((char*)(g_data_0x257aba0) + 0x5d) = 0;
        __cxa_atexit@plt(g_data_0x56141c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ac00);
        goto loc_b27f54;
        loc_b280a4:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257ac20);
        if (((int32_t)(call_5_1)) == 0) goto loc_b27f64;
        sub_5db468(g_data_0x257ac08, g_data_0x257aba0, (g_data_0x257aba0 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257ac08, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ac20);
        goto loc_b27f64;
        // 0xb27f34..0xb28148: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[57] @ 0xb28148 (388 bytes, 97 instructions)
    // strings: ["zombie_troglobite_arm_outer_upper","zombie_troglobite_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ac60), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b28164: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ac80), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b28240;
            loc_b28174: // loop header
            return g_data_0x257ac68;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257ac60);
        if (((int32_t)(call_3_1)) == 0) goto loc_b28164;
        *(int64_t*)(g_data_0x257ac30) = 0;
        *(int64_t*)((char*)(g_data_0x257ac30) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257ac30) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_1) + 0x21) = 0;
        *(int64_t*)((char*)(g_data_0x257ac30) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x257ac30) + 0x18) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x20) = 114;
        *(__int128*)(g_data_0x257ac30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_troglobite_arm_outer_upper");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_troglobite_arm_outer_upper") + 0x10);
        *(int64_t*)((char*)(g_data_0x257ac30) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257ac30) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x257ac30) + 0x28) = call_4_2;
        *(uint8_t*)((char*)(call_4_2) + 0x26) = 0;
        *(int64_t*)((char*)(call_4_2) + 0x1e) = *(int64_t*)((char*)("zombie_troglobite_arm_outer_upper_bone") + 0x1e);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_troglobite_arm_outer_upper_bone");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_troglobite_arm_outer_upper_bone") + 0x10);
        *(__int128*)((char*)(g_data_0x257ac30) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        __cxa_atexit@plt(g_data_0x56149c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ac60);
        goto loc_b28164;
        loc_b28240:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257ac80);
        if (((int32_t)(call_5_1)) == 0) goto loc_b28174;
        sub_5db468(g_data_0x257ac68, g_data_0x257ac30, (g_data_0x257ac30 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257ac68, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ac80);
        goto loc_b28174;
        // 0xb28148..0xb282cc: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5613d0 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5613d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257ab48);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257ab48))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5613d0..0x56141c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x56149c (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_56149c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257ac30);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257ac30))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x56149c..0x5614e8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb27a30 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieAnimRig_EightiesArcade_getRtClass_0xb27a30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ab40));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ab40) = call_1_1;
            auto call_1_2 = ZombieWithPushingActionAnimRig_getRtClass_0xcecda0();
            call_1_1->vfunc_8("ZombieAnimRig_EightiesArcade", call_1_2, &ZombieAnimRig_EightiesArcade_construct_0xb27b00);
            ZombieAnimRig_EightiesArcade_registerClass_0xb27b58();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ab40));
        }
        return x0;
        // 0xb27a30..0xb27a98: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb27b00 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto ZombieAnimRig_EightiesArcade_construct_0xb27b00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(848);
        sub_ced544();
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_EightiesArcade;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_EightiesArcade + 584);
        return call_0_1;
        // 0xb27b00..0xb27b58: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb27b58 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieAnimRig_EightiesArcade_registerClass_0xb27b58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("ZombieAnimRig_EightiesArcade") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_EightiesArcade");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_EightiesArcade_buildSymbols_0xb27c40, 848, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb27b58..0xb27c38: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb27c40 (404 bytes, 101 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieAnimRig_EightiesArcade_buildSymbols_0xb27c40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257ab40));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ab40) = call_1_1;
            auto call_1_2 = ZombieWithPushingActionAnimRig_getRtClass_0xcecda0();
            call_1_1->vfunc_8("ZombieAnimRig_EightiesArcade", call_1_2, &ZombieAnimRig_EightiesArcade_construct_0xb27b00);
            ZombieAnimRig_EightiesArcade_registerClass_0xb27b58();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257ab40));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257ab40));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ab40) = call_3_1;
            auto call_3_2 = ZombieWithPushingActionAnimRig_getRtClass_0xcecda0();
            call_3_1->vfunc_8("ZombieAnimRig_EightiesArcade", call_3_2, &ZombieAnimRig_EightiesArcade_construct_0xb27b00);
            ZombieAnimRig_EightiesArcade_registerClass_0xb27b58();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257ab40));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xe) = *(__int128*)((char*)("ZombieWithPushingActionAnimRig") + 0xe);
        *(__int128*)(call_4_1) = *(__int128*)("ZombieWithPushingActionAnimRig");
        *(uint8_t*)((char*)(call_4_1) + 0x1e) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xb27c40..0xb27dd4: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc03ab4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_EightiesArcade_0x10_vfunc_0_0xc03ab4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieWithPushingActionAnimRig_vfunc_2_0xc039f0((this - 16));
        // 0xc03ab4..0xc03abc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc03abc (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_EightiesArcade_0x10_vfunc_1_0xc03abc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieWithPushingActionAnimRig_vfunc_2_0xc039f0((this - 16));
        return operator_delete@plt((this - 16));
        // 0xc03abc..0xc03ae4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xced544 (336 bytes, 84 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ced544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_9d9c4c(arg0);
        *(int64_t*)((char*)(arg0) + 0x260) = 0;
        *(__int128*)((char*)(arg0) + 0x250) = 0.0;
        *(__int128*)((arg0 + 648)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x280) = 0;
        *(int64_t*)(arg0) = &vtable_ZombieWithPushingActionAnimRig;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_ZombieWithPushingActionAnimRig + 584);
        sub_14d90e4((arg0 + 664), 0);
        *(int64_t*)((char*)(arg0) + 0x2a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c8) = 0;
        *(int32_t*)((char*)(arg0) + 0x2d8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x2e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2b8) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        auto call_0_3 = sub_14d90e4((arg0 + 752), 0);
        *(int64_t*)((char*)(arg0) + 0x300) = 0;
        *(int64_t*)((char*)(arg0) + 0x2f8) = 0;
        *(int64_t*)((char*)(arg0) + 0x308) = 0;
        *(int64_t*)((char*)(arg0) + 0x328) = 0;
        *(int64_t*)((char*)(arg0) + 0x320) = 0;
        *(int32_t*)((char*)(arg0) + 0x330) = 0;
        *(int64_t*)((char*)(arg0) + 0x318) = 0;
        *(uint8_t*)((char*)(arg0) + 0x340) = 0;
        *(int64_t*)((char*)(arg0) + 0x310) = &vtable_Sexy_Delegate1_std_string_const;
        *(uint8_t*)((char*)(arg0) + 0x348) = 0;
        return call_0_3;
        // 0xced544..0xced694: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (69 slots of 0x23ebd38) ---
    //   [0] 0xb27a98  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb27c38  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc039f0  inherited, implemented by ZombieWithPushingActionAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc03a90  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0xcedbbc  inherited, implemented by ZombieWithPushingActionAnimRig; introduced by PopAnimRig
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
    //   [33] 0xced694  inherited, implemented by ZombieWithPushingActionAnimRig; introduced by ZombieAnimRig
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
    //   [55] 0xb27dd4  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xb27f34  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xb28148  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [67] 0xced844  inherited, implemented by ZombieWithPushingActionAnimRig; introduced by ZombieWithPushingActionAnimRig
    //   [68] 0xced8d4  inherited, implemented by ZombieWithPushingActionAnimRig; introduced by ZombieWithPushingActionAnimRig
};
