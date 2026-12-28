// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_ModernAllStar | VTable: 0x240ad78 (67 virtual slots) | type_info 0x240afd0 | sizeof: 0x298 (664 bytes)
// C++ name: ZombieAnimRig_ModernAllStar
// Inheritance (RTTI primary bases): ZombieAnimRig_ModernAllStar -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x240afa0 (offset_to_top -16, 6 slots): 0xc0e1f0, 0xc0e248, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_ModernAllStar : public ZombieAnimRig {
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

    // vtable[0] @ 0xbba134 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_ModernAllStar"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257e060));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e060) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_ModernAllStar", call_1_2, &ZombieAnimRig_ModernAllStar_construct_0xbba19c);
            ZombieAnimRig_ModernAllStar_registerClass_0xbba20c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257e060));
        }
        return x0;
        // 0xbba134..0xbba19c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbba2ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbba2ec..0xbba2f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0e190 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc0e190..0xc0e1f0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xbba480 (1228 bytes, 307 instructions)
    // strings: ["allstar_head_helmet_particle","_zombie_head_idle","zombie_jaw","_zombie_head_particle","zombie_pupil","_zombie_head_eat","zombie_skull","particle_head"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0;
        x19 = (int64_t)(__tp_idr_el0());
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e080), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bba4b8: // loop header
            return g_data_0x257e068;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257e080);
        if (((int32_t)(call_3_1)) == 0) goto loc_bba4b8;
        local_10 = 0;
        local_20 = 0;
        auto call_4_1 = operator_new@plt(32);
        *(__int128*)((char*)(call_4_1) + 0xc) = *(__int128*)((char*)("allstar_head_helmet_particle") + 0xc);
        *(__int128*)(call_4_1) = *(__int128*)("allstar_head_helmet_particle");
        local_38 = 0;
        local_20 = (int64_t)(call_4_1);
        local_28 = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        std::string sso_28 = "_zombie_head_idle";
        std::string sso_70 = "zombie_jaw";
        local_28 = 34;
        local_40 = 0;
        local_40 = 42;
        local_50 = 0;
        local_58 = 0;
        std::string sso_40 = "_zombie_head_particle";
        std::string sso_88 = "zombie_pupil";
        local_70 = 20;
        std::string sso_58 = "_zombie_head_eat";
        local_88 = 24;
        *(int32_t*)((char*)(&local_10) + 0x81) = 0x6c697075;
        local_a0 = 0;
        local_a0 = 24;
        local_b0 = 0;
        local_b8 = 0;
        *(int32_t*)((char*)(&local_10) + 0x99) = 0x6c6c756b;
        *(int64_t*)((char*)(&local_10) + 0x91) = *(int64_t*)("zombie_skull");
        local_b8 = 26;
        *(uint8_t*)((char*)(call_4_1) + 0x1c) = 0;
        *(int64_t*)(g_data_0x257e068) = 0;
        *(int64_t*)((char*)(g_data_0x257e068) + 0x8) = 0;
        local_c8 = 0;
        *(int64_t*)((char*)(&local_10) + 0xae) = *(int64_t*)((char*)("particle_head") + 0x5);
        *(int64_t*)((char*)(&local_10) + 0xa9) = *(int64_t*)("particle_head");
        *(int64_t*)((char*)(g_data_0x257e068) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(192, /* sret_x8= */ &local_10);
        *(int64_t*)(g_data_0x257e068) = call_4_2;
        *(int64_t*)((char*)(g_data_0x257e068) + 0x8) = call_4_2;
        *(int64_t*)((char*)(g_data_0x257e068) + 0x10) = (call_4_2 + 192);
        x19 = (int64_t)(call_4_2);
        x23 = (int64_t)(g_data_0x257e068);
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
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_bba818;
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x19) = ((int32_t)((x20 << 1)));
                    x19 = (int64_t)((x19 + 0x1));
                    if (x20 != 0) goto loc_bba6fc;
                    goto loc_bba70c;
                }
                auto call_11_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x8) = x20;
                *(int64_t*)((char*)(x19) + 0x10) = call_11_1;
                *(int64_t*)(x19) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x19 = (int64_t)(call_11_1);
                loc_bba6fc:
                memcpy@plt(x19, x21, x20);
                loc_bba70c:
                *(uint8_t*)((char*)(x19) + x20) = 0;
                x19 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            }
            *(int64_t*)((char*)(x23) + 0x8) = (x19 + 24);
            x19 = (int64_t)((x19 + 24));
            x24 = (int64_t)((x24 + 24));
        } while (x24 != 192);
        if (((local_b8) & 1) == 0) {
            if (((local_a0) & 1) != 0) goto loc_bba7b0;
            loc_bba738: // loop header
            if (((local_88) & 1) != 0) goto loc_bba7c0;
            loc_bba740: // loop header
            if (((local_70) & 1) != 0) goto loc_bba7d0;
            loc_bba748: // loop header
            if (((local_58) & 1) != 0) goto loc_bba7e0;
            loc_bba750: // loop header
            if (((local_40) & 1) != 0) goto loc_bba7f0;
            loc_bba758: // loop header
            if (((local_28) & 1) != 0) goto loc_bba800;
            loc_bba760: // loop header
            if (((local_10) & 1) != 0) {
                loc_bba768: // loop header
                operator_delete@plt(local_20);
            }
            loc_bba770: // loop header
            __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257e068, g_data_0x2513000);
            __cxa_guard_release@plt(g_data_0x257e080);
            goto loc_bba4b8;
        }
        operator_delete@plt(local_c8);
        if (((local_a0) & 1) == 0) goto loc_bba738;
        loc_bba7b0:
        operator_delete@plt(local_b0);
        if (((local_88) & 1) == 0) goto loc_bba740;
        loc_bba7c0:
        operator_delete@plt(local_98);
        if (((local_70) & 1) == 0) goto loc_bba748;
        loc_bba7d0:
        operator_delete@plt(local_80);
        if (((local_58) & 1) == 0) goto loc_bba750;
        loc_bba7e0:
        operator_delete@plt(local_68);
        if (((local_40) & 1) == 0) goto loc_bba758;
        loc_bba7f0:
        operator_delete@plt(local_50);
        if (((local_28) & 1) == 0) goto loc_bba760;
        loc_bba800:
        operator_delete@plt(local_38);
        if (((local_10) & 1) != 0) goto loc_bba768;
        goto loc_bba770;
        loc_bba818:
        throw_length_error_0x5ac64c(x19);
        // 0xbba480..0xbba94c: 307 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 63 basic blocks (3 unwind)
    }

    // vtable[56] @ 0xbba94c (1044 bytes, 261 instructions)
    // strings: ["zombie_troglobite_arm_outer_lower","zombie_troglobite_hand_outer","zombie_troglobite_hand_oute_push","zombie_hand_outer_01","zombie_hand_outer_02"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0;
        x19 = (int64_t)(__tp_idr_el0());
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e0a0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bba984: // loop header
            return g_data_0x257e088;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257e0a0);
        if (((int32_t)(call_3_1)) == 0) goto loc_bba984;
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
        *(int64_t*)((char*)(g_data_0x257e088) + 0x10) = 0;
        std::string sso_70 = "zombie_hand_outer_02";
        *(__int128*)(g_data_0x257e088) = 0.0;
        auto call_4_4 = operator_new@plt(120);
        *(int64_t*)(g_data_0x257e088) = call_4_4;
        *(int64_t*)((char*)(g_data_0x257e088) + 0x8) = call_4_4;
        *(int64_t*)((char*)(g_data_0x257e088) + 0x10) = (call_4_4 + 120);
        x19 = (int64_t)(call_4_4);
        x23 = (int64_t)(g_data_0x257e088);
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
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_bbac44;
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x19) = ((int32_t)((x20 << 1)));
                    x19 = (int64_t)((x19 + 0x1));
                    if (x20 != 0) goto loc_bbab70;
                    goto loc_bbab80;
                }
                auto call_11_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x8) = x20;
                *(int64_t*)((char*)(x19) + 0x10) = call_11_1;
                *(int64_t*)(x19) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x19 = (int64_t)(call_11_1);
                loc_bbab70:
                memcpy@plt(x19, x21, x20);
                loc_bbab80:
                *(uint8_t*)((char*)(x19) + x20) = 0;
                x19 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            }
            *(int64_t*)((char*)(x23) + 0x8) = (x19 + 24);
            x19 = (int64_t)((x19 + 24));
            x24 = (int64_t)((x24 + 24));
        } while (x24 != 120);
        if (((local_70) & 1) == 0) {
            if (((local_58) & 1) != 0) goto loc_bbac0c;
            loc_bbabac: // loop header
            if (((local_40) & 1) != 0) goto loc_bbac1c;
            loc_bbabb4: // loop header
            if (((local_28) & 1) != 0) goto loc_bbac2c;
            loc_bbabbc: // loop header
            if (((local_10) & 1) != 0) {
                loc_bbabc4: // loop header
                operator_delete@plt(local_20);
            }
            loc_bbabcc: // loop header
            __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257e088, g_data_0x2513000);
            __cxa_guard_release@plt(g_data_0x257e0a0);
            goto loc_bba984;
        }
        operator_delete@plt(local_80);
        if (((local_58) & 1) == 0) goto loc_bbabac;
        loc_bbac0c:
        operator_delete@plt(local_68);
        if (((local_40) & 1) == 0) goto loc_bbabb4;
        loc_bbac1c:
        operator_delete@plt(local_50);
        if (((local_28) & 1) == 0) goto loc_bbabbc;
        loc_bbac2c:
        operator_delete@plt(local_38);
        if (((local_10) & 1) != 0) goto loc_bbabc4;
        goto loc_bbabcc;
        loc_bbac44:
        throw_length_error_0x5ac64c(x19);
        // 0xbba94c..0xbbad60: 261 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 56 basic blocks (4 unwind)
    }

    // vtable[57] @ 0xbbad60 (388 bytes, 97 instructions)
    // strings: ["zombie_troglobite_arm_outer_upper","zombie_troglobite_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e0e0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bbad7c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e100), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bbae58;
            loc_bbad8c: // loop header
            return g_data_0x257e0e8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257e0e0);
        if (((int32_t)(call_3_1)) == 0) goto loc_bbad7c;
        *(int64_t*)(g_data_0x257e0b0) = 0;
        *(int64_t*)((char*)(g_data_0x257e0b0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257e0b0) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_1) + 0x21) = 0;
        *(int64_t*)((char*)(g_data_0x257e0b0) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x257e0b0) + 0x18) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x20) = 114;
        *(__int128*)(g_data_0x257e0b0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_troglobite_arm_outer_upper");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_troglobite_arm_outer_upper") + 0x10);
        *(int64_t*)((char*)(g_data_0x257e0b0) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257e0b0) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x257e0b0) + 0x28) = call_4_2;
        *(uint8_t*)((char*)(call_4_2) + 0x26) = 0;
        *(int64_t*)((char*)(call_4_2) + 0x1e) = *(int64_t*)((char*)("zombie_troglobite_arm_outer_upper_bone") + 0x1e);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_troglobite_arm_outer_upper_bone");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_troglobite_arm_outer_upper_bone") + 0x10);
        *(__int128*)((char*)(g_data_0x257e0b0) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        __cxa_atexit@plt(g_data_0x563aec, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e0e0);
        goto loc_bbad7c;
        loc_bbae58:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257e100);
        if (((int32_t)(call_5_1)) == 0) goto loc_bbad8c;
        sub_5db468(g_data_0x257e0e8, g_data_0x257e0b0, (g_data_0x257e0b0 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257e0e8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e100);
        goto loc_bbad8c;
        // 0xbbad60..0xbbaee4: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x563aec (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_563aec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257e0b0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257e0b0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x563aec..0x563b38: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xbba0cc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieAnimRig_ModernAllStar_getRtClass_0xbba0cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257e060));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e060) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_ModernAllStar", call_1_2, &ZombieAnimRig_ModernAllStar_construct_0xbba19c);
            ZombieAnimRig_ModernAllStar_registerClass_0xbba20c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257e060));
        }
        return x0;
        // 0xbba0cc..0xbba134: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbba19c (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto ZombieAnimRig_ModernAllStar_construct_0xbba19c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(664);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_ModernAllStar;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_ModernAllStar + 568);
        return call_0_1;
        // 0xbba19c..0xbba20c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xbba20c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieAnimRig_ModernAllStar_registerClass_0xbba20c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ZombieAnimRig_ModernAllStar") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_ModernAllStar");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_ModernAllStar_buildSymbols_0xbba2f4, 664, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbba20c..0xbba2ec: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbba2f4 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieAnimRig_ModernAllStar_buildSymbols_0xbba2f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257e060));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e060) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_ModernAllStar", call_1_2, &ZombieAnimRig_ModernAllStar_construct_0xbba19c);
            ZombieAnimRig_ModernAllStar_registerClass_0xbba20c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257e060));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257e060));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e060) = call_3_1;
            auto call_3_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_3_1->vfunc_8("ZombieAnimRig_ModernAllStar", call_3_2, &ZombieAnimRig_ModernAllStar_construct_0xbba19c);
            ZombieAnimRig_ModernAllStar_registerClass_0xbba20c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257e060));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xbba2f4..0xbba480: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc0e1f0 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_ModernAllStar_0x10_vfunc_0_0xc0e1f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc0e1f0..0xc0e248: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc0e248 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_ModernAllStar_0x10_vfunc_1_0xc0e248(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc0e248..0xc0e2a8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x240ad78) ---
    //   [0] 0xbba134  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbba2ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc0e190  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [55] 0xbba480  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xbba94c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xbbad60  own implementation (rendered above); introduced by ZombieAnimRig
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
