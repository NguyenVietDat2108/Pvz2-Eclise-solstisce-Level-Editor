// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_BeachSnorkel | VTable: 0x23da488 (67 virtual slots) | type_info 0x23da6e0 | sizeof: 0x300 (768 bytes)
// C++ name: ZombieAnimRig_BeachSnorkel
// Inheritance (RTTI primary bases): ZombieAnimRig_BeachSnorkel -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23da6b0 (offset_to_top -16, 6 slots): 0xbff00c, 0xbff094, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_BeachSnorkel : public ZombieAnimRig {
public:
    // Member Fields (41 RtClass / accessed offsets):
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
    float m_PROTOTYPE_startingOffset; // +0x298 (ZombieAnimRig_BeachSnorkel :: float)
    float m_PROTOTYPE_targetOffset; // +0x29c (ZombieAnimRig_BeachSnorkel :: float)
    float m_PROTOTYPE_offsetChangeTime; // +0x2a0 (ZombieAnimRig_BeachSnorkel :: float)
    int64_t m_PROTOTYPE_onLerpDoneDelegate; // +0x2a8 (ZombieAnimRig_BeachSnorkel :: RtReflectionDelegateBase)
    uint8_t u8_2b0; // +0x2b0
    int64_t ptr_2b8; // +0x2b8
    int64_t ptr_2c0; // +0x2c0
    __int128 u8_2d0; // +0x2d0
    int64_t ptr_2f0; // +0x2f0
    uint8_t u8_2f8; // +0x2f8

    // vtable[0] @ 0xaced00 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_BeachSnorkel"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25785e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25785e8) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_BeachSnorkel", call_1_2, &ZombieAnimRig_BeachSnorkel_construct_0xaced68);
            ZombieAnimRig_BeachSnorkel_registerClass_0xacee70();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25785e8));
        }
        return x0;
        // 0xaced00..0xaced68: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xacef50 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xacef50..0xacef58: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xbfeef4 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieAnimRig_BeachSnorkel;
        this->ptr_10 = (&vtable_ZombieAnimRig_BeachSnorkel + 568);
        if (((this->u8_2b0) & 1) != 0) {
            operator_delete@plt(this->ptr_2c0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_PROTOTYPE_onLerpDoneDelegate);
        this->vtable = &vtable_ZombieAnimRig;
        this->ptr_10 = (&vtable_ZombieAnimRig + 568);
        if (((this->m_zombieType) & 1) != 0) {
            operator_delete@plt(this->m_zombieType_data);
        }
        if (((this->m_groundTrackName) & 1) != 0) {
            operator_delete@plt(this->m_groundTrackName_data);
        }
        return PopAnimRig_vfunc_2_0x9d9ee8(this);
        // 0xbfeef4..0xbfef7c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xbfef7c (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieAnimRig_BeachSnorkel;
        this->ptr_10 = (&vtable_ZombieAnimRig_BeachSnorkel + 568);
        if (((this->u8_2b0) & 1) != 0) {
            operator_delete@plt(this->ptr_2c0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_PROTOTYPE_onLerpDoneDelegate);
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
        // 0xbfef7c..0xbff00c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xacf938 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_PROTOTYPE_startingOffset = 0.0f;
        this->m_PROTOTYPE_offsetChangeTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        return ZombieAnimRig_vfunc_21_0x8de104(this);
        // 0xacf938..0xacf94c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0xacf94c (516 bytes, 129 instructions)
    // floats: [3.4028235e+38,0.5]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        PopAnimRig_vfunc_28_0x9debbc(this);
        auto call_0_2 = sub_acfb50(&this->m_PROTOTYPE_onLerpDoneDelegate);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(&this->m_PROTOTYPE_onLerpDoneDelegate);
        if (((int32_t)(x0)) != 0) {
            nzcv = arm64_fcmp_nzcv(this->m_PROTOTYPE_offsetChangeTime, 3.4028235e+38f); // 0xacf998
            s8 = (float)(this->m_PROTOTYPE_offsetChangeTime);
            if (s8 != 3.4028235e+38f) {
                x21 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x21))->m_curTime - s8), 0.5f); // 0xacf9e4
                if ((((TimeMgr*)(x21))->m_curTime - s8) < 0.5f) goto loc_acfad4;
            }
            local_8 = 0;
            local_18 = 0;
            sub_70ac70(x20);
            ((auto(*)(...))(this->ptr_2f0))((this + 712), &local_8);
            sub_14d90e4(&local_20, 0);
            local_70 = 0;
            sub_14d91c8(x20, &local_20);
            x20 = (int64_t)((this + 688));
            x21 = (int64_t)(&local_20);
            if (((this->u8_2b0) & 1) == 0) {
                *(uint16_t*)(x20) = 0;
            } else {
                *(uint8_t*)(this->ptr_2c0) = 0;
                this->ptr_2b8 = 0;
            }
            sub_5c4644(x20, 0);
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)((x21 + 8)) + 0x10);
            *(__int128*)(x20) = *(__int128*)((x21 + 8));
            *(int64_t*)((char*)((x21 + 8)) + 0x8) = 0;
            *(int64_t*)((char*)((x21 + 8)) + 0x10) = 0;
            *(int64_t*)((x21 + 8)) = 0;
            *(__int128*)((this + 732)) = *(__int128*)((char*)((x21 + 40)) + 0xc);
            this->u8_2d0 = *(__int128*)((x21 + 40));
            this->ptr_2f0 = local_68;
            this->u8_2f8 = ((int32_t)(local_70));
            auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_8_2);
            if (((local_8) & 1) != 0) {
                auto call_9_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_9_1);
            }
        }
        loc_acfad4:
        return x0;
        // 0xacf94c..0xacfb50: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // vtable[55] @ 0xacf344 (424 bytes, 106 instructions)
    // strings: ["zombie_snorkeler_pupil","zombie_snorkeler_skull","zombie_snorkeler_skull_01","zombie_snorkeler_jaw"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578650), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_acf360: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578670), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_acf470;
            loc_acf370: // loop header
            return g_data_0x2578658;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2578650);
        if (((int32_t)(call_3_1)) == 0) goto loc_acf360;
        *(uint8_t*)(g_data_0x25785f0) = 44;
        *(uint16_t*)((char*)(g_data_0x25785f0) + 0x17) = 11264;
        *(__int128*)((char*)(g_data_0x25785f0) + 0x1) = *(__int128*)("zombie_snorkeler_pupil");
        *(int64_t*)((char*)(g_data_0x25785f0) + 0xf) = *(int64_t*)((char*)("zombie_snorkeler_pupil") + 0xe);
        *(uint8_t*)((char*)(g_data_0x25785f0) + 0x2f) = 0;
        *(int64_t*)((char*)(g_data_0x25785f0) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x25785f0) + 0x40) = 0;
        *(__int128*)((char*)(g_data_0x25785f0) + 0x19) = *(__int128*)("zombie_snorkeler_skull");
        *(int64_t*)((char*)(g_data_0x25785f0) + 0x27) = *(int64_t*)((char*)("zombie_snorkeler_skull") + 0xe);
        *(int64_t*)((char*)(g_data_0x25785f0) + 0x30) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x19) = 0;
        *(__int128*)((char*)(call_4_1) + 0x9) = *(__int128*)((char*)("zombie_snorkeler_skull_01") + 0x9);
        *(int64_t*)((char*)(g_data_0x25785f0) + 0x40) = call_4_1;
        *(int64_t*)((char*)(g_data_0x25785f0) + 0x48) = 0;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_snorkeler_skull_01");
        *(__int128*)((char*)(g_data_0x25785f0) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(int64_t*)((char*)(g_data_0x25785f0) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x25785f0) + 0x58) = 0;
        *(uint8_t*)((char*)(g_data_0x25785f0) + 0x48) = 40;
        *(int32_t*)((char*)(g_data_0x25785f0) + 0x59) = 0x77616a5f;
        *(__int128*)((char*)(g_data_0x25785f0) + 0x49) = *(__int128*)("zombie_snorkeler_jaw");
        *(uint8_t*)((char*)(g_data_0x25785f0) + 0x5d) = 0;
        __cxa_atexit@plt(g_data_0x55f624, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578650);
        goto loc_acf360;
        loc_acf470:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2578670);
        if (((int32_t)(call_5_1)) == 0) goto loc_acf370;
        sub_5db468(g_data_0x2578658, g_data_0x25785f0, (g_data_0x25785f0 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2578658, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578670);
        goto loc_acf370;
        // 0xacf344..0xacf4ec: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[56] @ 0xacf4ec (704 bytes, 176 instructions)
    // strings: ["zombie_snorkeler_arm_outer_lower","zombie_snorkeler_arm_outer_lower1","zombie_snorkeler_basic_hand_outer_01","zombie_snorkeler_hand_outer_01","zombie_snorkeler_hand_outer_02","zombie_snorkeler_hand_outer_1"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578710), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_acf510: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578730), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_acf708;
            loc_acf520: // loop header
            return g_data_0x2578718;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2578710);
        if (((int32_t)(call_3_1)) == 0) goto loc_acf510;
        *(int64_t*)(g_data_0x2578680) = 0;
        *(int64_t*)((char*)(g_data_0x2578680) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2578680) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x2578680) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x2578680) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((g_data_0x2578680 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x20) = 0;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_snorkeler_arm_outer_lower");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_snorkeler_arm_outer_lower") + 0x10);
        *(int64_t*)((char*)((g_data_0x2578680 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578680 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_2) + 0x20) = 49;
        *(__int128*)((char*)(g_data_0x2578680) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((char*)(g_data_0x2578680) + 0x28) = call_4_2;
        *(int64_t*)((g_data_0x2578680 + 0x30)) = 0;
        *(__int128*)(call_4_2) = *(__int128*)("zombie_snorkeler_arm_outer_lower1");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_snorkeler_arm_outer_lower1") + 0x10);
        *(uint8_t*)((char*)(call_4_2) + 0x21) = 0;
        *(int64_t*)((char*)((g_data_0x2578680 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578680 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(48);
        *(int32_t*)((char*)(call_4_3) + 0x20) = 0x31305f72;
        *(__int128*)((char*)(g_data_0x2578680) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(int64_t*)((char*)(g_data_0x2578680) + 0x40) = call_4_3;
        *(int64_t*)((g_data_0x2578680 + 0x48)) = 0;
        *(__int128*)(call_4_3) = *(__int128*)("zombie_snorkeler_basic_hand_outer_01");
        *(__int128*)((char*)(call_4_3) + 0x10) = *(__int128*)((char*)("zombie_snorkeler_basic_hand_outer_01") + 0x10);
        *(uint8_t*)((char*)(call_4_3) + 0x24) = 0;
        *(int64_t*)((char*)((g_data_0x2578680 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578680 + 0x48)) + 0x10) = 0;
        auto call_4_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578680) + 0x58) = call_4_4;
        *(__int128*)((char*)(g_data_0x2578680) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(int64_t*)((g_data_0x2578680 + 0x60)) = 0;
        *(uint8_t*)((char*)(call_4_4) + 0x1e) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_4_4) + 0xe) = *(__int128*)((char*)("zombie_snorkeler_hand_outer_01") + 0xe);
        *(__int128*)(call_4_4) = *(__int128*)("zombie_snorkeler_hand_outer_01");
        *(int64_t*)((char*)((g_data_0x2578680 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578680 + 0x60)) + 0x10) = 0;
        auto call_4_5 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x2578680) + 0x60) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x2578680) + 0x70) = call_4_5;
        *(int64_t*)((g_data_0x2578680 + 0x78)) = 0;
        *(uint8_t*)((char*)(call_4_5) + 0x1e) = 0;
        *(__int128*)((char*)(call_4_5) + 0xe) = *(__int128*)((char*)("zombie_snorkeler_hand_outer_02") + 0xe);
        *(__int128*)(call_4_5) = *(__int128*)("zombie_snorkeler_hand_outer_02");
        *(int64_t*)((char*)((g_data_0x2578680 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578680 + 0x78)) + 0x10) = 0;
        auto call_4_6 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578680) + 0x88) = call_4_6;
        *(__int128*)((char*)(call_4_6) + 0xd) = *(__int128*)((char*)("zombie_snorkeler_hand_outer_1") + 0xd);
        *(__int128*)(call_4_6) = *(__int128*)("zombie_snorkeler_hand_outer_1");
        *(uint8_t*)((char*)(call_4_6) + 0x1d) = 0;
        *(__int128*)((char*)(g_data_0x2578680) + 0x78) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        __cxa_atexit@plt(g_data_0x55f6a4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578710);
        goto loc_acf510;
        loc_acf708:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2578730);
        if (((int32_t)(call_5_1)) == 0) goto loc_acf520;
        sub_5db468(g_data_0x2578718, g_data_0x2578680, (g_data_0x2578680 + 144));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2578718, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578730);
        goto loc_acf520;
        // 0xacf4ec..0xacf7ac: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[57] @ 0xacf7ac (396 bytes, 99 instructions)
    // strings: ["zombie_snorkeler_arm_outer_lower1","zombie_snorkeler_arm_outer_upper_03"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578770), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_acf7c8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578790), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_acf8ac;
            loc_acf7d8: // loop header
            return g_data_0x2578778;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2578770);
        if (((int32_t)(call_3_1)) == 0) goto loc_acf7c8;
        *(int64_t*)(g_data_0x2578740) = 0;
        *(int64_t*)((char*)(g_data_0x2578740) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2578740) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_1) + 0x21) = 0;
        *(int64_t*)((char*)(g_data_0x2578740) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x2578740) + 0x18) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x20) = 49;
        *(__int128*)(g_data_0x2578740) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_snorkeler_arm_outer_lower1");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_snorkeler_arm_outer_lower1") + 0x10);
        *(int64_t*)((char*)(g_data_0x2578740) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x2578740) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x2578740) + 0x28) = call_4_2;
        *(uint8_t*)((char*)(call_4_2) + 0x22) = 51;
        *(uint16_t*)((char*)(call_4_2) + 0x20) = 12383;
        *(__int128*)(call_4_2) = *(__int128*)("zombie_snorkeler_arm_outer_upper_03");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_snorkeler_arm_outer_upper_03") + 0x10);
        *(uint8_t*)((char*)(call_4_2) + 0x23) = 0;
        *(__int128*)((char*)(g_data_0x2578740) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        __cxa_atexit@plt(g_data_0x55f754, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578770);
        goto loc_acf7c8;
        loc_acf8ac:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2578790);
        if (((int32_t)(call_5_1)) == 0) goto loc_acf7d8;
        sub_5db468(g_data_0x2578778, g_data_0x2578740, (g_data_0x2578740 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2578778, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578790);
        goto loc_acf7d8;
        // 0xacf7ac..0xacf938: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x55f624 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_55f624(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x25785f0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_55f680;
            loc_55f648: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_55f650: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_55f658: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x25785f0))) & 1) != 0) goto loc_55f694;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_55f648;
        loc_55f680:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_55f650;
        goto loc_55f658;
        loc_55f694:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x55f624..0x55f6a4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x55f6a4 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_55f6a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2578680);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_55f710;
            loc_55f6c8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_55f720;
            loc_55f6d0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_55f730;
            loc_55f6d8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_55f6e0: // loop header
                auto call_5_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_5_1);
            }
            loc_55f6e8: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2578680))) & 1) != 0) goto loc_55f744;
            return x0;
        }
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_55f6c8;
        loc_55f710:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_55f6d0;
        loc_55f720:
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_55f6d8;
        loc_55f730:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_55f6e0;
        goto loc_55f6e8;
        loc_55f744:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x55f6a4..0x55f754: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x55f754 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_55f754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2578740);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2578740))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x55f754..0x55f7a0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xacec98 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieAnimRig_BeachSnorkel_getRtClass_0xacec98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25785e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25785e8) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_BeachSnorkel", call_1_2, &ZombieAnimRig_BeachSnorkel_construct_0xaced68);
            ZombieAnimRig_BeachSnorkel_registerClass_0xacee70();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25785e8));
        }
        return x0;
        // 0xacec98..0xaced00: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaced68 (264 bytes, 66 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombieAnimRig_BeachSnorkel_construct_0xaced68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x300);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_BeachSnorkel;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_BeachSnorkel + 568);
        sub_14d90e4((call_0_1 + 680), 0);
        *(int64_t*)((char*)(call_0_1) + 0x2c0) = 0;
        *(__int128*)((char*)(call_0_1) + 0x2b0) = 0.0;
        *(__int128*)((call_0_1 + 728)) = 0.0;
        *(int32_t*)((char*)(call_0_1) + 0x2e8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x2d0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x2c8) = &vtable_Sexy_Delegate1_std_string_const;
        *(uint8_t*)((char*)(call_0_1) + 0x2f8) = 0;
        return call_0_1;
        // 0xaced68..0xacee70: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0xacee70 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieAnimRig_BeachSnorkel_registerClass_0xacee70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("ZombieAnimRig_BeachSnorkel") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_BeachSnorkel");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_BeachSnorkel_buildSymbols_0xacef58, 0x300, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xacee70..0xacef50: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xacef58 (1004 bytes, 251 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieAnimRig_BeachSnorkel_buildSymbols_0xacef58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25785e8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x5e8) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_BeachSnorkel", call_1_2, &ZombieAnimRig_BeachSnorkel_construct_0xaced68);
            ZombieAnimRig_BeachSnorkel_registerClass_0xacee70();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5e8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5e8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x5e8) = call_3_1;
            auto call_3_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_3_1->vfunc_8("ZombieAnimRig_BeachSnorkel", call_3_2, &ZombieAnimRig_BeachSnorkel_construct_0xaced68);
            ZombieAnimRig_BeachSnorkel_registerClass_0xacee70();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5e8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "ZombieAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_6_2);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xa) = *(__int128*)((char*)("m_PROTOTYPE_startingOffset") + 0xa);
        *(__int128*)(call_6_2) = *(__int128*)("m_PROTOTYPE_startingOffset");
        *(uint8_t*)((char*)(call_6_2) + 0x1a) = 0;
        auto vcall_6_3 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 664, vcall_6_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_8_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_8_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)("m_PROTOTYPE_targetOffset") + 0x10);
        *(__int128*)(call_8_1) = *(__int128*)("m_PROTOTYPE_targetOffset");
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        auto vcall_8_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 668, vcall_8_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_10_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_10_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xc) = *(__int128*)((char*)("m_PROTOTYPE_offsetChangeTime") + 0xc);
        *(__int128*)(call_10_1) = *(__int128*)("m_PROTOTYPE_offsetChangeTime");
        *(uint8_t*)((char*)(call_10_1) + 0x1c) = 0;
        auto vcall_10_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 672, vcall_10_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_12_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_12_1);
        *(uint8_t*)((char*)(call_12_1) + 0x1e) = 0;
        local_10 = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xe) = *(__int128*)((char*)("m_PROTOTYPE_onLerpDoneDelegate") + 0xe);
        *(__int128*)(call_12_1) = *(__int128*)("m_PROTOTYPE_onLerpDoneDelegate");
        local_20 = 0;
        auto call_12_2 = operator_new@plt(32);
        local_20 = (int64_t)(call_12_2);
        *(int64_t*)((char*)(call_12_2) + 0x10) = *(int64_t*)((char*)("RtReflectionDelegateBase") + 0x10);
        *(__int128*)(call_12_2) = *(__int128*)("RtReflectionDelegateBase");
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_12_2) + 0x18) = 0;
        auto call_12_3 = sub_161b22c(arg0, &local_10);
        auto vcall_12_4 = arg0->vfunc_13(arg1, &local_30, 680, call_12_3);
        x0 = (int64_t)(vcall_12_4);
        if (((local_10) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_13_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0xacef58..0xacf344: 251 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (5 unwind)
    }

    // helper @ 0xacfb50 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_acfb50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_14d9170(arg0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
            x0 = (int64_t)((x19 != 0));
        }
        return x0;
        // 0xacfb50..0xacfc18: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xbff00c (136 bytes, 34 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_BeachSnorkel_0x10_vfunc_0_0xbff00c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ZombieAnimRig_BeachSnorkel;
        this->vtable = (&vtable_ZombieAnimRig_BeachSnorkel + 568);
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_2a0) & 1) != 0) {
            operator_delete@plt(this->ptr_2c0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 680));
        this->vtable = &vtable_ZombieAnimRig;
        this->ptr_10 = (&vtable_ZombieAnimRig + 568);
        if (((this->u8_280) & 1) != 0) {
            operator_delete@plt(this->ptr_290);
        }
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        return PopAnimRig_vfunc_2_0x9d9ee8(this);
        // 0xbff00c..0xbff094: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xbff094 (144 bytes, 36 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_BeachSnorkel_0x10_vfunc_1_0xbff094(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ZombieAnimRig_BeachSnorkel;
        this->vtable = (&vtable_ZombieAnimRig_BeachSnorkel + 568);
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_2a0) & 1) != 0) {
            operator_delete@plt(this->ptr_2c0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 680));
        this->vtable = &vtable_ZombieAnimRig;
        this->ptr_10 = (&vtable_ZombieAnimRig + 568);
        if (((this->u8_280) & 1) != 0) {
            operator_delete@plt(this->ptr_290);
        }
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0xbff094..0xbff124: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x23da488) ---
    //   [0] 0xaced00  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xacef50  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xbfeef4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xbfef7c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0xacf938  own implementation (rendered above); introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x8de394  inherited, implemented by ZombieAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0xacf94c  own implementation (rendered above); introduced by PopAnimRig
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
    //   [55] 0xacf344  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xacf4ec  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xacf7ac  own implementation (rendered above); introduced by ZombieAnimRig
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
