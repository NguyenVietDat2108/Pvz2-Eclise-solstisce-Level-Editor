// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_WeaselHoarder | VTable: 0x23de648 (67 virtual slots) | type_info 0x23de8a0 | sizeof: 0x2a0 (672 bytes)
// C++ name: ZombieAnimRig_WeaselHoarder
// Inheritance (RTTI primary bases): ZombieAnimRig_WeaselHoarder -> ZombieAnimRig_ChickenFarmer -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23de870 (offset_to_top -16, 6 slots): 0xc001e0, 0xc00238, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_WeaselHoarder : public ZombieAnimRig_ChickenFarmer {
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
    uint8_t u8_298; // +0x298

    // vtable[0] @ 0xaebca4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieAnimRig_WeaselHoarder_getRtClass_0xaebbf4(this);
        // 0xaebca4..0xaebca8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xaebe00 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xaebe00..0xaebe08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc00180 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc00180..0xc001e0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xaebf0c (412 bytes, 103 instructions)
    // strings: ["zombie_skull","zombie_skull_tree","zombie_jaw","zombie_pupil"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578fc0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_aebf28: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578fe0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_aec03c;
            loc_aebf38: // loop header
            return g_data_0x2578fc8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2578fc0);
        if (((int32_t)(call_3_1)) == 0) goto loc_aebf28;
        *(__int128*)(g_data_0x2578f60) = 0.0;
        *(__int128*)((char*)(g_data_0x2578f60) + 0x10) = 0.0;
        *(int32_t*)((char*)(g_data_0x2578f60) + 0x9) = 0x6c6c756b;
        *(uint8_t*)((char*)(g_data_0x2578f60) + 0x18) = 20;
        *(__int128*)((char*)(g_data_0x2578f60) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x2578f60) + 0x21) = 30561;
        *(uint8_t*)(g_data_0x2578f60) = 24;
        *(int64_t*)((char*)(g_data_0x2578f60) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x2578f60) + 0x30) = 24;
        *(__int128*)((char*)(g_data_0x2578f60) + 0x38) = 0.0;
        *(int32_t*)((char*)(g_data_0x2578f60) + 0x39) = 0x6c697075;
        *(int64_t*)((char*)(g_data_0x2578f60) + 0x48) = 0;
        *(int64_t*)((char*)(g_data_0x2578f60) + 0x50) = 0;
        *(uint8_t*)((char*)(g_data_0x2578f60) + 0x48) = 34;
        *(int64_t*)((char*)(g_data_0x2578f60) + 0x58) = 0;
        *(uint8_t*)((char*)(g_data_0x2578f60) + 0x59) = 101;
        *(int64_t*)((char*)(g_data_0x2578f60) + 0x1) = *(int64_t*)("zombie_skull");
        *(uint8_t*)((char*)(g_data_0x2578f60) + 0xd) = 0;
        *(uint8_t*)((char*)(g_data_0x2578f60) + 0x23) = 0;
        *(uint8_t*)((char*)(g_data_0x2578f60) + 0x3d) = 0;
        *(int64_t*)((char*)(g_data_0x2578f60) + 0x19) = *(int64_t*)("zombie_jaw");
        *(int64_t*)((char*)(g_data_0x2578f60) + 0x31) = *(int64_t*)("zombie_pupil");
        *(__int128*)((char*)(g_data_0x2578f60) + 0x49) = *(__int128*)("zombie_skull_tree");
        *(uint8_t*)((char*)(g_data_0x2578f60) + 0x5a) = 0;
        __cxa_atexit@plt(g_data_0x55fdc0, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578fc0);
        goto loc_aebf28;
        loc_aec03c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2578fe0);
        if (((int32_t)(call_5_1)) == 0) goto loc_aebf38;
        sub_5db468(g_data_0x2578fc8, g_data_0x2578f60, (g_data_0x2578f60 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2578fc8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578fe0);
        goto loc_aebf38;
        // 0xaebf0c..0xaec0a8: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xaec0a8 (404 bytes, 101 instructions)
    // strings: ["zombie_arm_outer_lower","zombie_hand_outer_01","zombie_hand_outer_02","zombie_hand_outer_03"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579048), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_aec0c4: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579068), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_aec1d0;
            loc_aec0d4: // loop header
            return g_data_0x2579050;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2579048);
        if (((int32_t)(call_3_1)) == 0) goto loc_aec0c4;
        *(int64_t*)((char*)(g_data_0x2578fe8) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x2578fe8) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x2578fe8) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_lower") + 0xe);
        *(__int128*)((char*)(g_data_0x2578fe8) + 0x1) = *(__int128*)("zombie_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x2578fe8) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x2578fe8) + 0x20) = 0;
        *(__int128*)((char*)(g_data_0x2578fe8) + 0x19) = *(__int128*)("zombie_hand_outer_01");
        *(int64_t*)((char*)(g_data_0x2578fe8) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x2578fe8) + 0x40) = 0;
        *(int32_t*)((char*)(g_data_0x2578fe8) + 0x41) = 0x32305f72;
        *(__int128*)((char*)(g_data_0x2578fe8) + 0x31) = *(__int128*)("zombie_hand_outer_02");
        *(uint8_t*)(g_data_0x2578fe8) = 44;
        *(int32_t*)((char*)(g_data_0x2578fe8) + 0x29) = 0x31305f72;
        *(uint8_t*)((char*)(g_data_0x2578fe8) + 0x17) = 0;
        *(uint8_t*)((char*)(g_data_0x2578fe8) + 0x18) = 40;
        *(uint8_t*)((char*)(g_data_0x2578fe8) + 0x2d) = 0;
        *(uint8_t*)((char*)(g_data_0x2578fe8) + 0x30) = 40;
        *(uint8_t*)((char*)(g_data_0x2578fe8) + 0x45) = 0;
        *(int64_t*)((char*)(g_data_0x2578fe8) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x2578fe8) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x2578fe8) + 0x48) = 0;
        *(uint8_t*)((char*)(g_data_0x2578fe8) + 0x48) = 40;
        *(int32_t*)((char*)(g_data_0x2578fe8) + 0x59) = 0x33305f72;
        *(__int128*)((char*)(g_data_0x2578fe8) + 0x49) = *(__int128*)("zombie_hand_outer_03");
        *(uint8_t*)((char*)(g_data_0x2578fe8) + 0x5d) = 0;
        __cxa_atexit@plt(g_data_0x55fe40, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579048);
        goto loc_aec0c4;
        loc_aec1d0:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2579068);
        if (((int32_t)(call_5_1)) == 0) goto loc_aec0d4;
        sub_5db468(g_data_0x2579050, g_data_0x2578fe8, (g_data_0x2578fe8 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2579050, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579068);
        goto loc_aec0d4;
        // 0xaec0a8..0xaec23c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[57] @ 0xaec23c (348 bytes, 87 instructions)
    // strings: ["zombie_arm_outer_upper","zombie_farmer_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25790a0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_aec258: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25790c0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_aec31c;
            loc_aec268: // loop header
            return g_data_0x25790a8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x25790a0);
        if (((int32_t)(call_3_1)) == 0) goto loc_aec258;
        *(uint8_t*)(g_data_0x2579070) = 44;
        *(uint8_t*)((char*)(g_data_0x2579070) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x2579070) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x2579070) + 0x28) = 0;
        *(__int128*)((char*)(g_data_0x2579070) + 0x1) = *(__int128*)("zombie_arm_outer_upper");
        *(int64_t*)((char*)(g_data_0x2579070) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_upper") + 0xe);
        *(int64_t*)((char*)(g_data_0x2579070) + 0x18) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x2579070) + 0x28) = call_4_1;
        *(uint16_t*)((char*)(call_4_1) + 0x20) = 25966;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_farmer_arm_outer_upper_bone");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_farmer_arm_outer_upper_bone") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x22) = 0;
        *(__int128*)((char*)(g_data_0x2579070) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        __cxa_atexit@plt(g_data_0x55fec0, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25790a0);
        goto loc_aec258;
        loc_aec31c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x25790c0);
        if (((int32_t)(call_5_1)) == 0) goto loc_aec268;
        sub_5db468(g_data_0x25790a8, g_data_0x2579070, (g_data_0x2579070 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x25790a8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25790c0);
        goto loc_aec268;
        // 0xaec23c..0xaec398: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[58] @ 0xaec3fc (100 bytes, 25 instructions)
    // strings: ["tree_idle","idle"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(this->u8_298)) == 0) ? 4 : 9) << 1)));
        auto call_0_1 = memcpy@plt((sret_x8 + 1), ((((int32_t)(this->u8_298)) == 0) ? "idle" : "tree_idle"), ((((int32_t)(this->u8_298)) == 0) ? 4 : 9));
        *(uint8_t*)((char*)((sret_x8 + 1)) + ((((int32_t)(this->u8_298)) == 0) ? 4 : 9)) = 0;
        return call_0_1;
        // 0xaec3fc..0xaec460: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0xaec398 (100 bytes, 25 instructions)
    // strings: ["tree_walk","walk"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(this->u8_298)) == 0) ? 4 : 9) << 1)));
        auto call_0_1 = memcpy@plt((sret_x8 + 1), ((((int32_t)(this->u8_298)) == 0) ? "walk" : "tree_walk"), ((((int32_t)(this->u8_298)) == 0) ? 4 : 9));
        *(uint8_t*)((char*)((sret_x8 + 1)) + ((((int32_t)(this->u8_298)) == 0) ? 4 : 9)) = 0;
        return call_0_1;
        // 0xaec398..0xaec3fc: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xaec460 (100 bytes, 25 instructions)
    // strings: ["tree_eat","eat"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(this->u8_298)) == 0) ? 3 : 8) << 1)));
        auto call_0_1 = memcpy@plt((sret_x8 + 1), ((((int32_t)(this->u8_298)) == 0) ? "eat" : "tree_eat"), ((((int32_t)(this->u8_298)) == 0) ? 3 : 8));
        *(uint8_t*)((char*)((sret_x8 + 1)) + ((((int32_t)(this->u8_298)) == 0) ? 3 : 8)) = 0;
        return call_0_1;
        // 0xaec460..0xaec4c4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x55fdc0 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_55fdc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2578f60);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_55fe1c;
            loc_55fde4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_55fdec: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_55fdf4: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2578f60))) & 1) != 0) goto loc_55fe30;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_55fde4;
        loc_55fe1c:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_55fdec;
        goto loc_55fdf4;
        loc_55fe30:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x55fdc0..0x55fe40: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x55fe40 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_55fe40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2578fe8);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_55fe9c;
            loc_55fe64: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_55fe6c: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_55fe74: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2578fe8))) & 1) != 0) goto loc_55feb0;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_55fe64;
        loc_55fe9c:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_55fe6c;
        goto loc_55fe74;
        loc_55feb0:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x55fe40..0x55fec0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x55fec0 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_55fec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2579070);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2579070))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x55fec0..0x55ff0c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xaebbf4 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieAnimRig_WeaselHoarder_getRtClass_0xaebbf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578f58));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578f58) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2578e40));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xe40) = call_2_1;
                auto call_2_2 = ZombieAnimRig_getRtClass_0x8dbb08();
                call_2_1->vfunc_8("ZombieAnimRig_ChickenFarmer", call_2_2, &ZombieAnimRig_ChickenFarmer_construct_0xaeb1c4);
                ZombieAnimRig_ChickenFarmer_registerClass_0xaeb23c();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe40));
            }
            ((auto(*)(...))(x22))(x19, "ZombieAnimRig_WeaselHoarder", x2, &ZombieAnimRig_WeaselHoarder_construct_0xaebca8);
            ZombieAnimRig_WeaselHoarder_registerClass_0xaebd20();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578f58));
        }
        return x0;
        // 0xaebbf4..0xaebca4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xaebca8 (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombieAnimRig_WeaselHoarder_construct_0xaebca8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(672);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(uint8_t*)((char*)(call_0_1) + 0x298) = 1;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_WeaselHoarder;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_WeaselHoarder + 568);
        return call_0_1;
        // 0xaebca8..0xaebd20: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xaebd20 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieAnimRig_WeaselHoarder_registerClass_0xaebd20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ZombieAnimRig_WeaselHoarder") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_WeaselHoarder");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_WeaselHoarder_buildSymbols_0xaebe08, 672, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xaebd20..0xaebe00: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xaebe08 (260 bytes, 65 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieAnimRig_WeaselHoarder_buildSymbols_0xaebe08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = ZombieAnimRig_WeaselHoarder_getRtClass_0xaebbf4(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ZombieAnimRig_WeaselHoarder_getRtClass_0xaebbf4();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        auto call_0_4 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_4) + 0xb) = *(__int128*)((char*)("ZombieAnimRig_ChickenFarmer") + 0xb);
        *(__int128*)(call_0_4) = *(__int128*)("ZombieAnimRig_ChickenFarmer");
        *(uint8_t*)((char*)(call_0_4) + 0x1b) = 0;
        auto vcall_0_5 = arg0->vfunc_11(sp);
        auto vcall_0_6 = vcall_0_5->vfunc_13();
        x21 = (int64_t)(vcall_0_6);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_2_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0xaebe08..0xaebf0c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xc001e0 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_WeaselHoarder_0x10_vfunc_0_0xc001e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc001e0..0xc00238: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc00238 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_WeaselHoarder_0x10_vfunc_1_0xc00238(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc00238..0xc00298: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x23de648) ---
    //   [0] 0xaebca4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xaebe00  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc00180  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [32] 0xaeb508  inherited, implemented by ZombieAnimRig_ChickenFarmer; introduced by ZombieAnimRig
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
    //   [55] 0xaebf0c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xaec0a8  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xaec23c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0xaec3fc  own implementation (rendered above); introduced by ZombieAnimRig
    //   [59] 0xaec398  own implementation (rendered above); introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0xaec460  own implementation (rendered above); introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
};
