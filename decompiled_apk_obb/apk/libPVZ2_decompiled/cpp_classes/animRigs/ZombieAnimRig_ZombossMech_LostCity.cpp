// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_ZombossMech_LostCity | VTable: 0x240a888 (96 virtual slots) | type_info 0x240abd0 | sizeof: 0x298 (664 bytes)
// C++ name: ZombieAnimRig_ZombossMech_LostCity
// Inheritance (RTTI primary bases): ZombieAnimRig_ZombossMech_LostCity -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x240ab98 (offset_to_top -16, 6 slots): 0xc0de7c, 0xc0ded4, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_ZombossMech_LostCity : public ZombieAnimRig_ZombossMech {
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

    // vtable[0] @ 0xbb1434 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_ZombossMech_LostCity"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257dd88));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257dd88) = call_1_1;
            auto call_1_2 = ZombieAnimRig_ZombossMech_getRtClass_0x14468f0();
            call_1_1->vfunc_8("ZombieAnimRig_ZombossMech_LostCity", call_1_2, &ZombieAnimRig_ZombossMech_LostCity_construct_0xbb149c);
            ZombieAnimRig_ZombossMech_LostCity_registerClass_0xbb150c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257dd88));
        }
        return x0;
        // 0xbb1434..0xbb149c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbb15ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbb15ec..0xbb15f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0de1c (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc0de1c..0xc0de7c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[70] @ 0xbb17f4 (2632 bytes, 658 instructions)
    // strings: ["Damage_State_1_basket","Damage_State_1_basket_head","Damage_State_1_basket_sack1","Damage_State_5_basket","Damage_State_5_basket_sack1","Damage_State_3_basket","Damage_State_3_basket_head","Damage_State_3_basket_sack1","Damage_State_4_basket","Damage_State_4_basket_head","Damage_State_4_basket_sack1","Damage_State_2_basket","Damage_State_2_basket_head","Damage_State_2_basket_sack1","Damage_State_6_basket","Damage_State_6_basket_head","Damage_State_6_basket_sack1"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        x8 = (int64_t)((((int32_t)(arg1)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bcfd78) + (x8 << 2)) + g_data_0x1bcfd78)))))) { // jump table @ 0x1bcfd78
                case 0: goto loc_bb1824;
                case 1: goto loc_bb18d4;
                case 2: goto loc_bb187c;
                case 3: goto loc_bb18a8;
                case 4: goto loc_bb1850;
                case 5: goto loc_bb1900;
                default: goto loc_bb192c;
            }
            loc_bb1824:
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ddd8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bb1948;
            loc_bb1834: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ddf8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bb1a38;
            loc_bb1844: // loop header
            x19 = (int64_t)(g_data_0x257dde0);
            goto loc_bb1934;
        }
        loc_bb192c:
        auto call_20_1 = sub_8ddcf8();
        x19 = (int64_t)(call_20_1);
        loc_bb1934: // loop header
        return x19;
        loc_bb1850:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257df98), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bb1860: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257dfb8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bb1b4c;
            loc_bb1870: // loop header
            x19 = (int64_t)(g_data_0x257dfa0);
            goto loc_bb1934;
        }
        auto call_26_1 = __cxa_guard_acquire@plt(g_data_0x257df98);
        if (((int32_t)(call_26_1)) == 0) goto loc_bb1860;
        *(__int128*)(g_data_0x257df50) = 0.0;
        *(__int128*)((char*)(g_data_0x257df50) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x257df50) = 42;
        *(uint8_t*)((char*)(g_data_0x257df50) + 0x16) = 0;
        *(__int128*)((char*)(g_data_0x257df50) + 0x20) = 0.0;
        *(uint8_t*)((char*)(g_data_0x257df50) + 0x18) = 42;
        *(uint8_t*)((char*)(g_data_0x257df50) + 0x2e) = 0;
        *(int64_t*)((char*)(g_data_0x257df50) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x257df50) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x257df50) + 0xe) = *(int64_t*)((char*)("Damage_State_5_basket") + 0xd);
        *(__int128*)((char*)(g_data_0x257df50) + 0x1) = *(__int128*)("Damage_State_5_basket");
        *(int64_t*)((char*)(g_data_0x257df50) + 0x26) = *(int64_t*)((char*)("Damage_State_5_basket") + 0xd);
        *(__int128*)((char*)(g_data_0x257df50) + 0x19) = *(__int128*)("Damage_State_5_basket");
        *(int64_t*)((char*)(g_data_0x257df50) + 0x30) = 0;
        auto call_27_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257df50) + 0x40) = call_27_1;
        *(__int128*)((char*)(call_27_1) + 0xb) = *(__int128*)((char*)("Damage_State_5_basket_sack1") + 0xb);
        *(__int128*)(call_27_1) = *(__int128*)("Damage_State_5_basket_sack1");
        *(uint8_t*)((char*)(call_27_1) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x257df50) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        __cxa_atexit@plt(g_data_0x563a34, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257df98);
        goto loc_bb1860;
        loc_bb187c:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257deb8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bb188c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ded8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bb1c98;
            loc_bb189c: // loop header
            x19 = (int64_t)(g_data_0x257dec0);
            goto loc_bb1934;
        }
        auto call_30_1 = __cxa_guard_acquire@plt(g_data_0x257deb8);
        if (((int32_t)(call_30_1)) == 0) goto loc_bb188c;
        *(int64_t*)(g_data_0x257de70) = 0;
        *(int64_t*)((char*)(g_data_0x257de70) + 0x8) = 0;
        *(uint8_t*)(g_data_0x257de70) = 42;
        *(int64_t*)((g_data_0x257de70 + 0x18)) = 0;
        *(int64_t*)((char*)(g_data_0x257de70) + 0x10) = 0;
        *(uint8_t*)((char*)(g_data_0x257de70) + 0x16) = 0;
        *(__int128*)((char*)(g_data_0x257de70) + 0x1) = *(__int128*)("Damage_State_3_basket");
        *(int64_t*)((char*)(g_data_0x257de70) + 0xe) = *(int64_t*)((char*)("Damage_State_3_basket") + 0xd);
        *(int64_t*)((char*)(g_data_0x257de70) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257de70) + 0x28) = 0;
        auto call_31_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257de70) + 0x28) = call_31_1;
        *(__int128*)((char*)(g_data_0x257de70) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(int64_t*)((g_data_0x257de70 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_31_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_31_1) + 0xa) = *(__int128*)((char*)("Damage_State_3_basket_head") + 0xa);
        *(__int128*)(call_31_1) = *(__int128*)("Damage_State_3_basket_head");
        *(int64_t*)((char*)((g_data_0x257de70 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257de70 + 0x30)) + 0x10) = 0;
        auto call_31_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257de70) + 0x40) = call_31_2;
        *(__int128*)((char*)(call_31_2) + 0xb) = *(__int128*)((char*)("Damage_State_3_basket_sack1") + 0xb);
        *(__int128*)(call_31_2) = *(__int128*)("Damage_State_3_basket_sack1");
        *(uint8_t*)((char*)(call_31_2) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x257de70) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        __cxa_atexit@plt(g_data_0x56397c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257deb8);
        goto loc_bb188c;
        loc_bb18a8:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257df28), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bb18b8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257df48), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bb1de4;
            loc_bb18c8: // loop header
            x19 = (int64_t)(g_data_0x257df30);
            goto loc_bb1934;
        }
        auto call_34_1 = __cxa_guard_acquire@plt(g_data_0x257df28);
        if (((int32_t)(call_34_1)) == 0) goto loc_bb18b8;
        *(int64_t*)(g_data_0x257dee0) = 0;
        *(int64_t*)((char*)(g_data_0x257dee0) + 0x8) = 0;
        *(uint8_t*)(g_data_0x257dee0) = 42;
        *(int64_t*)((g_data_0x257dee0 + 0x18)) = 0;
        *(int64_t*)((char*)(g_data_0x257dee0) + 0x10) = 0;
        *(uint8_t*)((char*)(g_data_0x257dee0) + 0x16) = 0;
        *(__int128*)((char*)(g_data_0x257dee0) + 0x1) = *(__int128*)("Damage_State_4_basket");
        *(int64_t*)((char*)(g_data_0x257dee0) + 0xe) = *(int64_t*)((char*)("Damage_State_4_basket") + 0xd);
        *(int64_t*)((char*)(g_data_0x257dee0) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257dee0) + 0x28) = 0;
        auto call_35_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257dee0) + 0x28) = call_35_1;
        *(__int128*)((char*)(g_data_0x257dee0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(int64_t*)((g_data_0x257dee0 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_35_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_35_1) + 0xa) = *(__int128*)((char*)("Damage_State_4_basket_head") + 0xa);
        *(__int128*)(call_35_1) = *(__int128*)("Damage_State_4_basket_head");
        *(int64_t*)((char*)((g_data_0x257dee0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257dee0 + 0x30)) + 0x10) = 0;
        auto call_35_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257dee0) + 0x40) = call_35_2;
        *(__int128*)((char*)(call_35_2) + 0xb) = *(__int128*)((char*)("Damage_State_4_basket_sack1") + 0xb);
        *(__int128*)(call_35_2) = *(__int128*)("Damage_State_4_basket_sack1");
        *(uint8_t*)((char*)(call_35_2) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x257dee0) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        __cxa_atexit@plt(g_data_0x5639d8, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257df28);
        goto loc_bb18b8;
        loc_bb18d4:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257de48), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bb18e4: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257de68), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bb1f30;
            loc_bb18f4: // loop header
            x19 = (int64_t)(g_data_0x257de50);
            goto loc_bb1934;
        }
        auto call_38_1 = __cxa_guard_acquire@plt(g_data_0x257de48);
        if (((int32_t)(call_38_1)) == 0) goto loc_bb18e4;
        *(int64_t*)(g_data_0x257de00) = 0;
        *(int64_t*)((char*)(g_data_0x257de00) + 0x8) = 0;
        *(uint8_t*)(g_data_0x257de00) = 42;
        *(int64_t*)((g_data_0x257de00 + 0x18)) = 0;
        *(int64_t*)((char*)(g_data_0x257de00) + 0x10) = 0;
        *(uint8_t*)((char*)(g_data_0x257de00) + 0x16) = 0;
        *(__int128*)((char*)(g_data_0x257de00) + 0x1) = *(__int128*)("Damage_State_2_basket");
        *(int64_t*)((char*)(g_data_0x257de00) + 0xe) = *(int64_t*)((char*)("Damage_State_2_basket") + 0xd);
        *(int64_t*)((char*)(g_data_0x257de00) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257de00) + 0x28) = 0;
        auto call_39_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257de00) + 0x28) = call_39_1;
        *(__int128*)((char*)(g_data_0x257de00) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(int64_t*)((g_data_0x257de00 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_39_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_39_1) + 0xa) = *(__int128*)((char*)("Damage_State_2_basket_head") + 0xa);
        *(__int128*)(call_39_1) = *(__int128*)("Damage_State_2_basket_head");
        *(int64_t*)((char*)((g_data_0x257de00 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257de00 + 0x30)) + 0x10) = 0;
        auto call_39_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257de00) + 0x40) = call_39_2;
        *(__int128*)((char*)(call_39_2) + 0xb) = *(__int128*)((char*)("Damage_State_2_basket_sack1") + 0xb);
        *(__int128*)(call_39_2) = *(__int128*)("Damage_State_2_basket_sack1");
        *(uint8_t*)((char*)(call_39_2) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x257de00) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        __cxa_atexit@plt(g_data_0x563920, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257de48);
        goto loc_bb18e4;
        loc_bb1900:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e008), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bb1910: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e028), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bb207c;
            loc_bb1920: // loop header
            x19 = (int64_t)(g_data_0x257e010);
            goto loc_bb1934;
        }
        auto call_42_1 = __cxa_guard_acquire@plt(g_data_0x257e008);
        if (((int32_t)(call_42_1)) == 0) goto loc_bb1910;
        *(int64_t*)(g_data_0x257dfc0) = 0;
        *(int64_t*)((char*)(g_data_0x257dfc0) + 0x8) = 0;
        *(uint8_t*)(g_data_0x257dfc0) = 42;
        *(int64_t*)((g_data_0x257dfc0 + 0x18)) = 0;
        *(int64_t*)((char*)(g_data_0x257dfc0) + 0x10) = 0;
        *(uint8_t*)((char*)(g_data_0x257dfc0) + 0x16) = 0;
        *(__int128*)((char*)(g_data_0x257dfc0) + 0x1) = *(__int128*)("Damage_State_6_basket");
        *(int64_t*)((char*)(g_data_0x257dfc0) + 0xe) = *(int64_t*)((char*)("Damage_State_6_basket") + 0xd);
        *(int64_t*)((char*)(g_data_0x257dfc0) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257dfc0) + 0x28) = 0;
        auto call_43_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257dfc0) + 0x28) = call_43_1;
        *(__int128*)((char*)(g_data_0x257dfc0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(int64_t*)((g_data_0x257dfc0 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_43_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_43_1) + 0xa) = *(__int128*)((char*)("Damage_State_6_basket_head") + 0xa);
        *(__int128*)(call_43_1) = *(__int128*)("Damage_State_6_basket_head");
        *(int64_t*)((char*)((g_data_0x257dfc0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257dfc0 + 0x30)) + 0x10) = 0;
        auto call_43_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257dfc0) + 0x40) = call_43_2;
        *(__int128*)((char*)(call_43_2) + 0xb) = *(__int128*)((char*)("Damage_State_6_basket_sack1") + 0xb);
        *(__int128*)(call_43_2) = *(__int128*)("Damage_State_6_basket_sack1");
        *(uint8_t*)((char*)(call_43_2) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x257dfc0) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        __cxa_atexit@plt(g_data_0x563a90, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e008);
        goto loc_bb1910;
        loc_bb1948:
        auto call_22_1 = __cxa_guard_acquire@plt(g_data_0x257ddd8);
        if (((int32_t)(call_22_1)) == 0) goto loc_bb1834;
        *(int64_t*)(g_data_0x257dd90) = 0;
        *(int64_t*)((char*)(g_data_0x257dd90) + 0x8) = 0;
        *(int64_t*)((g_data_0x257dd90 + 0x18)) = 0;
        *(int64_t*)((char*)(g_data_0x257dd90) + 0x10) = 0;
        *(uint8_t*)(g_data_0x257dd90) = 42;
        *(uint8_t*)((char*)(g_data_0x257dd90) + 0x16) = 0;
        *(__int128*)((char*)(g_data_0x257dd90) + 0x1) = *(__int128*)("Damage_State_1_basket");
        *(int64_t*)((char*)(g_data_0x257dd90) + 0xe) = *(int64_t*)((char*)("Damage_State_1_basket") + 0xd);
        *(int64_t*)((char*)(g_data_0x257dd90) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257dd90) + 0x28) = 0;
        auto call_23_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257dd90) + 0x28) = call_23_1;
        *(__int128*)((char*)(g_data_0x257dd90) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(int64_t*)((g_data_0x257dd90 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_23_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_23_1) + 0xa) = *(__int128*)((char*)("Damage_State_1_basket_head") + 0xa);
        *(__int128*)(call_23_1) = *(__int128*)("Damage_State_1_basket_head");
        *(int64_t*)((char*)((g_data_0x257dd90 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257dd90 + 0x30)) + 0x10) = 0;
        auto call_23_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257dd90) + 0x40) = call_23_2;
        *(__int128*)((char*)(call_23_2) + 0xb) = *(__int128*)((char*)("Damage_State_1_basket_sack1") + 0xb);
        *(__int128*)(call_23_2) = *(__int128*)("Damage_State_1_basket_sack1");
        *(uint8_t*)((char*)(call_23_2) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x257dd90) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        __cxa_atexit@plt(g_data_0x5638c4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ddd8);
        goto loc_bb1834;
        loc_bb1a38:
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x257ddf8);
        if (((int32_t)(call_24_1)) == 0) goto loc_bb1844;
        sub_5db468(g_data_0x257dde0, g_data_0x257dd90, (g_data_0x257dd90 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257dde0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ddf8);
        x19 = (int64_t)(g_data_0x257dde0);
        goto loc_bb1934;
        loc_bb1b4c:
        auto call_28_1 = __cxa_guard_acquire@plt(g_data_0x257dfb8);
        if (((int32_t)(call_28_1)) == 0) goto loc_bb1870;
        sub_5db468(g_data_0x257dfa0, g_data_0x257df50, (g_data_0x257df50 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257dfa0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257dfb8);
        x19 = (int64_t)(g_data_0x257dfa0);
        goto loc_bb1934;
        loc_bb1c98:
        auto call_32_1 = __cxa_guard_acquire@plt(g_data_0x257ded8);
        if (((int32_t)(call_32_1)) == 0) goto loc_bb189c;
        sub_5db468(g_data_0x257dec0, g_data_0x257de70, (g_data_0x257de70 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257dec0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ded8);
        x19 = (int64_t)(g_data_0x257dec0);
        goto loc_bb1934;
        loc_bb1de4:
        auto call_36_1 = __cxa_guard_acquire@plt(g_data_0x257df48);
        if (((int32_t)(call_36_1)) == 0) goto loc_bb18c8;
        sub_5db468(g_data_0x257df30, g_data_0x257dee0, (g_data_0x257dee0 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257df30, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257df48);
        x19 = (int64_t)(g_data_0x257df30);
        goto loc_bb1934;
        loc_bb1f30:
        auto call_40_1 = __cxa_guard_acquire@plt(g_data_0x257de68);
        if (((int32_t)(call_40_1)) == 0) goto loc_bb18f4;
        sub_5db468(g_data_0x257de50, g_data_0x257de00, (g_data_0x257de00 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257de50, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257de68);
        x19 = (int64_t)(g_data_0x257de50);
        goto loc_bb1934;
        loc_bb207c:
        auto call_44_1 = __cxa_guard_acquire@plt(g_data_0x257e028);
        if (((int32_t)(call_44_1)) == 0) goto loc_bb1920;
        sub_5db468(g_data_0x257e010, g_data_0x257dfc0, (g_data_0x257dfc0 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257e010, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e028);
        x19 = (int64_t)(g_data_0x257e010);
        goto loc_bb1934;
        // 0xbb17f4..0xbb223c: 658 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 79 basic blocks (12 unwind)
    }

    // vtable[71] @ 0xbb1788 (12 bytes, 3 instructions)
    // strings: ["Pre_Intro"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "Pre_Intro";
        // 0xbb1788..0xbb1794: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[72] @ 0xbb1794 (12 bytes, 3 instructions)
    // strings: ["intro"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "intro";
        // 0xbb1794..0xbb17a0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[73] @ 0xbb17a0 (12 bytes, 3 instructions)
    // strings: ["idle"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "idle";
        // 0xbb17a0..0xbb17ac: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[79] @ 0xbb17d0 (12 bytes, 3 instructions)
    // strings: ["float_up"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_79(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "float_up";
        // 0xbb17d0..0xbb17dc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0xbb17dc (12 bytes, 3 instructions)
    // strings: ["float_down"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "float_down";
        // 0xbb17dc..0xbb17e8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[89] @ 0xbb17ac (12 bytes, 3 instructions)
    // strings: ["stun"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_89(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "stun";
        // 0xbb17ac..0xbb17b8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[90] @ 0xbb17b8 (12 bytes, 3 instructions)
    // strings: ["stun_loop"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "stun_loop";
        // 0xbb17b8..0xbb17c4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[91] @ 0xbb17c4 (12 bytes, 3 instructions)
    // strings: ["stun_end"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_91(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "stun_end";
        // 0xbb17c4..0xbb17d0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[92] @ 0xbb17e8 (12 bytes, 3 instructions)
    // strings: ["die_idle"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "die_idle";
        // 0xbb17e8..0xbb17f4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5638c4 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5638c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257dd90);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257dd90))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5638c4..0x563920: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x563920 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_563920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257de00);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257de00))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x563920..0x56397c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x56397c (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_56397c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257de70);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257de70))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x56397c..0x5639d8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x5639d8 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5639d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257dee0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257dee0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5639d8..0x563a34: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x563a34 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_563a34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257df50);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257df50))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x563a34..0x563a90: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x563a90 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_563a90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257dfc0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257dfc0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x563a90..0x563aec: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xbb13cc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieAnimRig_ZombossMech_LostCity_getRtClass_0xbb13cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257dd88));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257dd88) = call_1_1;
            auto call_1_2 = ZombieAnimRig_ZombossMech_getRtClass_0x14468f0();
            call_1_1->vfunc_8("ZombieAnimRig_ZombossMech_LostCity", call_1_2, &ZombieAnimRig_ZombossMech_LostCity_construct_0xbb149c);
            ZombieAnimRig_ZombossMech_LostCity_registerClass_0xbb150c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257dd88));
        }
        return x0;
        // 0xbb13cc..0xbb1434: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbb149c (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto ZombieAnimRig_ZombossMech_LostCity_construct_0xbb149c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(664);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_ZombossMech_LostCity;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_ZombossMech_LostCity + 800);
        return call_0_1;
        // 0xbb149c..0xbb150c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xbb150c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieAnimRig_ZombossMech_LostCity_registerClass_0xbb150c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 31092;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_ZombossMech_LostCity");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombieAnimRig_ZombossMech_LostCity") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_ZombossMech_LostCity_buildSymbols_0xbb15f4, 664, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbb150c..0xbb15ec: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbb15f4 (404 bytes, 101 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieAnimRig_ZombossMech_LostCity_buildSymbols_0xbb15f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257dd88));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257dd88) = call_1_1;
            auto call_1_2 = ZombieAnimRig_ZombossMech_getRtClass_0x14468f0();
            call_1_1->vfunc_8("ZombieAnimRig_ZombossMech_LostCity", call_1_2, &ZombieAnimRig_ZombossMech_LostCity_construct_0xbb149c);
            ZombieAnimRig_ZombossMech_LostCity_registerClass_0xbb150c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257dd88));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257dd88));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257dd88) = call_3_1;
            auto call_3_2 = ZombieAnimRig_ZombossMech_getRtClass_0x14468f0();
            call_3_1->vfunc_8("ZombieAnimRig_ZombossMech_LostCity", call_3_2, &ZombieAnimRig_ZombossMech_LostCity_construct_0xbb149c);
            ZombieAnimRig_ZombossMech_LostCity_registerClass_0xbb150c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257dd88));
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
        // 0xbb15f4..0xbb1788: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc0de7c (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_ZombossMech_LostCity_0x10_vfunc_0_0xc0de7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc0de7c..0xc0ded4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc0ded4 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_ZombossMech_LostCity_0x10_vfunc_1_0xc0ded4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc0ded4..0xc0df34: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (96 slots of 0x240a888) ---
    //   [0] 0xbb1434  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbb15ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc0de1c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [70] 0xbb17f4  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [71] 0xbb1788  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [72] 0xbb1794  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [73] 0xbb17a0  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [74] 0x144a6ac  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [75] 0x144a6b8  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [76] 0x144a6c4  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [77] 0x144a6d0  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [78] 0x144a6dc  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [79] 0xbb17d0  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [80] 0x144a6f4  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [81] 0xbb17dc  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [82] 0x144a70c  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [83] 0x144a718  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [84] 0x144a724  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [85] 0x144a730  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [86] 0x144a73c  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [87] 0x144a748  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [88] 0x144a754  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [89] 0xbb17ac  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [90] 0xbb17b8  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [91] 0xbb17c4  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [92] 0xbb17e8  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [93] 0x144a790  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [94] 0x144a79c  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [95] 0x144a7a8  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
};
