// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_Medusa | VTable: 0x2411ae8 (69 virtual slots) | type_info 0x2411d50 | sizeof: 0x350 (848 bytes)
// C++ name: ZombieAnimRig_Medusa
// Inheritance (RTTI primary bases): ZombieAnimRig_Medusa -> ZombieAnimRig_Troglobite -> ZombieWithPushingActionAnimRig -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2411d20 (offset_to_top -16, 6 slots): 0xc10b20, 0xc10b28, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_Medusa : public ZombieAnimRig_Troglobite {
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

    // vtable[0] @ 0xbe26a8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieAnimRig_Medusa_getRtClass_0xbe25f8(this);
        // 0xbe26a8..0xbe26ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbe27d0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbe27d0..0xbe27d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc10afc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieWithPushingActionAnimRig_vfunc_2_0xc039f0(this);
        return operator_delete@plt(this);
        // 0xc10afc..0xc10b20: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xbe2ae4 (1040 bytes, 260 instructions)
    // strings: ["_zombie_head_idle","zombie_medusa_jaw","zombie_medusa_skull","zombie_medusa_snake_head"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        x19 = (int64_t)(__tp_idr_el0());
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257edc8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_be2b18: // loop header
            return g_data_0x257edb0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257edc8);
        if (((int32_t)(call_3_1)) == 0) goto loc_be2b18;
        std::string sso_8 = "_zombie_head_idle";
        local_20 = 0;
        local_8 = 34;
        local_20 = 34;
        local_30 = 0;
        local_38 = 0;
        std::string sso_20 = "zombie_medusa_jaw";
        std::string sso_38 = "zombie_medusa_skull";
        local_50 = 0;
        local_60 = 0;
        auto call_4_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_4_1);
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        *(int64_t*)(g_data_0x257edb0) = 0;
        *(int64_t*)((char*)(g_data_0x257edb0) + 0x8) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("zombie_medusa_snake_head") + 0x10);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_medusa_snake_head");
        *(int64_t*)((char*)(g_data_0x257edb0) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(96);
        *(__int128*)(call_4_2) = *(__int128*)(&local_8);
        *(int64_t*)((char*)(g_data_0x257edb0) + 0x10) = (call_4_2 + 96);
        *(int64_t*)((char*)(call_4_2) + 0x10) = local_18;
        *(int64_t*)(g_data_0x257edb0) = call_4_2;
        *(int64_t*)((char*)(g_data_0x257edb0) + 0x8) = (call_4_2 + 48);
        *(__int128*)((char*)(call_4_2) + 0x18) = *(__int128*)(&sso_20);
        *(int64_t*)((char*)(call_4_2) + 0x28) = local_30;
        *(int64_t*)((char*)(call_4_2) + 0x30) = 0;
        *(int64_t*)((char*)(call_4_2) + 0x38) = 0;
        *(int64_t*)((char*)(call_4_2) + 0x40) = 0;
        x19 = (int64_t)((call_4_2 + 48));
        x20 = (int64_t)(call_4_2);
        x24 = (int64_t)(g_data_0x257edb0);
        if (((local_38) & 1) == 0) {
            *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(((char*)(&local_8) + 48)) + 0x10);
            *(__int128*)(x19) = *(__int128*)(((char*)(&local_8) + 48));
            x23 = (int64_t)(x19);
        } else {
            if ((uint64_t)(x21) > (uint64_t)(-17)) goto loc_be2e20;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x30) = ((int32_t)((x21 << 1)));
                x22 = (int64_t)((x20 + 49));
                if (x21 != 0) goto loc_be2cd4;
                goto loc_be2ce4;
            }
            auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x38) = x21;
            *(int64_t*)((char*)(x20) + 0x40) = call_10_1;
            *(int64_t*)((char*)(x20) + 0x30) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_10_1);
            loc_be2cd4:
            memcpy@plt(x22, x19, x21);
            loc_be2ce4:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
        }
        *(int64_t*)((char*)(x24) + 0x8) = (x23 + 24);
        *(int64_t*)((char*)(x23) + 0x20) = 0;
        *(int64_t*)((char*)(x23) + 0x28) = 0;
        *(int64_t*)((char*)(x23) + 0x18) = 0;
        x19 = (int64_t)((x23 + 24));
        if (((local_50) & 1) == 0) {
            *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(((char*)(&local_8) + 72)) + 0x10);
            *(__int128*)(x19) = *(__int128*)(((char*)(&local_8) + 72));
            *(int64_t*)((char*)(x24) + 0x8) = (x23 + 48);
            if (((local_38) & 1) == 0) goto loc_be2db0;
            goto loc_be2df8;
        }
        if ((uint64_t)(x20) <= (uint64_t)(-17)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x19) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((x19 + 0x1));
                if (x20 != 0) goto loc_be2d78;
                goto loc_be2d88;
            }
            auto call_20_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x23) + 0x20) = x20;
            *(int64_t*)((char*)(x23) + 0x28) = call_20_1;
            *(int64_t*)((char*)(x23) + 0x18) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_20_1);
            loc_be2d78:
            memcpy@plt(x19, x21, x20);
            loc_be2d88:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            *(int64_t*)((char*)(x24) + 0x8) = (*(int64_t*)((char*)(x24) + 0x8) + 24);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if (((local_38) & 1) == 0) {
                loc_be2db0:
                if (((local_20) & 1) != 0) goto loc_be2e08;
                loc_be2db8: // loop header
                if (((local_8) & 1) != 0) {
                    loc_be2dc0: // loop header
                    operator_delete@plt(local_18);
                }
                loc_be2dc8: // loop header
                __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257edb0, g_data_0x2513000);
                __cxa_guard_release@plt(g_data_0x257edc8);
                goto loc_be2b18;
            }
            loc_be2df8:
            operator_delete@plt(local_48);
            if (((local_20) & 1) == 0) goto loc_be2db8;
            loc_be2e08:
            operator_delete@plt(local_30);
            if (((local_8) & 1) != 0) goto loc_be2dc0;
            goto loc_be2dc8;
        }
        loc_be2e20:
        throw_length_error_0x5ac64c(x19);
        // 0xbe2ae4..0xbe2ef4: 260 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 54 basic blocks (3 unwind)
    }

    // vtable[56] @ 0xbe2ef4 (1084 bytes, 271 instructions)
    // strings: ["zombie_medusa_arm_outer_lower","zombie_medusa_hand_oute_push","zombie_medusa_hand_outer","zombie_medusa_hand_outer_01","zombie_medusa_hand_outer_02"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_90 = 0;
        x19 = (int64_t)(__tp_idr_el0());
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ede8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_be2f2c: // loop header
            return g_data_0x257edd0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257ede8);
        if (((int32_t)(call_3_1)) == 0) goto loc_be2f2c;
        local_20 = 0;
        local_30 = 0;
        auto call_4_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_4_1);
        local_38 = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x1d) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xd) = *(__int128*)((char*)("zombie_medusa_arm_outer_lower") + 0xd);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_medusa_arm_outer_lower");
        local_48 = 0;
        auto call_4_2 = operator_new@plt(32);
        local_48 = (int64_t)(call_4_2);
        local_50 = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1c) = 0;
        *(__int128*)(&local_38) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_4_2) + 0xc) = *(__int128*)((char*)("zombie_medusa_hand_oute_push") + 0xc);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_medusa_hand_oute_push");
        local_60 = 0;
        auto call_4_3 = operator_new@plt(32);
        local_60 = (int64_t)(call_4_3);
        local_68 = 0;
        *(uint8_t*)((char*)(call_4_3) + 0x18) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_3) + 0x10) = *(int64_t*)((char*)("zombie_medusa_hand_outer") + 0x10);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_medusa_hand_outer");
        local_78 = 0;
        auto call_4_4 = operator_new@plt(32);
        local_78 = (int64_t)(call_4_4);
        local_80 = 0;
        *(uint8_t*)((char*)(call_4_4) + 0x1b) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_4_4) + 0xb) = *(__int128*)((char*)("zombie_medusa_hand_outer_01") + 0xb);
        *(__int128*)(call_4_4) = *(__int128*)("zombie_medusa_hand_outer_01");
        local_90 = 0;
        auto call_4_5 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_10);
        local_90 = (int64_t)(call_4_5);
        *(uint8_t*)((char*)(call_4_5) + 0x1b) = 0;
        *(int64_t*)(g_data_0x257edd0) = 0;
        *(int64_t*)((char*)(g_data_0x257edd0) + 0x8) = 0;
        *(__int128*)((char*)(call_4_5) + 0xb) = *(__int128*)((char*)("zombie_medusa_hand_outer_02") + 0xb);
        *(__int128*)(call_4_5) = *(__int128*)("zombie_medusa_hand_outer_02");
        *(int64_t*)((char*)(g_data_0x257edd0) + 0x10) = 0;
        auto call_4_6 = operator_new@plt(120);
        *(int64_t*)(g_data_0x257edd0) = call_4_6;
        *(int64_t*)((char*)(g_data_0x257edd0) + 0x8) = call_4_6;
        *(int64_t*)((char*)(g_data_0x257edd0) + 0x10) = (call_4_6 + 120);
        x19 = (int64_t)(call_4_6);
        x23 = (int64_t)(g_data_0x257edd0);
        x24 = 0;
        x25 = (int64_t)(&local_20);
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
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_be3214;
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x19) = ((int32_t)((x20 << 1)));
                    x19 = (int64_t)((x19 + 0x1));
                    if (x20 != 0) goto loc_be3140;
                    goto loc_be3150;
                }
                auto call_11_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x8) = x20;
                *(int64_t*)((char*)(x19) + 0x10) = call_11_1;
                *(int64_t*)(x19) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x19 = (int64_t)(call_11_1);
                loc_be3140:
                memcpy@plt(x19, x21, x20);
                loc_be3150:
                *(uint8_t*)((char*)(x19) + x20) = 0;
                x19 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            }
            *(int64_t*)((char*)(x23) + 0x8) = (x19 + 24);
            x19 = (int64_t)((x19 + 24));
            x24 = (int64_t)((x24 + 24));
        } while (x24 != 120);
        if (((local_80) & 1) == 0) {
            if (((local_68) & 1) != 0) goto loc_be31dc;
            loc_be317c: // loop header
            if (((local_50) & 1) != 0) goto loc_be31ec;
            loc_be3184: // loop header
            if (((local_38) & 1) != 0) goto loc_be31fc;
            loc_be318c: // loop header
            if (((local_20) & 1) != 0) {
                loc_be3194: // loop header
                operator_delete@plt(local_30);
            }
            loc_be319c: // loop header
            __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257edd0, g_data_0x2513000);
            __cxa_guard_release@plt(g_data_0x257ede8);
            goto loc_be2f2c;
        }
        operator_delete@plt(local_90);
        if (((local_68) & 1) == 0) goto loc_be317c;
        loc_be31dc:
        operator_delete@plt(local_78);
        if (((local_50) & 1) == 0) goto loc_be3184;
        loc_be31ec:
        operator_delete@plt(local_60);
        if (((local_38) & 1) == 0) goto loc_be318c;
        loc_be31fc:
        operator_delete@plt(local_48);
        if (((local_20) & 1) != 0) goto loc_be3194;
        goto loc_be319c;
        loc_be3214:
        throw_length_error_0x5ac64c(x19);
        // 0xbe2ef4..0xbe3330: 271 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 56 basic blocks (4 unwind)
    }

    // vtable[57] @ 0xbe3330 (388 bytes, 97 instructions)
    // strings: ["zombie_medusa_arm_outer_upper","zombie_medusa_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ee20), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_be334c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ee40), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_be3428;
            loc_be335c: // loop header
            return g_data_0x257ee28;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257ee20);
        if (((int32_t)(call_3_1)) == 0) goto loc_be334c;
        *(int64_t*)(g_data_0x257edf0) = 0;
        *(int64_t*)((char*)(g_data_0x257edf0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257edf0) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x1d) = 0;
        *(int64_t*)((char*)(g_data_0x257edf0) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x257edf0) + 0x18) = 0;
        *(__int128*)(g_data_0x257edf0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xd) = *(__int128*)((char*)("zombie_medusa_arm_outer_upper") + 0xd);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_medusa_arm_outer_upper");
        *(int64_t*)((char*)(g_data_0x257edf0) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257edf0) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x257edf0) + 0x28) = call_4_2;
        *(uint16_t*)((char*)(call_4_2) + 0x20) = 25966;
        *(__int128*)(call_4_2) = *(__int128*)("zombie_medusa_arm_outer_upper_bone");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_medusa_arm_outer_upper_bone") + 0x10);
        *(uint8_t*)((char*)(call_4_2) + 0x22) = 0;
        *(__int128*)((char*)(g_data_0x257edf0) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        __cxa_atexit@plt(g_data_0x564384, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ee20);
        goto loc_be334c;
        loc_be3428:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257ee40);
        if (((int32_t)(call_5_1)) == 0) goto loc_be335c;
        sub_5db468(g_data_0x257ee28, g_data_0x257edf0, (g_data_0x257edf0 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257ee28, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ee40);
        goto loc_be335c;
        // 0xbe3330..0xbe34b4: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x564384 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_564384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257edf0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257edf0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x564384..0x5643d0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xbe25f8 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieAnimRig_Medusa_getRtClass_0xbe25f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257eda8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257eda8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257cdb8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xdb8) = call_2_1;
                auto call_2_2 = ZombieWithPushingActionAnimRig_getRtClass_0xcecda0();
                call_2_1->vfunc_8("ZombieAnimRig_Troglobite", call_2_2, &ZombieAnimRig_Troglobite_construct_0xb8eac0);
                ZombieAnimRig_Troglobite_registerClass_0xb8eb18();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdb8));
            }
            ((auto(*)(...))(x22))(x19, "ZombieAnimRig_Medusa", x2, &ZombieAnimRig_Medusa_construct_0xbe26ac);
            ZombieAnimRig_Medusa_registerClass_0xbe2704();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257eda8));
        }
        return x0;
        // 0xbe25f8..0xbe26a8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xbe26ac (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto ZombieAnimRig_Medusa_construct_0xbe26ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(848);
        sub_ced544();
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_Medusa;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_Medusa + 584);
        return call_0_1;
        // 0xbe26ac..0xbe2704: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xbe2704 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieAnimRig_Medusa_registerClass_0xbe2704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieAnimRig_Medusa";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZombieAnimRig_Medusa_buildSymbols_0xbe27d8, 848, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xbe2704..0xbe27d0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbe27d8 (260 bytes, 65 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieAnimRig_Medusa_buildSymbols_0xbe27d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = ZombieAnimRig_Medusa_getRtClass_0xbe25f8(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ZombieAnimRig_Medusa_getRtClass_0xbe25f8();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        auto call_0_4 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_4) + 0x10) = *(int64_t*)((char*)("ZombieAnimRig_Troglobite") + 0x10);
        *(__int128*)(call_0_4) = *(__int128*)("ZombieAnimRig_Troglobite");
        *(uint8_t*)((char*)(call_0_4) + 0x18) = 0;
        auto vcall_0_5 = arg0->vfunc_11(sp);
        auto vcall_0_6 = vcall_0_5->vfunc_13();
        x21 = (int64_t)(vcall_0_6);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_2_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0xbe27d8..0xbe28dc: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xc10b20 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_Medusa_0x10_vfunc_0_0xc10b20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieWithPushingActionAnimRig_vfunc_2_0xc039f0((this - 16));
        // 0xc10b20..0xc10b28: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc10b28 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_Medusa_0x10_vfunc_1_0xc10b28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieWithPushingActionAnimRig_vfunc_2_0xc039f0((this - 16));
        return operator_delete@plt((this - 16));
        // 0xc10b28..0xc10b50: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (69 slots of 0x2411ae8) ---
    //   [0] 0xbe26a8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbe27d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc039f0  inherited, implemented by ZombieWithPushingActionAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc10afc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0xb8efcc  inherited, implemented by ZombieAnimRig_Troglobite; introduced by PopAnimRig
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
    //   [55] 0xbe2ae4  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xbe2ef4  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xbe3330  own implementation (rendered above); introduced by ZombieAnimRig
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
