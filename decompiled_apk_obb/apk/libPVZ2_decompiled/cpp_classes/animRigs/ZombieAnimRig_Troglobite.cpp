// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_Troglobite | VTable: 0x2402758 (69 virtual slots) | type_info 0x24029c0 | sizeof: 0x350 (848 bytes)
// C++ name: ZombieAnimRig_Troglobite
// Inheritance (RTTI primary bases): ZombieAnimRig_Troglobite -> ZombieWithPushingActionAnimRig -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2402990 (offset_to_top -16, 6 slots): 0xc0b390, 0xc0b398, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_Troglobite : public ZombieWithPushingActionAnimRig {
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

    // vtable[0] @ 0xb8ea58 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_Troglobite"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257cdb8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257cdb8) = call_1_1;
            auto call_1_2 = ZombieWithPushingActionAnimRig_getRtClass_0xcecda0();
            call_1_1->vfunc_8("ZombieAnimRig_Troglobite", call_1_2, &ZombieAnimRig_Troglobite_construct_0xb8eac0);
            ZombieAnimRig_Troglobite_registerClass_0xb8eb18();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257cdb8));
        }
        return x0;
        // 0xb8ea58..0xb8eac0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb8ebf8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb8ebf8..0xb8ec00: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0b36c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieWithPushingActionAnimRig_vfunc_2_0xc039f0(this);
        return operator_delete@plt(this);
        // 0xc0b36c..0xc0b390: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xb8efcc (172 bytes, 43 instructions)
    // strings: ["ice_block_full"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        ZombieWithPushingActionAnimRig_vfunc_21_0xcedbbc(this);
        std::string sso_0 = "ice_block_full";
        auto call_0_2 = sub_9db8d0(this, sp, 0);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xb8efcc..0xb8f078: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[55] @ 0xb8f078 (1032 bytes, 258 instructions)
    // strings: ["_zombie_head_idle","zombie_troglobite_head","zombie_troglobite_jaw","zombie_troglobite_skull"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        x19 = (int64_t)(__tp_idr_el0());
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257cdd8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b8f0ac: // loop header
            return g_data_0x257cdc0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257cdd8);
        if (((int32_t)(call_3_1)) == 0) goto loc_b8f0ac;
        std::string sso_8 = "_zombie_head_idle";
        local_38 = 0;
        std::string sso_20 = "zombie_troglobite_head";
        local_38 = 42;
        local_20 = 44;
        local_48 = 0;
        local_50 = 0;
        std::string sso_38 = "zombie_troglobite_jaw";
        local_60 = 0;
        auto call_4_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_4_1);
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        *(int64_t*)(g_data_0x257cdc0) = 0;
        *(int64_t*)((char*)(g_data_0x257cdc0) + 0x8) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("zombie_troglobite_skull") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_troglobite_skull");
        *(int64_t*)((char*)(g_data_0x257cdc0) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(96);
        *(__int128*)(call_4_2) = *(__int128*)(&sso_8);
        *(int64_t*)((char*)(g_data_0x257cdc0) + 0x10) = (call_4_2 + 96);
        *(int64_t*)((char*)(call_4_2) + 0x10) = local_18;
        *(int64_t*)(g_data_0x257cdc0) = call_4_2;
        *(int64_t*)((char*)(g_data_0x257cdc0) + 0x8) = (call_4_2 + 48);
        *(__int128*)((char*)(call_4_2) + 0x18) = *(__int128*)(&local_20);
        *(int64_t*)((char*)(call_4_2) + 0x28) = local_30;
        *(int64_t*)((char*)(call_4_2) + 0x30) = 0;
        *(int64_t*)((char*)(call_4_2) + 0x38) = 0;
        *(int64_t*)((char*)(call_4_2) + 0x40) = 0;
        x19 = (int64_t)((call_4_2 + 48));
        x20 = (int64_t)(call_4_2);
        x24 = (int64_t)(g_data_0x257cdc0);
        if (((local_38) & 1) == 0) {
            *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(((char*)(&sso_8) + 48)) + 0x10);
            *(__int128*)(x19) = *(__int128*)(((char*)(&sso_8) + 48));
            x23 = (int64_t)(x19);
        } else {
            if ((uint64_t)(x21) > (uint64_t)(-17)) goto loc_b8f3ac;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x30) = ((int32_t)((x21 << 1)));
                x22 = (int64_t)((x20 + 49));
                if (x21 != 0) goto loc_b8f260;
                goto loc_b8f270;
            }
            auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x38) = x21;
            *(int64_t*)((char*)(x20) + 0x40) = call_10_1;
            *(int64_t*)((char*)(x20) + 0x30) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_10_1);
            loc_b8f260:
            memcpy@plt(x22, x19, x21);
            loc_b8f270:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
        }
        *(int64_t*)((char*)(x24) + 0x8) = (x23 + 24);
        *(int64_t*)((char*)(x23) + 0x20) = 0;
        *(int64_t*)((char*)(x23) + 0x28) = 0;
        *(int64_t*)((char*)(x23) + 0x18) = 0;
        x19 = (int64_t)((x23 + 24));
        if (((local_50) & 1) == 0) {
            *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(((char*)(&sso_8) + 72)) + 0x10);
            *(__int128*)(x19) = *(__int128*)(((char*)(&sso_8) + 72));
            *(int64_t*)((char*)(x24) + 0x8) = (x23 + 48);
            if (((local_38) & 1) == 0) goto loc_b8f33c;
            goto loc_b8f384;
        }
        if ((uint64_t)(x20) <= (uint64_t)(-17)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x19) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((x19 + 0x1));
                if (x20 != 0) goto loc_b8f304;
                goto loc_b8f314;
            }
            auto call_20_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x23) + 0x20) = x20;
            *(int64_t*)((char*)(x23) + 0x28) = call_20_1;
            *(int64_t*)((char*)(x23) + 0x18) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_20_1);
            loc_b8f304:
            memcpy@plt(x19, x21, x20);
            loc_b8f314:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            *(int64_t*)((char*)(x24) + 0x8) = (*(int64_t*)((char*)(x24) + 0x8) + 24);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if (((local_38) & 1) == 0) {
                loc_b8f33c:
                if (((local_20) & 1) != 0) goto loc_b8f394;
                loc_b8f344: // loop header
                loc_b8f354: // loop header
                __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257cdc0, g_data_0x2513000);
                __cxa_guard_release@plt(g_data_0x257cdd8);
                goto loc_b8f0ac;
            }
            loc_b8f384:
            operator_delete@plt(local_48);
            if (((local_20) & 1) == 0) goto loc_b8f344;
            loc_b8f394:
            operator_delete@plt(local_30);
            if (((local_8) & 1) != 0) goto loc_b8f34c;
            goto loc_b8f354;
        }
        loc_b8f3ac:
        throw_length_error_0x5ac64c(x19);
        // 0xb8f078..0xb8f480: 258 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 54 basic blocks (3 unwind)
    }

    // vtable[56] @ 0xb8f480 (1044 bytes, 261 instructions)
    // strings: ["zombie_troglobite_arm_outer_lower","zombie_troglobite_hand_outer","zombie_troglobite_hand_oute_push","zombie_hand_outer_01","zombie_hand_outer_02"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0;
        x19 = (int64_t)(__tp_idr_el0());
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257cdf8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b8f4b8: // loop header
            return g_data_0x257cde0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257cdf8);
        if (((int32_t)(call_3_1)) == 0) goto loc_b8f4b8;
        local_20 = 0;
        auto call_4_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_4_1);
        local_28 = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_troglobite_arm_outer_lower");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_troglobite_arm_outer_lower") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x21) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x20) = 114;
        local_38 = 0;
        auto call_4_2 = operator_new@plt(32);
        local_38 = (int64_t)(call_4_2);
        local_40 = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1c) = 0;
        *(__int128*)(&local_28) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_4_2) + 0xc) = *(__int128*)((char*)("zombie_troglobite_hand_outer") + 0xc);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_troglobite_hand_outer");
        local_50 = 0;
        auto call_4_3 = operator_new@plt(48);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_troglobite_hand_oute_push");
        *(__int128*)((char*)(call_4_3) + 0x10) = *(__int128*)((char*)("zombie_troglobite_hand_oute_push") + 0x10);
        *(__int128*)(&local_58) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        std::string sso_58 = "zombie_hand_outer_01";
        local_50 = (int64_t)(call_4_3);
        *(uint8_t*)((char*)(call_4_3) + 0x20) = 0;
        local_58 = 40;
        local_70 = 40;
        *(int64_t*)((char*)(g_data_0x257cde0) + 0x10) = 0;
        std::string sso_70 = "zombie_hand_outer_02";
        *(__int128*)(g_data_0x257cde0) = 0.0;
        auto call_4_4 = operator_new@plt(120);
        *(int64_t*)(g_data_0x257cde0) = call_4_4;
        *(int64_t*)((char*)(g_data_0x257cde0) + 0x8) = call_4_4;
        *(int64_t*)((char*)(g_data_0x257cde0) + 0x10) = (call_4_4 + 120);
        x19 = (int64_t)(call_4_4);
        x23 = (int64_t)(g_data_0x257cde0);
        x24 = 0;
        x25 = (int64_t)(&local_10);
        do {
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = 0;
            *(int64_t*)(x19) = 0;
            x8 = (int64_t)((x25 + x24));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x19) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_b8f778;
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x19) = ((int32_t)((x20 << 1)));
                    x19 = (int64_t)((x19 + 0x1));
                    if (x20 != 0) goto loc_b8f6a4;
                    goto loc_b8f6b4;
                }
                auto call_11_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x8) = x20;
                *(int64_t*)((char*)(x19) + 0x10) = call_11_1;
                *(int64_t*)(x19) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x19 = (int64_t)(call_11_1);
                loc_b8f6a4:
                memcpy@plt(x19, x21, x20);
                loc_b8f6b4:
                *(uint8_t*)((char*)(x19) + x20) = 0;
                x19 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            }
            *(int64_t*)((char*)(x23) + 0x8) = (x19 + 24);
            x19 = (int64_t)((x19 + 24));
            x24 = (int64_t)((x24 + 24));
        } while (x24 != 120);
        if (((local_70) & 1) == 0) {
            if (((local_58) & 1) != 0) goto loc_b8f740;
            loc_b8f6e0: // loop header
            if (((local_40) & 1) != 0) goto loc_b8f750;
            loc_b8f6e8: // loop header
            if (((local_28) & 1) != 0) goto loc_b8f760;
            loc_b8f6f0: // loop header
            if (((local_10) & 1) != 0) {
                loc_b8f6f8: // loop header
                operator_delete@plt(local_20);
            }
            loc_b8f700: // loop header
            __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257cde0, g_data_0x2513000);
            __cxa_guard_release@plt(g_data_0x257cdf8);
            goto loc_b8f4b8;
        }
        operator_delete@plt(local_80);
        if (((local_58) & 1) == 0) goto loc_b8f6e0;
        loc_b8f740:
        operator_delete@plt(local_68);
        if (((local_40) & 1) == 0) goto loc_b8f6e8;
        loc_b8f750:
        operator_delete@plt(local_50);
        if (((local_28) & 1) == 0) goto loc_b8f6f0;
        loc_b8f760:
        operator_delete@plt(local_38);
        if (((local_10) & 1) != 0) goto loc_b8f6f8;
        goto loc_b8f700;
        loc_b8f778:
        throw_length_error_0x5ac64c(x19);
        // 0xb8f480..0xb8f894: 261 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 56 basic blocks (4 unwind)
    }

    // vtable[57] @ 0xb8f894 (388 bytes, 97 instructions)
    // strings: ["zombie_troglobite_arm_outer_upper","zombie_troglobite_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ce30), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b8f8b0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ce50), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b8f98c;
            loc_b8f8c0: // loop header
            return g_data_0x257ce38;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257ce30);
        if (((int32_t)(call_3_1)) == 0) goto loc_b8f8b0;
        *(int64_t*)(g_data_0x257ce00) = 0;
        *(int64_t*)((char*)(g_data_0x257ce00) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257ce00) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_1) + 0x21) = 0;
        *(int64_t*)((char*)(g_data_0x257ce00) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x257ce00) + 0x18) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x20) = 114;
        *(__int128*)(g_data_0x257ce00) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_troglobite_arm_outer_upper");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_troglobite_arm_outer_upper") + 0x10);
        *(int64_t*)((char*)(g_data_0x257ce00) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257ce00) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x257ce00) + 0x28) = call_4_2;
        *(uint8_t*)((char*)(call_4_2) + 0x26) = 0;
        *(int64_t*)((char*)(call_4_2) + 0x1e) = *(int64_t*)((char*)("zombie_troglobite_arm_outer_upper_bone") + 0x1e);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_troglobite_arm_outer_upper_bone");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_troglobite_arm_outer_upper_bone") + 0x10);
        *(__int128*)((char*)(g_data_0x257ce00) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        __cxa_atexit@plt(g_data_0x562ca4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ce30);
        goto loc_b8f8b0;
        loc_b8f98c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257ce50);
        if (((int32_t)(call_5_1)) == 0) goto loc_b8f8c0;
        sub_5db468(g_data_0x257ce38, g_data_0x257ce00, (g_data_0x257ce00 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257ce38, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ce50);
        goto loc_b8f8c0;
        // 0xb8f894..0xb8fa18: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x562ca4 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_562ca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257ce00);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257ce00))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x562ca4..0x562cf0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb8e9f0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieAnimRig_Troglobite_getRtClass_0xb8e9f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257cdb8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257cdb8) = call_1_1;
            auto call_1_2 = ZombieWithPushingActionAnimRig_getRtClass_0xcecda0();
            call_1_1->vfunc_8("ZombieAnimRig_Troglobite", call_1_2, &ZombieAnimRig_Troglobite_construct_0xb8eac0);
            ZombieAnimRig_Troglobite_registerClass_0xb8eb18();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257cdb8));
        }
        return x0;
        // 0xb8e9f0..0xb8ea58: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb8eac0 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto ZombieAnimRig_Troglobite_construct_0xb8eac0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(848);
        sub_ced544();
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_Troglobite;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_Troglobite + 584);
        return call_0_1;
        // 0xb8eac0..0xb8eb18: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb8eb18 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieAnimRig_Troglobite_registerClass_0xb8eb18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombieAnimRig_Troglobite") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_Troglobite");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_Troglobite_buildSymbols_0xb8ec00, 848, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb8eb18..0xb8ebf8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb8ec00 (972 bytes, 243 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieAnimRig_Troglobite_buildSymbols_0xb8ec00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257cdb8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0xdb8) = call_1_1;
            auto call_1_2 = ZombieWithPushingActionAnimRig_getRtClass_0xcecda0();
            call_1_1->vfunc_8("ZombieAnimRig_Troglobite", call_1_2, &ZombieAnimRig_Troglobite_construct_0xb8eac0);
            ZombieAnimRig_Troglobite_registerClass_0xb8eb18();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xdb8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xdb8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0xdb8) = call_3_1;
            auto call_3_2 = ZombieWithPushingActionAnimRig_getRtClass_0xcecda0();
            call_3_1->vfunc_8("ZombieAnimRig_Troglobite", call_3_2, &ZombieAnimRig_Troglobite_construct_0xb8eac0);
            ZombieAnimRig_Troglobite_registerClass_0xb8eb18();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xdb8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_4_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xe) = *(__int128*)((char*)("ZombieWithPushingActionAnimRig") + 0xe);
        *(__int128*)(call_4_1) = *(__int128*)("ZombieWithPushingActionAnimRig");
        *(uint8_t*)((char*)(call_4_1) + 0x1e) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_40);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580f58), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b8ed60: // loop header
            std::string sso_40 = "onAnimContinued";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_38 = 0;
            local_28 = 36;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            std::string sso_28 = "const std::string&";
            auto call_7_2 = sub_709e68(arg0, &sso_28);
            local_10 = 0;
            local_20 = 0;
            local_10 = 36;
            *(__int128*)(&local_11) = *(__int128*)(&local_0);
            auto call_7_3 = sub_709e68(arg0, &local_10);
            arg0->vfunc_7(6, 4);
            auto call_7_5 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 3, call_7_2, call_7_3);
            auto vcall_7_6 = arg0->vfunc_15(arg1, &sso_40, g_data_0x2580f28, call_7_5, 0);
            x0 = (int64_t)(vcall_7_6);
            if (((local_10) & 1) == 0) {
                if (((local_28) & 1) != 0) goto loc_b8eecc;
                loc_b8ee80: // loop header
                loc_b8ee90: // loop header
                return x0;
            }
            auto call_13_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_13_1);
            if (((local_28) & 1) == 0) goto loc_b8ee80;
            loc_b8eecc:
            auto call_14_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_14_1);
            if (((local_40) & 1) != 0) goto loc_b8ee88;
            goto loc_b8ee90;
        }
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x2580f58);
        if (((int32_t)(call_16_1)) == 0) goto loc_b8ed60;
        *(int32_t*)((char*)(g_data_0x2580f28) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580f28) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2580f28) + 0x8) = simd_insert_u64(0.0, 0, 0xced8dc);
        *(int64_t*)(g_data_0x2580f28) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(g_data_0x2580f28) + 0x28) = g_data_0xc15c50;
        __cxa_guard_release@plt(g_data_0x2580f58);
        goto loc_b8ed60;
        // 0xb8ec00..0xb8efcc: 243 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0xc0b390 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_Troglobite_0x10_vfunc_0_0xc0b390(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieWithPushingActionAnimRig_vfunc_2_0xc039f0((this - 16));
        // 0xc0b390..0xc0b398: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc0b398 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_Troglobite_0x10_vfunc_1_0xc0b398(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieWithPushingActionAnimRig_vfunc_2_0xc039f0((this - 16));
        return operator_delete@plt((this - 16));
        // 0xc0b398..0xc0b3c0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc15c50 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c15c50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0xc15c50..0xc15c6c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0xced8dc (736 bytes, 184 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ced8dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        if (v0_1 == 4) {
            if (((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1))))) == 0x6b6c6177) {
                sub_9e21dc((arg0 + 664));
                auto call_2_2 = sub_14d9170((arg0 + 664));
                x0 = (int64_t)(call_2_2);
                x23 = (int64_t)((arg0 + 664));
                if (x0 != 0) {
                    x24 = (int64_t)RtWeakPtr_Resolve(x23);
                    x0 = (int64_t)(call_7_1);
                    if (x24 != 0) {
                        sub_9e21dc(x23);
                        auto vcall_8_2 = ((RtObject*)((arg0 + 696)))->vfunc_92(arg1, arg2, ((int32_t)x20));
                        x0 = (int64_t)(vcall_8_2);
                    }
                }
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x348))) != 0) {
                    local_8 = 0;
                    local_18 = 0;
                    local_8 = 8;
                    sub_14d90fc(&local_20, (arg0 + 752));
                    local_38 = 0;
                    local_28 = 0;
                    x0 = (int64_t)(((char*)(&local_20) + 8));
                    x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
                    if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2f8))) & 1) == 0) {
                        *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)((arg0 + 760)) + 0x10);
                        *(__int128*)(x0) = *(__int128*)((arg0 + 760));
                    } else {
                        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x300));
                        if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_cedb54;
                        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x308));
                        if ((uint64_t)(x20) < (uint64_t)(23)) {
                            local_28 = (int64_t)(((int32_t)((x20 << 1))));
                            x22 = (int64_t)((x0 + 1));
                            if (x20 != 0) goto loc_ceda98;
                            goto loc_cedaa8;
                        }
                        auto call_16_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                        local_28 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                        x22 = (int64_t)(call_16_1);
                        loc_ceda98:
                        memcpy@plt(x22, x21, x20);
                        loc_cedaa8:
                        *(uint8_t*)((char*)(x22) + x20) = 0;
                    }
                    *(__int128*)(&local_54) = *(__int128*)((arg0 + 804));
                    *(__int128*)(&local_48) = *(__int128*)((arg0 + 792));
                    ((auto(*)(...))(x24))(arg0, &local_8, 0, &local_20);
                    if (((local_28) & 1) != 0) {
                        operator_delete@plt(local_38);
                    }
                    auto call_21_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
                    x0 = (int64_t)(call_21_1);
                    if (((local_8) & 1) != 0) {
                        auto call_22_1 = operator_delete@plt(local_18);
                        x0 = (int64_t)(call_22_1);
                    }
                    *(uint8_t*)((char*)(arg0) + 0x348) = 0;
                }
            }
        }
        return x0;
        loc_cedb54:
        throw_length_error_0x5ac64c();
        // 0xced8dc..0xcedbbc: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (69 slots of 0x2402758) ---
    //   [0] 0xb8ea58  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb8ebf8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc039f0  inherited, implemented by ZombieWithPushingActionAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc0b36c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0xb8efcc  own implementation (rendered above); introduced by PopAnimRig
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
    //   [55] 0xb8f078  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xb8f480  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xb8f894  own implementation (rendered above); introduced by ZombieAnimRig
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
