// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_GeneralTreadmill | VTable: 0x23fc8b8 (69 virtual slots) | type_info 0x23fcb20 | sizeof: 0x298 (664 bytes)
// C++ name: ZombieAnimRig_GeneralTreadmill
// Inheritance (RTTI primary bases): ZombieAnimRig_GeneralTreadmill -> ZombieAnimRig_GeneralBase -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23fcaf0 (offset_to_top -16, 6 slots): 0xc08748, 0xc087a0, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_GeneralTreadmill : public ZombieAnimRig_GeneralBase {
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

    // vtable[0] @ 0xb755d0 (168 bytes, 42 instructions)
    // strings: ["ZombieAnimRig_GeneralBase","ZombieAnimRig_GeneralTreadmill"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257c858));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257c858) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257c498));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x498) = call_2_1;
                auto call_2_2 = ZombieAnimRig_getRtClass_0x8dbb08();
                call_2_1->vfunc_8("ZombieAnimRig_GeneralBase", call_2_2, &ZombieAnimRig_GeneralBase_construct_0xb6fda0);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x498));
            }
            ((auto(*)(...))(x22))(x19, "ZombieAnimRig_GeneralTreadmill", x2, &ZombieAnimRig_GeneralTreadmill_construct_0xb75678);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257c858));
        }
        return x0;
        // 0xb755d0..0xb75678: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb756e8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb756e8..0xb756f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc086e8 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc086e8..0xc08748: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xb75718 (368 bytes, 92 instructions)
    // strings: ["zombie_jaw","zombie_skull","zombie_pupil"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c8a8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b75734: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c8c8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b7581c;
            loc_b75744: // loop header
            return g_data_0x257c8b0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257c8a8);
        if (((int32_t)(call_3_1)) == 0) goto loc_b75734;
        *(__int128*)(g_data_0x257c860) = 0.0;
        *(__int128*)((char*)(g_data_0x257c860) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x257c860) = 20;
        *(uint16_t*)((char*)(g_data_0x257c860) + 0x9) = 30561;
        *(__int128*)((char*)(g_data_0x257c860) + 0x20) = 0.0;
        *(int32_t*)((char*)(g_data_0x257c860) + 0x21) = 0x6c6c756b;
        *(uint8_t*)((char*)(g_data_0x257c860) + 0x18) = 24;
        *(int64_t*)((char*)(g_data_0x257c860) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x257c860) + 0x30) = 24;
        *(__int128*)((char*)(g_data_0x257c860) + 0x38) = 0.0;
        *(int32_t*)((char*)(g_data_0x257c860) + 0x39) = 0x6c697075;
        *(int64_t*)((char*)(g_data_0x257c860) + 0x1) = *(int64_t*)("zombie_jaw");
        *(uint8_t*)((char*)(g_data_0x257c860) + 0xb) = 0;
        *(uint8_t*)((char*)(g_data_0x257c860) + 0x25) = 0;
        *(int64_t*)((char*)(g_data_0x257c860) + 0x19) = *(int64_t*)("zombie_skull");
        *(int64_t*)((char*)(g_data_0x257c860) + 0x31) = *(int64_t*)("zombie_pupil");
        *(uint8_t*)((char*)(g_data_0x257c860) + 0x3d) = 0;
        __cxa_atexit@plt(g_data_0x56296c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c8a8);
        goto loc_b75734;
        loc_b7581c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257c8c8);
        if (((int32_t)(call_5_1)) == 0) goto loc_b75744;
        sub_5db468(g_data_0x257c8b0, g_data_0x257c860, (g_data_0x257c860 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257c8b0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c8c8);
        goto loc_b75744;
        // 0xb75718..0xb75888: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xb75888 (320 bytes, 80 instructions)
    // strings: ["zombie_arm_outer_lower","zombie_hand_outer_01"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c900), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b758a4: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c920), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b7595c;
            loc_b758b4: // loop header
            return g_data_0x257c908;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257c900);
        if (((int32_t)(call_3_1)) == 0) goto loc_b758a4;
        *(uint8_t*)(g_data_0x257c8d0) = 44;
        *(int64_t*)((char*)(g_data_0x257c8d0) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x257c8d0) + 0x20) = 0;
        *(uint8_t*)((char*)(g_data_0x257c8d0) + 0x18) = 40;
        *(__int128*)((char*)(g_data_0x257c8d0) + 0x1) = *(__int128*)("zombie_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x257c8d0) + 0x28) = 0;
        *(int32_t*)((char*)(g_data_0x257c8d0) + 0x29) = 0x31305f72;
        *(uint8_t*)((char*)(g_data_0x257c8d0) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x257c8d0) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_lower") + 0xe);
        *(__int128*)((char*)(g_data_0x257c8d0) + 0x19) = *(__int128*)("zombie_hand_outer_01");
        *(uint8_t*)((char*)(g_data_0x257c8d0) + 0x2d) = 0;
        __cxa_atexit@plt(g_data_0x5629c8, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c900);
        goto loc_b758a4;
        loc_b7595c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257c920);
        if (((int32_t)(call_5_1)) == 0) goto loc_b758b4;
        sub_5db468(g_data_0x257c908, g_data_0x257c8d0, (g_data_0x257c8d0 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257c908, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c920);
        goto loc_b758b4;
        // 0xb75888..0xb759c8: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[57] @ 0xb759c8 (352 bytes, 88 instructions)
    // strings: ["treadmill_upperarml","treadmill_upper_arml_bone"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c958), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b759e4: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c978), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b75aac;
            loc_b759f4: // loop header
            return g_data_0x257c960;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257c958);
        if (((int32_t)(call_3_1)) == 0) goto loc_b759e4;
        *(int64_t*)(g_data_0x257c928) = 0;
        *(int64_t*)((char*)(g_data_0x257c928) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257c928) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x257c928) + 0x18) = 0;
        *(uint8_t*)(g_data_0x257c928) = 38;
        *(int32_t*)((char*)(g_data_0x257c928) + 0x11) = 0x6c6d72;
        *(__int128*)((char*)(g_data_0x257c928) + 0x1) = *(__int128*)("treadmill_upperarml");
        *(int64_t*)((char*)(g_data_0x257c928) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257c928) + 0x28) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257c928) + 0x28) = call_4_1;
        *(__int128*)((char*)(call_4_1) + 0x9) = *(__int128*)((char*)("treadmill_upper_arml_bone") + 0x9);
        *(__int128*)(call_4_1) = *(__int128*)("treadmill_upper_arml_bone");
        *(uint8_t*)((char*)(call_4_1) + 0x19) = 0;
        *(__int128*)((char*)(g_data_0x257c928) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        __cxa_atexit@plt(g_data_0x562a14, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c958);
        goto loc_b759e4;
        loc_b75aac:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257c978);
        if (((int32_t)(call_5_1)) == 0) goto loc_b759f4;
        sub_5db468(g_data_0x257c960, g_data_0x257c928, (g_data_0x257c928 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257c960, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c978);
        goto loc_b759f4;
        // 0xb759c8..0xb75b28: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[62] @ 0xb756f0 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 12;
        *(uint16_t*)((char*)(sret_x8) + 0x5) = 20047;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x49544341;
        *(uint8_t*)((char*)(sret_x8) + 0x7) = 0;
        return;
        // 0xb756f0..0xb75718: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[67] @ 0xb75b28 (8640 bytes, 2160 instructions)
    // strings: ["treadmill_state01_damage_01","treadmill_state01_damage_02","treadmill_state01_damage_03","treadmill_state01_damage_04","treadmill_state01_damage_05","treadmill_state02_damage_01","treadmill_state02_damage_02","treadmill_state02_damage_03","treadmill_state02_damage_04","treadmill_state02_damage_05","treadmill_state03_damage_01","treadmill_state03_damage_02","treadmill_state03_damage_03","treadmill_state03_damage_04","treadmill_state03_damage_05"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_140 = 0, local_150 = 0, local_160 = 0, local_170 = 0, local_180 = 0, local_190 = 0, local_1a0 = 0, local_1b0 = 0, local_1c0 = 0, local_1c8 = 0, local_1d0 = 0, local_1e0 = 0, local_1e8 = 0, local_1f0 = 0, local_1f8 = 0, local_20 = 0, local_200 = 0, local_208 = 0, local_210 = 0, local_218 = 0, local_220 = 0, local_228 = 0, local_230 = 0, local_238 = 0, local_240 = 0, local_250 = 0, local_260 = 0, local_270 = 0, local_280 = 0, local_290 = 0, local_2a0 = 0, local_2b0 = 0, local_2c0 = 0, local_2d0 = 0, local_2d8 = 0, local_2e0 = 0, local_2f0 = 0, local_2f8 = 0, local_30 = 0, local_300 = 0, local_308 = 0, local_310 = 0, local_318 = 0, local_320 = 0, local_328 = 0, local_330 = 0, local_338 = 0, local_340 = 0, local_348 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0, local_m18 = 0, local_m20 = 0, local_m30 = 0, local_m38 = 0, local_m40 = 0, local_m48 = 0, local_m50 = 0;
        x19 = (int64_t)(__tp_idr_el0());
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c998), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b75b64: // loop header
            return g_data_0x257c980;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257c998);
        if (((int32_t)(call_3_1)) == 0) goto loc_b75b64;
        local_2c0 = 0;
        local_2d0 = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        local_2e0 = 0;
        local_2d8 = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_2c0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("treadmill_state01_damage_01") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("treadmill_state01_damage_01");
        auto call_4_2 = operator_new@plt(24);
        *(int64_t*)(call_4_2) = 0;
        *(int64_t*)((char*)(call_4_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_2) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(int64_t*)((char*)(call_4_2) + 0x10) = call_4_3;
        *(uint8_t*)((char*)(call_4_3) + 0x1b) = 0;
        *(__int128*)(call_4_2) = *(__int128*)(&local_10);
        local_2a0 = 0;
        *(__int128*)((char*)(call_4_3) + 0xb) = *(__int128*)((char*)(call_4_1) + 0xb);
        *(__int128*)(call_4_3) = *(__int128*)(call_4_1);
        local_2b0 = 0;
        auto call_4_4 = operator_new@plt(32);
        *(__int128*)(&local_2a0) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_4) + 0x1b) = 0;
        local_2f8 = 0;
        local_2f0 = 0;
        *(__int128*)((char*)(call_4_4) + 0xb) = *(__int128*)((char*)("treadmill_state01_damage_02") + 0xb);
        *(__int128*)(call_4_4) = *(__int128*)("treadmill_state01_damage_02");
        local_300 = 0;
        auto call_4_5 = operator_new@plt(24);
        *(int64_t*)(call_4_5) = 0;
        *(int64_t*)((char*)(call_4_5) + 0x8) = 0;
        local_300 = (int64_t)((call_4_5 + 24));
        *(int64_t*)((char*)(call_4_5) + 0x10) = 0;
        auto call_4_6 = operator_new@plt(32);
        *(int64_t*)((char*)(call_4_5) + 0x10) = call_4_6;
        *(__int128*)(call_4_5) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_6) + 0x1b) = 0;
        local_280 = 0;
        *(__int128*)((char*)(call_4_6) + 0xb) = *(__int128*)((char*)(call_4_4) + 0xb);
        *(__int128*)(call_4_6) = *(__int128*)(call_4_4);
        local_2f8 = (int64_t)((local_2f8 + 24));
        local_290 = 0;
        auto call_4_7 = operator_new@plt(32);
        *(__int128*)(&local_280) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_7) + 0x1b) = 0;
        local_310 = 0;
        local_308 = 0;
        *(__int128*)((char*)(call_4_7) + 0xb) = *(__int128*)((char*)("treadmill_state01_damage_03") + 0xb);
        *(__int128*)(call_4_7) = *(__int128*)("treadmill_state01_damage_03");
        local_318 = 0;
        auto call_4_8 = operator_new@plt(24);
        *(int64_t*)(call_4_8) = 0;
        *(int64_t*)((char*)(call_4_8) + 0x8) = 0;
        local_318 = (int64_t)((call_4_8 + 24));
        *(int64_t*)((char*)(call_4_8) + 0x10) = 0;
        auto call_4_9 = operator_new@plt(32);
        *(int64_t*)((char*)(call_4_8) + 0x10) = call_4_9;
        *(__int128*)(call_4_8) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_9) + 0x1b) = 0;
        local_260 = 0;
        *(__int128*)((char*)(call_4_9) + 0xb) = *(__int128*)((char*)(call_4_7) + 0xb);
        *(__int128*)(call_4_9) = *(__int128*)(call_4_7);
        local_310 = (int64_t)((local_310 + 24));
        local_270 = 0;
        auto call_4_10 = operator_new@plt(32);
        *(__int128*)(&local_260) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_10) + 0x1b) = 0;
        local_328 = 0;
        local_320 = 0;
        *(__int128*)((char*)(call_4_10) + 0xb) = *(__int128*)((char*)("treadmill_state01_damage_04") + 0xb);
        *(__int128*)(call_4_10) = *(__int128*)("treadmill_state01_damage_04");
        local_330 = 0;
        auto call_4_11 = operator_new@plt(24);
        *(int64_t*)(call_4_11) = 0;
        *(int64_t*)((char*)(call_4_11) + 0x8) = 0;
        local_330 = (int64_t)((call_4_11 + 24));
        *(int64_t*)((char*)(call_4_11) + 0x10) = 0;
        auto call_4_12 = operator_new@plt(32);
        *(int64_t*)((char*)(call_4_11) + 0x10) = call_4_12;
        *(__int128*)(call_4_11) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_12) + 0x1b) = 0;
        local_240 = 0;
        *(__int128*)((char*)(call_4_12) + 0xb) = *(__int128*)((char*)(call_4_10) + 0xb);
        *(__int128*)(call_4_12) = *(__int128*)(call_4_10);
        local_328 = (int64_t)((local_328 + 24));
        local_250 = 0;
        auto call_4_13 = operator_new@plt(32);
        *(__int128*)(&local_240) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_13) + 0x1b) = 0;
        local_340 = 0;
        local_338 = 0;
        *(__int128*)((char*)(call_4_13) + 0xb) = *(__int128*)((char*)("treadmill_state01_damage_05") + 0xb);
        *(__int128*)(call_4_13) = *(__int128*)("treadmill_state01_damage_05");
        local_348 = 0;
        auto call_4_14 = operator_new@plt(24);
        *(int64_t*)(call_4_14) = 0;
        *(int64_t*)((char*)(call_4_14) + 0x8) = 0;
        local_348 = (int64_t)((call_4_14 + 24));
        *(int64_t*)((char*)(call_4_14) + 0x10) = 0;
        auto call_4_15 = operator_new@plt(32);
        *(int64_t*)((char*)(call_4_14) + 0x10) = call_4_15;
        *(__int128*)(call_4_14) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_15) + 0x1b) = 0;
        local_m48 = 0;
        local_m40 = 0;
        *(__int128*)((char*)(call_4_15) + 0xb) = *(__int128*)((char*)(call_4_13) + 0xb);
        *(__int128*)(call_4_15) = *(__int128*)(call_4_13);
        local_340 = (int64_t)((local_340 + 24));
        local_m50 = 0;
        auto call_4_16 = operator_new@plt(120);
        local_m50 = (int64_t)(call_4_16);
        local_m48 = (int64_t)(call_4_16);
        local_m40 = (int64_t)((call_4_16 + 120));
        sub_603560(call_4_16, &local_2d8);
        local_m48 = (int64_t)((local_m48 + 24));
        sub_603560((local_m48 + 24), ((char*)(&local_2d8) + 24));
        local_m48 = (int64_t)((local_m48 + 24));
        sub_603560((local_m48 + 24), ((char*)(&local_2d8) + 48));
        local_m48 = (int64_t)((local_m48 + 24));
        sub_603560((local_m48 + 24), ((char*)(&local_2d8) + 72));
        local_m48 = (int64_t)((local_m48 + 24));
        sub_603560((local_m48 + 24), ((char*)(&local_2d8) + 96));
        local_1b0 = 0;
        local_1c0 = 0;
        local_m48 = (int64_t)((local_m48 + 24));
        auto call_4_22 = operator_new@plt(32);
        *(__int128*)(&local_1b0) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_22) + 0x1b) = 0;
        local_1d0 = 0;
        *(__int128*)((char*)(call_4_22) + 0xb) = *(__int128*)((char*)("treadmill_state02_damage_01") + 0xb);
        *(__int128*)(call_4_22) = *(__int128*)("treadmill_state02_damage_01");
        auto call_4_23 = operator_new@plt(24);
        *(int64_t*)(call_4_23) = 0;
        *(int64_t*)((char*)(call_4_23) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_23) + 0x10) = 0;
        auto call_4_24 = operator_new@plt(32);
        *(int64_t*)((char*)(call_4_23) + 0x10) = call_4_24;
        *(uint8_t*)((char*)(call_4_24) + 0x1b) = 0;
        *(__int128*)(call_4_23) = *(__int128*)(&local_10);
        local_190 = 0;
        local_1a0 = 0;
        *(__int128*)((char*)(call_4_24) + 0xb) = *(__int128*)((char*)(call_4_22) + 0xb);
        *(__int128*)(call_4_24) = *(__int128*)(call_4_22);
        auto call_4_25 = operator_new@plt(32);
        *(__int128*)(&local_190) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_25) + 0x1b) = 0;
        local_1e0 = 0;
        local_1e8 = 0;
        *(__int128*)((char*)(call_4_25) + 0xb) = *(__int128*)((char*)("treadmill_state02_damage_02") + 0xb);
        *(__int128*)(call_4_25) = *(__int128*)("treadmill_state02_damage_02");
        local_1f0 = 0;
        auto call_4_26 = operator_new@plt(24);
        *(int64_t*)(call_4_26) = 0;
        *(int64_t*)((char*)(call_4_26) + 0x8) = 0;
        local_1f0 = (int64_t)((call_4_26 + 24));
        *(int64_t*)((char*)(call_4_26) + 0x10) = 0;
        auto call_4_27 = operator_new@plt(32);
        *(int64_t*)((char*)(call_4_26) + 0x10) = call_4_27;
        *(__int128*)(call_4_26) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_27) + 0x1b) = 0;
        local_170 = 0;
        *(__int128*)((char*)(call_4_27) + 0xb) = *(__int128*)((char*)(call_4_25) + 0xb);
        *(__int128*)(call_4_27) = *(__int128*)(call_4_25);
        local_1e8 = (int64_t)((local_1e8 + 24));
        local_180 = 0;
        auto call_4_28 = operator_new@plt(32);
        *(__int128*)(&local_170) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_28) + 0x1b) = 0;
        local_1f8 = 0;
        local_200 = 0;
        *(__int128*)((char*)(call_4_28) + 0xb) = *(__int128*)((char*)("treadmill_state02_damage_03") + 0xb);
        *(__int128*)(call_4_28) = *(__int128*)("treadmill_state02_damage_03");
        local_208 = 0;
        auto call_4_29 = operator_new@plt(24);
        *(int64_t*)(call_4_29) = 0;
        *(int64_t*)((char*)(call_4_29) + 0x8) = 0;
        local_208 = (int64_t)((call_4_29 + 24));
        *(int64_t*)((char*)(call_4_29) + 0x10) = 0;
        auto call_4_30 = operator_new@plt(32);
        *(int64_t*)((char*)(call_4_29) + 0x10) = call_4_30;
        *(__int128*)(call_4_29) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_30) + 0x1b) = 0;
        local_150 = 0;
        *(__int128*)((char*)(call_4_30) + 0xb) = *(__int128*)((char*)(call_4_28) + 0xb);
        *(__int128*)(call_4_30) = *(__int128*)(call_4_28);
        local_200 = (int64_t)((local_200 + 24));
        local_160 = 0;
        auto call_4_31 = operator_new@plt(32);
        *(__int128*)(&local_150) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_31) + 0x1b) = 0;
        local_218 = 0;
        local_210 = 0;
        *(__int128*)((char*)(call_4_31) + 0xb) = *(__int128*)((char*)("treadmill_state02_damage_04") + 0xb);
        *(__int128*)(call_4_31) = *(__int128*)("treadmill_state02_damage_04");
        local_220 = 0;
        auto call_4_32 = operator_new@plt(24);
        *(int64_t*)(call_4_32) = 0;
        *(int64_t*)((char*)(call_4_32) + 0x8) = 0;
        local_220 = (int64_t)((call_4_32 + 24));
        *(int64_t*)((char*)(call_4_32) + 0x10) = 0;
        auto call_4_33 = operator_new@plt(32);
        *(int64_t*)((char*)(call_4_32) + 0x10) = call_4_33;
        *(__int128*)(call_4_32) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_33) + 0x1b) = 0;
        local_130 = 0;
        *(__int128*)((char*)(call_4_33) + 0xb) = *(__int128*)((char*)(call_4_31) + 0xb);
        *(__int128*)(call_4_33) = *(__int128*)(call_4_31);
        local_218 = (int64_t)((local_218 + 24));
        local_140 = 0;
        auto call_4_34 = operator_new@plt(32);
        *(__int128*)(&local_130) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_34) + 0x1b) = 0;
        local_230 = 0;
        local_228 = 0;
        *(__int128*)((char*)(call_4_34) + 0xb) = *(__int128*)((char*)("treadmill_state02_damage_05") + 0xb);
        *(__int128*)(call_4_34) = *(__int128*)("treadmill_state02_damage_05");
        local_238 = 0;
        auto call_4_35 = operator_new@plt(24);
        *(int64_t*)(call_4_35) = 0;
        *(int64_t*)((char*)(call_4_35) + 0x8) = 0;
        local_238 = (int64_t)((call_4_35 + 24));
        *(int64_t*)((char*)(call_4_35) + 0x10) = 0;
        auto call_4_36 = operator_new@plt(32);
        *(__int128*)(call_4_35) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(call_4_35) + 0x10) = call_4_36;
        *(uint8_t*)((char*)(call_4_36) + 0x1b) = 0;
        *(int64_t*)(((char*)(&local_m50) + 24)) = 0;
        *(int64_t*)((char*)(((char*)(&local_m50) + 24)) + 0x8) = 0;
        *(__int128*)((char*)(call_4_36) + 0xb) = *(__int128*)((char*)(call_4_34) + 0xb);
        *(__int128*)(call_4_36) = *(__int128*)(call_4_34);
        local_230 = (int64_t)((local_230 + 24));
        *(int64_t*)((char*)(((char*)(&local_m50) + 24)) + 0x10) = 0;
        auto call_4_37 = operator_new@plt(120, /* sret_x8= */ ((char*)(&local_m50) + 24));
        local_m38 = (int64_t)(call_4_37);
        local_m30 = (int64_t)(call_4_37);
        sub_603560(call_4_37, &local_1c8);
        local_m30 = (int64_t)((local_m30 + 24));
        sub_603560((local_m30 + 24), ((char*)(&local_1c8) + 24));
        local_m30 = (int64_t)((local_m30 + 24));
        sub_603560((local_m30 + 24), ((char*)(&local_1c8) + 48));
        local_m30 = (int64_t)((local_m30 + 24));
        sub_603560((local_m30 + 24), ((char*)(&local_1c8) + 72));
        local_m30 = (int64_t)((local_m30 + 24));
        sub_603560((local_m30 + 24), ((char*)(&local_1c8) + 96));
        local_a0 = 0;
        local_b0 = 0;
        local_m30 = (int64_t)((local_m30 + 24));
        auto call_4_43 = operator_new@plt(32);
        *(__int128*)(&local_a0) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_43) + 0x1b) = 0;
        local_c0 = 0;
        *(__int128*)((char*)(call_4_43) + 0xb) = *(__int128*)((char*)("treadmill_state03_damage_01") + 0xb);
        *(__int128*)(call_4_43) = *(__int128*)("treadmill_state03_damage_01");
        auto call_4_44 = operator_new@plt(24);
        *(int64_t*)(call_4_44) = 0;
        *(int64_t*)((char*)(call_4_44) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_44) + 0x10) = 0;
        auto call_4_45 = operator_new@plt(32);
        *(int64_t*)((char*)(call_4_44) + 0x10) = call_4_45;
        *(uint8_t*)((char*)(call_4_45) + 0x1b) = 0;
        *(__int128*)(call_4_44) = *(__int128*)(&local_10);
        local_80 = 0;
        local_90 = 0;
        *(__int128*)((char*)(call_4_45) + 0xb) = *(__int128*)((char*)(call_4_43) + 0xb);
        *(__int128*)(call_4_45) = *(__int128*)(call_4_43);
        auto call_4_46 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_46) + 0x1b) = 0;
        local_d0 = 0;
        local_d8 = 0;
        *(__int128*)((char*)(call_4_46) + 0xb) = *(__int128*)((char*)("treadmill_state03_damage_02") + 0xb);
        *(__int128*)(call_4_46) = *(__int128*)("treadmill_state03_damage_02");
        local_e0 = 0;
        auto call_4_47 = operator_new@plt(24);
        *(int64_t*)(call_4_47) = 0;
        *(int64_t*)((char*)(call_4_47) + 0x8) = 0;
        local_e0 = (int64_t)((call_4_47 + 24));
        *(int64_t*)((char*)(call_4_47) + 0x10) = 0;
        auto call_4_48 = operator_new@plt(32);
        *(int64_t*)((char*)(call_4_47) + 0x10) = call_4_48;
        *(__int128*)(call_4_47) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_48) + 0x1b) = 0;
        local_60 = 0;
        *(__int128*)((char*)(call_4_48) + 0xb) = *(__int128*)((char*)(call_4_46) + 0xb);
        *(__int128*)(call_4_48) = *(__int128*)(call_4_46);
        local_d8 = (int64_t)((local_d8 + 24));
        local_70 = 0;
        auto call_4_49 = operator_new@plt(32);
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_49) + 0x1b) = 0;
        local_e8 = 0;
        local_f0 = 0;
        *(__int128*)((char*)(call_4_49) + 0xb) = *(__int128*)((char*)("treadmill_state03_damage_03") + 0xb);
        *(__int128*)(call_4_49) = *(__int128*)("treadmill_state03_damage_03");
        local_f8 = 0;
        auto call_4_50 = operator_new@plt(24);
        *(int64_t*)(call_4_50) = 0;
        *(int64_t*)((char*)(call_4_50) + 0x8) = 0;
        local_f8 = (int64_t)((call_4_50 + 24));
        *(int64_t*)((char*)(call_4_50) + 0x10) = 0;
        auto call_4_51 = operator_new@plt(32);
        *(int64_t*)((char*)(call_4_50) + 0x10) = call_4_51;
        *(__int128*)(call_4_50) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_51) + 0x1b) = 0;
        local_40 = 0;
        *(__int128*)((char*)(call_4_51) + 0xb) = *(__int128*)((char*)(call_4_49) + 0xb);
        *(__int128*)(call_4_51) = *(__int128*)(call_4_49);
        local_f0 = (int64_t)((local_f0 + 24));
        local_50 = 0;
        auto call_4_52 = operator_new@plt(32);
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_52) + 0x1b) = 0;
        local_100 = 0;
        local_108 = 0;
        *(__int128*)((char*)(call_4_52) + 0xb) = *(__int128*)((char*)("treadmill_state03_damage_04") + 0xb);
        *(__int128*)(call_4_52) = *(__int128*)("treadmill_state03_damage_04");
        local_110 = 0;
        auto call_4_53 = operator_new@plt(24);
        *(int64_t*)(call_4_53) = 0;
        *(int64_t*)((char*)(call_4_53) + 0x8) = 0;
        local_110 = (int64_t)((call_4_53 + 24));
        *(int64_t*)((char*)(call_4_53) + 0x10) = 0;
        auto call_4_54 = operator_new@plt(32);
        *(int64_t*)((char*)(call_4_53) + 0x10) = call_4_54;
        *(__int128*)(call_4_53) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_54) + 0x1b) = 0;
        local_20 = 0;
        *(__int128*)((char*)(call_4_54) + 0xb) = *(__int128*)((char*)(call_4_52) + 0xb);
        *(__int128*)(call_4_54) = *(__int128*)(call_4_52);
        local_108 = (int64_t)((local_108 + 24));
        local_30 = 0;
        auto call_4_55 = operator_new@plt(32);
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_55) + 0x1b) = 0;
        local_118 = 0;
        local_120 = 0;
        *(__int128*)((char*)(call_4_55) + 0xb) = *(__int128*)((char*)("treadmill_state03_damage_05") + 0xb);
        *(__int128*)(call_4_55) = *(__int128*)("treadmill_state03_damage_05");
        local_128 = 0;
        auto call_4_56 = operator_new@plt(24);
        *(int64_t*)(call_4_56) = 0;
        *(int64_t*)((char*)(call_4_56) + 0x8) = 0;
        local_128 = (int64_t)((call_4_56 + 24));
        *(int64_t*)((char*)(call_4_56) + 0x10) = 0;
        auto call_4_57 = operator_new@plt(32);
        *(__int128*)(call_4_56) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(call_4_56) + 0x10) = call_4_57;
        *(uint8_t*)((char*)(call_4_57) + 0x1b) = 0;
        *(int64_t*)(((char*)(&local_m50) + 48)) = 0;
        *(int64_t*)((char*)(((char*)(&local_m50) + 48)) + 0x8) = 0;
        *(__int128*)((char*)(call_4_57) + 0xb) = *(__int128*)((char*)(call_4_55) + 0xb);
        *(__int128*)(call_4_57) = *(__int128*)(call_4_55);
        local_120 = (int64_t)((local_120 + 24));
        *(int64_t*)((char*)(((char*)(&local_m50) + 48)) + 0x10) = 0;
        auto call_4_58 = operator_new@plt(120, /* sret_x8= */ ((char*)(&local_m50) + 48));
        local_m20 = (int64_t)(call_4_58);
        local_m18 = (int64_t)(call_4_58);
        sub_603560(call_4_58, &local_b8);
        local_m18 = (int64_t)((local_m18 + 24));
        sub_603560((local_m18 + 24), ((char*)(&local_b8) + 24));
        local_m18 = (int64_t)((local_m18 + 24));
        sub_603560((local_m18 + 24), ((char*)(&local_b8) + 48));
        local_m18 = (int64_t)((local_m18 + 24));
        sub_603560((local_m18 + 24), ((char*)(&local_b8) + 72));
        local_m18 = (int64_t)((local_m18 + 24));
        sub_603560((local_m18 + 24), ((char*)(&local_b8) + 96));
        *(int64_t*)((char*)(g_data_0x257c980) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257c980) + 0x10) = 0;
        local_m18 = (int64_t)((local_m18 + 24));
        *(int64_t*)(g_data_0x257c980) = 0;
        auto call_4_64 = operator_new@plt(72);
        *(int64_t*)(g_data_0x257c980) = call_4_64;
        *(int64_t*)((char*)(g_data_0x257c980) + 0x8) = call_4_64;
        *(int64_t*)((char*)(g_data_0x257c980) + 0x10) = (call_4_64 + 72);
        sub_c19b30(call_4_64, &local_m50);
        *(int64_t*)((char*)(g_data_0x257c980) + 0x8) = (*(int64_t*)((char*)(g_data_0x257c980) + 0x8) + 24);
        sub_c19b30((*(int64_t*)((char*)(g_data_0x257c980) + 0x8) + 24), ((char*)(&local_m50) + 24));
        *(int64_t*)((char*)(g_data_0x257c980) + 0x8) = (*(int64_t*)((char*)(g_data_0x257c980) + 0x8) + 24);
        sub_c19b30((*(int64_t*)((char*)(g_data_0x257c980) + 0x8) + 24), ((char*)(&local_m50) + 48));
        *(int64_t*)((char*)(g_data_0x257c980) + 0x8) = (*(int64_t*)((char*)(g_data_0x257c980) + 0x8) + 24);
        x19 = (int64_t)(local_m20);
        if (x19 != 0) {
            x21 = (int64_t)(local_m18);
            if (x21 != x19) {
                x20 = (int64_t)(x21);
                do {
                    int64_t prev_x20_7 = x20;
                    x20 = (int64_t)((x20 - 0x18));
                    x22 = (int64_t)(*(int64_t*)((prev_x20_7 - 0x18)));
                    if (*(int64_t*)(x20) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x8 != x22) {
                            x23 = (int64_t)(x8);
                            do {
                                x23 = (int64_t)((x23 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x23);
                            } while (x22 != x8);
                            x0 = (int64_t)(*(int64_t*)(x20));
                            goto loc_b76740;
                        }
                        x0 = (int64_t)(x22);
                        loc_b76740:
                        *(int64_t*)((char*)(x21) - 0x10) = x22;
                        operator_delete@plt(x0);
                    }
                    x21 = (int64_t)(x20);
                } while (x21 != x19);
                x0 = (int64_t)(local_m20);
                goto loc_b76760;
            }
            x0 = (int64_t)(x19);
            loc_b76760:
            local_m18 = (int64_t)(x19);
            operator_delete@plt(x0);
        }
        x19 = (int64_t)(local_m38);
        if (x19 != 0) {
            x21 = (int64_t)(local_m30);
            if (x21 != x19) {
                x20 = (int64_t)(x21);
                do {
                    int64_t prev_x20_23 = x20;
                    x20 = (int64_t)((x20 - 0x18));
                    x22 = (int64_t)(*(int64_t*)((prev_x20_23 - 0x18)));
                    if (*(int64_t*)(x20) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x8 != x22) {
                            x23 = (int64_t)(x8);
                            do {
                                x23 = (int64_t)((x23 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x23);
                            } while (x22 != x8);
                            x0 = (int64_t)(*(int64_t*)(x20));
                            goto loc_b767c0;
                        }
                        x0 = (int64_t)(x22);
                        loc_b767c0:
                        *(int64_t*)((char*)(x21) - 0x10) = x22;
                        operator_delete@plt(x0);
                    }
                    x21 = (int64_t)(x20);
                } while (x21 != x19);
                x0 = (int64_t)(local_m38);
                goto loc_b767e0;
            }
            x0 = (int64_t)(x19);
            loc_b767e0:
            local_m30 = (int64_t)(x19);
            operator_delete@plt(x0);
        }
        x19 = (int64_t)(local_m50);
        if (x19 != 0) {
            x21 = (int64_t)(local_m48);
            if (x21 != x19) {
                x20 = (int64_t)(x21);
                do {
                    int64_t prev_x20_39 = x20;
                    x20 = (int64_t)((x20 - 0x18));
                    x22 = (int64_t)(*(int64_t*)((prev_x20_39 - 0x18)));
                    if (*(int64_t*)(x20) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x8 != x22) {
                            x23 = (int64_t)(x8);
                            do {
                                x23 = (int64_t)((x23 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x23);
                            } while (x22 != x8);
                            x0 = (int64_t)(*(int64_t*)(x20));
                            goto loc_b76840;
                        }
                        x0 = (int64_t)(x22);
                        loc_b76840:
                        *(int64_t*)((char*)(x21) - 0x10) = x22;
                        operator_delete@plt(x0);
                    }
                    x21 = (int64_t)(x20);
                } while (x21 != x19);
                x0 = (int64_t)(local_m50);
                goto loc_b76860;
            }
            x0 = (int64_t)(x19);
            loc_b76860:
            local_m48 = (int64_t)(x19);
            operator_delete@plt(x0);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_120);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_118);
                goto loc_b768a8;
            }
            x0 = (int64_t)(x19);
            loc_b768a8:
            operator_delete@plt(x0);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_108);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_100);
                goto loc_b768f0;
            }
            x0 = (int64_t)(x19);
            loc_b768f0:
            operator_delete@plt(x0);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_f0);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_b76910: // loop header
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
                if (x19 != x8) goto loc_b76910;
                x0 = (int64_t)(local_e8);
                goto loc_b76938;
            }
            x0 = (int64_t)(x19);
            loc_b76938:
            operator_delete@plt(x0);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_d8);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_b76958: // loop header
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
                if (x19 != x8) goto loc_b76958;
                x0 = (int64_t)(local_d0);
                goto loc_b76980;
            }
            x0 = (int64_t)(x19);
            loc_b76980:
            operator_delete@plt(x0);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_c0);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_b769a0: // loop header
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
                if (x19 != x8) goto loc_b769a0;
                x0 = (int64_t)(local_b8);
                goto loc_b769c8;
            }
            x0 = (int64_t)(x19);
            loc_b769c8:
            operator_delete@plt(x0);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) == 0) {
            if (((local_60) & 1) != 0) goto loc_b76a1c;
            loc_b769f0: // loop header
            if (((local_80) & 1) != 0) goto loc_b76a2c;
            loc_b769f8: // loop header
            if (((local_a0) & 1) != 0) goto loc_b76a3c;
            loc_b76a00: // loop header
            if (x19 != 0) goto loc_b76a4c;
            goto loc_b76a8c;
        }
        operator_delete@plt(local_50);
        if (((local_60) & 1) == 0) goto loc_b769f0;
        loc_b76a1c:
        operator_delete@plt(local_70);
        if (((local_80) & 1) == 0) goto loc_b769f8;
        loc_b76a2c:
        operator_delete@plt(local_90);
        if (((local_a0) & 1) == 0) goto loc_b76a00;
        loc_b76a3c:
        operator_delete@plt(local_b0);
        if (x19 != 0) {
            loc_b76a4c:
            x8 = (int64_t)(local_230);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_b76a5c: // loop header
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
                if (x19 != x8) goto loc_b76a5c;
                x0 = (int64_t)(local_228);
                goto loc_b76a84;
            }
            x0 = (int64_t)(x19);
            loc_b76a84:
            operator_delete@plt(x0);
        }
        loc_b76a8c:
        if (x19 != 0) {
            x8 = (int64_t)(local_218);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_b76aa4: // loop header
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
                if (x19 != x8) goto loc_b76aa4;
                x0 = (int64_t)(local_210);
                goto loc_b76acc;
            }
            x0 = (int64_t)(x19);
            loc_b76acc:
            operator_delete@plt(x0);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_200);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_b76aec: // loop header
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
                if (x19 != x8) goto loc_b76aec;
                x0 = (int64_t)(local_1f8);
                goto loc_b76b14;
            }
            x0 = (int64_t)(x19);
            loc_b76b14:
            operator_delete@plt(x0);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_1e8);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_b76b34: // loop header
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
                if (x19 != x8) goto loc_b76b34;
                x0 = (int64_t)(local_1e0);
                goto loc_b76b5c;
            }
            x0 = (int64_t)(x19);
            loc_b76b5c:
            operator_delete@plt(x0);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_1d0);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_b76b7c: // loop header
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
                if (x19 != x8) goto loc_b76b7c;
                x0 = (int64_t)(local_1c8);
                goto loc_b76ba4;
            }
            x0 = (int64_t)(x19);
            loc_b76ba4:
            operator_delete@plt(x0);
        }
        if (((local_130) & 1) != 0) {
            operator_delete@plt(local_140);
        }
        if (((local_150) & 1) == 0) {
            if (((local_170) & 1) != 0) goto loc_b76bf8;
            loc_b76bcc: // loop header
            if (((local_190) & 1) != 0) goto loc_b76c08;
            loc_b76bd4: // loop header
            if (((local_1b0) & 1) != 0) goto loc_b76c18;
            loc_b76bdc: // loop header
            if (x19 != 0) goto loc_b76c28;
            goto loc_b76c68;
        }
        operator_delete@plt(local_160);
        if (((local_170) & 1) == 0) goto loc_b76bcc;
        loc_b76bf8:
        operator_delete@plt(local_180);
        if (((local_190) & 1) == 0) goto loc_b76bd4;
        loc_b76c08:
        operator_delete@plt(local_1a0);
        if (((local_1b0) & 1) == 0) goto loc_b76bdc;
        loc_b76c18:
        operator_delete@plt(local_1c0);
        if (x19 != 0) {
            loc_b76c28:
            x8 = (int64_t)(local_340);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_b76c38: // loop header
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
                if (x19 != x8) goto loc_b76c38;
                x0 = (int64_t)(local_338);
                goto loc_b76c60;
            }
            x0 = (int64_t)(x19);
            loc_b76c60:
            operator_delete@plt(x0);
        }
        loc_b76c68:
        if (x19 != 0) {
            x8 = (int64_t)(local_328);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_b76c80: // loop header
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
                if (x19 != x8) goto loc_b76c80;
                x0 = (int64_t)(local_320);
                goto loc_b76ca8;
            }
            x0 = (int64_t)(x19);
            loc_b76ca8:
            operator_delete@plt(x0);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_310);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_b76cc8: // loop header
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
                if (x19 != x8) goto loc_b76cc8;
                x0 = (int64_t)(local_308);
                goto loc_b76cf0;
            }
            x0 = (int64_t)(x19);
            loc_b76cf0:
            operator_delete@plt(x0);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_2f8);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_b76d10: // loop header
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
                if (x19 != x8) goto loc_b76d10;
                x0 = (int64_t)(local_2f0);
                goto loc_b76d38;
            }
            x0 = (int64_t)(x19);
            loc_b76d38:
            operator_delete@plt(x0);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_2e0);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_b76d58: // loop header
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
                if (x19 != x8) goto loc_b76d58;
                x0 = (int64_t)(local_2d8);
                goto loc_b76d80;
            }
            x0 = (int64_t)(x19);
            loc_b76d80:
            operator_delete@plt(x0);
        }
        if (((local_240) & 1) != 0) {
            operator_delete@plt(local_250);
        }
        if (((local_260) & 1) == 0) {
            if (((local_280) & 1) != 0) goto loc_b76e00;
            loc_b76da8: // loop header
            if (((local_2a0) & 1) != 0) goto loc_b76e10;
            loc_b76db0: // loop header
            if (((local_2c0) & 1) != 0) {
                loc_b76db8: // loop header
                operator_delete@plt(local_2d0);
            }
            loc_b76dc0: // loop header
            __cxa_atexit@plt(g_data_0xb702dc, g_data_0x257c980, g_data_0x2513000);
            __cxa_guard_release@plt(g_data_0x257c998);
            goto loc_b75b64;
        }
        operator_delete@plt(local_270);
        if (((local_280) & 1) == 0) goto loc_b76da8;
        loc_b76e00:
        operator_delete@plt(local_290);
        if (((local_2a0) & 1) == 0) goto loc_b76db0;
        loc_b76e10:
        operator_delete@plt(local_2b0);
        if (((local_2c0) & 1) != 0) goto loc_b76db8;
        goto loc_b76dc0;
        // 0xb75b28..0xb77ce8: 2160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 140 stack-frame save/restore/adjust; 619 basic blocks (52 unwind)
    }

    // vtable[68] @ 0xb77ce8 (1600 bytes, 400 instructions)
    // strings: ["treadmill_state01","brain_red_small","treadmill_state02","brain_red_med","treadmill_state03","brain_red_large"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c9b8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b77d24: // loop header
            return g_data_0x257c9a0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257c9b8);
        if (((int32_t)(call_3_1)) == 0) goto loc_b77d24;
        local_70 = 0;
        local_78 = 0;
        local_78 = 30;
        local_60 = 0;
        local_60 = 34;
        local_98 = 0;
        local_a0 = 0;
        local_88 = 0;
        local_90 = 0;
        std::string sso_60 = "treadmill_state01";
        std::string sso_78 = "brain_red_small";
        auto call_4_1 = operator_new@plt(48);
        *(__int128*)(call_4_1) = *(__int128*)(&sso_60);
        local_a0 = (int64_t)((call_4_1 + 48));
        local_a8 = 0;
        local_90 = (int64_t)(call_4_1);
        local_98 = (int64_t)((call_4_1 + 48));
        local_40 = 0;
        *(int64_t*)((char*)(call_4_1) + 0x10) = local_70;
        *(__int128*)((char*)(call_4_1) + 0x18) = *(__int128*)(&sso_78);
        *(int64_t*)((char*)(call_4_1) + 0x28) = local_88;
        local_30 = 0;
        local_30 = 34;
        local_b0 = 0;
        local_b8 = 0;
        std::string sso_30 = "treadmill_state02";
        std::string sso_48 = "brain_red_med";
        auto call_4_2 = operator_new@plt(48);
        local_b8 = (int64_t)((call_4_2 + 48));
        *(__int128*)(call_4_2) = *(__int128*)(&sso_30);
        local_a8 = (int64_t)(call_4_2);
        local_b0 = (int64_t)((call_4_2 + 48));
        local_0 = 0;
        local_0 = 34;
        *(int64_t*)((char*)(call_4_2) + 0x10) = local_40;
        local_10 = 0;
        *(__int128*)((char*)(call_4_2) + 0x18) = *(__int128*)(&sso_48);
        *(int64_t*)((char*)(call_4_2) + 0x28) = local_58;
        local_c8 = 0;
        local_d0 = 0;
        local_c0 = 0;
        std::string sso_0 = "treadmill_state03";
        std::string sso_18 = "brain_red_large";
        auto call_4_3 = operator_new@plt(48);
        local_d0 = (int64_t)((call_4_3 + 48));
        local_c0 = (int64_t)(call_4_3);
        local_c8 = (int64_t)((call_4_3 + 48));
        *(__int128*)(call_4_3) = *(__int128*)(&sso_0);
        *(int64_t*)((char*)(call_4_3) + 0x10) = local_10;
        *(int64_t*)(g_data_0x257c9a0) = 0;
        *(int64_t*)((char*)(g_data_0x257c9a0) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_3) + 0x28) = local_28;
        *(__int128*)((char*)(call_4_3) + 0x18) = *(__int128*)(&sso_18);
        *(int64_t*)((char*)(g_data_0x257c9a0) + 0x10) = 0;
        auto call_4_4 = operator_new@plt(72);
        *(int64_t*)(g_data_0x257c9a0) = call_4_4;
        *(int64_t*)((char*)(g_data_0x257c9a0) + 0x8) = call_4_4;
        *(int64_t*)((char*)(g_data_0x257c9a0) + 0x10) = (call_4_4 + 72);
        sub_603560(call_4_4, &local_90);
        *(int64_t*)((char*)(g_data_0x257c9a0) + 0x8) = (*(int64_t*)((char*)(g_data_0x257c9a0) + 0x8) + 24);
        sub_603560((*(int64_t*)((char*)(g_data_0x257c9a0) + 0x8) + 24), ((char*)(&local_90) + 24));
        *(int64_t*)((char*)(g_data_0x257c9a0) + 0x8) = (*(int64_t*)((char*)(g_data_0x257c9a0) + 0x8) + 24);
        sub_603560((*(int64_t*)((char*)(g_data_0x257c9a0) + 0x8) + 24), ((char*)(&local_90) + 48));
        *(int64_t*)((char*)(g_data_0x257c9a0) + 0x8) = (*(int64_t*)((char*)(g_data_0x257c9a0) + 0x8) + 24);
        x20 = (int64_t)(g_data_0x257c9a0);
        x21 = (int64_t)(&local_90);
        if (x21 != 0) {
            x8 = (int64_t)(local_c8);
            if (x8 != x21) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x21 != x8);
                x0 = (int64_t)(local_c0);
                goto loc_b77fb0;
            }
            x0 = (int64_t)(x21);
            loc_b77fb0:
            operator_delete@plt(x0);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_b0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_a8);
                goto loc_b77ff8;
            }
            x0 = (int64_t)(x20);
            loc_b77ff8:
            operator_delete@plt(x0);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_98);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_90);
                goto loc_b78040;
            }
            x0 = (int64_t)(x20);
            loc_b78040:
            operator_delete@plt(x0);
        }
        __cxa_atexit@plt(g_data_0xb70454, g_data_0x257c9a0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c9b8);
        goto loc_b77d24;
        // 0xb77ce8..0xb78328: 400 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 110 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x56296c (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_56296c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257c860);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257c860))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x56296c..0x5629c8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x5629c8 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5629c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257c8d0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257c8d0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5629c8..0x562a14: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x562a14 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_562a14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257c928);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257c928))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x562a14..0x562a60: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb702dc (268 bytes, 67 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b702dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x20) goto loc_b703c4;
            x21 = (int64_t)(x22);
            do {
                int64_t prev_x21_3 = x21;
                x21 = (int64_t)((x21 - 0x18));
                x23 = (int64_t)(*(int64_t*)((prev_x21_3 - 0x18)));
                if (*(int64_t*)(x21) != 0) {
                    x25 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                    if (x25 != x23) {
                        x24 = (int64_t)(x25);
                        do {
                            int64_t prev_x24_6 = x24;
                            x24 = (int64_t)((x24 - 0x18));
                            x26 = (int64_t)(*(int64_t*)((prev_x24_6 - 0x18)));
                            if (*(int64_t*)(x24) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(x25) - 0x10));
                                if (x8 != x26) {
                                    x27 = (int64_t)(x8);
                                    do {
                                        x27 = (int64_t)((x27 - 0x18));
                                        if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) {
                                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                        }
                                        x8 = (int64_t)(x27);
                                    } while (x26 != x8);
                                    x0 = (int64_t)(*(int64_t*)(x24));
                                    goto loc_b7036c;
                                }
                                x0 = (int64_t)(x26);
                                loc_b7036c:
                                *(int64_t*)((char*)(x25) - 0x10) = x26;
                                operator_delete@plt(x0);
                            }
                            x25 = (int64_t)(x24);
                        } while (x25 != x23);
                        x0 = (int64_t)(*(int64_t*)(x21));
                        goto loc_b7038c;
                    }
                    x0 = (int64_t)(x23);
                    loc_b7038c:
                    *(int64_t*)((char*)(x22) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x21);
            } while (x22 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_b703c8;
        }
        return x0;
        loc_b703c4:
        x0 = (int64_t)(x20);
        loc_b703c8:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0xb702dc..0xb703e8: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0xb70454 (188 bytes, 47 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b70454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x20) goto loc_b704f4;
            x21 = (int64_t)(x22);
            do {
                int64_t prev_x21_3 = x21;
                x21 = (int64_t)((x21 - 0x18));
                x23 = (int64_t)(*(int64_t*)((prev_x21_3 - 0x18)));
                if (*(int64_t*)(x21) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                    if (x8 != x23) {
                        x24 = (int64_t)(x8);
                        do {
                            x24 = (int64_t)((x24 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x24);
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)(x21));
                        goto loc_b704c4;
                    }
                    x0 = (int64_t)(x23);
                    loc_b704c4:
                    *(int64_t*)((char*)(x22) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x21);
            } while (x22 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_b704f8;
        }
        return x0;
        loc_b704f4:
        x0 = (int64_t)(x20);
        loc_b704f8:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0xb70454..0xb70510: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xb75528 (168 bytes, 42 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieAnimRig_GeneralTreadmill_getRtClass_0xb75528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257c858));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257c858) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257c498));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x498) = call_2_1;
                auto call_2_2 = ZombieAnimRig_getRtClass_0x8dbb08();
                call_2_1->vfunc_8("ZombieAnimRig_GeneralBase", call_2_2, &ZombieAnimRig_GeneralBase_construct_0xb6fda0);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x498));
            }
            ((auto(*)(...))(x22))(x19, "ZombieAnimRig_GeneralTreadmill", x2, &ZombieAnimRig_GeneralTreadmill_construct_0xb75678);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257c858));
        }
        return x0;
        // 0xb75528..0xb755d0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb75678 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto ZombieAnimRig_GeneralTreadmill_construct_0xb75678(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(664);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_GeneralTreadmill;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_GeneralTreadmill + 584);
        return call_0_1;
        // 0xb75678..0xb756e8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc08748 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_GeneralTreadmill_0x10_vfunc_0_0xc08748(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc08748..0xc087a0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc087a0 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_GeneralTreadmill_0x10_vfunc_1_0xc087a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc087a0..0xc08800: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc19b30 (328 bytes, 82 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c19b30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_c19be0;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 24));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_603560(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_c19be0:
        throw_length_error_0x5ac8b8(arg0);
        // 0xc19b30..0xc19c78: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (69 slots of 0x23fc8b8) ---
    //   [0] 0xb755d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb756e8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc086e8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [55] 0xb75718  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xb75888  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xb759c8  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0xb756f0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [67] 0xb75b28  own implementation (rendered above); introduced by ZombieAnimRig_GeneralBase
    //   [68] 0xb77ce8  own implementation (rendered above); introduced by ZombieAnimRig_GeneralBase
};
