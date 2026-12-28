// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_ZombossMech_Circus | VTable: 0x2383c78 (98 virtual slots) | type_info 0x2383fd0 | sizeof: 0x298 (664 bytes)
// C++ name: ZombieAnimRig_ZombossMech_Circus
// Inheritance (RTTI primary bases): ZombieAnimRig_ZombossMech_Circus -> ZombieAnimRig_ZombossMech_Pirate -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2383f98 (offset_to_top -16, 6 slots): 0x675590, 0x6755e8, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_ZombossMech_Circus : public ZombieAnimRig_ZombossMech_Pirate {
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

    // vtable[0] @ 0x67451c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieAnimRig_ZombossMech_Circus_getRtClass_0x67446c(this);
        // 0x67451c..0x674520: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x674668 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x674668..0x674670: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x675530 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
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
        // 0x675530..0x675590: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[70] @ 0x67476c (3228 bytes, 807 instructions)
    // strings: ["Zomboss_Damage_State_1_Foot","Zomboss_Damage_State_1_Foot_Back","Zomboss_Damage_State_1_Head_Layer","Zomboss_Damage_State_1_Jaw","Zomboss_Damage_State_5_Foot","Zomboss_Damage_State_5_Foot_Back","Zomboss_Damage_State_5_Head_Layer","Zomboss_Damage_State_5_Jaw","Zomboss_Damage_State_3_Foot","Zomboss_Damage_State_3_Foot_Back","Zomboss_Damage_State_3_Head_Layer","Zomboss_Damage_State_3_Jaw","Zomboss_Damage_State_4_Foot","Zomboss_Damage_State_4_Foot_Back","Zomboss_Damage_State_4_Head_Layer","Zomboss_Damage_State_4_Jaw","Zomboss_Damage_State_2_Foot","Zomboss_Damage_State_2_Foot_Back","Zomboss_Damage_State_2_Head_Layer","Zomboss_Damage_State_2_Jaw","Zomboss_Damage_State_6_Foot","Zomboss_Damage_State_6_Foot_Back","Zomboss_Damage_State_6_Head_Layer","Zomboss_Damage_State_6_Jaw"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        x8 = (int64_t)((((int32_t)(arg1)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1b971d4) + (x8 << 2)) + g_data_0x1b971d4)))))) { // jump table @ 0x1b971d4
                case 0: goto loc_67479c;
                case 1: goto loc_67484c;
                case 2: goto loc_6747f4;
                case 3: goto loc_674820;
                case 4: goto loc_6747c8;
                case 5: goto loc_674878;
                default: goto loc_6748a4;
            }
            loc_67479c:
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c330), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_6748c0;
            loc_6747ac: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c350), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_674a00;
            loc_6747bc: // loop header
            x19 = (int64_t)(g_data_0x256c338);
            goto loc_6748ac;
        }
        loc_6748a4:
        auto call_20_1 = sub_8ddcf8();
        x19 = (int64_t)(call_20_1);
        loc_6748ac: // loop header
        return x19;
        loc_6747c8:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c570), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_6747d8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c590), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_674b98;
            loc_6747e8: // loop header
            x19 = (int64_t)(g_data_0x256c578);
            goto loc_6748ac;
        }
        auto call_26_1 = __cxa_guard_acquire@plt(g_data_0x256c570);
        if (((int32_t)(call_26_1)) == 0) goto loc_6747d8;
        *(int64_t*)(g_data_0x256c510) = 0;
        *(int64_t*)((char*)(g_data_0x256c510) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256c510) + 0x10) = 0;
        auto call_27_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256c510) + 0x10) = call_27_1;
        *(__int128*)(g_data_0x256c510) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x256c510 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_27_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_27_1) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_5_Foot") + 0xb);
        *(__int128*)(call_27_1) = *(__int128*)("Zomboss_Damage_State_5_Foot");
        *(int64_t*)((char*)((g_data_0x256c510 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256c510 + 0x18)) + 0x10) = 0;
        auto call_27_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x256c510) + 0x28) = call_27_2;
        *(__int128*)((char*)(g_data_0x256c510) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((g_data_0x256c510 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_27_2) + 0x20) = 0;
        *(__int128*)(call_27_2) = *(__int128*)("Zomboss_Damage_State_5_Foot_Back");
        *(__int128*)((char*)(call_27_2) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_5_Foot_Back") + 0x10);
        *(int64_t*)((char*)((g_data_0x256c510 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256c510 + 0x30)) + 0x10) = 0;
        auto call_27_3 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_27_3) + 0x20) = 114;
        *(__int128*)((char*)(g_data_0x256c510) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((char*)(g_data_0x256c510) + 0x40) = call_27_3;
        *(int64_t*)((g_data_0x256c510 + 0x48)) = 0;
        *(__int128*)(call_27_3) = *(__int128*)("Zomboss_Damage_State_5_Head_Layer");
        *(__int128*)((char*)(call_27_3) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_5_Head_Layer") + 0x10);
        *(uint8_t*)((char*)(call_27_3) + 0x21) = 0;
        *(int64_t*)((char*)((g_data_0x256c510 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256c510 + 0x48)) + 0x10) = 0;
        auto call_27_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256c510) + 0x58) = call_27_4;
        *(__int128*)((char*)(call_27_4) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_5_Jaw") + 0xa);
        *(__int128*)(call_27_4) = *(__int128*)("Zomboss_Damage_State_5_Jaw");
        *(uint8_t*)((char*)(call_27_4) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x256c510) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        __cxa_atexit@plt(g_data_0x542784, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c570);
        goto loc_6747d8;
        loc_6747f4:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c450), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_674804: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c470), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_674d30;
            loc_674814: // loop header
            x19 = (int64_t)(g_data_0x256c458);
            goto loc_6748ac;
        }
        auto call_30_1 = __cxa_guard_acquire@plt(g_data_0x256c450);
        if (((int32_t)(call_30_1)) == 0) goto loc_674804;
        *(int64_t*)(g_data_0x256c3f0) = 0;
        *(int64_t*)((char*)(g_data_0x256c3f0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256c3f0) + 0x10) = 0;
        auto call_31_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256c3f0) + 0x10) = call_31_1;
        *(__int128*)(g_data_0x256c3f0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x256c3f0 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_31_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_31_1) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_3_Foot") + 0xb);
        *(__int128*)(call_31_1) = *(__int128*)("Zomboss_Damage_State_3_Foot");
        *(int64_t*)((char*)((g_data_0x256c3f0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256c3f0 + 0x18)) + 0x10) = 0;
        auto call_31_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x256c3f0) + 0x28) = call_31_2;
        *(__int128*)((char*)(g_data_0x256c3f0) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((g_data_0x256c3f0 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_31_2) + 0x20) = 0;
        *(__int128*)(call_31_2) = *(__int128*)("Zomboss_Damage_State_3_Foot_Back");
        *(__int128*)((char*)(call_31_2) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_3_Foot_Back") + 0x10);
        *(int64_t*)((char*)((g_data_0x256c3f0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256c3f0 + 0x30)) + 0x10) = 0;
        auto call_31_3 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_31_3) + 0x20) = 114;
        *(__int128*)((char*)(g_data_0x256c3f0) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((char*)(g_data_0x256c3f0) + 0x40) = call_31_3;
        *(int64_t*)((g_data_0x256c3f0 + 0x48)) = 0;
        *(__int128*)(call_31_3) = *(__int128*)("Zomboss_Damage_State_3_Head_Layer");
        *(__int128*)((char*)(call_31_3) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_3_Head_Layer") + 0x10);
        *(uint8_t*)((char*)(call_31_3) + 0x21) = 0;
        *(int64_t*)((char*)((g_data_0x256c3f0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256c3f0 + 0x48)) + 0x10) = 0;
        auto call_31_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256c3f0) + 0x58) = call_31_4;
        *(__int128*)((char*)(call_31_4) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_3_Jaw") + 0xa);
        *(__int128*)(call_31_4) = *(__int128*)("Zomboss_Damage_State_3_Jaw");
        *(uint8_t*)((char*)(call_31_4) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x256c3f0) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        __cxa_atexit@plt(g_data_0x542684, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c450);
        goto loc_674804;
        loc_674820:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c4e0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_674830: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c500), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_674ec8;
            loc_674840: // loop header
            x19 = (int64_t)(g_data_0x256c4e8);
            goto loc_6748ac;
        }
        auto call_34_1 = __cxa_guard_acquire@plt(g_data_0x256c4e0);
        if (((int32_t)(call_34_1)) == 0) goto loc_674830;
        *(int64_t*)(g_data_0x256c480) = 0;
        *(int64_t*)((char*)(g_data_0x256c480) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256c480) + 0x10) = 0;
        auto call_35_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256c480) + 0x10) = call_35_1;
        *(__int128*)(g_data_0x256c480) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x256c480 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_35_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_35_1) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_4_Foot") + 0xb);
        *(__int128*)(call_35_1) = *(__int128*)("Zomboss_Damage_State_4_Foot");
        *(int64_t*)((char*)((g_data_0x256c480 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256c480 + 0x18)) + 0x10) = 0;
        auto call_35_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x256c480) + 0x28) = call_35_2;
        *(__int128*)((char*)(g_data_0x256c480) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((g_data_0x256c480 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_35_2) + 0x20) = 0;
        *(__int128*)(call_35_2) = *(__int128*)("Zomboss_Damage_State_4_Foot_Back");
        *(__int128*)((char*)(call_35_2) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_4_Foot_Back") + 0x10);
        *(int64_t*)((char*)((g_data_0x256c480 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256c480 + 0x30)) + 0x10) = 0;
        auto call_35_3 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_35_3) + 0x20) = 114;
        *(__int128*)((char*)(g_data_0x256c480) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((char*)(g_data_0x256c480) + 0x40) = call_35_3;
        *(int64_t*)((g_data_0x256c480 + 0x48)) = 0;
        *(__int128*)(call_35_3) = *(__int128*)("Zomboss_Damage_State_4_Head_Layer");
        *(__int128*)((char*)(call_35_3) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_4_Head_Layer") + 0x10);
        *(uint8_t*)((char*)(call_35_3) + 0x21) = 0;
        *(int64_t*)((char*)((g_data_0x256c480 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256c480 + 0x48)) + 0x10) = 0;
        auto call_35_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256c480) + 0x58) = call_35_4;
        *(__int128*)((char*)(call_35_4) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_4_Jaw") + 0xa);
        *(__int128*)(call_35_4) = *(__int128*)("Zomboss_Damage_State_4_Jaw");
        *(uint8_t*)((char*)(call_35_4) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x256c480) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        __cxa_atexit@plt(g_data_0x542704, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c4e0);
        goto loc_674830;
        loc_67484c:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c3c0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_67485c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c3e0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_675060;
            loc_67486c: // loop header
            x19 = (int64_t)(g_data_0x256c3c8);
            goto loc_6748ac;
        }
        auto call_38_1 = __cxa_guard_acquire@plt(g_data_0x256c3c0);
        if (((int32_t)(call_38_1)) == 0) goto loc_67485c;
        *(int64_t*)(g_data_0x256c360) = 0;
        *(int64_t*)((char*)(g_data_0x256c360) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256c360) + 0x10) = 0;
        auto call_39_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256c360) + 0x10) = call_39_1;
        *(__int128*)(g_data_0x256c360) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x256c360 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_39_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_39_1) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_2_Foot") + 0xb);
        *(__int128*)(call_39_1) = *(__int128*)("Zomboss_Damage_State_2_Foot");
        *(int64_t*)((char*)((g_data_0x256c360 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256c360 + 0x18)) + 0x10) = 0;
        auto call_39_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x256c360) + 0x28) = call_39_2;
        *(__int128*)((char*)(g_data_0x256c360) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((g_data_0x256c360 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_39_2) + 0x20) = 0;
        *(__int128*)(call_39_2) = *(__int128*)("Zomboss_Damage_State_2_Foot_Back");
        *(__int128*)((char*)(call_39_2) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_2_Foot_Back") + 0x10);
        *(int64_t*)((char*)((g_data_0x256c360 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256c360 + 0x30)) + 0x10) = 0;
        auto call_39_3 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_39_3) + 0x20) = 114;
        *(__int128*)((char*)(g_data_0x256c360) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((char*)(g_data_0x256c360) + 0x40) = call_39_3;
        *(int64_t*)((g_data_0x256c360 + 0x48)) = 0;
        *(__int128*)(call_39_3) = *(__int128*)("Zomboss_Damage_State_2_Head_Layer");
        *(__int128*)((char*)(call_39_3) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_2_Head_Layer") + 0x10);
        *(uint8_t*)((char*)(call_39_3) + 0x21) = 0;
        *(int64_t*)((char*)((g_data_0x256c360 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256c360 + 0x48)) + 0x10) = 0;
        auto call_39_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256c360) + 0x58) = call_39_4;
        *(__int128*)((char*)(call_39_4) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_2_Jaw") + 0xa);
        *(__int128*)(call_39_4) = *(__int128*)("Zomboss_Damage_State_2_Jaw");
        *(uint8_t*)((char*)(call_39_4) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x256c360) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        __cxa_atexit@plt(g_data_0x542604, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c3c0);
        goto loc_67485c;
        loc_674878:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c600), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_674888: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c620), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_6751f8;
            loc_674898: // loop header
            x19 = (int64_t)(g_data_0x256c608);
            goto loc_6748ac;
        }
        auto call_42_1 = __cxa_guard_acquire@plt(g_data_0x256c600);
        if (((int32_t)(call_42_1)) == 0) goto loc_674888;
        *(int64_t*)(g_data_0x256c5a0) = 0;
        *(int64_t*)((char*)(g_data_0x256c5a0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256c5a0) + 0x10) = 0;
        auto call_43_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256c5a0) + 0x10) = call_43_1;
        *(__int128*)(g_data_0x256c5a0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x256c5a0 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_43_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_43_1) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_6_Foot") + 0xb);
        *(__int128*)(call_43_1) = *(__int128*)("Zomboss_Damage_State_6_Foot");
        *(int64_t*)((char*)((g_data_0x256c5a0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256c5a0 + 0x18)) + 0x10) = 0;
        auto call_43_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x256c5a0) + 0x28) = call_43_2;
        *(__int128*)((char*)(g_data_0x256c5a0) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((g_data_0x256c5a0 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_43_2) + 0x20) = 0;
        *(__int128*)(call_43_2) = *(__int128*)("Zomboss_Damage_State_6_Foot_Back");
        *(__int128*)((char*)(call_43_2) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_6_Foot_Back") + 0x10);
        *(int64_t*)((char*)((g_data_0x256c5a0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256c5a0 + 0x30)) + 0x10) = 0;
        auto call_43_3 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_43_3) + 0x20) = 114;
        *(__int128*)((char*)(g_data_0x256c5a0) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((char*)(g_data_0x256c5a0) + 0x40) = call_43_3;
        *(int64_t*)((g_data_0x256c5a0 + 0x48)) = 0;
        *(__int128*)(call_43_3) = *(__int128*)("Zomboss_Damage_State_6_Head_Layer");
        *(__int128*)((char*)(call_43_3) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_6_Head_Layer") + 0x10);
        *(uint8_t*)((char*)(call_43_3) + 0x21) = 0;
        *(int64_t*)((char*)((g_data_0x256c5a0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256c5a0 + 0x48)) + 0x10) = 0;
        auto call_43_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256c5a0) + 0x58) = call_43_4;
        *(__int128*)((char*)(call_43_4) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_6_Jaw") + 0xa);
        *(__int128*)(call_43_4) = *(__int128*)("Zomboss_Damage_State_6_Jaw");
        *(uint8_t*)((char*)(call_43_4) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x256c5a0) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        __cxa_atexit@plt(g_data_0x542804, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c600);
        goto loc_674888;
        loc_6748c0:
        auto call_22_1 = __cxa_guard_acquire@plt(g_data_0x256c330);
        if (((int32_t)(call_22_1)) == 0) goto loc_6747ac;
        *(int64_t*)(g_data_0x256c2d0) = 0;
        *(int64_t*)((char*)(g_data_0x256c2d0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256c2d0) + 0x10) = 0;
        auto call_23_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256c2d0) + 0x10) = call_23_1;
        *(__int128*)(g_data_0x256c2d0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x256c2d0 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_23_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_23_1) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_1_Foot") + 0xb);
        *(__int128*)(call_23_1) = *(__int128*)("Zomboss_Damage_State_1_Foot");
        *(int64_t*)((char*)((g_data_0x256c2d0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256c2d0 + 0x18)) + 0x10) = 0;
        auto call_23_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x256c2d0) + 0x28) = call_23_2;
        *(__int128*)((char*)(g_data_0x256c2d0) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((g_data_0x256c2d0 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_23_2) + 0x20) = 0;
        *(__int128*)(call_23_2) = *(__int128*)("Zomboss_Damage_State_1_Foot_Back");
        *(__int128*)((char*)(call_23_2) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_1_Foot_Back") + 0x10);
        *(int64_t*)((char*)((g_data_0x256c2d0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256c2d0 + 0x30)) + 0x10) = 0;
        auto call_23_3 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_23_3) + 0x20) = 114;
        *(__int128*)((char*)(g_data_0x256c2d0) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((char*)(g_data_0x256c2d0) + 0x40) = call_23_3;
        *(int64_t*)((g_data_0x256c2d0 + 0x48)) = 0;
        *(__int128*)(call_23_3) = *(__int128*)("Zomboss_Damage_State_1_Head_Layer");
        *(__int128*)((char*)(call_23_3) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_1_Head_Layer") + 0x10);
        *(uint8_t*)((char*)(call_23_3) + 0x21) = 0;
        *(int64_t*)((char*)((g_data_0x256c2d0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256c2d0 + 0x48)) + 0x10) = 0;
        auto call_23_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256c2d0) + 0x58) = call_23_4;
        *(__int128*)((char*)(call_23_4) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_1_Jaw") + 0xa);
        *(__int128*)(call_23_4) = *(__int128*)("Zomboss_Damage_State_1_Jaw");
        *(uint8_t*)((char*)(call_23_4) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x256c2d0) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        __cxa_atexit@plt(g_data_0x542584, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c330);
        goto loc_6747ac;
        loc_674a00:
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x256c350);
        if (((int32_t)(call_24_1)) == 0) goto loc_6747bc;
        sub_5db468(g_data_0x256c338, g_data_0x256c2d0, (g_data_0x256c2d0 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256c338, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c350);
        x19 = (int64_t)(g_data_0x256c338);
        goto loc_6748ac;
        loc_674b98:
        auto call_28_1 = __cxa_guard_acquire@plt(g_data_0x256c590);
        if (((int32_t)(call_28_1)) == 0) goto loc_6747e8;
        sub_5db468(g_data_0x256c578, g_data_0x256c510, (g_data_0x256c510 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256c578, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c590);
        x19 = (int64_t)(g_data_0x256c578);
        goto loc_6748ac;
        loc_674d30:
        auto call_32_1 = __cxa_guard_acquire@plt(g_data_0x256c470);
        if (((int32_t)(call_32_1)) == 0) goto loc_674814;
        sub_5db468(g_data_0x256c458, g_data_0x256c3f0, (g_data_0x256c3f0 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256c458, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c470);
        x19 = (int64_t)(g_data_0x256c458);
        goto loc_6748ac;
        loc_674ec8:
        auto call_36_1 = __cxa_guard_acquire@plt(g_data_0x256c500);
        if (((int32_t)(call_36_1)) == 0) goto loc_674840;
        sub_5db468(g_data_0x256c4e8, g_data_0x256c480, (g_data_0x256c480 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256c4e8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c500);
        x19 = (int64_t)(g_data_0x256c4e8);
        goto loc_6748ac;
        loc_675060:
        auto call_40_1 = __cxa_guard_acquire@plt(g_data_0x256c3e0);
        if (((int32_t)(call_40_1)) == 0) goto loc_67486c;
        sub_5db468(g_data_0x256c3c8, g_data_0x256c360, (g_data_0x256c360 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256c3c8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c3e0);
        x19 = (int64_t)(g_data_0x256c3c8);
        goto loc_6748ac;
        loc_6751f8:
        auto call_44_1 = __cxa_guard_acquire@plt(g_data_0x256c620);
        if (((int32_t)(call_44_1)) == 0) goto loc_674898;
        sub_5db468(g_data_0x256c608, g_data_0x256c5a0, (g_data_0x256c5a0 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256c608, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c620);
        x19 = (int64_t)(g_data_0x256c608);
        goto loc_6748ac;
        // 0x67476c..0x675408: 807 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 89 basic blocks (18 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x542584 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_542584(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256c2d0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_5425e0;
            loc_5425a8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_5425b0: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_5425b8: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x256c2d0))) & 1) != 0) goto loc_5425f4;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_5425a8;
        loc_5425e0:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_5425b0;
        goto loc_5425b8;
        loc_5425f4:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x542584..0x542604: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x542604 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_542604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256c360);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_542660;
            loc_542628: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_542630: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_542638: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x256c360))) & 1) != 0) goto loc_542674;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_542628;
        loc_542660:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_542630;
        goto loc_542638;
        loc_542674:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x542604..0x542684: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x542684 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_542684(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256c3f0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_5426e0;
            loc_5426a8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_5426b0: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_5426b8: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x256c3f0))) & 1) != 0) goto loc_5426f4;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_5426a8;
        loc_5426e0:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_5426b0;
        goto loc_5426b8;
        loc_5426f4:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x542684..0x542704: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x542704 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_542704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256c480);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_542760;
            loc_542728: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_542730: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_542738: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x256c480))) & 1) != 0) goto loc_542774;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_542728;
        loc_542760:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_542730;
        goto loc_542738;
        loc_542774:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x542704..0x542784: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x542784 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_542784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256c510);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_5427e0;
            loc_5427a8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_5427b0: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_5427b8: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x256c510))) & 1) != 0) goto loc_5427f4;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_5427a8;
        loc_5427e0:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_5427b0;
        goto loc_5427b8;
        loc_5427f4:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x542784..0x542804: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x542804 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_542804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256c5a0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_542860;
            loc_542828: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_542830: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_542838: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x256c5a0))) & 1) != 0) goto loc_542874;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_542828;
        loc_542860:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_542830;
        goto loc_542838;
        loc_542874:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x542804..0x542884: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x67446c (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto ZombieAnimRig_ZombossMech_Circus_getRtClass_0x67446c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c2c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c2c0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256c010));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x10) = call_2_1;
                auto call_2_2 = ZombieAnimRig_ZombossMech_getRtClass_0x14468f0();
                call_2_1->vfunc_8("ZombieAnimRig_ZombossMech_Pirate", call_2_2, &ZombieAnimRig_ZombossMech_Pirate_construct_0x67336c);
                ZombieAnimRig_ZombossMech_Pirate_registerClass_0x6733dc();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            }
            ((auto(*)(...))(x22))(x19, "ZombieAnimRig_ZombossMech_Circus", x2, &ZombieAnimRig_ZombossMech_Circus_construct_0x674520);
            ZombieAnimRig_ZombossMech_Circus_registerClass_0x674590();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c2c0));
        }
        return x0;
        // 0x67446c..0x67451c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x674520 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto ZombieAnimRig_ZombossMech_Circus_construct_0x674520(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(664);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_ZombossMech_Circus;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_ZombossMech_Circus + 816);
        return call_0_1;
        // 0x674520..0x674590: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x674590 (216 bytes, 54 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto ZombieAnimRig_ZombossMech_Circus_registerClass_0x674590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 0;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_ZombossMech_Circus");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombieAnimRig_ZombossMech_Circus") + 0x10);
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_ZombossMech_Circus_buildSymbols_0x674670, 664, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x674590..0x674668: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x674670 (252 bytes, 63 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto ZombieAnimRig_ZombossMech_Circus_buildSymbols_0x674670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = ZombieAnimRig_ZombossMech_Circus_getRtClass_0x67446c(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ZombieAnimRig_ZombossMech_Circus_getRtClass_0x67446c();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        auto call_0_4 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_4);
        *(uint8_t*)((char*)(call_0_4) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_0_4) = *(__int128*)("ZombieAnimRig_ZombossMech_Pirate");
        *(__int128*)((char*)(call_0_4) + 0x10) = *(__int128*)((char*)("ZombieAnimRig_ZombossMech_Pirate") + 0x10);
        auto vcall_0_5 = arg0->vfunc_11(sp);
        auto vcall_0_6 = vcall_0_5->vfunc_13();
        x21 = (int64_t)(vcall_0_6);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_2_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0x674670..0x67476c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x675590 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto ZombieAnimRig_ZombossMech_Circus_0x10_vfunc_0_0x675590(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x675590..0x6755e8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6755e8 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto ZombieAnimRig_ZombossMech_Circus_0x10_vfunc_1_0x6755e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x6755e8..0x675648: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (98 slots of 0x2383c78) ---
    //   [0] 0x67451c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x674668  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0x675530  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0x1446ca4  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by PopAnimRig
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
    //   [55] 0x8ddd64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [56] 0x8dddd0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [57] 0x8dde3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [67] 0x1447338  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [68] 0x1447574  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [69] 0x14496a0  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [70] 0x67476c  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [71] 0x144a688  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [72] 0x144a694  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [73] 0x144a6a0  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [74] 0x144a6ac  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [75] 0x144a6b8  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [76] 0x144a6c4  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [77] 0x144a6d0  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [78] 0x144a6dc  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [79] 0x144a6e8  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [80] 0x144a6f4  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [81] 0x144a700  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [82] 0x144a70c  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [83] 0x144a718  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [84] 0x144a724  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [85] 0x144a730  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [86] 0x144a73c  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [87] 0x144a748  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [88] 0x6739c4  inherited, implemented by ZombieAnimRig_ZombossMech_Pirate; introduced by ZombieAnimRig_ZombossMech
    //   [89] 0x144a760  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [90] 0x144a76c  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [91] 0x144a778  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [92] 0x144a784  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [93] 0x144a790  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [94] 0x144a79c  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [95] 0x144a7a8  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [96] 0x6739d0  inherited, implemented by ZombieAnimRig_ZombossMech_Pirate; introduced by ZombieAnimRig_ZombossMech_Pirate
    //   [97] 0x6739dc  inherited, implemented by ZombieAnimRig_ZombossMech_Pirate; introduced by ZombieAnimRig_ZombossMech_Pirate
};
