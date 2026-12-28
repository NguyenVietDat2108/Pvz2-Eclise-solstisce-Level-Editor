// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_ZCorpImp | VTable: 0x24128a8 (90 virtual slots) | type_info 0x2412bc0 | sizeof: 0x2a8 (680 bytes)
// C++ name: ZombieAnimRig_ZCorpImp
// Inheritance (RTTI primary bases): ZombieAnimRig_ZCorpImp -> ZombieAnimRig_Imp -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2412b88 (offset_to_top -16, 6 slots): 0xc1127c, 0xc112d4, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_ZCorpImp : public ZombieAnimRig_Imp {
public:
    // Member Fields (35 RtClass / accessed offsets):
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
    int32_t m_flagType; // +0x298 (ZombieAnimRig_Basic :: ZombieFlagType, default="noflag")
    int32_t m_helmType; // +0x29c (ZombieAnimRig_Basic :: HelmType, default="none")
    int32_t m_helmDamageIndex; // +0x2a0 (ZombieAnimRig_Basic :: long, default=0)
    float m_helmFlashStart; // +0x2a4 (ZombieAnimRig_Basic :: float, default=3.4028235e+38)

    // vtable[0] @ 0xbe8838 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieAnimRig_ZCorpImp_getRtClass_0xbe8788(this);
        // 0xbe8838..0xbe883c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbe8954 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbe8954..0xbe895c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc1121c (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc1121c..0xc1127c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xbe8a54 (388 bytes, 97 instructions)
    // strings: ["Zombie_Corporate_Gargantuar_Skull","Zombie_Corporate_Gargantuar_Jaw"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ef10), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_be8a70: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ef30), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_be8b4c;
            loc_be8a80: // loop header
            return g_data_0x257ef18;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257ef10);
        if (((int32_t)(call_3_1)) == 0) goto loc_be8a70;
        *(int64_t*)(g_data_0x257eee0) = 0;
        *(int64_t*)((char*)(g_data_0x257eee0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257eee0) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_1) + 0x21) = 0;
        *(int64_t*)((char*)(g_data_0x257eee0) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x257eee0) + 0x18) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x20) = 108;
        *(__int128*)(g_data_0x257eee0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("Zombie_Corporate_Gargantuar_Skull");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("Zombie_Corporate_Gargantuar_Skull") + 0x10);
        *(int64_t*)((char*)(g_data_0x257eee0) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257eee0) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257eee0) + 0x28) = call_4_2;
        *(__int128*)((char*)(call_4_2) + 0xf) = *(__int128*)((char*)("Zombie_Corporate_Gargantuar_Jaw") + 0xf);
        *(__int128*)(call_4_2) = *(__int128*)("Zombie_Corporate_Gargantuar_Jaw");
        *(uint8_t*)((char*)(call_4_2) + 0x1f) = 0;
        *(__int128*)((char*)(g_data_0x257eee0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        __cxa_atexit@plt(g_data_0x56441c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ef10);
        goto loc_be8a70;
        loc_be8b4c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257ef30);
        if (((int32_t)(call_5_1)) == 0) goto loc_be8a80;
        sub_5db468(g_data_0x257ef18, g_data_0x257eee0, (g_data_0x257eee0 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257ef18, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ef30);
        goto loc_be8a80;
        // 0xbe8a54..0xbe8bd8: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[56] @ 0xbe8bd8 (388 bytes, 97 instructions)
    // strings: ["Zombie_Corporate_Gargantuar_Outerarm_Lower","Zombie_Corporate_Gargantuar_Outerarm_Hand"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ef70), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_be8bf4: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ef90), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_be8cd0;
            loc_be8c04: // loop header
            return g_data_0x257ef78;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257ef70);
        if (((int32_t)(call_3_1)) == 0) goto loc_be8bf4;
        *(int64_t*)(g_data_0x257ef40) = 0;
        *(int64_t*)((char*)(g_data_0x257ef40) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257ef40) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_1) + 0x2a) = 0;
        *(int64_t*)((char*)(g_data_0x257ef40) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x257ef40) + 0x18) = 0;
        *(__int128*)(g_data_0x257ef40) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x1a) = *(__int128*)((char*)("Zombie_Corporate_Gargantuar_Outerarm_Lower") + 0x1a);
        *(__int128*)(call_4_1) = *(__int128*)("Zombie_Corporate_Gargantuar_Outerarm_Lower");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("Zombie_Corporate_Gargantuar_Outerarm_Lower") + 0x10);
        *(int64_t*)((char*)(g_data_0x257ef40) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257ef40) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x257ef40) + 0x28) = call_4_2;
        *(__int128*)((char*)(call_4_2) + 0x19) = *(__int128*)((char*)("Zombie_Corporate_Gargantuar_Outerarm_Hand") + 0x19);
        *(__int128*)(call_4_2) = *(__int128*)("Zombie_Corporate_Gargantuar_Outerarm_Hand");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("Zombie_Corporate_Gargantuar_Outerarm_Hand") + 0x10);
        *(uint8_t*)((char*)(call_4_2) + 0x29) = 0;
        *(__int128*)((char*)(g_data_0x257ef40) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        __cxa_atexit@plt(g_data_0x564468, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ef70);
        goto loc_be8bf4;
        loc_be8cd0:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257ef90);
        if (((int32_t)(call_5_1)) == 0) goto loc_be8c04;
        sub_5db468(g_data_0x257ef78, g_data_0x257ef40, (g_data_0x257ef40 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257ef78, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ef90);
        goto loc_be8c04;
        // 0xbe8bd8..0xbe8d5c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[57] @ 0xbe8d5c (388 bytes, 97 instructions)
    // strings: ["Zombie_Corporate_Gargantuar_Outerarm_Upper","Zombie_Corporate_Gargantuar_Bat"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257efd0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_be8d78: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257eff0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_be8e54;
            loc_be8d88: // loop header
            return g_data_0x257efd8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257efd0);
        if (((int32_t)(call_3_1)) == 0) goto loc_be8d78;
        *(int64_t*)(g_data_0x257efa0) = 0;
        *(int64_t*)((char*)(g_data_0x257efa0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257efa0) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_1) + 0x2a) = 0;
        *(int64_t*)((char*)(g_data_0x257efa0) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x257efa0) + 0x18) = 0;
        *(__int128*)(g_data_0x257efa0) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x1a) = *(__int128*)((char*)("Zombie_Corporate_Gargantuar_Outerarm_Upper") + 0x1a);
        *(__int128*)(call_4_1) = *(__int128*)("Zombie_Corporate_Gargantuar_Outerarm_Upper");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("Zombie_Corporate_Gargantuar_Outerarm_Upper") + 0x10);
        *(int64_t*)((char*)(g_data_0x257efa0) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257efa0) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257efa0) + 0x28) = call_4_2;
        *(__int128*)((char*)(call_4_2) + 0xf) = *(__int128*)((char*)("Zombie_Corporate_Gargantuar_Bat") + 0xf);
        *(__int128*)(call_4_2) = *(__int128*)("Zombie_Corporate_Gargantuar_Bat");
        *(uint8_t*)((char*)(call_4_2) + 0x1f) = 0;
        *(__int128*)((char*)(g_data_0x257efa0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        __cxa_atexit@plt(g_data_0x5644b4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257efd0);
        goto loc_be8d78;
        loc_be8e54:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257eff0);
        if (((int32_t)(call_5_1)) == 0) goto loc_be8d88;
        sub_5db468(g_data_0x257efd8, g_data_0x257efa0, (g_data_0x257efa0 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257efd8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257eff0);
        goto loc_be8d88;
        // 0xbe8d5c..0xbe8ee0: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x56441c (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_56441c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257eee0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257eee0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x56441c..0x564468: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x564468 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_564468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257ef40);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257ef40))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x564468..0x5644b4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5644b4 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5644b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257efa0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257efa0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5644b4..0x564500: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xbe8788 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieAnimRig_ZCorpImp_getRtClass_0xbe8788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257eed8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257eed8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257be18));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xe18) = call_2_1;
                auto call_2_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
                call_2_1->vfunc_8("ZombieAnimRig_Imp", call_2_2, &ZombieAnimRig_Imp_construct_0xb57220);
                ZombieAnimRig_Imp_registerClass_0xb57278();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe18));
            }
            ((auto(*)(...))(x22))(x19, "ZombieAnimRig_ZCorpImp", x2, &ZombieAnimRig_ZCorpImp_construct_0xbe883c);
            ZombieAnimRig_ZCorpImp_registerClass_0xbe8894();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257eed8));
        }
        return x0;
        // 0xbe8788..0xbe8838: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xbe883c (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto ZombieAnimRig_ZCorpImp_construct_0xbe883c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(680);
        sub_1343e0c();
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_ZCorpImp;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_ZCorpImp + 752);
        return call_0_1;
        // 0xbe883c..0xbe8894: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xbe8894 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieAnimRig_ZCorpImp_registerClass_0xbe8894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieAnimRig_ZCorpImp";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZombieAnimRig_ZCorpImp_buildSymbols_0xbe895c, 680, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xbe8894..0xbe8954: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbe895c (248 bytes, 62 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieAnimRig_ZCorpImp_buildSymbols_0xbe895c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = ZombieAnimRig_ZCorpImp_getRtClass_0xbe8788(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ZombieAnimRig_ZCorpImp_getRtClass_0xbe8788();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "ZombieAnimRig_Imp";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        auto vcall_2_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0xbe895c..0xbe8a54: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xc1127c (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_ZCorpImp_0x10_vfunc_0_0xc1127c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc1127c..0xc112d4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc112d4 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_ZCorpImp_0x10_vfunc_1_0xc112d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc112d4..0xc11334: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (90 slots of 0x24128a8) ---
    //   [0] 0xbe8838  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbe8954  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc1121c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0x1343e70  inherited, implemented by ZombieAnimRig_Basic; introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x8de394  inherited, implemented by ZombieAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x1343e74  inherited, implemented by ZombieAnimRig_Basic; introduced by PopAnimRig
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
    //   [50] 0x1344004  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig
    //   [51] 0x1344024  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig
    //   [52] 0x134402c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig
    //   [53] 0x13446b8  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig
    //   [54] 0x5dba1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [55] 0xbe8a54  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xbe8bd8  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xbe8d5c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [67] 0x1344258  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [68] 0x1344260  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [69] 0x1344268  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [70] 0x134442c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [71] 0x13445ec  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [72] 0x13443c4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [73] 0xbfed8c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [74] 0x5dba28  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [75] 0xbfed90  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [76] 0xbff29c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [77] 0xbff2a0  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [78] 0x5dba2c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [79] 0x5dba30  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [80] 0x5dba34  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [81] 0x5dba38  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [82] 0x13449f4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [83] 0x1344918  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [84] 0x13449e4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [85] 0xb421f4  inherited, implemented by ZombieAnimRig_Imp; introduced by ZombieAnimRig_Imp
    //   [86] 0xb42600  inherited, implemented by ZombieAnimRig_Imp; introduced by ZombieAnimRig_Imp
    //   [87] 0xb578f4  inherited, implemented by ZombieAnimRig_Imp; introduced by ZombieAnimRig_Imp
    //   [88] 0xb578fc  inherited, implemented by ZombieAnimRig_Imp; introduced by ZombieAnimRig_Imp
    //   [89] 0xb42b04  inherited, implemented by ZombieAnimRig_Imp; introduced by ZombieAnimRig_Imp
};
