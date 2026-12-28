// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_ZombossMech_Pirate | VTable: 0x2383900 (98 virtual slots) | type_info 0x2383c50 | sizeof: 0x298 (664 bytes)
// C++ name: ZombieAnimRig_ZombossMech_Pirate
// Inheritance (RTTI primary bases): ZombieAnimRig_ZombossMech_Pirate -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2383c20 (offset_to_top -16, 6 slots): 0x675478, 0x6754d0, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_ZombossMech_Pirate : public ZombieAnimRig_ZombossMech {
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

    // vtable[0] @ 0x673304 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_ZombossMech_Pirate"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c010));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c010) = call_1_1;
            auto call_1_2 = ZombieAnimRig_ZombossMech_getRtClass_0x14468f0();
            call_1_1->vfunc_8("ZombieAnimRig_ZombossMech_Pirate", call_1_2, &ZombieAnimRig_ZombossMech_Pirate_construct_0x67336c);
            ZombieAnimRig_ZombossMech_Pirate_registerClass_0x6733dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c010));
        }
        return x0;
        // 0x673304..0x67336c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6734b4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6734b4..0x6734bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x675408 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0x675408..0x675468: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[70] @ 0x6739e8 (2692 bytes, 673 instructions)
    // strings: ["Zomboss_Cockpit_Head_Damage_1","Zomboss_Jaw_Damage_1","Zomboss_Leg_Front_Damage_1","Zomboss_Cockpit_Head_Damage_5","Zomboss_Jaw_Damage_5","Zomboss_Leg_Front_Damage_5","Zomboss_Cockpit_Head_Damage_3","Zomboss_Jaw_Damage_3","Zomboss_Leg_Front_Damage_3","Zomboss_Cockpit_Head_Damage_4","Zomboss_Jaw_Damage_4","Zomboss_Leg_Front_Damage_4","Zomboss_Cockpit_Head_Damage_2","Zomboss_Jaw_Damage_2","Zomboss_Leg_Front_Damage_2","Zomboss_Cockpit_Head_Damage_6","Zomboss_Jaw_Damage_6","Zomboss_Leg_Front_Damage_6"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        x8 = (int64_t)((((int32_t)(arg1)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1b971bc) + (x8 << 2)) + g_data_0x1b971bc)))))) { // jump table @ 0x1b971bc
                case 0: goto loc_673a14;
                case 1: goto loc_673ac4;
                case 2: goto loc_673a6c;
                case 3: goto loc_673a98;
                case 4: goto loc_673a40;
                case 5: goto loc_673af0;
                default: goto loc_673b1c;
            }
            loc_673a14:
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c068), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_673b34;
            loc_673a24: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c088), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_673c18;
            loc_673a34: // loop header
            x19 = (int64_t)(g_data_0x256c070);
            goto loc_673b24;
        }
        loc_673b1c:
        auto call_20_1 = sub_8ddcf8();
        x19 = (int64_t)(call_20_1);
        loc_673b24: // loop header
        return x19;
        loc_673a40:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c228), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_673a50: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c248), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_673d54;
            loc_673a60: // loop header
            x19 = (int64_t)(g_data_0x256c230);
            goto loc_673b24;
        }
        auto call_26_1 = __cxa_guard_acquire@plt(g_data_0x256c228);
        if (((int32_t)(call_26_1)) == 0) goto loc_673a50;
        *(int64_t*)(g_data_0x256c1e0) = 0;
        *(int64_t*)((char*)(g_data_0x256c1e0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256c1e0) + 0x10) = 0;
        auto call_27_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_27_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_27_1) + 0xd) = *(__int128*)((char*)("Zomboss_Cockpit_Head_Damage_5") + 0xd);
        *(int64_t*)((char*)(g_data_0x256c1e0) + 0x10) = call_27_1;
        *(int64_t*)((char*)(g_data_0x256c1e0) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x256c1e0) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x256c1e0) + 0x28) = 0;
        *(__int128*)(call_27_1) = *(__int128*)("Zomboss_Cockpit_Head_Damage_5");
        *(uint8_t*)((char*)(g_data_0x256c1e0) + 0x2d) = 0;
        *(int64_t*)((char*)(g_data_0x256c1e0) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x256c1e0) + 0x40) = 0;
        *(__int128*)(g_data_0x256c1e0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(uint8_t*)((char*)(g_data_0x256c1e0) + 0x18) = 40;
        *(int32_t*)((char*)(g_data_0x256c1e0) + 0x29) = 0x355f6567;
        *(__int128*)((char*)(g_data_0x256c1e0) + 0x19) = *(__int128*)("Zomboss_Jaw_Damage_5");
        *(int64_t*)((char*)(g_data_0x256c1e0) + 0x30) = 0;
        auto call_27_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256c1e0) + 0x40) = call_27_2;
        *(__int128*)((char*)(call_27_2) + 0xa) = *(__int128*)((char*)("Zomboss_Leg_Front_Damage_5") + 0xa);
        *(__int128*)(call_27_2) = *(__int128*)("Zomboss_Leg_Front_Damage_5");
        *(uint8_t*)((char*)(call_27_2) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x256c1e0) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        __cxa_atexit@plt(g_data_0x5424cc, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c228);
        goto loc_673a50;
        loc_673a6c:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c148), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_673a7c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c168), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_673e90;
            loc_673a8c: // loop header
            x19 = (int64_t)(g_data_0x256c150);
            goto loc_673b24;
        }
        auto call_30_1 = __cxa_guard_acquire@plt(g_data_0x256c148);
        if (((int32_t)(call_30_1)) == 0) goto loc_673a7c;
        *(int64_t*)(g_data_0x256c100) = 0;
        *(int64_t*)((char*)(g_data_0x256c100) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256c100) + 0x10) = 0;
        auto call_31_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_31_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_31_1) + 0xd) = *(__int128*)((char*)("Zomboss_Cockpit_Head_Damage_3") + 0xd);
        *(int64_t*)((char*)(g_data_0x256c100) + 0x10) = call_31_1;
        *(int64_t*)((char*)(g_data_0x256c100) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x256c100) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x256c100) + 0x28) = 0;
        *(__int128*)(call_31_1) = *(__int128*)("Zomboss_Cockpit_Head_Damage_3");
        *(uint8_t*)((char*)(g_data_0x256c100) + 0x2d) = 0;
        *(int64_t*)((char*)(g_data_0x256c100) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x256c100) + 0x40) = 0;
        *(__int128*)(g_data_0x256c100) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(uint8_t*)((char*)(g_data_0x256c100) + 0x18) = 40;
        *(int32_t*)((char*)(g_data_0x256c100) + 0x29) = 0x335f6567;
        *(__int128*)((char*)(g_data_0x256c100) + 0x19) = *(__int128*)("Zomboss_Jaw_Damage_3");
        *(int64_t*)((char*)(g_data_0x256c100) + 0x30) = 0;
        auto call_31_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256c100) + 0x40) = call_31_2;
        *(__int128*)((char*)(call_31_2) + 0xa) = *(__int128*)((char*)("Zomboss_Leg_Front_Damage_3") + 0xa);
        *(__int128*)(call_31_2) = *(__int128*)("Zomboss_Leg_Front_Damage_3");
        *(uint8_t*)((char*)(call_31_2) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x256c100) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        __cxa_atexit@plt(g_data_0x542414, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c148);
        goto loc_673a7c;
        loc_673a98:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c1b8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_673aa8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c1d8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_673fcc;
            loc_673ab8: // loop header
            x19 = (int64_t)(g_data_0x256c1c0);
            goto loc_673b24;
        }
        auto call_34_1 = __cxa_guard_acquire@plt(g_data_0x256c1b8);
        if (((int32_t)(call_34_1)) == 0) goto loc_673aa8;
        *(int64_t*)(g_data_0x256c170) = 0;
        *(int64_t*)((char*)(g_data_0x256c170) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256c170) + 0x10) = 0;
        auto call_35_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_35_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_35_1) + 0xd) = *(__int128*)((char*)("Zomboss_Cockpit_Head_Damage_4") + 0xd);
        *(int64_t*)((char*)(g_data_0x256c170) + 0x10) = call_35_1;
        *(int64_t*)((char*)(g_data_0x256c170) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x256c170) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x256c170) + 0x28) = 0;
        *(__int128*)(call_35_1) = *(__int128*)("Zomboss_Cockpit_Head_Damage_4");
        *(uint8_t*)((char*)(g_data_0x256c170) + 0x2d) = 0;
        *(int64_t*)((char*)(g_data_0x256c170) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x256c170) + 0x40) = 0;
        *(__int128*)(g_data_0x256c170) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(uint8_t*)((char*)(g_data_0x256c170) + 0x18) = 40;
        *(int32_t*)((char*)(g_data_0x256c170) + 0x29) = 0x345f6567;
        *(__int128*)((char*)(g_data_0x256c170) + 0x19) = *(__int128*)("Zomboss_Jaw_Damage_4");
        *(int64_t*)((char*)(g_data_0x256c170) + 0x30) = 0;
        auto call_35_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256c170) + 0x40) = call_35_2;
        *(__int128*)((char*)(call_35_2) + 0xa) = *(__int128*)((char*)("Zomboss_Leg_Front_Damage_4") + 0xa);
        *(__int128*)(call_35_2) = *(__int128*)("Zomboss_Leg_Front_Damage_4");
        *(uint8_t*)((char*)(call_35_2) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x256c170) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        __cxa_atexit@plt(g_data_0x542470, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c1b8);
        goto loc_673aa8;
        loc_673ac4:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c0d8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_673ad4: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c0f8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_674108;
            loc_673ae4: // loop header
            x19 = (int64_t)(g_data_0x256c0e0);
            goto loc_673b24;
        }
        auto call_38_1 = __cxa_guard_acquire@plt(g_data_0x256c0d8);
        if (((int32_t)(call_38_1)) == 0) goto loc_673ad4;
        *(int64_t*)(g_data_0x256c090) = 0;
        *(int64_t*)((char*)(g_data_0x256c090) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256c090) + 0x10) = 0;
        auto call_39_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_39_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_39_1) + 0xd) = *(__int128*)((char*)("Zomboss_Cockpit_Head_Damage_2") + 0xd);
        *(int64_t*)((char*)(g_data_0x256c090) + 0x10) = call_39_1;
        *(int64_t*)((char*)(g_data_0x256c090) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x256c090) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x256c090) + 0x28) = 0;
        *(__int128*)(call_39_1) = *(__int128*)("Zomboss_Cockpit_Head_Damage_2");
        *(uint8_t*)((char*)(g_data_0x256c090) + 0x2d) = 0;
        *(int64_t*)((char*)(g_data_0x256c090) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x256c090) + 0x40) = 0;
        *(__int128*)(g_data_0x256c090) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(uint8_t*)((char*)(g_data_0x256c090) + 0x18) = 40;
        *(int32_t*)((char*)(g_data_0x256c090) + 0x29) = 0x325f6567;
        *(__int128*)((char*)(g_data_0x256c090) + 0x19) = *(__int128*)("Zomboss_Jaw_Damage_2");
        *(int64_t*)((char*)(g_data_0x256c090) + 0x30) = 0;
        auto call_39_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256c090) + 0x40) = call_39_2;
        *(__int128*)((char*)(call_39_2) + 0xa) = *(__int128*)((char*)("Zomboss_Leg_Front_Damage_2") + 0xa);
        *(__int128*)(call_39_2) = *(__int128*)("Zomboss_Leg_Front_Damage_2");
        *(uint8_t*)((char*)(call_39_2) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x256c090) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        __cxa_atexit@plt(g_data_0x5423b8, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c0d8);
        goto loc_673ad4;
        loc_673af0:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c298), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_673b00: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c2b8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_674244;
            loc_673b10: // loop header
            x19 = (int64_t)(g_data_0x256c2a0);
            goto loc_673b24;
        }
        auto call_42_1 = __cxa_guard_acquire@plt(g_data_0x256c298);
        if (((int32_t)(call_42_1)) == 0) goto loc_673b00;
        *(int64_t*)(g_data_0x256c250) = 0;
        *(int64_t*)((char*)(g_data_0x256c250) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256c250) + 0x10) = 0;
        auto call_43_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_43_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_43_1) + 0xd) = *(__int128*)((char*)("Zomboss_Cockpit_Head_Damage_6") + 0xd);
        *(int64_t*)((char*)(g_data_0x256c250) + 0x10) = call_43_1;
        *(int64_t*)((char*)(g_data_0x256c250) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x256c250) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x256c250) + 0x28) = 0;
        *(__int128*)(call_43_1) = *(__int128*)("Zomboss_Cockpit_Head_Damage_6");
        *(uint8_t*)((char*)(g_data_0x256c250) + 0x2d) = 0;
        *(int64_t*)((char*)(g_data_0x256c250) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x256c250) + 0x40) = 0;
        *(__int128*)(g_data_0x256c250) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(uint8_t*)((char*)(g_data_0x256c250) + 0x18) = 40;
        *(int32_t*)((char*)(g_data_0x256c250) + 0x29) = 0x365f6567;
        *(__int128*)((char*)(g_data_0x256c250) + 0x19) = *(__int128*)("Zomboss_Jaw_Damage_6");
        *(int64_t*)((char*)(g_data_0x256c250) + 0x30) = 0;
        auto call_43_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256c250) + 0x40) = call_43_2;
        *(__int128*)((char*)(call_43_2) + 0xa) = *(__int128*)((char*)("Zomboss_Leg_Front_Damage_6") + 0xa);
        *(__int128*)(call_43_2) = *(__int128*)("Zomboss_Leg_Front_Damage_6");
        *(uint8_t*)((char*)(call_43_2) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x256c250) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        __cxa_atexit@plt(g_data_0x542528, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c298);
        goto loc_673b00;
        loc_673b34:
        auto call_22_1 = __cxa_guard_acquire@plt(g_data_0x256c068);
        if (((int32_t)(call_22_1)) == 0) goto loc_673a24;
        *(int64_t*)(g_data_0x256c020) = 0;
        *(int64_t*)((char*)(g_data_0x256c020) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256c020) + 0x10) = 0;
        auto call_23_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_23_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_23_1) + 0xd) = *(__int128*)((char*)("Zomboss_Cockpit_Head_Damage_1") + 0xd);
        *(int64_t*)((char*)(g_data_0x256c020) + 0x10) = call_23_1;
        *(int64_t*)((char*)(g_data_0x256c020) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x256c020) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x256c020) + 0x28) = 0;
        *(__int128*)(call_23_1) = *(__int128*)("Zomboss_Cockpit_Head_Damage_1");
        *(uint8_t*)((char*)(g_data_0x256c020) + 0x2d) = 0;
        *(int64_t*)((char*)(g_data_0x256c020) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x256c020) + 0x40) = 0;
        *(__int128*)(g_data_0x256c020) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(uint8_t*)((char*)(g_data_0x256c020) + 0x18) = 40;
        *(int32_t*)((char*)(g_data_0x256c020) + 0x29) = 0x315f6567;
        *(__int128*)((char*)(g_data_0x256c020) + 0x19) = *(__int128*)("Zomboss_Jaw_Damage_1");
        *(int64_t*)((char*)(g_data_0x256c020) + 0x30) = 0;
        auto call_23_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256c020) + 0x40) = call_23_2;
        *(__int128*)((char*)(call_23_2) + 0xa) = *(__int128*)((char*)("Zomboss_Leg_Front_Damage_1") + 0xa);
        *(__int128*)(call_23_2) = *(__int128*)("Zomboss_Leg_Front_Damage_1");
        *(uint8_t*)((char*)(call_23_2) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x256c020) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        __cxa_atexit@plt(g_data_0x54235c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c068);
        goto loc_673a24;
        loc_673c18:
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x256c088);
        if (((int32_t)(call_24_1)) == 0) goto loc_673a34;
        sub_5db468(g_data_0x256c070, g_data_0x256c020, (g_data_0x256c020 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256c070, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c088);
        x19 = (int64_t)(g_data_0x256c070);
        goto loc_673b24;
        loc_673d54:
        auto call_28_1 = __cxa_guard_acquire@plt(g_data_0x256c248);
        if (((int32_t)(call_28_1)) == 0) goto loc_673a60;
        sub_5db468(g_data_0x256c230, g_data_0x256c1e0, (g_data_0x256c1e0 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256c230, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c248);
        x19 = (int64_t)(g_data_0x256c230);
        goto loc_673b24;
        loc_673e90:
        auto call_32_1 = __cxa_guard_acquire@plt(g_data_0x256c168);
        if (((int32_t)(call_32_1)) == 0) goto loc_673a8c;
        sub_5db468(g_data_0x256c150, g_data_0x256c100, (g_data_0x256c100 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256c150, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c168);
        x19 = (int64_t)(g_data_0x256c150);
        goto loc_673b24;
        loc_673fcc:
        auto call_36_1 = __cxa_guard_acquire@plt(g_data_0x256c1d8);
        if (((int32_t)(call_36_1)) == 0) goto loc_673ab8;
        sub_5db468(g_data_0x256c1c0, g_data_0x256c170, (g_data_0x256c170 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256c1c0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c1d8);
        x19 = (int64_t)(g_data_0x256c1c0);
        goto loc_673b24;
        loc_674108:
        auto call_40_1 = __cxa_guard_acquire@plt(g_data_0x256c0f8);
        if (((int32_t)(call_40_1)) == 0) goto loc_673ae4;
        sub_5db468(g_data_0x256c0e0, g_data_0x256c090, (g_data_0x256c090 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256c0e0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c0f8);
        x19 = (int64_t)(g_data_0x256c0e0);
        goto loc_673b24;
        loc_674244:
        auto call_44_1 = __cxa_guard_acquire@plt(g_data_0x256c2b8);
        if (((int32_t)(call_44_1)) == 0) goto loc_673b10;
        sub_5db468(g_data_0x256c2a0, g_data_0x256c250, (g_data_0x256c250 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256c2a0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c2b8);
        x19 = (int64_t)(g_data_0x256c2a0);
        goto loc_673b24;
        // 0x6739e8..0x67446c: 673 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 89 basic blocks (18 unwind)
    }

    // vtable[88] @ 0x6739c4 (12 bytes, 3 instructions)
    // strings: ["rocket_launch_start"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "rocket_launch_start";
        // 0x6739c4..0x6739d0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0x6739d0 (12 bytes, 3 instructions)
    // strings: ["rocket_launch_loop"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "rocket_launch_loop";
        // 0x6739d0..0x6739dc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[97] @ 0x6739dc (12 bytes, 3 instructions)
    // strings: ["rocket_launch_fire"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "rocket_launch_fire";
        // 0x6739dc..0x6739e8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x54235c (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_54235c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256c020);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x256c020))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x54235c..0x5423b8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x5423b8 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5423b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256c090);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x256c090))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5423b8..0x542414: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x542414 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_542414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256c100);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x256c100))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x542414..0x542470: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x542470 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_542470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256c170);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x256c170))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x542470..0x5424cc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x5424cc (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5424cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256c1e0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x256c1e0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5424cc..0x542528: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x542528 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_542528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256c250);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x256c250))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x542528..0x542584: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x67329c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto ZombieAnimRig_ZombossMech_Pirate_getRtClass_0x67329c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c010));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c010) = call_1_1;
            auto call_1_2 = ZombieAnimRig_ZombossMech_getRtClass_0x14468f0();
            call_1_1->vfunc_8("ZombieAnimRig_ZombossMech_Pirate", call_1_2, &ZombieAnimRig_ZombossMech_Pirate_construct_0x67336c);
            ZombieAnimRig_ZombossMech_Pirate_registerClass_0x6733dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c010));
        }
        return x0;
        // 0x67329c..0x673304: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x67336c (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto ZombieAnimRig_ZombossMech_Pirate_construct_0x67336c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(664);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_ZombossMech_Pirate;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_ZombossMech_Pirate + 816);
        return call_0_1;
        // 0x67336c..0x6733dc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6733dc (216 bytes, 54 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto ZombieAnimRig_ZombossMech_Pirate_registerClass_0x6733dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_ZombossMech_Pirate");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombieAnimRig_ZombossMech_Pirate") + 0x10);
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_ZombossMech_Pirate_buildSymbols_0x6734bc, 664, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6733dc..0x6734b4: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6734bc (404 bytes, 101 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto ZombieAnimRig_ZombossMech_Pirate_buildSymbols_0x6734bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256c010));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c010) = call_1_1;
            auto call_1_2 = ZombieAnimRig_ZombossMech_getRtClass_0x14468f0();
            call_1_1->vfunc_8("ZombieAnimRig_ZombossMech_Pirate", call_1_2, &ZombieAnimRig_ZombossMech_Pirate_construct_0x67336c);
            ZombieAnimRig_ZombossMech_Pirate_registerClass_0x6733dc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256c010));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256c010));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c010) = call_3_1;
            auto call_3_2 = ZombieAnimRig_ZombossMech_getRtClass_0x14468f0();
            call_3_1->vfunc_8("ZombieAnimRig_ZombossMech_Pirate", call_3_2, &ZombieAnimRig_ZombossMech_Pirate_construct_0x67336c);
            ZombieAnimRig_ZombossMech_Pirate_registerClass_0x6733dc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256c010));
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
        // 0x6734bc..0x673650: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x675478 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto ZombieAnimRig_ZombossMech_Pirate_0x10_vfunc_0_0x675478(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x675478..0x6754d0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6754d0 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto ZombieAnimRig_ZombossMech_Pirate_0x10_vfunc_1_0x6754d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x6754d0..0x675530: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (98 slots of 0x2383900) ---
    //   [0] 0x673304  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6734b4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0x675408  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [70] 0x6739e8  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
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
    //   [88] 0x6739c4  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [89] 0x144a760  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [90] 0x144a76c  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [91] 0x144a778  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [92] 0x144a784  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [93] 0x144a790  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [94] 0x144a79c  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [95] 0x144a7a8  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [96] 0x6739d0  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech_Pirate
    //   [97] 0x6739dc  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech_Pirate
};
