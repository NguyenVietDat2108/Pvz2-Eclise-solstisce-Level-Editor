// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_RomanTopShield | VTable: 0x240fda8 (67 virtual slots) | type_info 0x2410000 | sizeof: 0x298 (664 bytes)
// C++ name: ZombieAnimRig_RomanTopShield
// Inheritance (RTTI primary bases): ZombieAnimRig_RomanTopShield -> ZombieAnimRig_Camel -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x240ffd0 (offset_to_top -16, 6 slots): 0xc10314, 0xc1036c, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_RomanTopShield : public ZombieAnimRig_Camel {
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

    // vtable[0] @ 0xbde44c (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_RomanTopShield"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ece0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ece0) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Camel_getRtClass_0xc2f718();
            call_1_1->vfunc_8("ZombieAnimRig_RomanTopShield", call_1_2, &ZombieAnimRig_RomanTopShield_construct_0xbde4b4);
            ZombieAnimRig_RomanTopShield_registerClass_0xbde524();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ece0));
        }
        return x0;
        // 0xbde44c..0xbde4b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbde604 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbde604..0xbde60c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0fdc0 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc0fdc0..0xc0fe20: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xbde798 (448 bytes, 112 instructions)
    // strings: ["\\W^"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x20) + 0x620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x19 = (int64_t)(call_1_1);
        }
        local_0 = 0;
        local_10 = 0;
        local_0 = 10;
        auto call_2_1 = sub_5e5924((x19 + 8), sp);
        x20 = (int64_t)(call_2_1);
        if ((x19 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto call_9_2 = sub_1069ac4(x19);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x19 = (int64_t)(call_9_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_11_1 = sub_8dd65c(x19);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0xbde798..0xbde958: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // vtable[44] @ 0xc0fe20 (48 bytes, 12 instructions)
    // strings: ["particle_head"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 26;
        *(int64_t*)((char*)(sret_x8) + 0x6) = *(int64_t*)((char*)("particle_head") + 0x5);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("particle_head");
        *(uint8_t*)((char*)(sret_x8) + 0xe) = 0;
        return;
        // 0xc0fe20..0xc0fe50: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xc0fe50 (52 bytes, 13 instructions)
    // strings: ["particle_arm"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 24;
        *(int32_t*)((char*)(sret_x8) + 0x9) = 0x6d72615f;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("particle_arm");
        *(uint8_t*)((char*)(sret_x8) + 0xd) = 0;
        return;
        // 0xc0fe50..0xc0fe84: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xc0fe84 (360 bytes, 90 instructions)
    // strings: ["zombie_roman_skull","zombie_roman_jaw","zombie_pupil"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25818e0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_c0fea0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2581900), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_c0ff80;
            loc_c0feb0: // loop header
            return g_data_0x25818e8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x25818e0);
        if (((int32_t)(call_3_1)) == 0) goto loc_c0fea0;
        *(__int128*)(g_data_0x2581898) = 0.0;
        *(__int128*)((char*)(g_data_0x2581898) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x2581898) = 36;
        *(uint16_t*)((char*)(g_data_0x2581898) + 0x11) = 27756;
        *(uint8_t*)((char*)(g_data_0x2581898) + 0x18) = 32;
        *(__int128*)((char*)(g_data_0x2581898) + 0x28) = 0.0;
        *(__int128*)((char*)(g_data_0x2581898) + 0x38) = 0.0;
        *(uint8_t*)((char*)(g_data_0x2581898) + 0x30) = 24;
        *(int32_t*)((char*)(g_data_0x2581898) + 0x39) = 0x6c697075;
        *(uint8_t*)((char*)(g_data_0x2581898) + 0x13) = 0;
        *(int64_t*)((char*)(g_data_0x2581898) + 0x20) = 0;
        *(uint8_t*)((char*)(g_data_0x2581898) + 0x29) = 0;
        *(__int128*)((char*)(g_data_0x2581898) + 0x1) = *(__int128*)("zombie_roman_skull");
        *(__int128*)((char*)(g_data_0x2581898) + 0x19) = *(__int128*)("zombie_roman_jaw");
        *(int64_t*)((char*)(g_data_0x2581898) + 0x31) = *(int64_t*)("zombie_pupil");
        *(uint8_t*)((char*)(g_data_0x2581898) + 0x3d) = 0;
        __cxa_atexit@plt(g_data_0x564fec, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25818e0);
        goto loc_c0fea0;
        loc_c0ff80:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2581900);
        if (((int32_t)(call_5_1)) == 0) goto loc_c0feb0;
        sub_5db468(g_data_0x25818e8, g_data_0x2581898, (g_data_0x2581898 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x25818e8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2581900);
        goto loc_c0feb0;
        // 0xc0fe84..0xc0ffec: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xc0ffec (496 bytes, 124 instructions)
    // strings: ["zombie_roman_arm_outer_lower","zombie_roman_hand_outer","zombie_roman_hand_outer_01"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2581950), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_c1000c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2581970), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_c10138;
            loc_c1001c: // loop header
            return g_data_0x2581958;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2581950);
        if (((int32_t)(call_3_1)) == 0) goto loc_c1000c;
        *(int64_t*)(g_data_0x2581908) = 0;
        *(int64_t*)((char*)(g_data_0x2581908) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2581908) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2581908) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x2581908) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(int64_t*)((g_data_0x2581908 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x1c) = 0;
        *(__int128*)((char*)(call_4_1) + 0xc) = *(__int128*)((char*)("zombie_roman_arm_outer_lower") + 0xc);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_roman_arm_outer_lower");
        *(int64_t*)((char*)((g_data_0x2581908 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2581908 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2581908) + 0x28) = call_4_2;
        *(__int128*)((char*)(g_data_0x2581908) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((g_data_0x2581908 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x17) = 0;
        *(int64_t*)((char*)(call_4_2) + 0xf) = *(int64_t*)((char*)("zombie_roman_hand_outer") + 0xf);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_roman_hand_outer");
        *(int64_t*)((char*)((g_data_0x2581908 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2581908 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2581908) + 0x40) = call_4_3;
        *(__int128*)((char*)(call_4_3) + 0xa) = *(__int128*)((char*)("zombie_roman_hand_outer_01") + 0xa);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_roman_hand_outer_01");
        *(uint8_t*)((char*)(call_4_3) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x2581908) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        __cxa_atexit@plt(g_data_0x565048, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2581950);
        goto loc_c1000c;
        loc_c10138:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2581970);
        if (((int32_t)(call_5_1)) == 0) goto loc_c1001c;
        sub_5db468(g_data_0x2581958, g_data_0x2581908, (g_data_0x2581908 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2581958, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2581970);
        goto loc_c1001c;
        // 0xc0ffec..0xc101dc: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[57] @ 0xc101dc (312 bytes, 78 instructions)
    // strings: ["zombie_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2581990), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_c101f8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25819b0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_c10298;
            loc_c10208: // loop header
            return g_data_0x2581998;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2581990);
        if (((int32_t)(call_3_1)) == 0) goto loc_c101f8;
        *(int64_t*)(g_data_0x2581978) = 0;
        *(int64_t*)((char*)(g_data_0x2581978) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2581978) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2581978) + 0x10) = call_4_1;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_arm_outer_upper_bone") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_arm_outer_upper_bone");
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)(g_data_0x2581978) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        __cxa_atexit@plt(g_data_0x5650a4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2581990);
        goto loc_c101f8;
        loc_c10298:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x25819b0);
        if (((int32_t)(call_5_1)) == 0) goto loc_c10208;
        sub_5db468(g_data_0x2581998, g_data_0x2581978, (g_data_0x2581978 + 24));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2581998, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25819b0);
        goto loc_c10208;
        // 0xc101dc..0xc10314: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x564fec (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_564fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2581898);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2581898))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x564fec..0x565048: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x565048 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_565048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2581908);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2581908))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x565048..0x5650a4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x5650a4 (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5650a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2581978))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(g_data_0x2581978) + 0x10));
        // 0x5650a4..0x5650c4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5ac248 (104 bytes, 26 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ac248(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = ZombieParticle_getRtClass_0x897bd0(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 66, 1);
        sub_898b3c(call_0_2, arg0, arg0, arg1, arg2, farg0);
        return call_0_2;
        // 0x5ac248..0x5ac2b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x898b3c (604 bytes, 151 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_898b3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        *(float*)((char*)(arg0) + 0x94) = farg0;
        x4 = (int64_t)(arg4);
        x20 = (int64_t)((arg0 + 224));
        x21 = (int64_t)(arg3);
        x23 = (int64_t)(arg2);
        if (x20 != x4) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x4)) >> 1) : *(int64_t*)((char*)(x4) + 0x8));
            sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(x4))) & 1) != 0) ? *(int64_t*)((char*)(x4) + 0x10) : (x4 + 1)), v1_1);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg2 + 8));
        sub_14d90fc(sp, &local_10);
        sub_14d91c8((arg0 + 128), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        *(int64_t*)((char*)(arg0) + 0xd4) = 0;
        *(int64_t*)((char*)(arg0) + 0xcc) = 0;
        x8 = (int64_t)(*(int64_t*)(arg3));
        x23 = (int64_t)((arg0 + 128));
        if (*(int64_t*)((char*)(arg3) + 0x8) != x8) {
            x25 = 0;
            x26 = 0;
            x27 = 0xaaaaaaaaaaaaaaab;
            do {
                local_0 = 0;
                local_8 = 0;
                auto call_4_1 = sub_9e02a8(arg1, (x8 + x25), sp);
                if (call_4_1 != 0) {
                    x8 = (int64_t)(local_0);
                    x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xd4));
                    if (((int32_t)(x9)) != 0) {
                        auto v6_1 = ((((int32_t)x8) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0xcc)))) ? ((int32_t)x8) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0xcc))));
                        auto v6_2 = ((((int32_t)((((int32_t)x9) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xcc)))))) < ((int32_t)((((int32_t)(local_8)) + ((int32_t)x8))))) ? ((int32_t)((((int32_t)(local_8)) + ((int32_t)x8)))) : ((int32_t)((((int32_t)x9) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xcc)))))));
                        auto v6_3 = ((((int32_t)(local_4)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0)))) ? ((int32_t)(local_4)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0))));
                        auto v6_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xd8))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0)))))) < ((int32_t)((((int32_t)(local_c)) + ((int32_t)(local_4)))))) ? ((int32_t)((((int32_t)(local_c)) + ((int32_t)(local_4))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xd8))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0)))))));
                        *(int32_t*)((char*)(arg0) + 0xcc) = ((int32_t)(v6_1));
                        *(int32_t*)((char*)(arg0) + 0xd0) = ((int32_t)(v6_3));
                        *(int32_t*)((char*)(arg0) + 0xd4) = ((int32_t)((((int32_t)(v6_2)) - ((int32_t)(v6_1)))));
                        x8 = (int64_t)((((int32_t)(v6_4)) - ((int32_t)(v6_3))));
                    } else {
                        *(int32_t*)((char*)(arg0) + 0xcc) = ((int32_t)x8);
                        *(int64_t*)((char*)(arg0) + 0xd0) = local_4;
                        x8 = (int64_t)(local_c);
                    }
                    *(int32_t*)((char*)(arg0) + 0xd8) = ((int32_t)x8);
                }
                x8 = (int64_t)(*(int64_t*)(arg3));
                x25 = (int64_t)((x25 + 24));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg3) + 0x8) - x8)) >> 3) * x27)) > (uint64_t)(x26));
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x23);
        auto call_14_2 = sub_9e02a8(x21, x20, (arg0 + 164));
        *(int64_t*)((char*)(arg0) + 0x100) = call_14_2;
        x0 = (int64_t)(call_14_2);
        if (x0 != 0) {
            *(uint8_t*)((char*)(x0) + 0xa) = 1;
        }
        return x0;
        // 0x898b3c..0x898d98: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0x8dd65c (332 bytes, 83 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8dd65c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_20 = 18;
        local_30 = 0;
        local_10 = 0;
        std::string sso_20 = "particles";
        local_8 = 0;
        arg0->vfunc_13(&sso_20, 0, 0, &local_8);
        x0 = (int64_t)(local_8);
        x19 = (int64_t)(arg0);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        auto vcall_4_1 = arg0->vfunc_55();
        arg0->vfunc_44(/* sret_x8= */ &local_20);
        auto call_4_3 = sub_5ac248(arg0, vcall_4_1, &local_20, 0.75f);
        x19 = (int64_t)(call_4_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        return x19;
        // 0x8dd65c..0x8dd7a8: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xbde3e4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieAnimRig_RomanTopShield_getRtClass_0xbde3e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ece0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ece0) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Camel_getRtClass_0xc2f718();
            call_1_1->vfunc_8("ZombieAnimRig_RomanTopShield", call_1_2, &ZombieAnimRig_RomanTopShield_construct_0xbde4b4);
            ZombieAnimRig_RomanTopShield_registerClass_0xbde524();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ece0));
        }
        return x0;
        // 0xbde3e4..0xbde44c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbde4b4 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto ZombieAnimRig_RomanTopShield_construct_0xbde4b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(664);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_RomanTopShield;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_RomanTopShield + 568);
        return call_0_1;
        // 0xbde4b4..0xbde524: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xbde524 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieAnimRig_RomanTopShield_registerClass_0xbde524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("ZombieAnimRig_RomanTopShield") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_RomanTopShield");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_RomanTopShield_buildSymbols_0xbde60c, 664, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbde524..0xbde604: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbde60c (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieAnimRig_RomanTopShield_buildSymbols_0xbde60c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257ece0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ece0) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Camel_getRtClass_0xc2f718();
            call_1_1->vfunc_8("ZombieAnimRig_RomanTopShield", call_1_2, &ZombieAnimRig_RomanTopShield_construct_0xbde4b4);
            ZombieAnimRig_RomanTopShield_registerClass_0xbde524();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257ece0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257ece0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ece0) = call_3_1;
            auto call_3_2 = ZombieAnimRig_Camel_getRtClass_0xc2f718();
            call_3_1->vfunc_8("ZombieAnimRig_RomanTopShield", call_3_2, &ZombieAnimRig_RomanTopShield_construct_0xbde4b4);
            ZombieAnimRig_RomanTopShield_registerClass_0xbde524();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257ece0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xbde60c..0xbde798: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc10314 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_RomanTopShield_0x10_vfunc_0_0xc10314(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc10314..0xc1036c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc1036c (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_RomanTopShield_0x10_vfunc_1_0xc1036c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc1036c..0xc103cc: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x240fda8) ---
    //   [0] 0xbde44c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbde604  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc0fdc0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [41] 0xbde798  own implementation (rendered above); introduced by ZombieAnimRig
    //   [42] 0x8dd7a8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [43] 0xc3028c  inherited, implemented by ZombieAnimRig_Camel; introduced by ZombieAnimRig
    //   [44] 0xc0fe20  own implementation (rendered above); introduced by ZombieAnimRig
    //   [45] 0x8dd2d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [46] 0x8dd38c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [47] 0x8dd4d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [48] 0x8dd4c8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [49] 0xc0fe50  own implementation (rendered above); introduced by ZombieAnimRig
    //   [50] 0x675468  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [51] 0x67546c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [52] 0xc30364  inherited, implemented by ZombieAnimRig_Camel; introduced by ZombieAnimRig
    //   [53] 0x8de26c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [54] 0x5dba1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [55] 0xc0fe84  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xc0ffec  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xc101dc  own implementation (rendered above); introduced by ZombieAnimRig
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
