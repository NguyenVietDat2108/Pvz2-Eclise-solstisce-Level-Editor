// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_TombRaiser | VTable: 0x23ea368 (68 virtual slots) | type_info 0x23ea5d0 | sizeof: 0x348 (840 bytes)
// C++ name: ZombieAnimRig_TombRaiser
// Inheritance (RTTI primary bases): ZombieAnimRig_TombRaiser -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23ea598 (offset_to_top -16, 6 slots): 0xc034c0, 0xc034c8, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_TombRaiser : public ZombieAnimRig {
public:
    // Member Fields (42 RtClass / accessed offsets):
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
    int64_t m_onAnimDone; // +0x298 (ZombieAnimRig_TombRaiser :: RtReflectionDelegateBase)
    uint8_t u8_2a0; // +0x2a0
    int64_t ptr_2b0; // +0x2b0
    __int128 u8_2c0; // +0x2c0
    int64_t ptr_2e0; // +0x2e0
    uint8_t u8_2e8; // +0x2e8
    int64_t m_onThrow; // +0x2f0 (ZombieAnimRig_TombRaiser :: RtReflectionDelegateBase)
    uint8_t u8_2f8; // +0x2f8
    int64_t ptr_308; // +0x308
    int64_t ptr_338; // +0x338
    uint8_t u8_340; // +0x340

    // vtable[0] @ 0xb24698 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_TombRaiser"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257a980));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257a980) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_TombRaiser", call_1_2, &ZombieAnimRig_TombRaiser_construct_0xb24700);
            ZombieAnimRig_TombRaiser_registerClass_0xb24740();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257a980));
        }
        return x0;
        // 0xb24698..0xb24700: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb24968 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb24968..0xb24970: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc033fc (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieAnimRig_TombRaiser;
        this->ptr_10 = (&vtable_ZombieAnimRig_TombRaiser + 576);
        if (((this->u8_2f8) & 1) != 0) {
            operator_delete@plt(this->ptr_308);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_onThrow);
        if (((this->u8_2a0) & 1) != 0) {
            operator_delete@plt(this->ptr_2b0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_onAnimDone);
        this->vtable = &vtable_ZombieAnimRig;
        this->ptr_10 = (&vtable_ZombieAnimRig + 568);
        if (((this->m_zombieType) & 1) != 0) {
            operator_delete@plt(this->m_zombieType_data);
        }
        if (((this->m_groundTrackName) & 1) != 0) {
            operator_delete@plt(this->m_groundTrackName_data);
        }
        return PopAnimRig_vfunc_2_0x9d9ee8(this);
        // 0xc033fc..0xc0349c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0349c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieAnimRig_TombRaiser_vfunc_2_0xc033fc(this);
        return operator_delete@plt(this);
        // 0xc0349c..0xc034c0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0xb25398 (248 bytes, 62 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        if (((int32_t)(this->m_state)) == 6) {
            auto call_1_1 = sub_14d9170(&this->m_onAnimDone);
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)(&this->m_onAnimDone);
            if (x0 == 0) goto loc_b25450;
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
        x0 = (int64_t)(call_7_1);
        if (x21 != 0) {
            sub_5c967c(x20);
            auto vcall_8_2 = ((auto(*)(...))(this->ptr_2e0))((this + 696));
            x0 = (int64_t)(vcall_8_2);
        }
        goto loc_b25450;
        // 0xb25398..0xb25490: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[25] @ 0xb25490 (288 bytes, 72 instructions)
    // strings: ["throw"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 5) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "throw", 5);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) goto loc_b25514;
        }
        loc_b254f0: // loop header
        return x0;
        loc_b25514:
        auto call_4_1 = sub_14d9170(&this->m_onThrow);
        x0 = (int64_t)(call_4_1);
        x20 = (int64_t)(&this->m_onThrow);
        if (x0 == 0) goto loc_b254f0;
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        x0 = (int64_t)(call_9_1);
        if (x21 == 0) goto loc_b254f0;
        sub_5c967c(x20);
        auto vcall_10_2 = ((auto(*)(...))(this->ptr_338))((this + 784));
        x0 = (int64_t)(vcall_10_2);
        goto loc_b254f0;
        // 0xb25490..0xb255b0: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[55] @ 0xb24e50 (388 bytes, 97 instructions)
    // strings: ["zombie_egypt_tr_head_top","zombie_egypt_tr_jaw","zombie_egypt_tr_tongue"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257a9d8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b24e6c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257a9f8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b24f58;
            loc_b24e7c: // loop header
            return g_data_0x257a9e0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257a9d8);
        if (((int32_t)(call_3_1)) == 0) goto loc_b24e6c;
        *(int64_t*)(g_data_0x257a990) = 0;
        *(int64_t*)((char*)(g_data_0x257a990) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257a990) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257a990) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x257a990) + 0x18) = 0;
        *(__int128*)(g_data_0x257a990) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(uint8_t*)((char*)(g_data_0x257a990) + 0x18) = 38;
        *(int64_t*)((char*)(g_data_0x257a990) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257a990) + 0x28) = 0;
        *(int32_t*)((char*)(g_data_0x257a990) + 0x29) = 0x77616a;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_egypt_tr_head_top");
        *(uint8_t*)((char*)(g_data_0x257a990) + 0x30) = 44;
        *(__int128*)((char*)(g_data_0x257a990) + 0x19) = *(__int128*)("zombie_egypt_tr_jaw");
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("zombie_egypt_tr_head_top") + 0x10);
        *(__int128*)((char*)(g_data_0x257a990) + 0x31) = *(__int128*)("zombie_egypt_tr_tongue");
        *(int64_t*)((char*)(g_data_0x257a990) + 0x3f) = *(int64_t*)((char*)("zombie_egypt_tr_tongue") + 0xe);
        *(uint8_t*)((char*)(g_data_0x257a990) + 0x47) = 0;
        __cxa_atexit@plt(g_data_0x5612a8, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257a9d8);
        goto loc_b24e6c;
        loc_b24f58:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257a9f8);
        if (((int32_t)(call_5_1)) == 0) goto loc_b24e7c;
        sub_5db468(g_data_0x257a9e0, g_data_0x257a990, (g_data_0x257a990 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257a9e0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257a9f8);
        goto loc_b24e7c;
        // 0xb24e50..0xb24fd4: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[56] @ 0xb24fd4 (568 bytes, 142 instructions)
    // strings: ["zombie_egypt_tr_arm_outer_lower","zombie_egypt_tr_hand_outer_01","zombie_egypt_tr_hand_outer_02","zombie_egypt_tr_hand_outer_03"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257aa60), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b24ff8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257aa80), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b25168;
            loc_b25008: // loop header
            return g_data_0x257aa68;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257aa60);
        if (((int32_t)(call_3_1)) == 0) goto loc_b24ff8;
        *(int64_t*)(g_data_0x257aa00) = 0;
        *(int64_t*)((char*)(g_data_0x257aa00) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257aa00) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257aa00) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x257aa00) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(int64_t*)((g_data_0x257aa00 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x1f) = 0;
        *(__int128*)((char*)(call_4_1) + 0xf) = *(__int128*)((char*)("zombie_egypt_tr_arm_outer_lower") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_egypt_tr_arm_outer_lower");
        *(int64_t*)((char*)((g_data_0x257aa00 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257aa00 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257aa00) + 0x28) = call_4_2;
        *(__int128*)((char*)(g_data_0x257aa00) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(int64_t*)((g_data_0x257aa00 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1d) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_4_2) + 0xd) = *(__int128*)((char*)("zombie_egypt_tr_hand_outer_01") + 0xd);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_egypt_tr_hand_outer_01");
        *(int64_t*)((char*)((g_data_0x257aa00 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257aa00 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x257aa00) + 0x30) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x257aa00) + 0x40) = call_4_3;
        *(int64_t*)((g_data_0x257aa00 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_4_3) + 0x1d) = 0;
        *(__int128*)((char*)(call_4_3) + 0xd) = *(__int128*)((char*)("zombie_egypt_tr_hand_outer_02") + 0xd);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_egypt_tr_hand_outer_02");
        *(int64_t*)((char*)((g_data_0x257aa00 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257aa00 + 0x48)) + 0x10) = 0;
        auto call_4_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257aa00) + 0x58) = call_4_4;
        *(__int128*)((char*)(call_4_4) + 0xd) = *(__int128*)((char*)("zombie_egypt_tr_hand_outer_03") + 0xd);
        *(__int128*)(call_4_4) = *(__int128*)("zombie_egypt_tr_hand_outer_03");
        *(uint8_t*)((char*)(call_4_4) + 0x1d) = 0;
        *(__int128*)((char*)(g_data_0x257aa00) + 0x48) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x561304, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257aa60);
        goto loc_b24ff8;
        loc_b25168:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257aa80);
        if (((int32_t)(call_5_1)) == 0) goto loc_b25008;
        sub_5db468(g_data_0x257aa68, g_data_0x257aa00, (g_data_0x257aa00 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257aa68, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257aa80);
        goto loc_b25008;
        // 0xb24fd4..0xb2520c: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[57] @ 0xb2520c (396 bytes, 99 instructions)
    // strings: ["zombie_egypt_tr_arm_outer_upper_01","zombie_egypt_tr_arm_outer_upper_02"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257aac0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b2522c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257aae0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b2530c;
            loc_b2523c: // loop header
            return g_data_0x257aac8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257aac0);
        if (((int32_t)(call_3_1)) == 0) goto loc_b2522c;
        *(int64_t*)(g_data_0x257aa90) = 0;
        *(int64_t*)((char*)(g_data_0x257aa90) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257aa90) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_1) + 0x22) = 0;
        *(int64_t*)((char*)(g_data_0x257aa90) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x257aa90) + 0x18) = 0;
        *(uint16_t*)((char*)(call_4_1) + 0x20) = 12592;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(g_data_0x257aa90) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_egypt_tr_arm_outer_upper_01");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_egypt_tr_arm_outer_upper_01") + 0x10);
        *(int64_t*)((char*)(g_data_0x257aa90) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257aa90) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x257aa90) + 0x28) = call_4_2;
        *(uint16_t*)((char*)(call_4_2) + 0x20) = 12848;
        *(__int128*)(call_4_2) = *(__int128*)("zombie_egypt_tr_arm_outer_upper_02");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_egypt_tr_arm_outer_upper_02") + 0x10);
        *(uint8_t*)((char*)(call_4_2) + 0x22) = 0;
        *(__int128*)((char*)(g_data_0x257aa90) + 0x18) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x561384, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257aac0);
        goto loc_b2522c;
        loc_b2530c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257aae0);
        if (((int32_t)(call_5_1)) == 0) goto loc_b2523c;
        sub_5db468(g_data_0x257aac8, g_data_0x257aa90, (g_data_0x257aa90 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257aac8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257aae0);
        goto loc_b2523c;
        // 0xb2520c..0xb25398: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[67] @ 0xb24c90 (448 bytes, 112 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = 0;
        local_0 = 10;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto vcall_0_1 = this->vfunc_38(sp, 0, &local_18) /* ZombieAnimRig::vfunc_38 */;
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(vcall_0_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)x22) != -1) {
            this->m_state = 6;
            RtWeakPtr_CopyAssign_0x14d920c(&this->m_onAnimDone, arg1);
            if (&this->m_onAnimDone != arg1) {
                auto v4_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
                auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
                sub_5afa28((this + 672), v4_1, v4_2);
            }
            *(__int128*)((this + 716)) = *(__int128*)((char*)(arg1) + 0x34);
            this->u8_2c0 = *(__int128*)((char*)(arg1) + 0x28);
            this->ptr_2e0 = *(int64_t*)((char*)(arg1) + 0x48);
            this->u8_2e8 = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
            RtWeakPtr_CopyAssign_0x14d920c(&this->m_onThrow, arg2);
            if (&this->m_onThrow != arg2) {
                auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x18) : ((arg2 + 8) + 1));
                auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x8)) >> 1) : *(int64_t*)((char*)(arg2) + 0x10));
                sub_5afa28((this + 760), v6_1, v6_2);
            }
            *(__int128*)((this + 804)) = *(__int128*)((char*)(arg2) + 0x34);
            *(__int128*)((this + 792)) = *(__int128*)((char*)(arg2) + 0x28);
            this->ptr_338 = *(int64_t*)((char*)(arg2) + 0x48);
            this->u8_340 = ((int32_t)(*(uint8_t*)((char*)(arg2) + 0x50)));
            x0 = 1;
            goto loc_b24e08;
        }
        x0 = 0;
        loc_b24e08:
        return x0;
        // 0xb24c90..0xb24e50: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5612a8 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5612a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257a990);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257a990))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5612a8..0x561304: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x561304 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_561304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257aa00);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_561360;
            loc_561328: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_561330: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_561338: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257aa00))) & 1) != 0) goto loc_561374;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_561328;
        loc_561360:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_561330;
        goto loc_561338;
        loc_561374:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x561304..0x561384: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x561384 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_561384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257aa90);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257aa90))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x561384..0x5613d0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb24630 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieAnimRig_TombRaiser_getRtClass_0xb24630(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257a980));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257a980) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_TombRaiser", call_1_2, &ZombieAnimRig_TombRaiser_construct_0xb24700);
            ZombieAnimRig_TombRaiser_registerClass_0xb24740();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257a980));
        }
        return x0;
        // 0xb24630..0xb24698: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb24700 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto ZombieAnimRig_TombRaiser_construct_0xb24700(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(840);
        sub_b24820();
        return call_0_1;
        // 0xb24700..0xb24740: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb24740 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieAnimRig_TombRaiser_registerClass_0xb24740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombieAnimRig_TombRaiser") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_TombRaiser");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_TombRaiser_buildSymbols_0xb24970, 840, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb24740..0xb24820: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb24820 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b24820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_9d9c4c(arg0);
        *(int64_t*)((char*)(arg0) + 0x260) = 0;
        *(__int128*)((char*)(arg0) + 0x250) = 0.0;
        *(__int128*)((arg0 + 648)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x280) = 0;
        *(int64_t*)(arg0) = &vtable_ZombieAnimRig_TombRaiser;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_ZombieAnimRig_TombRaiser + 576);
        sub_14d90e4((arg0 + 664), 0);
        *(int64_t*)((char*)(arg0) + 0x2a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c8) = 0;
        *(int32_t*)((char*)(arg0) + 0x2d8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x2e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2b8) = &vtable_Sexy_Delegate0;
        auto call_0_3 = sub_14d90e4((arg0 + 752), 0);
        *(int64_t*)((char*)(arg0) + 0x300) = 0;
        *(int64_t*)((char*)(arg0) + 0x2f8) = 0;
        *(int64_t*)((char*)(arg0) + 0x308) = 0;
        *(int64_t*)((char*)(arg0) + 0x328) = 0;
        *(int64_t*)((char*)(arg0) + 0x320) = 0;
        *(int32_t*)((char*)(arg0) + 0x330) = 0;
        *(int64_t*)((char*)(arg0) + 0x318) = 0;
        *(int64_t*)((char*)(arg0) + 0x310) = &vtable_Sexy_Delegate0;
        *(uint8_t*)((char*)(arg0) + 0x340) = 0;
        return call_0_3;
        // 0xb24820..0xb24968: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xb24970 (800 bytes, 200 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieAnimRig_TombRaiser_buildSymbols_0xb24970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257a980));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x980) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_TombRaiser", call_1_2, &ZombieAnimRig_TombRaiser_construct_0xb24700);
            ZombieAnimRig_TombRaiser_registerClass_0xb24740();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x980));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x980));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x980) = call_3_1;
            auto call_3_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_3_1->vfunc_8("ZombieAnimRig_TombRaiser", call_3_2, &ZombieAnimRig_TombRaiser_construct_0xb24700);
            ZombieAnimRig_TombRaiser_registerClass_0xb24740();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x980));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "ZombieAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_40 = "m_onAnimDone";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_2);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("RtReflectionDelegateBase") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)("RtReflectionDelegateBase");
        *(__int128*)(call_6_2) = *(__int128*)("RtReflectionDelegateBase");
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        auto call_6_3 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 664, call_6_3);
        x21 = (int64_t)(*(int64_t*)((char*)("RtReflectionDelegateBase") + 0x10));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "m_onThrow";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_10_1);
        *(int64_t*)((char*)(call_10_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_10_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_10_1) = *(__int128*)(&local_0);
        auto call_10_2 = sub_161b22c(arg0, &local_20);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &sso_40, 752, call_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_20) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xb24970..0xb24c90: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xc034c0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_TombRaiser_0x10_vfunc_0_0xc034c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieAnimRig_TombRaiser_vfunc_2_0xc033fc((this - 16));
        // 0xc034c0..0xc034c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc034c8 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_TombRaiser_0x10_vfunc_1_0xc034c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieAnimRig_TombRaiser_vfunc_2_0xc033fc((this - 16));
        return operator_delete@plt((this - 16));
        // 0xc034c8..0xc034f0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x23ea368) ---
    //   [0] 0xb24698  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb24968  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc033fc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc0349c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [22] 0xb25398  own implementation (rendered above); introduced by PopAnimRig
    //   [23] 0x8de394  inherited, implemented by ZombieAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0xb25490  own implementation (rendered above); introduced by PopAnimRig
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
    //   [55] 0xb24e50  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xb24fd4  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xb2520c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [67] 0xb24c90  own implementation (rendered above); introduced by ZombieAnimRig_TombRaiser
};
