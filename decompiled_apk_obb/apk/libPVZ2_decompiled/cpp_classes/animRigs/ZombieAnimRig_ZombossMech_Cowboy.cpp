// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_ZombossMech_Cowboy | VTable: 0x23a9a40 (96 virtual slots) | type_info 0x23a9d80 | sizeof: 0x298 (664 bytes)
// C++ name: ZombieAnimRig_ZombossMech_Cowboy
// Inheritance (RTTI primary bases): ZombieAnimRig_ZombossMech_Cowboy -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23a9d50 (offset_to_top -16, 6 slots): 0x8a9878, 0x8a98d0, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_ZombossMech_Cowboy : public ZombieAnimRig_ZombossMech {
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

    // vtable[0] @ 0x8a8830 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_ZombossMech_Cowboy"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25729b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25729b0) = call_1_1;
            auto call_1_2 = ZombieAnimRig_ZombossMech_getRtClass_0x14468f0();
            call_1_1->vfunc_8("ZombieAnimRig_ZombossMech_Cowboy", call_1_2, &ZombieAnimRig_ZombossMech_Cowboy_construct_0x8a8898);
            ZombieAnimRig_ZombossMech_Cowboy_registerClass_0x8a8908();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25729b0));
        }
        return x0;
        // 0x8a8830..0x8a8898: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8a89e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8a89e0..0x8a89e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8a9818 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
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
        // 0x8a9818..0x8a9878: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[70] @ 0x8a8b7c (3228 bytes, 807 instructions)
    // strings: ["Zomboss_Damage_State_1_Foot","Zomboss_Damage_State_1_Foot_Back","Zomboss_Damage_State_1_Head_Layer","Zomboss_Damage_State_1_Jaw","Zomboss_Damage_State_5_Foot","Zomboss_Damage_State_5_Foot_Back","Zomboss_Damage_State_5_Head_Layer","Zomboss_Damage_State_5_Jaw","Zomboss_Damage_State_3_Foot","Zomboss_Damage_State_3_Foot_Back","Zomboss_Damage_State_3_Head_Layer","Zomboss_Damage_State_3_Jaw","Zomboss_Damage_State_4_Foot","Zomboss_Damage_State_4_Foot_Back","Zomboss_Damage_State_4_Head_Layer","Zomboss_Damage_State_4_Jaw","Zomboss_Damage_State_2_Foot","Zomboss_Damage_State_2_Foot_Back","Zomboss_Damage_State_2_Head_Layer","Zomboss_Damage_State_2_Jaw","Zomboss_Damage_State_6_Foot","Zomboss_Damage_State_6_Foot_Back","Zomboss_Damage_State_6_Head_Layer","Zomboss_Damage_State_6_Jaw"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        x8 = (int64_t)((((int32_t)(arg1)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bb2c40) + (x8 << 2)) + g_data_0x1bb2c40)))))) { // jump table @ 0x1bb2c40
                case 0: goto loc_8a8bac;
                case 1: goto loc_8a8c5c;
                case 2: goto loc_8a8c04;
                case 3: goto loc_8a8c30;
                case 4: goto loc_8a8bd8;
                case 5: goto loc_8a8c88;
                default: goto loc_8a8cb4;
            }
            loc_8a8bac:
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572a20), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_8a8cd0;
            loc_8a8bbc: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572a40), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_8a8e10;
            loc_8a8bcc: // loop header
            x19 = (int64_t)(g_data_0x2572a28);
            goto loc_8a8cbc;
        }
        loc_8a8cb4:
        auto call_20_1 = sub_8ddcf8();
        x19 = (int64_t)(call_20_1);
        loc_8a8cbc: // loop header
        return x19;
        loc_8a8bd8:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572c60), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_8a8be8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572c80), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_8a8fa8;
            loc_8a8bf8: // loop header
            x19 = (int64_t)(g_data_0x2572c68);
            goto loc_8a8cbc;
        }
        auto call_26_1 = __cxa_guard_acquire@plt(g_data_0x2572c60);
        if (((int32_t)(call_26_1)) == 0) goto loc_8a8be8;
        *(int64_t*)(g_data_0x2572c00) = 0;
        *(int64_t*)((char*)(g_data_0x2572c00) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2572c00) + 0x10) = 0;
        auto call_27_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2572c00) + 0x10) = call_27_1;
        *(__int128*)(g_data_0x2572c00) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x2572c00 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_27_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_27_1) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_5_Foot") + 0xb);
        *(__int128*)(call_27_1) = *(__int128*)("Zomboss_Damage_State_5_Foot");
        *(int64_t*)((char*)((g_data_0x2572c00 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2572c00 + 0x18)) + 0x10) = 0;
        auto call_27_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x2572c00) + 0x28) = call_27_2;
        *(__int128*)((char*)(g_data_0x2572c00) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((g_data_0x2572c00 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_27_2) + 0x20) = 0;
        *(__int128*)(call_27_2) = *(__int128*)("Zomboss_Damage_State_5_Foot_Back");
        *(__int128*)((char*)(call_27_2) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_5_Foot_Back") + 0x10);
        *(int64_t*)((char*)((g_data_0x2572c00 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2572c00 + 0x30)) + 0x10) = 0;
        auto call_27_3 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_27_3) + 0x20) = 114;
        *(__int128*)((char*)(g_data_0x2572c00) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((char*)(g_data_0x2572c00) + 0x40) = call_27_3;
        *(int64_t*)((g_data_0x2572c00 + 0x48)) = 0;
        *(__int128*)(call_27_3) = *(__int128*)("Zomboss_Damage_State_5_Head_Layer");
        *(__int128*)((char*)(call_27_3) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_5_Head_Layer") + 0x10);
        *(uint8_t*)((char*)(call_27_3) + 0x21) = 0;
        *(int64_t*)((char*)((g_data_0x2572c00 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2572c00 + 0x48)) + 0x10) = 0;
        auto call_27_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2572c00) + 0x58) = call_27_4;
        *(__int128*)((char*)(call_27_4) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_5_Jaw") + 0xa);
        *(__int128*)(call_27_4) = *(__int128*)("Zomboss_Damage_State_5_Jaw");
        *(uint8_t*)((char*)(call_27_4) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x2572c00) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        __cxa_atexit@plt(g_data_0x551aec, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2572c60);
        goto loc_8a8be8;
        loc_8a8c04:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572b40), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_8a8c14: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572b60), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_8a9140;
            loc_8a8c24: // loop header
            x19 = (int64_t)(g_data_0x2572b48);
            goto loc_8a8cbc;
        }
        auto call_30_1 = __cxa_guard_acquire@plt(g_data_0x2572b40);
        if (((int32_t)(call_30_1)) == 0) goto loc_8a8c14;
        *(int64_t*)(g_data_0x2572ae0) = 0;
        *(int64_t*)((char*)(g_data_0x2572ae0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2572ae0) + 0x10) = 0;
        auto call_31_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2572ae0) + 0x10) = call_31_1;
        *(__int128*)(g_data_0x2572ae0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x2572ae0 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_31_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_31_1) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_3_Foot") + 0xb);
        *(__int128*)(call_31_1) = *(__int128*)("Zomboss_Damage_State_3_Foot");
        *(int64_t*)((char*)((g_data_0x2572ae0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2572ae0 + 0x18)) + 0x10) = 0;
        auto call_31_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x2572ae0) + 0x28) = call_31_2;
        *(__int128*)((char*)(g_data_0x2572ae0) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((g_data_0x2572ae0 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_31_2) + 0x20) = 0;
        *(__int128*)(call_31_2) = *(__int128*)("Zomboss_Damage_State_3_Foot_Back");
        *(__int128*)((char*)(call_31_2) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_3_Foot_Back") + 0x10);
        *(int64_t*)((char*)((g_data_0x2572ae0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2572ae0 + 0x30)) + 0x10) = 0;
        auto call_31_3 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_31_3) + 0x20) = 114;
        *(__int128*)((char*)(g_data_0x2572ae0) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((char*)(g_data_0x2572ae0) + 0x40) = call_31_3;
        *(int64_t*)((g_data_0x2572ae0 + 0x48)) = 0;
        *(__int128*)(call_31_3) = *(__int128*)("Zomboss_Damage_State_3_Head_Layer");
        *(__int128*)((char*)(call_31_3) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_3_Head_Layer") + 0x10);
        *(uint8_t*)((char*)(call_31_3) + 0x21) = 0;
        *(int64_t*)((char*)((g_data_0x2572ae0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2572ae0 + 0x48)) + 0x10) = 0;
        auto call_31_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2572ae0) + 0x58) = call_31_4;
        *(__int128*)((char*)(call_31_4) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_3_Jaw") + 0xa);
        *(__int128*)(call_31_4) = *(__int128*)("Zomboss_Damage_State_3_Jaw");
        *(uint8_t*)((char*)(call_31_4) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x2572ae0) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        __cxa_atexit@plt(g_data_0x5519ec, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2572b40);
        goto loc_8a8c14;
        loc_8a8c30:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572bd0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_8a8c40: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572bf0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_8a92d8;
            loc_8a8c50: // loop header
            x19 = (int64_t)(g_data_0x2572bd8);
            goto loc_8a8cbc;
        }
        auto call_34_1 = __cxa_guard_acquire@plt(g_data_0x2572bd0);
        if (((int32_t)(call_34_1)) == 0) goto loc_8a8c40;
        *(int64_t*)(g_data_0x2572b70) = 0;
        *(int64_t*)((char*)(g_data_0x2572b70) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2572b70) + 0x10) = 0;
        auto call_35_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2572b70) + 0x10) = call_35_1;
        *(__int128*)(g_data_0x2572b70) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x2572b70 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_35_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_35_1) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_4_Foot") + 0xb);
        *(__int128*)(call_35_1) = *(__int128*)("Zomboss_Damage_State_4_Foot");
        *(int64_t*)((char*)((g_data_0x2572b70 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2572b70 + 0x18)) + 0x10) = 0;
        auto call_35_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x2572b70) + 0x28) = call_35_2;
        *(__int128*)((char*)(g_data_0x2572b70) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((g_data_0x2572b70 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_35_2) + 0x20) = 0;
        *(__int128*)(call_35_2) = *(__int128*)("Zomboss_Damage_State_4_Foot_Back");
        *(__int128*)((char*)(call_35_2) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_4_Foot_Back") + 0x10);
        *(int64_t*)((char*)((g_data_0x2572b70 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2572b70 + 0x30)) + 0x10) = 0;
        auto call_35_3 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_35_3) + 0x20) = 114;
        *(__int128*)((char*)(g_data_0x2572b70) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((char*)(g_data_0x2572b70) + 0x40) = call_35_3;
        *(int64_t*)((g_data_0x2572b70 + 0x48)) = 0;
        *(__int128*)(call_35_3) = *(__int128*)("Zomboss_Damage_State_4_Head_Layer");
        *(__int128*)((char*)(call_35_3) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_4_Head_Layer") + 0x10);
        *(uint8_t*)((char*)(call_35_3) + 0x21) = 0;
        *(int64_t*)((char*)((g_data_0x2572b70 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2572b70 + 0x48)) + 0x10) = 0;
        auto call_35_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2572b70) + 0x58) = call_35_4;
        *(__int128*)((char*)(call_35_4) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_4_Jaw") + 0xa);
        *(__int128*)(call_35_4) = *(__int128*)("Zomboss_Damage_State_4_Jaw");
        *(uint8_t*)((char*)(call_35_4) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x2572b70) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        __cxa_atexit@plt(g_data_0x551a6c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2572bd0);
        goto loc_8a8c40;
        loc_8a8c5c:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572ab0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_8a8c6c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572ad0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_8a9470;
            loc_8a8c7c: // loop header
            x19 = (int64_t)(g_data_0x2572ab8);
            goto loc_8a8cbc;
        }
        auto call_38_1 = __cxa_guard_acquire@plt(g_data_0x2572ab0);
        if (((int32_t)(call_38_1)) == 0) goto loc_8a8c6c;
        *(int64_t*)(g_data_0x2572a50) = 0;
        *(int64_t*)((char*)(g_data_0x2572a50) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2572a50) + 0x10) = 0;
        auto call_39_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2572a50) + 0x10) = call_39_1;
        *(__int128*)(g_data_0x2572a50) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x2572a50 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_39_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_39_1) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_2_Foot") + 0xb);
        *(__int128*)(call_39_1) = *(__int128*)("Zomboss_Damage_State_2_Foot");
        *(int64_t*)((char*)((g_data_0x2572a50 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2572a50 + 0x18)) + 0x10) = 0;
        auto call_39_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x2572a50) + 0x28) = call_39_2;
        *(__int128*)((char*)(g_data_0x2572a50) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((g_data_0x2572a50 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_39_2) + 0x20) = 0;
        *(__int128*)(call_39_2) = *(__int128*)("Zomboss_Damage_State_2_Foot_Back");
        *(__int128*)((char*)(call_39_2) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_2_Foot_Back") + 0x10);
        *(int64_t*)((char*)((g_data_0x2572a50 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2572a50 + 0x30)) + 0x10) = 0;
        auto call_39_3 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_39_3) + 0x20) = 114;
        *(__int128*)((char*)(g_data_0x2572a50) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((char*)(g_data_0x2572a50) + 0x40) = call_39_3;
        *(int64_t*)((g_data_0x2572a50 + 0x48)) = 0;
        *(__int128*)(call_39_3) = *(__int128*)("Zomboss_Damage_State_2_Head_Layer");
        *(__int128*)((char*)(call_39_3) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_2_Head_Layer") + 0x10);
        *(uint8_t*)((char*)(call_39_3) + 0x21) = 0;
        *(int64_t*)((char*)((g_data_0x2572a50 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2572a50 + 0x48)) + 0x10) = 0;
        auto call_39_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2572a50) + 0x58) = call_39_4;
        *(__int128*)((char*)(call_39_4) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_2_Jaw") + 0xa);
        *(__int128*)(call_39_4) = *(__int128*)("Zomboss_Damage_State_2_Jaw");
        *(uint8_t*)((char*)(call_39_4) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x2572a50) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        __cxa_atexit@plt(g_data_0x55196c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2572ab0);
        goto loc_8a8c6c;
        loc_8a8c88:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572cf0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_8a8c98: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572d10), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_8a9608;
            loc_8a8ca8: // loop header
            x19 = (int64_t)(g_data_0x2572cf8);
            goto loc_8a8cbc;
        }
        auto call_42_1 = __cxa_guard_acquire@plt(g_data_0x2572cf0);
        if (((int32_t)(call_42_1)) == 0) goto loc_8a8c98;
        *(int64_t*)(g_data_0x2572c90) = 0;
        *(int64_t*)((char*)(g_data_0x2572c90) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2572c90) + 0x10) = 0;
        auto call_43_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2572c90) + 0x10) = call_43_1;
        *(__int128*)(g_data_0x2572c90) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x2572c90 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_43_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_43_1) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_6_Foot") + 0xb);
        *(__int128*)(call_43_1) = *(__int128*)("Zomboss_Damage_State_6_Foot");
        *(int64_t*)((char*)((g_data_0x2572c90 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2572c90 + 0x18)) + 0x10) = 0;
        auto call_43_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x2572c90) + 0x28) = call_43_2;
        *(__int128*)((char*)(g_data_0x2572c90) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((g_data_0x2572c90 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_43_2) + 0x20) = 0;
        *(__int128*)(call_43_2) = *(__int128*)("Zomboss_Damage_State_6_Foot_Back");
        *(__int128*)((char*)(call_43_2) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_6_Foot_Back") + 0x10);
        *(int64_t*)((char*)((g_data_0x2572c90 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2572c90 + 0x30)) + 0x10) = 0;
        auto call_43_3 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_43_3) + 0x20) = 114;
        *(__int128*)((char*)(g_data_0x2572c90) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((char*)(g_data_0x2572c90) + 0x40) = call_43_3;
        *(int64_t*)((g_data_0x2572c90 + 0x48)) = 0;
        *(__int128*)(call_43_3) = *(__int128*)("Zomboss_Damage_State_6_Head_Layer");
        *(__int128*)((char*)(call_43_3) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_6_Head_Layer") + 0x10);
        *(uint8_t*)((char*)(call_43_3) + 0x21) = 0;
        *(int64_t*)((char*)((g_data_0x2572c90 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2572c90 + 0x48)) + 0x10) = 0;
        auto call_43_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2572c90) + 0x58) = call_43_4;
        *(__int128*)((char*)(call_43_4) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_6_Jaw") + 0xa);
        *(__int128*)(call_43_4) = *(__int128*)("Zomboss_Damage_State_6_Jaw");
        *(uint8_t*)((char*)(call_43_4) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x2572c90) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        __cxa_atexit@plt(g_data_0x551b6c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2572cf0);
        goto loc_8a8c98;
        loc_8a8cd0:
        auto call_22_1 = __cxa_guard_acquire@plt(g_data_0x2572a20);
        if (((int32_t)(call_22_1)) == 0) goto loc_8a8bbc;
        *(int64_t*)(g_data_0x25729c0) = 0;
        *(int64_t*)((char*)(g_data_0x25729c0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x25729c0) + 0x10) = 0;
        auto call_23_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x25729c0) + 0x10) = call_23_1;
        *(__int128*)(g_data_0x25729c0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x25729c0 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_23_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_23_1) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_1_Foot") + 0xb);
        *(__int128*)(call_23_1) = *(__int128*)("Zomboss_Damage_State_1_Foot");
        *(int64_t*)((char*)((g_data_0x25729c0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x25729c0 + 0x18)) + 0x10) = 0;
        auto call_23_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x25729c0) + 0x28) = call_23_2;
        *(__int128*)((char*)(g_data_0x25729c0) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((g_data_0x25729c0 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_23_2) + 0x20) = 0;
        *(__int128*)(call_23_2) = *(__int128*)("Zomboss_Damage_State_1_Foot_Back");
        *(__int128*)((char*)(call_23_2) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_1_Foot_Back") + 0x10);
        *(int64_t*)((char*)((g_data_0x25729c0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x25729c0 + 0x30)) + 0x10) = 0;
        auto call_23_3 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_23_3) + 0x20) = 114;
        *(__int128*)((char*)(g_data_0x25729c0) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((char*)(g_data_0x25729c0) + 0x40) = call_23_3;
        *(int64_t*)((g_data_0x25729c0 + 0x48)) = 0;
        *(__int128*)(call_23_3) = *(__int128*)("Zomboss_Damage_State_1_Head_Layer");
        *(__int128*)((char*)(call_23_3) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_1_Head_Layer") + 0x10);
        *(uint8_t*)((char*)(call_23_3) + 0x21) = 0;
        *(int64_t*)((char*)((g_data_0x25729c0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x25729c0 + 0x48)) + 0x10) = 0;
        auto call_23_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x25729c0) + 0x58) = call_23_4;
        *(__int128*)((char*)(call_23_4) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_1_Jaw") + 0xa);
        *(__int128*)(call_23_4) = *(__int128*)("Zomboss_Damage_State_1_Jaw");
        *(uint8_t*)((char*)(call_23_4) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x25729c0) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        __cxa_atexit@plt(g_data_0x5518ec, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2572a20);
        goto loc_8a8bbc;
        loc_8a8e10:
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x2572a40);
        if (((int32_t)(call_24_1)) == 0) goto loc_8a8bcc;
        sub_5db468(g_data_0x2572a28, g_data_0x25729c0, (g_data_0x25729c0 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2572a28, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2572a40);
        x19 = (int64_t)(g_data_0x2572a28);
        goto loc_8a8cbc;
        loc_8a8fa8:
        auto call_28_1 = __cxa_guard_acquire@plt(g_data_0x2572c80);
        if (((int32_t)(call_28_1)) == 0) goto loc_8a8bf8;
        sub_5db468(g_data_0x2572c68, g_data_0x2572c00, (g_data_0x2572c00 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2572c68, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2572c80);
        x19 = (int64_t)(g_data_0x2572c68);
        goto loc_8a8cbc;
        loc_8a9140:
        auto call_32_1 = __cxa_guard_acquire@plt(g_data_0x2572b60);
        if (((int32_t)(call_32_1)) == 0) goto loc_8a8c24;
        sub_5db468(g_data_0x2572b48, g_data_0x2572ae0, (g_data_0x2572ae0 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2572b48, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2572b60);
        x19 = (int64_t)(g_data_0x2572b48);
        goto loc_8a8cbc;
        loc_8a92d8:
        auto call_36_1 = __cxa_guard_acquire@plt(g_data_0x2572bf0);
        if (((int32_t)(call_36_1)) == 0) goto loc_8a8c50;
        sub_5db468(g_data_0x2572bd8, g_data_0x2572b70, (g_data_0x2572b70 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2572bd8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2572bf0);
        x19 = (int64_t)(g_data_0x2572bd8);
        goto loc_8a8cbc;
        loc_8a9470:
        auto call_40_1 = __cxa_guard_acquire@plt(g_data_0x2572ad0);
        if (((int32_t)(call_40_1)) == 0) goto loc_8a8c7c;
        sub_5db468(g_data_0x2572ab8, g_data_0x2572a50, (g_data_0x2572a50 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2572ab8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2572ad0);
        x19 = (int64_t)(g_data_0x2572ab8);
        goto loc_8a8cbc;
        loc_8a9608:
        auto call_44_1 = __cxa_guard_acquire@plt(g_data_0x2572d10);
        if (((int32_t)(call_44_1)) == 0) goto loc_8a8ca8;
        sub_5db468(g_data_0x2572cf8, g_data_0x2572c90, (g_data_0x2572c90 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2572cf8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2572d10);
        x19 = (int64_t)(g_data_0x2572cf8);
        goto loc_8a8cbc;
        // 0x8a8b7c..0x8a9818: 807 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 89 basic blocks (18 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5518ec (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5518ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x25729c0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_551948;
            loc_551910: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_551918: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_551920: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x25729c0))) & 1) != 0) goto loc_55195c;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_551910;
        loc_551948:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_551918;
        goto loc_551920;
        loc_55195c:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5518ec..0x55196c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x55196c (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_55196c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2572a50);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_5519c8;
            loc_551990: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_551998: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_5519a0: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2572a50))) & 1) != 0) goto loc_5519dc;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_551990;
        loc_5519c8:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_551998;
        goto loc_5519a0;
        loc_5519dc:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x55196c..0x5519ec: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x5519ec (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5519ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2572ae0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_551a48;
            loc_551a10: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_551a18: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_551a20: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2572ae0))) & 1) != 0) goto loc_551a5c;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_551a10;
        loc_551a48:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_551a18;
        goto loc_551a20;
        loc_551a5c:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5519ec..0x551a6c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x551a6c (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_551a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2572b70);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_551ac8;
            loc_551a90: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_551a98: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_551aa0: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2572b70))) & 1) != 0) goto loc_551adc;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_551a90;
        loc_551ac8:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_551a98;
        goto loc_551aa0;
        loc_551adc:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x551a6c..0x551aec: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x551aec (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_551aec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2572c00);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_551b48;
            loc_551b10: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_551b18: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_551b20: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2572c00))) & 1) != 0) goto loc_551b5c;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_551b10;
        loc_551b48:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_551b18;
        goto loc_551b20;
        loc_551b5c:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x551aec..0x551b6c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x551b6c (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_551b6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2572c90);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_551bc8;
            loc_551b90: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_551b98: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_551ba0: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2572c90))) & 1) != 0) goto loc_551bdc;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_551b90;
        loc_551bc8:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_551b98;
        goto loc_551ba0;
        loc_551bdc:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x551b6c..0x551bec: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x8a87c8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto ZombieAnimRig_ZombossMech_Cowboy_getRtClass_0x8a87c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25729b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25729b0) = call_1_1;
            auto call_1_2 = ZombieAnimRig_ZombossMech_getRtClass_0x14468f0();
            call_1_1->vfunc_8("ZombieAnimRig_ZombossMech_Cowboy", call_1_2, &ZombieAnimRig_ZombossMech_Cowboy_construct_0x8a8898);
            ZombieAnimRig_ZombossMech_Cowboy_registerClass_0x8a8908();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25729b0));
        }
        return x0;
        // 0x8a87c8..0x8a8830: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8a8898 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto ZombieAnimRig_ZombossMech_Cowboy_construct_0x8a8898(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(664);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_ZombossMech_Cowboy;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_ZombossMech_Cowboy + 800);
        return call_0_1;
        // 0x8a8898..0x8a8908: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x8a8908 (216 bytes, 54 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto ZombieAnimRig_ZombossMech_Cowboy_registerClass_0x8a8908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_ZombossMech_Cowboy");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombieAnimRig_ZombossMech_Cowboy") + 0x10);
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_ZombossMech_Cowboy_buildSymbols_0x8a89e8, 664, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x8a8908..0x8a89e0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8a89e8 (404 bytes, 101 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto ZombieAnimRig_ZombossMech_Cowboy_buildSymbols_0x8a89e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25729b0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25729b0) = call_1_1;
            auto call_1_2 = ZombieAnimRig_ZombossMech_getRtClass_0x14468f0();
            call_1_1->vfunc_8("ZombieAnimRig_ZombossMech_Cowboy", call_1_2, &ZombieAnimRig_ZombossMech_Cowboy_construct_0x8a8898);
            ZombieAnimRig_ZombossMech_Cowboy_registerClass_0x8a8908();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25729b0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25729b0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25729b0) = call_3_1;
            auto call_3_2 = ZombieAnimRig_ZombossMech_getRtClass_0x14468f0();
            call_3_1->vfunc_8("ZombieAnimRig_ZombossMech_Cowboy", call_3_2, &ZombieAnimRig_ZombossMech_Cowboy_construct_0x8a8898);
            ZombieAnimRig_ZombossMech_Cowboy_registerClass_0x8a8908();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25729b0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x9) = *(__int128*)((char*)("ZombieAnimRig_ZombossMech") + 0x9);
        *(__int128*)(call_4_1) = *(__int128*)("ZombieAnimRig_ZombossMech");
        *(uint8_t*)((char*)(call_4_1) + 0x19) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x8a89e8..0x8a8b7c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x8a9878 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto ZombieAnimRig_ZombossMech_Cowboy_0x10_vfunc_0_0x8a9878(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x8a9878..0x8a98d0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x8a98d0 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto ZombieAnimRig_ZombossMech_Cowboy_0x10_vfunc_1_0x8a98d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x8a98d0..0x8a9930: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (96 slots of 0x23a9a40) ---
    //   [0] 0x8a8830  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8a89e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0x8a9818  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [70] 0x8a8b7c  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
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
    //   [88] 0x144a754  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [89] 0x144a760  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [90] 0x144a76c  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [91] 0x144a778  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [92] 0x144a784  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [93] 0x144a790  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [94] 0x144a79c  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [95] 0x144a7a8  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
};
