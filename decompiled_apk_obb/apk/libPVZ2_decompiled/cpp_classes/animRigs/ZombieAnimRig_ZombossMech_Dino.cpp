// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_ZombossMech_Dino | VTable: 0x23e64b8 (96 virtual slots) | type_info 0x23e6800 | sizeof: 0x2a0 (672 bytes)
// C++ name: ZombieAnimRig_ZombossMech_Dino
// Inheritance (RTTI primary bases): ZombieAnimRig_ZombossMech_Dino -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23e67c8 (offset_to_top -16, 6 slots): 0xc027d0, 0xc02828, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_ZombossMech_Dino : public ZombieAnimRig_ZombossMech {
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
    bool m_playingIdle; // +0x298 (ZombieAnimRig_ZombossMech_Dino :: bool, default=false)

    // vtable[0] @ 0xb13d68 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_ZombossMech_Dino"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257a1f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257a1f8) = call_1_1;
            auto call_1_2 = ZombieAnimRig_ZombossMech_getRtClass_0x14468f0();
            call_1_1->vfunc_8("ZombieAnimRig_ZombossMech_Dino", call_1_2, &ZombieAnimRig_ZombossMech_Dino_construct_0xb13dd0);
            ZombieAnimRig_ZombossMech_Dino_registerClass_0xb13e44();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257a1f8));
        }
        return x0;
        // 0xb13d68..0xb13dd0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb13f24 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb13f24..0xb13f2c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc02764 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc02764..0xc027c4: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[20] @ 0xb14708 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_playingIdle = 0;
        return;
        // 0xb14708..0xb14710: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[67] @ 0xb14710 (400 bytes, 100 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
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
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b14870;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_8 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_b147d0;
                    goto loc_b147e0;
                }
                auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_7_1);
                loc_b147d0:
                memcpy@plt(x23, x22, x21);
                loc_b147e0:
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
        loc_b14870:
        throw_length_error_0x5ac64c();
        // 0xb14710..0xb148a0: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // vtable[68] @ 0xb148a0 (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_8 = 0;
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_18 = 0;
        this->vfunc_67(sp) /* ZombieAnimRig_ZombossMech_Dino::vfunc_67 */;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xb148a0..0xb1496c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[70] @ 0xb14974 (3296 bytes, 824 instructions)
    // strings: ["Zomboss_Damage_State_1_Cockpit","Zomboss_Damage_State_1_Eye","Damage_State_1_Head","Damage_State_1_Jaw","Damage_State_1_Neck","Damage_State_1_Neck1","Zomboss_Damage_State_5_Cockpit","Zomboss_Damage_State_5_Eye","Damage_State_5_Head","Damage_State_5_Jaw","Damage_State_5_Neck","Damage_State_5_Neck2","Zomboss_Damage_State_3_Cockpit","Zomboss_Damage_State_3_Eye","Damage_State_3_Head","Damage_State_3_Jaw","Damage_State_3_Neck","Damage_State_3_Neck2","Zomboss_Damage_State_4_Cockpit","Zomboss_Damage_State_4_Eye","Damage_State_4_Head","Damage_State_4_Jaw","Damage_State_4_Neck","Damage_State_4_Neck2","Zomboss_Damage_State_2_Cockpit","Zomboss_Damage_State_2_Eye","Damage_State_2_Head","Damage_State_2_Jaw","Damage_State_2_Neck","Damage_State_2_Neck2","Zomboss_Damage_State_6_Eye","Damage_State_6_Cockpit","Damage_State_6_Head","Damage_State_6_Jaw","Damage_State_6_Neck","Damage_State_6_Neck2"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        x8 = (int64_t)((((int32_t)(arg1)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bcfc2c) + (x8 << 2)) + g_data_0x1bcfc2c)))))) { // jump table @ 0x1bcfc2c
                case 0: goto loc_b149a0;
                case 1: goto loc_b14a50;
                case 2: goto loc_b149f8;
                case 3: goto loc_b14a24;
                case 4: goto loc_b149cc;
                case 5: goto loc_b14a7c;
                default: goto loc_b14aa8;
            }
            loc_b149a0:
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257a290), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b14ac0;
            loc_b149b0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257a2b0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b14c20;
            loc_b149c0: // loop header
            x19 = (int64_t)(g_data_0x257a298);
            goto loc_b14ab0;
        }
        loc_b14aa8:
        auto call_20_1 = sub_8ddcf8();
        x19 = (int64_t)(call_20_1);
        loc_b14ab0: // loop header
        return x19;
        loc_b149cc:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257a590), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b149dc: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257a5b0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b14dd8;
            loc_b149ec: // loop header
            x19 = (int64_t)(g_data_0x257a598);
            goto loc_b14ab0;
        }
        auto call_26_1 = __cxa_guard_acquire@plt(g_data_0x257a590);
        if (((int32_t)(call_26_1)) == 0) goto loc_b149dc;
        *(int64_t*)(g_data_0x257a500) = 0;
        *(int64_t*)((char*)(g_data_0x257a500) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257a500) + 0x10) = 0;
        auto call_27_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_27_1) + 0x1e) = 0;
        *(int64_t*)((char*)(g_data_0x257a500) + 0x10) = call_27_1;
        *(int64_t*)((char*)(g_data_0x257a500) + 0x18) = 0;
        *(__int128*)(g_data_0x257a500) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_27_1) + 0xe) = *(__int128*)((char*)("Zomboss_Damage_State_5_Cockpit") + 0xe);
        *(__int128*)(call_27_1) = *(__int128*)("Zomboss_Damage_State_5_Cockpit");
        *(int64_t*)((char*)(g_data_0x257a500) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257a500) + 0x28) = 0;
        auto call_27_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257a500) + 0x70) = 0;
        *(int64_t*)((char*)(g_data_0x257a500) + 0x78) = 0;
        *(__int128*)((char*)(call_27_2) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_5_Eye") + 0xa);
        *(__int128*)(call_27_2) = *(__int128*)("Zomboss_Damage_State_5_Eye");
        *(__int128*)((char*)(g_data_0x257a500) + 0x30) = 0.0;
        *(__int128*)((char*)(g_data_0x257a500) + 0x40) = 0.0;
        *(__int128*)((char*)(g_data_0x257a500) + 0x50) = 0.0;
        *(__int128*)((char*)(g_data_0x257a500) + 0x60) = 0.0;
        *(int32_t*)((char*)(g_data_0x257a500) + 0x41) = 0x646165;
        *(uint8_t*)((char*)(g_data_0x257a500) + 0x48) = 36;
        *(__int128*)((char*)(g_data_0x257a500) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(uint16_t*)((char*)(g_data_0x257a500) + 0x59) = 30561;
        *(uint8_t*)((char*)(g_data_0x257a500) + 0x73) = 107;
        *(__int128*)((char*)(g_data_0x257a500) + 0x31) = *(__int128*)("Damage_State_5_Head");
        *(__int128*)((char*)(g_data_0x257a500) + 0x49) = *(__int128*)("Damage_State_5_Jaw");
        *(int64_t*)((char*)(g_data_0x257a500) + 0x28) = call_27_2;
        *(uint8_t*)((char*)(call_27_2) + 0x1a) = 0;
        *(uint8_t*)((char*)(g_data_0x257a500) + 0x30) = 38;
        *(uint8_t*)((char*)(g_data_0x257a500) + 0x60) = 38;
        *(uint16_t*)((char*)(g_data_0x257a500) + 0x71) = 25445;
        *(uint8_t*)((char*)(g_data_0x257a500) + 0x74) = 0;
        *(int64_t*)((char*)(g_data_0x257a500) + 0x80) = 0;
        *(int64_t*)((char*)(g_data_0x257a500) + 0x88) = 0;
        *(uint8_t*)((char*)(g_data_0x257a500) + 0x5b) = 0;
        *(uint8_t*)((char*)(g_data_0x257a500) + 0x78) = 40;
        *(int32_t*)((char*)(g_data_0x257a500) + 0x89) = 0x326b6365;
        *(__int128*)((char*)(g_data_0x257a500) + 0x61) = *(__int128*)("Damage_State_5_Neck");
        *(__int128*)((char*)(g_data_0x257a500) + 0x79) = *(__int128*)("Damage_State_5_Neck2");
        *(uint8_t*)((char*)(g_data_0x257a500) + 0x8d) = 0;
        __cxa_atexit@plt(g_data_0x560f14, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257a590);
        goto loc_b149dc;
        loc_b149f8:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257a410), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b14a08: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257a430), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b14f90;
            loc_b14a18: // loop header
            x19 = (int64_t)(g_data_0x257a418);
            goto loc_b14ab0;
        }
        auto call_30_1 = __cxa_guard_acquire@plt(g_data_0x257a410);
        if (((int32_t)(call_30_1)) == 0) goto loc_b14a08;
        *(int64_t*)(g_data_0x257a380) = 0;
        *(int64_t*)((char*)(g_data_0x257a380) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257a380) + 0x10) = 0;
        auto call_31_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_31_1) + 0x1e) = 0;
        *(int64_t*)((char*)(g_data_0x257a380) + 0x10) = call_31_1;
        *(int64_t*)((char*)(g_data_0x257a380) + 0x18) = 0;
        *(__int128*)(g_data_0x257a380) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_31_1) + 0xe) = *(__int128*)((char*)("Zomboss_Damage_State_3_Cockpit") + 0xe);
        *(__int128*)(call_31_1) = *(__int128*)("Zomboss_Damage_State_3_Cockpit");
        *(int64_t*)((char*)(g_data_0x257a380) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257a380) + 0x28) = 0;
        auto call_31_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257a380) + 0x70) = 0;
        *(int64_t*)((char*)(g_data_0x257a380) + 0x78) = 0;
        *(__int128*)((char*)(call_31_2) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_3_Eye") + 0xa);
        *(__int128*)(call_31_2) = *(__int128*)("Zomboss_Damage_State_3_Eye");
        *(__int128*)((char*)(g_data_0x257a380) + 0x30) = 0.0;
        *(__int128*)((char*)(g_data_0x257a380) + 0x40) = 0.0;
        *(__int128*)((char*)(g_data_0x257a380) + 0x50) = 0.0;
        *(__int128*)((char*)(g_data_0x257a380) + 0x60) = 0.0;
        *(int32_t*)((char*)(g_data_0x257a380) + 0x41) = 0x646165;
        *(uint8_t*)((char*)(g_data_0x257a380) + 0x48) = 36;
        *(__int128*)((char*)(g_data_0x257a380) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(uint16_t*)((char*)(g_data_0x257a380) + 0x59) = 30561;
        *(uint8_t*)((char*)(g_data_0x257a380) + 0x73) = 107;
        *(__int128*)((char*)(g_data_0x257a380) + 0x31) = *(__int128*)("Damage_State_3_Head");
        *(__int128*)((char*)(g_data_0x257a380) + 0x49) = *(__int128*)("Damage_State_3_Jaw");
        *(int64_t*)((char*)(g_data_0x257a380) + 0x28) = call_31_2;
        *(uint8_t*)((char*)(call_31_2) + 0x1a) = 0;
        *(uint8_t*)((char*)(g_data_0x257a380) + 0x30) = 38;
        *(uint8_t*)((char*)(g_data_0x257a380) + 0x60) = 38;
        *(uint16_t*)((char*)(g_data_0x257a380) + 0x71) = 25445;
        *(uint8_t*)((char*)(g_data_0x257a380) + 0x74) = 0;
        *(int64_t*)((char*)(g_data_0x257a380) + 0x80) = 0;
        *(int64_t*)((char*)(g_data_0x257a380) + 0x88) = 0;
        *(uint8_t*)((char*)(g_data_0x257a380) + 0x5b) = 0;
        *(uint8_t*)((char*)(g_data_0x257a380) + 0x78) = 40;
        *(int32_t*)((char*)(g_data_0x257a380) + 0x89) = 0x326b6365;
        *(__int128*)((char*)(g_data_0x257a380) + 0x61) = *(__int128*)("Damage_State_3_Neck");
        *(__int128*)((char*)(g_data_0x257a380) + 0x79) = *(__int128*)("Damage_State_3_Neck2");
        *(uint8_t*)((char*)(g_data_0x257a380) + 0x8d) = 0;
        __cxa_atexit@plt(g_data_0x560db4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257a410);
        goto loc_b14a08;
        loc_b14a24:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257a4d0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b14a34: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257a4f0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b15148;
            loc_b14a44: // loop header
            x19 = (int64_t)(g_data_0x257a4d8);
            goto loc_b14ab0;
        }
        auto call_34_1 = __cxa_guard_acquire@plt(g_data_0x257a4d0);
        if (((int32_t)(call_34_1)) == 0) goto loc_b14a34;
        *(int64_t*)(g_data_0x257a440) = 0;
        *(int64_t*)((char*)(g_data_0x257a440) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257a440) + 0x10) = 0;
        auto call_35_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_35_1) + 0x1e) = 0;
        *(int64_t*)((char*)(g_data_0x257a440) + 0x10) = call_35_1;
        *(int64_t*)((char*)(g_data_0x257a440) + 0x18) = 0;
        *(__int128*)(g_data_0x257a440) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_35_1) + 0xe) = *(__int128*)((char*)("Zomboss_Damage_State_4_Cockpit") + 0xe);
        *(__int128*)(call_35_1) = *(__int128*)("Zomboss_Damage_State_4_Cockpit");
        *(int64_t*)((char*)(g_data_0x257a440) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257a440) + 0x28) = 0;
        auto call_35_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257a440) + 0x70) = 0;
        *(int64_t*)((char*)(g_data_0x257a440) + 0x78) = 0;
        *(__int128*)((char*)(call_35_2) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_4_Eye") + 0xa);
        *(__int128*)(call_35_2) = *(__int128*)("Zomboss_Damage_State_4_Eye");
        *(__int128*)((char*)(g_data_0x257a440) + 0x30) = 0.0;
        *(__int128*)((char*)(g_data_0x257a440) + 0x40) = 0.0;
        *(__int128*)((char*)(g_data_0x257a440) + 0x50) = 0.0;
        *(__int128*)((char*)(g_data_0x257a440) + 0x60) = 0.0;
        *(int32_t*)((char*)(g_data_0x257a440) + 0x41) = 0x646165;
        *(uint8_t*)((char*)(g_data_0x257a440) + 0x48) = 36;
        *(__int128*)((char*)(g_data_0x257a440) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(uint16_t*)((char*)(g_data_0x257a440) + 0x59) = 30561;
        *(uint8_t*)((char*)(g_data_0x257a440) + 0x73) = 107;
        *(__int128*)((char*)(g_data_0x257a440) + 0x31) = *(__int128*)("Damage_State_4_Head");
        *(__int128*)((char*)(g_data_0x257a440) + 0x49) = *(__int128*)("Damage_State_4_Jaw");
        *(int64_t*)((char*)(g_data_0x257a440) + 0x28) = call_35_2;
        *(uint8_t*)((char*)(call_35_2) + 0x1a) = 0;
        *(uint8_t*)((char*)(g_data_0x257a440) + 0x30) = 38;
        *(uint8_t*)((char*)(g_data_0x257a440) + 0x60) = 38;
        *(uint16_t*)((char*)(g_data_0x257a440) + 0x71) = 25445;
        *(uint8_t*)((char*)(g_data_0x257a440) + 0x74) = 0;
        *(int64_t*)((char*)(g_data_0x257a440) + 0x80) = 0;
        *(int64_t*)((char*)(g_data_0x257a440) + 0x88) = 0;
        *(uint8_t*)((char*)(g_data_0x257a440) + 0x5b) = 0;
        *(uint8_t*)((char*)(g_data_0x257a440) + 0x78) = 40;
        *(int32_t*)((char*)(g_data_0x257a440) + 0x89) = 0x326b6365;
        *(__int128*)((char*)(g_data_0x257a440) + 0x61) = *(__int128*)("Damage_State_4_Neck");
        *(__int128*)((char*)(g_data_0x257a440) + 0x79) = *(__int128*)("Damage_State_4_Neck2");
        *(uint8_t*)((char*)(g_data_0x257a440) + 0x8d) = 0;
        __cxa_atexit@plt(g_data_0x560e64, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257a4d0);
        goto loc_b14a34;
        loc_b14a50:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257a350), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b14a60: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257a370), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b15300;
            loc_b14a70: // loop header
            x19 = (int64_t)(g_data_0x257a358);
            goto loc_b14ab0;
        }
        auto call_38_1 = __cxa_guard_acquire@plt(g_data_0x257a350);
        if (((int32_t)(call_38_1)) == 0) goto loc_b14a60;
        *(int64_t*)(g_data_0x257a2c0) = 0;
        *(int64_t*)((char*)(g_data_0x257a2c0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257a2c0) + 0x10) = 0;
        auto call_39_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_39_1) + 0x1e) = 0;
        *(int64_t*)((char*)(g_data_0x257a2c0) + 0x10) = call_39_1;
        *(int64_t*)((char*)(g_data_0x257a2c0) + 0x18) = 0;
        *(__int128*)(g_data_0x257a2c0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_39_1) + 0xe) = *(__int128*)((char*)("Zomboss_Damage_State_2_Cockpit") + 0xe);
        *(__int128*)(call_39_1) = *(__int128*)("Zomboss_Damage_State_2_Cockpit");
        *(int64_t*)((char*)(g_data_0x257a2c0) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257a2c0) + 0x28) = 0;
        auto call_39_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257a2c0) + 0x70) = 0;
        *(int64_t*)((char*)(g_data_0x257a2c0) + 0x78) = 0;
        *(__int128*)((char*)(call_39_2) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_2_Eye") + 0xa);
        *(__int128*)(call_39_2) = *(__int128*)("Zomboss_Damage_State_2_Eye");
        *(__int128*)((char*)(g_data_0x257a2c0) + 0x30) = 0.0;
        *(__int128*)((char*)(g_data_0x257a2c0) + 0x40) = 0.0;
        *(__int128*)((char*)(g_data_0x257a2c0) + 0x50) = 0.0;
        *(__int128*)((char*)(g_data_0x257a2c0) + 0x60) = 0.0;
        *(int32_t*)((char*)(g_data_0x257a2c0) + 0x41) = 0x646165;
        *(uint8_t*)((char*)(g_data_0x257a2c0) + 0x48) = 36;
        *(__int128*)((char*)(g_data_0x257a2c0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(uint16_t*)((char*)(g_data_0x257a2c0) + 0x59) = 30561;
        *(uint8_t*)((char*)(g_data_0x257a2c0) + 0x73) = 107;
        *(__int128*)((char*)(g_data_0x257a2c0) + 0x31) = *(__int128*)("Damage_State_2_Head");
        *(__int128*)((char*)(g_data_0x257a2c0) + 0x49) = *(__int128*)("Damage_State_2_Jaw");
        *(int64_t*)((char*)(g_data_0x257a2c0) + 0x28) = call_39_2;
        *(uint8_t*)((char*)(call_39_2) + 0x1a) = 0;
        *(uint8_t*)((char*)(g_data_0x257a2c0) + 0x30) = 38;
        *(uint8_t*)((char*)(g_data_0x257a2c0) + 0x60) = 38;
        *(uint16_t*)((char*)(g_data_0x257a2c0) + 0x71) = 25445;
        *(uint8_t*)((char*)(g_data_0x257a2c0) + 0x74) = 0;
        *(int64_t*)((char*)(g_data_0x257a2c0) + 0x80) = 0;
        *(int64_t*)((char*)(g_data_0x257a2c0) + 0x88) = 0;
        *(uint8_t*)((char*)(g_data_0x257a2c0) + 0x5b) = 0;
        *(uint8_t*)((char*)(g_data_0x257a2c0) + 0x78) = 40;
        *(int32_t*)((char*)(g_data_0x257a2c0) + 0x89) = 0x326b6365;
        *(__int128*)((char*)(g_data_0x257a2c0) + 0x61) = *(__int128*)("Damage_State_2_Neck");
        *(__int128*)((char*)(g_data_0x257a2c0) + 0x79) = *(__int128*)("Damage_State_2_Neck2");
        *(uint8_t*)((char*)(g_data_0x257a2c0) + 0x8d) = 0;
        __cxa_atexit@plt(g_data_0x560d04, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257a350);
        goto loc_b14a60;
        loc_b14a7c:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257a650), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b14a8c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257a670), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b154a8;
            loc_b14a9c: // loop header
            x19 = (int64_t)(g_data_0x257a658);
            goto loc_b14ab0;
        }
        auto call_42_1 = __cxa_guard_acquire@plt(g_data_0x257a650);
        if (((int32_t)(call_42_1)) == 0) goto loc_b14a8c;
        *(int64_t*)(g_data_0x257a5c0) = 0;
        *(int64_t*)((char*)(g_data_0x257a5c0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257a5c0) + 0x10) = 0;
        auto call_43_1 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x257a5c0) + 0x30) = 0.0;
        *(__int128*)((char*)(g_data_0x257a5c0) + 0x40) = 0.0;
        *(__int128*)((char*)(call_43_1) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_6_Eye") + 0xa);
        *(__int128*)(call_43_1) = *(__int128*)("Zomboss_Damage_State_6_Eye");
        *(uint8_t*)((char*)(g_data_0x257a5c0) + 0x18) = 44;
        *(__int128*)(g_data_0x257a5c0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(int64_t*)((char*)(g_data_0x257a5c0) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x257a5c0) + 0x58) = 0;
        *(__int128*)((char*)(g_data_0x257a5c0) + 0x19) = *(__int128*)("Damage_State_6_Cockpit");
        *(int32_t*)((char*)(g_data_0x257a5c0) + 0x41) = 0x646165;
        *(uint8_t*)((char*)(g_data_0x257a5c0) + 0x48) = 36;
        *(uint16_t*)((char*)(g_data_0x257a5c0) + 0x59) = 30561;
        *(__int128*)((char*)(g_data_0x257a5c0) + 0x31) = *(__int128*)("Damage_State_6_Head");
        *(int64_t*)((char*)(g_data_0x257a5c0) + 0x60) = 0;
        *(int64_t*)((char*)(g_data_0x257a5c0) + 0x68) = 0;
        *(uint8_t*)((char*)(g_data_0x257a5c0) + 0x30) = 38;
        *(uint8_t*)((char*)(g_data_0x257a5c0) + 0x60) = 38;
        *(__int128*)((char*)(g_data_0x257a5c0) + 0x49) = *(__int128*)("Damage_State_6_Jaw");
        *(int64_t*)((char*)(g_data_0x257a5c0) + 0x70) = 0;
        *(int64_t*)((char*)(g_data_0x257a5c0) + 0x78) = 0;
        *(uint8_t*)((char*)(g_data_0x257a5c0) + 0x73) = 107;
        *(uint16_t*)((char*)(g_data_0x257a5c0) + 0x71) = 25445;
        *(uint8_t*)((char*)(g_data_0x257a5c0) + 0x78) = 40;
        *(__int128*)((char*)(g_data_0x257a5c0) + 0x61) = *(__int128*)("Damage_State_6_Neck");
        *(int64_t*)((char*)(g_data_0x257a5c0) + 0x10) = call_43_1;
        *(uint8_t*)((char*)(call_43_1) + 0x1a) = 0;
        *(uint8_t*)((char*)(g_data_0x257a5c0) + 0x2f) = 0;
        *(uint8_t*)((char*)(g_data_0x257a5c0) + 0x5b) = 0;
        *(uint8_t*)((char*)(g_data_0x257a5c0) + 0x74) = 0;
        *(int64_t*)((char*)(g_data_0x257a5c0) + 0x80) = 0;
        *(int64_t*)((char*)(g_data_0x257a5c0) + 0x88) = 0;
        *(int32_t*)((char*)(g_data_0x257a5c0) + 0x89) = 0x326b6365;
        *(int64_t*)((char*)(g_data_0x257a5c0) + 0x27) = *(int64_t*)((char*)("Damage_State_6_Cockpit") + 0xe);
        *(__int128*)((char*)(g_data_0x257a5c0) + 0x79) = *(__int128*)("Damage_State_6_Neck2");
        *(uint8_t*)((char*)(g_data_0x257a5c0) + 0x8d) = 0;
        __cxa_atexit@plt(g_data_0x560fc4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257a650);
        goto loc_b14a8c;
        loc_b14ac0:
        auto call_22_1 = __cxa_guard_acquire@plt(g_data_0x257a290);
        if (((int32_t)(call_22_1)) == 0) goto loc_b149b0;
        *(int64_t*)(g_data_0x257a200) = 0;
        *(int64_t*)((char*)(g_data_0x257a200) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257a200) + 0x10) = 0;
        auto call_23_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_23_1) + 0x1e) = 0;
        *(int64_t*)((char*)(g_data_0x257a200) + 0x10) = call_23_1;
        *(int64_t*)((char*)(g_data_0x257a200) + 0x18) = 0;
        *(__int128*)(g_data_0x257a200) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_23_1) + 0xe) = *(__int128*)((char*)("Zomboss_Damage_State_1_Cockpit") + 0xe);
        *(__int128*)(call_23_1) = *(__int128*)("Zomboss_Damage_State_1_Cockpit");
        *(int64_t*)((char*)(g_data_0x257a200) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257a200) + 0x28) = 0;
        auto call_23_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257a200) + 0x70) = 0;
        *(int64_t*)((char*)(g_data_0x257a200) + 0x78) = 0;
        *(__int128*)((char*)(call_23_2) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_1_Eye") + 0xa);
        *(__int128*)(call_23_2) = *(__int128*)("Zomboss_Damage_State_1_Eye");
        *(__int128*)((char*)(g_data_0x257a200) + 0x30) = 0.0;
        *(__int128*)((char*)(g_data_0x257a200) + 0x40) = 0.0;
        *(__int128*)((char*)(g_data_0x257a200) + 0x50) = 0.0;
        *(__int128*)((char*)(g_data_0x257a200) + 0x60) = 0.0;
        *(int32_t*)((char*)(g_data_0x257a200) + 0x41) = 0x646165;
        *(uint8_t*)((char*)(g_data_0x257a200) + 0x48) = 36;
        *(__int128*)((char*)(g_data_0x257a200) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(uint16_t*)((char*)(g_data_0x257a200) + 0x59) = 30561;
        *(uint8_t*)((char*)(g_data_0x257a200) + 0x73) = 107;
        *(__int128*)((char*)(g_data_0x257a200) + 0x31) = *(__int128*)("Damage_State_1_Head");
        *(__int128*)((char*)(g_data_0x257a200) + 0x49) = *(__int128*)("Damage_State_1_Jaw");
        *(int64_t*)((char*)(g_data_0x257a200) + 0x28) = call_23_2;
        *(uint8_t*)((char*)(call_23_2) + 0x1a) = 0;
        *(uint8_t*)((char*)(g_data_0x257a200) + 0x30) = 38;
        *(uint8_t*)((char*)(g_data_0x257a200) + 0x60) = 38;
        *(uint16_t*)((char*)(g_data_0x257a200) + 0x71) = 25445;
        *(uint8_t*)((char*)(g_data_0x257a200) + 0x74) = 0;
        *(int64_t*)((char*)(g_data_0x257a200) + 0x80) = 0;
        *(int64_t*)((char*)(g_data_0x257a200) + 0x88) = 0;
        *(uint8_t*)((char*)(g_data_0x257a200) + 0x5b) = 0;
        *(uint8_t*)((char*)(g_data_0x257a200) + 0x78) = 40;
        *(int32_t*)((char*)(g_data_0x257a200) + 0x89) = 0x316b6365;
        *(__int128*)((char*)(g_data_0x257a200) + 0x61) = *(__int128*)("Damage_State_1_Neck");
        *(__int128*)((char*)(g_data_0x257a200) + 0x79) = *(__int128*)("Damage_State_1_Neck1");
        *(uint8_t*)((char*)(g_data_0x257a200) + 0x8d) = 0;
        __cxa_atexit@plt(g_data_0x560c54, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257a290);
        goto loc_b149b0;
        loc_b14c20:
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x257a2b0);
        if (((int32_t)(call_24_1)) == 0) goto loc_b149c0;
        sub_5db468(g_data_0x257a298, g_data_0x257a200, (g_data_0x257a200 + 144));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257a298, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257a2b0);
        x19 = (int64_t)(g_data_0x257a298);
        goto loc_b14ab0;
        loc_b14dd8:
        auto call_28_1 = __cxa_guard_acquire@plt(g_data_0x257a5b0);
        if (((int32_t)(call_28_1)) == 0) goto loc_b149ec;
        sub_5db468(g_data_0x257a598, g_data_0x257a500, (g_data_0x257a500 + 144));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257a598, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257a5b0);
        x19 = (int64_t)(g_data_0x257a598);
        goto loc_b14ab0;
        loc_b14f90:
        auto call_32_1 = __cxa_guard_acquire@plt(g_data_0x257a430);
        if (((int32_t)(call_32_1)) == 0) goto loc_b14a18;
        sub_5db468(g_data_0x257a418, g_data_0x257a380, (g_data_0x257a380 + 144));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257a418, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257a430);
        x19 = (int64_t)(g_data_0x257a418);
        goto loc_b14ab0;
        loc_b15148:
        auto call_36_1 = __cxa_guard_acquire@plt(g_data_0x257a4f0);
        if (((int32_t)(call_36_1)) == 0) goto loc_b14a44;
        sub_5db468(g_data_0x257a4d8, g_data_0x257a440, (g_data_0x257a440 + 144));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257a4d8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257a4f0);
        x19 = (int64_t)(g_data_0x257a4d8);
        goto loc_b14ab0;
        loc_b15300:
        auto call_40_1 = __cxa_guard_acquire@plt(g_data_0x257a370);
        if (((int32_t)(call_40_1)) == 0) goto loc_b14a70;
        sub_5db468(g_data_0x257a358, g_data_0x257a2c0, (g_data_0x257a2c0 + 144));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257a358, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257a370);
        x19 = (int64_t)(g_data_0x257a358);
        goto loc_b14ab0;
        loc_b154a8:
        auto call_44_1 = __cxa_guard_acquire@plt(g_data_0x257a670);
        if (((int32_t)(call_44_1)) == 0) goto loc_b14a9c;
        sub_5db468(g_data_0x257a658, g_data_0x257a5c0, (g_data_0x257a5c0 + 144));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257a658, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257a670);
        x19 = (int64_t)(g_data_0x257a658);
        goto loc_b14ab0;
        // 0xb14974..0xb15654: 824 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 74 basic blocks (17 unwind)
    }

    // vtable[86] @ 0xc027c4 (12 bytes, 3 instructions)
    // strings: ["summon_dinosaurs"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "summon_dinosaurs";
        // 0xc027c4..0xc027d0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[87] @ 0xb15654 (12 bytes, 3 instructions)
    // strings: ["rocket_buildup"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "rocket_buildup";
        // 0xb15654..0xb15660: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[88] @ 0xb15660 (12 bytes, 3 instructions)
    // strings: ["rocket_launch"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "rocket_launch";
        // 0xb15660..0xb1566c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0xb1496c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        return;
        // 0xb1496c..0xb14974: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x560c54 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_560c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257a200);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_560cc0;
            loc_560c78: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_560cd0;
            loc_560c80: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_560ce0;
            loc_560c88: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_560c90: // loop header
                auto call_5_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_5_1);
            }
            loc_560c98: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257a200))) & 1) != 0) goto loc_560cf4;
            return x0;
        }
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_560c78;
        loc_560cc0:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_560c80;
        loc_560cd0:
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_560c88;
        loc_560ce0:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_560c90;
        goto loc_560c98;
        loc_560cf4:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x560c54..0x560d04: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x560d04 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_560d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257a2c0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_560d70;
            loc_560d28: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_560d80;
            loc_560d30: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_560d90;
            loc_560d38: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_560d40: // loop header
                auto call_5_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_5_1);
            }
            loc_560d48: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257a2c0))) & 1) != 0) goto loc_560da4;
            return x0;
        }
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_560d28;
        loc_560d70:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_560d30;
        loc_560d80:
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_560d38;
        loc_560d90:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_560d40;
        goto loc_560d48;
        loc_560da4:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x560d04..0x560db4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x560db4 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_560db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257a380);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_560e20;
            loc_560dd8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_560e30;
            loc_560de0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_560e40;
            loc_560de8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_560df0: // loop header
                auto call_5_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_5_1);
            }
            loc_560df8: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257a380))) & 1) != 0) goto loc_560e54;
            return x0;
        }
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_560dd8;
        loc_560e20:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_560de0;
        loc_560e30:
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_560de8;
        loc_560e40:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_560df0;
        goto loc_560df8;
        loc_560e54:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x560db4..0x560e64: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x560e64 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_560e64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257a440);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_560ed0;
            loc_560e88: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_560ee0;
            loc_560e90: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_560ef0;
            loc_560e98: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_560ea0: // loop header
                auto call_5_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_5_1);
            }
            loc_560ea8: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257a440))) & 1) != 0) goto loc_560f04;
            return x0;
        }
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_560e88;
        loc_560ed0:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_560e90;
        loc_560ee0:
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_560e98;
        loc_560ef0:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_560ea0;
        goto loc_560ea8;
        loc_560f04:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x560e64..0x560f14: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x560f14 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_560f14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257a500);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_560f80;
            loc_560f38: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_560f90;
            loc_560f40: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_560fa0;
            loc_560f48: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_560f50: // loop header
                auto call_5_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_5_1);
            }
            loc_560f58: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257a500))) & 1) != 0) goto loc_560fb4;
            return x0;
        }
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_560f38;
        loc_560f80:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_560f40;
        loc_560f90:
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_560f48;
        loc_560fa0:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_560f50;
        goto loc_560f58;
        loc_560fb4:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x560f14..0x560fc4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x560fc4 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_560fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257a5c0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_561030;
            loc_560fe8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_561040;
            loc_560ff0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_561050;
            loc_560ff8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_561000: // loop header
                auto call_5_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_5_1);
            }
            loc_561008: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257a5c0))) & 1) != 0) goto loc_561064;
            return x0;
        }
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_560fe8;
        loc_561030:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_560ff0;
        loc_561040:
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_560ff8;
        loc_561050:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_561000;
        goto loc_561008;
        loc_561064:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x560fc4..0x561074: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xb13d00 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieAnimRig_ZombossMech_Dino_getRtClass_0xb13d00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257a1f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257a1f8) = call_1_1;
            auto call_1_2 = ZombieAnimRig_ZombossMech_getRtClass_0x14468f0();
            call_1_1->vfunc_8("ZombieAnimRig_ZombossMech_Dino", call_1_2, &ZombieAnimRig_ZombossMech_Dino_construct_0xb13dd0);
            ZombieAnimRig_ZombossMech_Dino_registerClass_0xb13e44();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257a1f8));
        }
        return x0;
        // 0xb13d00..0xb13d68: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb13dd0 (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto ZombieAnimRig_ZombossMech_Dino_construct_0xb13dd0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(672);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_ZombossMech_Dino;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_ZombossMech_Dino + 800);
        *(uint8_t*)((char*)(call_0_1) + 0x298) = 0;
        return call_0_1;
        // 0xb13dd0..0xb13e44: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb13e44 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieAnimRig_ZombossMech_Dino_registerClass_0xb13e44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("ZombieAnimRig_ZombossMech_Dino") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_ZombossMech_Dino");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_ZombossMech_Dino_buildSymbols_0xb13f2c, 672, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb13e44..0xb13f24: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb13f2c (520 bytes, 130 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieAnimRig_ZombossMech_Dino_buildSymbols_0xb13f2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257a1f8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257a1f8) = call_1_1;
            auto call_1_2 = ZombieAnimRig_ZombossMech_getRtClass_0x14468f0();
            call_1_1->vfunc_8("ZombieAnimRig_ZombossMech_Dino", call_1_2, &ZombieAnimRig_ZombossMech_Dino_construct_0xb13dd0);
            ZombieAnimRig_ZombossMech_Dino_registerClass_0xb13e44();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257a1f8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257a1f8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257a1f8) = call_3_1;
            auto call_3_2 = ZombieAnimRig_ZombossMech_getRtClass_0x14468f0();
            call_3_1->vfunc_8("ZombieAnimRig_ZombossMech_Dino", call_3_2, &ZombieAnimRig_ZombossMech_Dino_construct_0xb13dd0);
            ZombieAnimRig_ZombossMech_Dino_registerClass_0xb13e44();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257a1f8));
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
        // 0xb13f2c..0xb14134: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xc027d0 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_ZombossMech_Dino_0x10_vfunc_0_0xc027d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc027d0..0xc02828: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc02828 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_ZombossMech_Dino_0x10_vfunc_1_0xc02828(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc02828..0xc02888: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (96 slots of 0x23e64b8) ---
    //   [0] 0xb13d68  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb13f24  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc02764  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [20] 0xb14708  own implementation (rendered above); introduced by PopAnimRig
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
    //   [67] 0xb14710  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [68] 0xb148a0  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [69] 0x14496a0  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [70] 0xb14974  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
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
    //   [86] 0xc027c4  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [87] 0xb15654  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [88] 0xb15660  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [89] 0x144a760  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [90] 0x144a76c  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [91] 0x144a778  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [92] 0x144a784  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [93] 0x144a790  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [94] 0x144a79c  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [95] 0xb1496c  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
};
