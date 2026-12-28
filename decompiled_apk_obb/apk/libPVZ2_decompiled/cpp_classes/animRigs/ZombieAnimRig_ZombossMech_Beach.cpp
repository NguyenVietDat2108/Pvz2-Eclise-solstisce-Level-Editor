// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_ZombossMech_Beach | VTable: 0x23db258 (96 virtual slots) | type_info 0x23db5a0 | sizeof: 0x2a0 (672 bytes)
// C++ name: ZombieAnimRig_ZombossMech_Beach
// Inheritance (RTTI primary bases): ZombieAnimRig_ZombossMech_Beach -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23db568 (offset_to_top -16, 6 slots): 0xbff9c4, 0xbffa1c, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_ZombossMech_Beach : public ZombieAnimRig_ZombossMech {
public:
    // Member Fields (32 RtClass / accessed offsets):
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
    bool m_playingIdle; // +0x298 (ZombieAnimRig_ZombossMech_Beach :: bool, default=false)

    // vtable[0] @ 0xae05b8 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_ZombossMech_Beach"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a38));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578a38) = call_1_1;
            auto call_1_2 = ZombieAnimRig_ZombossMech_getRtClass_0x14468f0();
            call_1_1->vfunc_8("ZombieAnimRig_ZombossMech_Beach", call_1_2, &ZombieAnimRig_ZombossMech_Beach_construct_0xae0620);
            ZombieAnimRig_ZombossMech_Beach_registerClass_0xae0694();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a38));
        }
        return x0;
        // 0xae05b8..0xae0620: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xae0774 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xae0774..0xae077c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xbff964 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xbff964..0xbff9c4: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[20] @ 0xae0f58 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_playingIdle = 0;
        return;
        // 0xae0f58..0xae0f60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[67] @ 0xae0f60 (400 bytes, 100 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_28 = 0, local_34 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_playingIdle)) == 0) {
            sub_14d90fc(sp, arg1);
            local_18 = 0;
            local_8 = 0;
            x0 = (int64_t)((sp + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ae10c0;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_8 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_ae1020;
                    goto loc_ae1030;
                }
                auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_7_1);
                loc_ae1020:
                memcpy@plt(x23, x22, x21);
                loc_ae1030:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_34) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_28) = *(__int128*)((char*)(arg1) + 0x28);
            ZombieAnimRig_ZombossMech_vfunc_67_0x1447338(this, sp);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_12_1 = RtWeakPtr_Reset_0x14d9154(sp);
            this->m_playingIdle = 1;
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_ae10c0:
        throw_length_error_0x5ac64c();
        // 0xae0f60..0xae10f0: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // vtable[68] @ 0xae10f0 (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_8 = 0;
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_18 = 0;
        this->vfunc_67(sp) /* ZombieAnimRig_ZombossMech_Beach::vfunc_67 */;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xae10f0..0xae11bc: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[70] @ 0xae11cc (3600 bytes, 900 instructions)
    // strings: ["Zomboss_Damage_State_1_Cockpit","Zomboss_Damage_State_1_Eye","Zomboss_Damage_State_1_Fin","Zomboss_Damage_State_1_Head","Zomboss_Damage_State_1_Jaw","Zomboss_Damage_State_5_Cockpit","Zomboss_Damage_State_5_Eye","Zomboss_Damage_State_5_Fin","Zomboss_Damage_State_5_Head","Zomboss_Damage_State_5_Jaw","Zomboss_Damage_State_3_Cockpit","Zomboss_Damage_State_3_Eye","Zomboss_Damage_State_3_Fin","Zomboss_Damage_State_3_Head","Zomboss_Damage_State_3_Jaw","Zomboss_Damage_State_4_Cockpit","Zomboss_Damage_State_4_Eye","Zomboss_Damage_State_4_Fin","Zomboss_Damage_State_4_Head","Zomboss_Damage_State_4_Jaw","Zomboss_Damage_State_2_Cockpit","Zomboss_Damage_State_2_Eye","Zomboss_Damage_State_2_Fin","Zomboss_Damage_State_2_Head","Zomboss_Damage_State_2_Jaw","Zomboss_Damage_State_6_Eye","Zomboss_Damage_State_6_Fin","Zomboss_Damage_State_6_Head","Zomboss_Damage_State_6_Jaw"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        int64_t local_0 = 0;
        x8 = (int64_t)((((int32_t)(arg1)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bcfbe8) + (x8 << 2)) + g_data_0x1bcfbe8)))))) { // jump table @ 0x1bcfbe8
                case 0: goto loc_ae1200;
                case 1: goto loc_ae12b0;
                case 2: goto loc_ae1258;
                case 3: goto loc_ae1284;
                case 4: goto loc_ae122c;
                case 5: goto loc_ae12dc;
                default: goto loc_ae1308;
            }
            loc_ae1200:
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578ab8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ae1328;
            loc_ae1210: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578ad8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ae14b0;
            loc_ae1220: // loop header
            x19 = (int64_t)(g_data_0x2578ac0);
            goto loc_ae1310;
        }
        loc_ae1308:
        auto call_20_1 = sub_8ddcf8();
        x19 = (int64_t)(call_20_1);
        loc_ae1310: // loop header
        return x19;
        loc_ae122c:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578d38), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ae123c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578d58), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ae1690;
            loc_ae124c: // loop header
            x19 = (int64_t)(g_data_0x2578d40);
            goto loc_ae1310;
        }
        auto call_26_1 = __cxa_guard_acquire@plt(g_data_0x2578d38);
        if (((int32_t)(call_26_1)) == 0) goto loc_ae123c;
        *(int64_t*)(g_data_0x2578cc0) = 0;
        *(int64_t*)((char*)(g_data_0x2578cc0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2578cc0) + 0x10) = 0;
        auto call_27_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578cc0) + 0x10) = call_27_1;
        *(__int128*)(g_data_0x2578cc0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(int64_t*)((g_data_0x2578cc0 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_27_1) + 0x1e) = 0;
        *(__int128*)((char*)(call_27_1) + 0xe) = *(__int128*)((char*)("Zomboss_Damage_State_5_Cockpit") + 0xe);
        *(__int128*)(call_27_1) = *(__int128*)("Zomboss_Damage_State_5_Cockpit");
        *(int64_t*)((char*)((g_data_0x2578cc0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578cc0 + 0x18)) + 0x10) = 0;
        auto call_27_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578cc0) + 0x28) = call_27_2;
        *(__int128*)((char*)(g_data_0x2578cc0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(int64_t*)((g_data_0x2578cc0 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_27_2) + 0x1a) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_27_2) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_5_Eye") + 0xa);
        *(__int128*)(call_27_2) = *(__int128*)("Zomboss_Damage_State_5_Eye");
        *(int64_t*)((char*)((g_data_0x2578cc0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578cc0 + 0x30)) + 0x10) = 0;
        auto call_27_3 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x2578cc0) + 0x30) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x2578cc0) + 0x40) = call_27_3;
        *(int64_t*)((g_data_0x2578cc0 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_27_3) + 0x1a) = 0;
        *(__int128*)((char*)(call_27_3) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_5_Fin") + 0xa);
        *(__int128*)(call_27_3) = *(__int128*)("Zomboss_Damage_State_5_Fin");
        *(int64_t*)((char*)((g_data_0x2578cc0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578cc0 + 0x48)) + 0x10) = 0;
        auto call_27_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578cc0) + 0x58) = call_27_4;
        *(__int128*)((char*)(g_data_0x2578cc0) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x2578cc0 + 0x60)) = 0;
        *(uint8_t*)((char*)(call_27_4) + 0x1b) = 0;
        *(__int128*)((char*)(call_27_4) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_5_Head") + 0xb);
        *(__int128*)(call_27_4) = *(__int128*)("Zomboss_Damage_State_5_Head");
        *(int64_t*)((char*)((g_data_0x2578cc0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578cc0 + 0x60)) + 0x10) = 0;
        auto call_27_5 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578cc0) + 0x70) = call_27_5;
        *(__int128*)((char*)(call_27_5) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_5_Jaw") + 0xa);
        *(__int128*)(call_27_5) = *(__int128*)("Zomboss_Damage_State_5_Jaw");
        *(uint8_t*)((char*)(call_27_5) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x2578cc0) + 0x60) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x55fbc4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578d38);
        goto loc_ae123c;
        loc_ae1258:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578bf8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ae1268: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578c18), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ae1870;
            loc_ae1278: // loop header
            x19 = (int64_t)(g_data_0x2578c00);
            goto loc_ae1310;
        }
        auto call_30_1 = __cxa_guard_acquire@plt(g_data_0x2578bf8);
        if (((int32_t)(call_30_1)) == 0) goto loc_ae1268;
        *(int64_t*)(g_data_0x2578b80) = 0;
        *(int64_t*)((char*)(g_data_0x2578b80) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2578b80) + 0x10) = 0;
        auto call_31_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578b80) + 0x10) = call_31_1;
        *(__int128*)(g_data_0x2578b80) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(int64_t*)((g_data_0x2578b80 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_31_1) + 0x1e) = 0;
        *(__int128*)((char*)(call_31_1) + 0xe) = *(__int128*)((char*)("Zomboss_Damage_State_3_Cockpit") + 0xe);
        *(__int128*)(call_31_1) = *(__int128*)("Zomboss_Damage_State_3_Cockpit");
        *(int64_t*)((char*)((g_data_0x2578b80 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578b80 + 0x18)) + 0x10) = 0;
        auto call_31_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578b80) + 0x28) = call_31_2;
        *(__int128*)((char*)(g_data_0x2578b80) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(int64_t*)((g_data_0x2578b80 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_31_2) + 0x1a) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_31_2) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_3_Eye") + 0xa);
        *(__int128*)(call_31_2) = *(__int128*)("Zomboss_Damage_State_3_Eye");
        *(int64_t*)((char*)((g_data_0x2578b80 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578b80 + 0x30)) + 0x10) = 0;
        auto call_31_3 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x2578b80) + 0x30) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x2578b80) + 0x40) = call_31_3;
        *(int64_t*)((g_data_0x2578b80 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_31_3) + 0x1a) = 0;
        *(__int128*)((char*)(call_31_3) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_3_Fin") + 0xa);
        *(__int128*)(call_31_3) = *(__int128*)("Zomboss_Damage_State_3_Fin");
        *(int64_t*)((char*)((g_data_0x2578b80 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578b80 + 0x48)) + 0x10) = 0;
        auto call_31_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578b80) + 0x58) = call_31_4;
        *(__int128*)((char*)(g_data_0x2578b80) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x2578b80 + 0x60)) = 0;
        *(uint8_t*)((char*)(call_31_4) + 0x1b) = 0;
        *(__int128*)((char*)(call_31_4) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_3_Head") + 0xb);
        *(__int128*)(call_31_4) = *(__int128*)("Zomboss_Damage_State_3_Head");
        *(int64_t*)((char*)((g_data_0x2578b80 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578b80 + 0x60)) + 0x10) = 0;
        auto call_31_5 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578b80) + 0x70) = call_31_5;
        *(__int128*)((char*)(call_31_5) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_3_Jaw") + 0xa);
        *(__int128*)(call_31_5) = *(__int128*)("Zomboss_Damage_State_3_Jaw");
        *(uint8_t*)((char*)(call_31_5) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x2578b80) + 0x60) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x55fa94, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578bf8);
        goto loc_ae1268;
        loc_ae1284:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578c98), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ae1294: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578cb8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ae1a50;
            loc_ae12a4: // loop header
            x19 = (int64_t)(g_data_0x2578ca0);
            goto loc_ae1310;
        }
        auto call_34_1 = __cxa_guard_acquire@plt(g_data_0x2578c98);
        if (((int32_t)(call_34_1)) == 0) goto loc_ae1294;
        *(int64_t*)(g_data_0x2578c20) = 0;
        *(int64_t*)((char*)(g_data_0x2578c20) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2578c20) + 0x10) = 0;
        auto call_35_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578c20) + 0x10) = call_35_1;
        *(__int128*)(g_data_0x2578c20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(int64_t*)((g_data_0x2578c20 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_35_1) + 0x1e) = 0;
        *(__int128*)((char*)(call_35_1) + 0xe) = *(__int128*)((char*)("Zomboss_Damage_State_4_Cockpit") + 0xe);
        *(__int128*)(call_35_1) = *(__int128*)("Zomboss_Damage_State_4_Cockpit");
        *(int64_t*)((char*)((g_data_0x2578c20 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578c20 + 0x18)) + 0x10) = 0;
        auto call_35_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578c20) + 0x28) = call_35_2;
        *(__int128*)((char*)(g_data_0x2578c20) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(int64_t*)((g_data_0x2578c20 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_35_2) + 0x1a) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_35_2) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_4_Eye") + 0xa);
        *(__int128*)(call_35_2) = *(__int128*)("Zomboss_Damage_State_4_Eye");
        *(int64_t*)((char*)((g_data_0x2578c20 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578c20 + 0x30)) + 0x10) = 0;
        auto call_35_3 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x2578c20) + 0x30) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x2578c20) + 0x40) = call_35_3;
        *(int64_t*)((g_data_0x2578c20 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_35_3) + 0x1a) = 0;
        *(__int128*)((char*)(call_35_3) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_4_Fin") + 0xa);
        *(__int128*)(call_35_3) = *(__int128*)("Zomboss_Damage_State_4_Fin");
        *(int64_t*)((char*)((g_data_0x2578c20 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578c20 + 0x48)) + 0x10) = 0;
        auto call_35_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578c20) + 0x58) = call_35_4;
        *(__int128*)((char*)(g_data_0x2578c20) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x2578c20 + 0x60)) = 0;
        *(uint8_t*)((char*)(call_35_4) + 0x1b) = 0;
        *(__int128*)((char*)(call_35_4) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_4_Head") + 0xb);
        *(__int128*)(call_35_4) = *(__int128*)("Zomboss_Damage_State_4_Head");
        *(int64_t*)((char*)((g_data_0x2578c20 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578c20 + 0x60)) + 0x10) = 0;
        auto call_35_5 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578c20) + 0x70) = call_35_5;
        *(__int128*)((char*)(call_35_5) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_4_Jaw") + 0xa);
        *(__int128*)(call_35_5) = *(__int128*)("Zomboss_Damage_State_4_Jaw");
        *(uint8_t*)((char*)(call_35_5) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x2578c20) + 0x60) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x55fb2c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578c98);
        goto loc_ae1294;
        loc_ae12b0:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578b58), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ae12c0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578b78), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ae1c30;
            loc_ae12d0: // loop header
            x19 = (int64_t)(g_data_0x2578b60);
            goto loc_ae1310;
        }
        auto call_38_1 = __cxa_guard_acquire@plt(g_data_0x2578b58);
        if (((int32_t)(call_38_1)) == 0) goto loc_ae12c0;
        *(int64_t*)(g_data_0x2578ae0) = 0;
        *(int64_t*)((char*)(g_data_0x2578ae0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2578ae0) + 0x10) = 0;
        auto call_39_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578ae0) + 0x10) = call_39_1;
        *(__int128*)(g_data_0x2578ae0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(int64_t*)((g_data_0x2578ae0 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_39_1) + 0x1e) = 0;
        *(__int128*)((char*)(call_39_1) + 0xe) = *(__int128*)((char*)("Zomboss_Damage_State_2_Cockpit") + 0xe);
        *(__int128*)(call_39_1) = *(__int128*)("Zomboss_Damage_State_2_Cockpit");
        *(int64_t*)((char*)((g_data_0x2578ae0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578ae0 + 0x18)) + 0x10) = 0;
        auto call_39_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578ae0) + 0x28) = call_39_2;
        *(__int128*)((char*)(g_data_0x2578ae0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(int64_t*)((g_data_0x2578ae0 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_39_2) + 0x1a) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_39_2) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_2_Eye") + 0xa);
        *(__int128*)(call_39_2) = *(__int128*)("Zomboss_Damage_State_2_Eye");
        *(int64_t*)((char*)((g_data_0x2578ae0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578ae0 + 0x30)) + 0x10) = 0;
        auto call_39_3 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x2578ae0) + 0x30) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x2578ae0) + 0x40) = call_39_3;
        *(int64_t*)((g_data_0x2578ae0 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_39_3) + 0x1a) = 0;
        *(__int128*)((char*)(call_39_3) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_2_Fin") + 0xa);
        *(__int128*)(call_39_3) = *(__int128*)("Zomboss_Damage_State_2_Fin");
        *(int64_t*)((char*)((g_data_0x2578ae0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578ae0 + 0x48)) + 0x10) = 0;
        auto call_39_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578ae0) + 0x58) = call_39_4;
        *(__int128*)((char*)(g_data_0x2578ae0) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x2578ae0 + 0x60)) = 0;
        *(uint8_t*)((char*)(call_39_4) + 0x1b) = 0;
        *(__int128*)((char*)(call_39_4) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_2_Head") + 0xb);
        *(__int128*)(call_39_4) = *(__int128*)("Zomboss_Damage_State_2_Head");
        *(int64_t*)((char*)((g_data_0x2578ae0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578ae0 + 0x60)) + 0x10) = 0;
        auto call_39_5 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578ae0) + 0x70) = call_39_5;
        *(__int128*)((char*)(call_39_5) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_2_Jaw") + 0xa);
        *(__int128*)(call_39_5) = *(__int128*)("Zomboss_Damage_State_2_Jaw");
        *(uint8_t*)((char*)(call_39_5) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x2578ae0) + 0x60) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x55f9fc, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578b58);
        goto loc_ae12c0;
        loc_ae12dc:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578dc0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ae12ec: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578de0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ae1dcc;
            loc_ae12fc: // loop header
            x19 = (int64_t)(g_data_0x2578dc8);
            goto loc_ae1310;
        }
        auto call_42_1 = __cxa_guard_acquire@plt(g_data_0x2578dc0);
        if (((int32_t)(call_42_1)) == 0) goto loc_ae12ec;
        *(int64_t*)(g_data_0x2578d60) = 0;
        *(int64_t*)((char*)(g_data_0x2578d60) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2578d60) + 0x10) = 0;
        auto call_43_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578d60) + 0x10) = call_43_1;
        *(__int128*)(g_data_0x2578d60) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(int64_t*)((g_data_0x2578d60 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_43_1) + 0x1a) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_43_1) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_6_Eye") + 0xa);
        *(__int128*)(call_43_1) = *(__int128*)("Zomboss_Damage_State_6_Eye");
        *(int64_t*)((char*)((g_data_0x2578d60 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578d60 + 0x18)) + 0x10) = 0;
        auto call_43_2 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x2578d60) + 0x18) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x2578d60) + 0x28) = call_43_2;
        *(int64_t*)((g_data_0x2578d60 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_43_2) + 0x1a) = 0;
        *(__int128*)((char*)(call_43_2) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_6_Fin") + 0xa);
        *(__int128*)(call_43_2) = *(__int128*)("Zomboss_Damage_State_6_Fin");
        *(int64_t*)((char*)((g_data_0x2578d60 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578d60 + 0x30)) + 0x10) = 0;
        auto call_43_3 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578d60) + 0x40) = call_43_3;
        *(__int128*)((char*)(g_data_0x2578d60) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x2578d60 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_43_3) + 0x1b) = 0;
        *(__int128*)((char*)(call_43_3) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_6_Head") + 0xb);
        *(__int128*)(call_43_3) = *(__int128*)("Zomboss_Damage_State_6_Head");
        *(int64_t*)((char*)((g_data_0x2578d60 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578d60 + 0x48)) + 0x10) = 0;
        auto call_43_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578d60) + 0x58) = call_43_4;
        *(__int128*)((char*)(call_43_4) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_6_Jaw") + 0xa);
        *(__int128*)(call_43_4) = *(__int128*)("Zomboss_Damage_State_6_Jaw");
        *(uint8_t*)((char*)(call_43_4) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x2578d60) + 0x48) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x55fc5c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578dc0);
        goto loc_ae12ec;
        loc_ae1328:
        auto call_22_1 = __cxa_guard_acquire@plt(g_data_0x2578ab8);
        if (((int32_t)(call_22_1)) == 0) goto loc_ae1210;
        *(int64_t*)(g_data_0x2578a40) = 0;
        *(int64_t*)((char*)(g_data_0x2578a40) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2578a40) + 0x10) = 0;
        auto call_23_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578a40) + 0x10) = call_23_1;
        *(__int128*)(g_data_0x2578a40) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(int64_t*)((g_data_0x2578a40 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_23_1) + 0x1e) = 0;
        *(__int128*)((char*)(call_23_1) + 0xe) = *(__int128*)((char*)("Zomboss_Damage_State_1_Cockpit") + 0xe);
        *(__int128*)(call_23_1) = *(__int128*)("Zomboss_Damage_State_1_Cockpit");
        *(int64_t*)((char*)((g_data_0x2578a40 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578a40 + 0x18)) + 0x10) = 0;
        auto call_23_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578a40) + 0x28) = call_23_2;
        *(__int128*)((char*)(g_data_0x2578a40) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(int64_t*)((g_data_0x2578a40 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_23_2) + 0x1a) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_23_2) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_1_Eye") + 0xa);
        *(__int128*)(call_23_2) = *(__int128*)("Zomboss_Damage_State_1_Eye");
        *(int64_t*)((char*)((g_data_0x2578a40 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578a40 + 0x30)) + 0x10) = 0;
        auto call_23_3 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x2578a40) + 0x30) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x2578a40) + 0x40) = call_23_3;
        *(int64_t*)((g_data_0x2578a40 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_23_3) + 0x1a) = 0;
        *(__int128*)((char*)(call_23_3) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_1_Fin") + 0xa);
        *(__int128*)(call_23_3) = *(__int128*)("Zomboss_Damage_State_1_Fin");
        *(int64_t*)((char*)((g_data_0x2578a40 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578a40 + 0x48)) + 0x10) = 0;
        auto call_23_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578a40) + 0x58) = call_23_4;
        *(__int128*)((char*)(g_data_0x2578a40) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x2578a40 + 0x60)) = 0;
        *(uint8_t*)((char*)(call_23_4) + 0x1b) = 0;
        *(__int128*)((char*)(call_23_4) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_1_Head") + 0xb);
        *(__int128*)(call_23_4) = *(__int128*)("Zomboss_Damage_State_1_Head");
        *(int64_t*)((char*)((g_data_0x2578a40 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2578a40 + 0x60)) + 0x10) = 0;
        auto call_23_5 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578a40) + 0x70) = call_23_5;
        *(__int128*)((char*)(call_23_5) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_1_Jaw") + 0xa);
        *(__int128*)(call_23_5) = *(__int128*)("Zomboss_Damage_State_1_Jaw");
        *(uint8_t*)((char*)(call_23_5) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x2578a40) + 0x60) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x55f964, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578ab8);
        goto loc_ae1210;
        loc_ae14b0:
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x2578ad8);
        if (((int32_t)(call_24_1)) == 0) goto loc_ae1220;
        sub_5db468(g_data_0x2578ac0, g_data_0x2578a40, (g_data_0x2578a40 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2578ac0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578ad8);
        x19 = (int64_t)(g_data_0x2578ac0);
        goto loc_ae1310;
        loc_ae1690:
        auto call_28_1 = __cxa_guard_acquire@plt(g_data_0x2578d58);
        if (((int32_t)(call_28_1)) == 0) goto loc_ae124c;
        sub_5db468(g_data_0x2578d40, g_data_0x2578cc0, (g_data_0x2578cc0 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2578d40, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578d58);
        x19 = (int64_t)(g_data_0x2578d40);
        goto loc_ae1310;
        loc_ae1870:
        auto call_32_1 = __cxa_guard_acquire@plt(g_data_0x2578c18);
        if (((int32_t)(call_32_1)) == 0) goto loc_ae1278;
        sub_5db468(g_data_0x2578c00, g_data_0x2578b80, (g_data_0x2578b80 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2578c00, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578c18);
        x19 = (int64_t)(g_data_0x2578c00);
        goto loc_ae1310;
        loc_ae1a50:
        auto call_36_1 = __cxa_guard_acquire@plt(g_data_0x2578cb8);
        if (((int32_t)(call_36_1)) == 0) goto loc_ae12a4;
        sub_5db468(g_data_0x2578ca0, g_data_0x2578c20, (g_data_0x2578c20 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2578ca0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578cb8);
        x19 = (int64_t)(g_data_0x2578ca0);
        goto loc_ae1310;
        loc_ae1c30:
        auto call_40_1 = __cxa_guard_acquire@plt(g_data_0x2578b78);
        if (((int32_t)(call_40_1)) == 0) goto loc_ae12d0;
        sub_5db468(g_data_0x2578b60, g_data_0x2578ae0, (g_data_0x2578ae0 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2578b60, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578b78);
        x19 = (int64_t)(g_data_0x2578b60);
        goto loc_ae1310;
        loc_ae1dcc:
        auto call_44_1 = __cxa_guard_acquire@plt(g_data_0x2578de0);
        if (((int32_t)(call_44_1)) == 0) goto loc_ae12fc;
        sub_5db468(g_data_0x2578dc8, g_data_0x2578d60, (g_data_0x2578d60 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2578dc8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578de0);
        x19 = (int64_t)(g_data_0x2578dc8);
        goto loc_ae1310;
        // 0xae11cc..0xae1fdc: 900 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 89 basic blocks (18 unwind)
    }

    // vtable[86] @ 0xae1fdc (12 bytes, 3 instructions)
    // strings: ["spawn"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "spawn";
        // 0xae1fdc..0xae1fe8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0xae11bc (16 bytes, 4 instructions)
    // floats: [-3848290697216]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(float*)(sret_x8) = 0.0f;
        *(float*)((char*)(sret_x8) + 0x4) = -70.0f;
        return;
        // 0xae11bc..0xae11cc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x55f964 (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_55f964(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2578a40);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_55f9c8;
            loc_55f988: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_55f9d8;
            loc_55f990: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_55f998: // loop header
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_4_1);
            }
            loc_55f9a0: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2578a40))) & 1) != 0) goto loc_55f9ec;
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_55f988;
        loc_55f9c8:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_55f990;
        loc_55f9d8:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_55f998;
        goto loc_55f9a0;
        loc_55f9ec:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x55f964..0x55f9fc: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x55f9fc (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_55f9fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2578ae0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_55fa60;
            loc_55fa20: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_55fa70;
            loc_55fa28: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_55fa30: // loop header
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_4_1);
            }
            loc_55fa38: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2578ae0))) & 1) != 0) goto loc_55fa84;
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_55fa20;
        loc_55fa60:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_55fa28;
        loc_55fa70:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_55fa30;
        goto loc_55fa38;
        loc_55fa84:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x55f9fc..0x55fa94: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x55fa94 (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_55fa94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2578b80);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_55faf8;
            loc_55fab8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_55fb08;
            loc_55fac0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_55fac8: // loop header
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_4_1);
            }
            loc_55fad0: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2578b80))) & 1) != 0) goto loc_55fb1c;
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_55fab8;
        loc_55faf8:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_55fac0;
        loc_55fb08:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_55fac8;
        goto loc_55fad0;
        loc_55fb1c:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x55fa94..0x55fb2c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x55fb2c (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_55fb2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2578c20);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_55fb90;
            loc_55fb50: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_55fba0;
            loc_55fb58: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_55fb60: // loop header
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_4_1);
            }
            loc_55fb68: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2578c20))) & 1) != 0) goto loc_55fbb4;
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_55fb50;
        loc_55fb90:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_55fb58;
        loc_55fba0:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_55fb60;
        goto loc_55fb68;
        loc_55fbb4:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x55fb2c..0x55fbc4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x55fbc4 (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_55fbc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2578cc0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_55fc28;
            loc_55fbe8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_55fc38;
            loc_55fbf0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_55fbf8: // loop header
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_4_1);
            }
            loc_55fc00: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2578cc0))) & 1) != 0) goto loc_55fc4c;
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_55fbe8;
        loc_55fc28:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_55fbf0;
        loc_55fc38:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_55fbf8;
        goto loc_55fc00;
        loc_55fc4c:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x55fbc4..0x55fc5c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x55fc5c (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_55fc5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2578d60);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_55fcb8;
            loc_55fc80: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_55fc88: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_55fc90: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2578d60))) & 1) != 0) goto loc_55fccc;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_55fc80;
        loc_55fcb8:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_55fc88;
        goto loc_55fc90;
        loc_55fccc:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x55fc5c..0x55fcdc: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xae0550 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieAnimRig_ZombossMech_Beach_getRtClass_0xae0550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a38));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578a38) = call_1_1;
            auto call_1_2 = ZombieAnimRig_ZombossMech_getRtClass_0x14468f0();
            call_1_1->vfunc_8("ZombieAnimRig_ZombossMech_Beach", call_1_2, &ZombieAnimRig_ZombossMech_Beach_construct_0xae0620);
            ZombieAnimRig_ZombossMech_Beach_registerClass_0xae0694();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a38));
        }
        return x0;
        // 0xae0550..0xae05b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xae0620 (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombieAnimRig_ZombossMech_Beach_construct_0xae0620(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(672);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_ZombossMech_Beach;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_ZombossMech_Beach + 800);
        *(uint8_t*)((char*)(call_0_1) + 0x298) = 0;
        return call_0_1;
        // 0xae0620..0xae0694: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xae0694 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieAnimRig_ZombossMech_Beach_registerClass_0xae0694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("ZombieAnimRig_ZombossMech_Beach") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_ZombossMech_Beach");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_ZombossMech_Beach_buildSymbols_0xae077c, 672, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xae0694..0xae0774: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xae077c (520 bytes, 130 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieAnimRig_ZombossMech_Beach_buildSymbols_0xae077c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2578a38));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578a38) = call_1_1;
            auto call_1_2 = ZombieAnimRig_ZombossMech_getRtClass_0x14468f0();
            call_1_1->vfunc_8("ZombieAnimRig_ZombossMech_Beach", call_1_2, &ZombieAnimRig_ZombossMech_Beach_construct_0xae0620);
            ZombieAnimRig_ZombossMech_Beach_registerClass_0xae0694();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2578a38));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2578a38));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578a38) = call_3_1;
            auto call_3_2 = ZombieAnimRig_ZombossMech_getRtClass_0x14468f0();
            call_3_1->vfunc_8("ZombieAnimRig_ZombossMech_Beach", call_3_2, &ZombieAnimRig_ZombossMech_Beach_construct_0xae0620);
            ZombieAnimRig_ZombossMech_Beach_registerClass_0xae0694();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2578a38));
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
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_0 = "m_playingIdle";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 664, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xae077c..0xae0984: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xbff9c4 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_ZombossMech_Beach_0x10_vfunc_0_0xbff9c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xbff9c4..0xbffa1c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xbffa1c (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_ZombossMech_Beach_0x10_vfunc_1_0xbffa1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xbffa1c..0xbffa7c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (96 slots of 0x23db258) ---
    //   [0] 0xae05b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xae0774  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xbff964  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [20] 0xae0f58  own implementation (rendered above); introduced by PopAnimRig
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
    //   [67] 0xae0f60  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [68] 0xae10f0  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [69] 0x14496a0  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [70] 0xae11cc  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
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
    //   [86] 0xae1fdc  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [87] 0x144a748  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [88] 0x144a754  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [89] 0x144a760  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [90] 0x144a76c  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [91] 0x144a778  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [92] 0x144a784  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [93] 0x144a790  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [94] 0x144a79c  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [95] 0xae11bc  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
};
