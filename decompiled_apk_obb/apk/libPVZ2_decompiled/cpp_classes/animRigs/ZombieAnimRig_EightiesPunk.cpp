// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_EightiesPunk | VTable: 0x23d21d8 (67 virtual slots) | type_info 0x23edd60 | sizeof: 0x2a0 (672 bytes)
// C++ name: ZombieAnimRig_EightiesPunk
// Inheritance (RTTI primary bases): ZombieAnimRig_EightiesPunk -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23d2400 (offset_to_top -16, 6 slots): 0xc04cc0, 0xc04d18, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_EightiesPunk : public ZombieAnimRig {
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
    bool m_isJamming; // +0x298 (ZombieAnimRig_EightiesPunk :: bool, default=false)

    // vtable[0] @ 0xb38a0c (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_EightiesPunk"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257b5e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b5e0) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_EightiesPunk", call_1_2, &ZombieAnimRig_EightiesPunk_construct_0xb38a74);
            ZombieAnimRig_EightiesPunk_registerClass_0xb38ae8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257b5e0));
        }
        return x0;
        // 0xb38a0c..0xb38a74: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb38bc8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb38bc8..0xb38bd0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc04c60 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc04c60..0xc04cc0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xb38e24 (324 bytes, 81 instructions)
    // strings: ["zombie_skull","zombie_jaw"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257b618), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b38e40: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257b638), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b38efc;
            loc_b38e50: // loop header
            return g_data_0x257b620;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257b618);
        if (((int32_t)(call_3_1)) == 0) goto loc_b38e40;
        *(__int128*)(g_data_0x257b5e8) = 0.0;
        *(__int128*)((char*)(g_data_0x257b5e8) + 0x10) = 0.0;
        *(int32_t*)((char*)(g_data_0x257b5e8) + 0x9) = 0x6c6c756b;
        *(uint8_t*)(g_data_0x257b5e8) = 24;
        *(uint8_t*)((char*)(g_data_0x257b5e8) + 0x18) = 20;
        *(__int128*)((char*)(g_data_0x257b5e8) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x257b5e8) + 0x21) = 30561;
        *(int64_t*)((char*)(g_data_0x257b5e8) + 0x1) = *(int64_t*)("zombie_skull");
        *(uint8_t*)((char*)(g_data_0x257b5e8) + 0xd) = 0;
        *(int64_t*)((char*)(g_data_0x257b5e8) + 0x19) = *(int64_t*)("zombie_jaw");
        *(uint8_t*)((char*)(g_data_0x257b5e8) + 0x23) = 0;
        __cxa_atexit@plt(g_data_0x561c98, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257b618);
        goto loc_b38e40;
        loc_b38efc:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257b638);
        if (((int32_t)(call_5_1)) == 0) goto loc_b38e50;
        sub_5db468(g_data_0x257b620, g_data_0x257b5e8, (g_data_0x257b5e8 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257b620, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257b638);
        goto loc_b38e50;
        // 0xb38e24..0xb38f68: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xb38f68 (556 bytes, 139 instructions)
    // strings: ["zombie_hand_outer_01","zombie_hand_outer_02","zombie_hand_outer_03","zombie_hand_outer_04","zombie_arm_outer_lower","zombie_arm_outer_lower2","zombie_arm_outer_upper"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257b6e8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b38f84: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257b708), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b39118;
            loc_b38f94: // loop header
            return g_data_0x257b6f0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257b6e8);
        if (((int32_t)(call_3_1)) == 0) goto loc_b38f84;
        *(__int128*)(g_data_0x257b640) = 0.0;
        *(__int128*)((char*)(g_data_0x257b640) + 0x10) = 0.0;
        *(int32_t*)((char*)(g_data_0x257b640) + 0x11) = 0x31305f72;
        *(__int128*)((char*)(g_data_0x257b640) + 0x20) = 0.0;
        *(__int128*)((char*)(g_data_0x257b640) + 0x38) = 0.0;
        *(int32_t*)((char*)(g_data_0x257b640) + 0x29) = 0x32305f72;
        *(__int128*)((char*)(g_data_0x257b640) + 0x1) = *(__int128*)("zombie_hand_outer_01");
        *(int32_t*)((char*)(g_data_0x257b640) + 0x41) = 0x33305f72;
        *(uint8_t*)(g_data_0x257b640) = 40;
        *(uint8_t*)((char*)(g_data_0x257b640) + 0x18) = 40;
        *(int64_t*)((char*)(g_data_0x257b640) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x257b640) + 0x30) = 40;
        *(int64_t*)((char*)(g_data_0x257b640) + 0x48) = 0;
        *(int64_t*)((char*)(g_data_0x257b640) + 0x50) = 0;
        *(uint8_t*)((char*)(g_data_0x257b640) + 0x48) = 40;
        *(__int128*)((char*)(g_data_0x257b640) + 0x19) = *(__int128*)("zombie_hand_outer_02");
        *(__int128*)((char*)(g_data_0x257b640) + 0x31) = *(__int128*)("zombie_hand_outer_03");
        *(uint8_t*)((char*)(g_data_0x257b640) + 0x15) = 0;
        *(uint8_t*)((char*)(g_data_0x257b640) + 0x2d) = 0;
        *(uint8_t*)((char*)(g_data_0x257b640) + 0x45) = 0;
        *(int64_t*)((char*)(g_data_0x257b640) + 0x58) = 0;
        *(int32_t*)((char*)(g_data_0x257b640) + 0x59) = 0x34305f72;
        *(uint8_t*)((char*)(g_data_0x257b640) + 0x5d) = 0;
        *(uint8_t*)((char*)(g_data_0x257b640) + 0x60) = 44;
        *(uint8_t*)((char*)(g_data_0x257b640) + 0x77) = 0;
        *(int64_t*)((char*)(g_data_0x257b640) + 0x80) = 0;
        *(int64_t*)((char*)(g_data_0x257b640) + 0x88) = 0;
        *(__int128*)((char*)(g_data_0x257b640) + 0x49) = *(__int128*)("zombie_hand_outer_04");
        *(int64_t*)((char*)(g_data_0x257b640) + 0x6f) = *(int64_t*)((char*)("zombie_arm_outer_lower") + 0xe);
        *(__int128*)((char*)(g_data_0x257b640) + 0x61) = *(__int128*)("zombie_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x257b640) + 0x78) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x257b640) + 0x78) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_lower2") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_arm_outer_lower2");
        *(int64_t*)((char*)(g_data_0x257b640) + 0x88) = call_4_1;
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        *(uint8_t*)((char*)(g_data_0x257b640) + 0x90) = 44;
        *(__int128*)((char*)(g_data_0x257b640) + 0x91) = *(__int128*)("zombie_arm_outer_upper");
        *(int64_t*)((char*)(g_data_0x257b640) + 0x9f) = *(int64_t*)((char*)("zombie_arm_outer_upper") + 0xe);
        *(uint8_t*)((char*)(g_data_0x257b640) + 0xa7) = 0;
        __cxa_atexit@plt(g_data_0x561ce4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257b6e8);
        goto loc_b38f84;
        loc_b39118:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257b708);
        if (((int32_t)(call_5_1)) == 0) goto loc_b38f94;
        sub_5db468(g_data_0x257b6f0, g_data_0x257b640, (g_data_0x257b640 + 168));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257b6f0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257b708);
        goto loc_b38f94;
        // 0xb38f68..0xb39194: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[57] @ 0xb39194 (388 bytes, 97 instructions)
    // strings: ["zombie_arms_outer_upper","zombie_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257b740), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b391b0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257b760), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b3928c;
            loc_b391c0: // loop header
            return g_data_0x257b748;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257b740);
        if (((int32_t)(call_3_1)) == 0) goto loc_b391b0;
        *(int64_t*)(g_data_0x257b710) = 0;
        *(int64_t*)((char*)(g_data_0x257b710) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257b710) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x257b710) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x257b710) + 0x18) = 0;
        *(__int128*)(g_data_0x257b710) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("zombie_arms_outer_upper") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_arms_outer_upper");
        *(int64_t*)((char*)(g_data_0x257b710) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257b710) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257b710) + 0x28) = call_4_2;
        *(__int128*)((char*)(call_4_2) + 0xb) = *(__int128*)((char*)("zombie_arm_outer_upper_bone") + 0xb);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_arm_outer_upper_bone");
        *(uint8_t*)((char*)(call_4_2) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x257b710) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        __cxa_atexit@plt(g_data_0x561dac, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257b740);
        goto loc_b391b0;
        loc_b3928c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257b760);
        if (((int32_t)(call_5_1)) == 0) goto loc_b391c0;
        sub_5db468(g_data_0x257b748, g_data_0x257b710, (g_data_0x257b710 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257b748, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257b760);
        goto loc_b391c0;
        // 0xb39194..0xb39318: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[58] @ 0xb39318 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(sret_x8);
        if (((int32_t)(x0->m_isJamming)) != 0) {
            *(uint8_t*)(x8) = 16;
            *(int64_t*)((char*)(x8) + 0x1) = 0x6d616a5f656c6469;
            *(uint8_t*)((x8 + 9)) = 0;
            return x0;
        }
        *(uint8_t*)(x8) = 8;
        *(int32_t*)((char*)(x8) + 0x1) = 0x656c6469;
        *(uint8_t*)((x8 + 5)) = 0;
        return x0;
        // 0xb39318..0xb39370: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[59] @ 0xb39370 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(sret_x8);
        if (((int32_t)(x0->m_isJamming)) != 0) {
            *(uint8_t*)(x8) = 16;
            *(int64_t*)((char*)(x8) + 0x1) = 0x6d616a5f6b6c6177;
            *(uint8_t*)((x8 + 9)) = 0;
            return x0;
        }
        *(uint8_t*)(x8) = 8;
        *(int32_t*)((char*)(x8) + 0x1) = 0x6b6c6177;
        *(uint8_t*)((x8 + 5)) = 0;
        return x0;
        // 0xb39370..0xb393c8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x561c98 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_561c98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257b5e8);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257b5e8))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x561c98..0x561ce4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x561ce4 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_561ce4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257b640);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) != 0) goto loc_561d58;
            loc_561d08: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_561d68;
            loc_561d10: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_561d78;
            loc_561d18: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_561d88;
            loc_561d20: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_561d28: // loop header
                auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_6_1);
            }
            loc_561d30: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257b640))) & 1) != 0) goto loc_561d9c;
            return x0;
        }
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xa0));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) goto loc_561d08;
        loc_561d58:
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_561d10;
        loc_561d68:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_561d18;
        loc_561d78:
        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_12_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_561d20;
        loc_561d88:
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_561d28;
        goto loc_561d30;
        loc_561d9c:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x561ce4..0x561dac: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x561dac (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_561dac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257b710);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257b710))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x561dac..0x561df8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb389a4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieAnimRig_EightiesPunk_getRtClass_0xb389a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257b5e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b5e0) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_EightiesPunk", call_1_2, &ZombieAnimRig_EightiesPunk_construct_0xb38a74);
            ZombieAnimRig_EightiesPunk_registerClass_0xb38ae8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257b5e0));
        }
        return x0;
        // 0xb389a4..0xb38a0c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb38a74 (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto ZombieAnimRig_EightiesPunk_construct_0xb38a74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(672);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_EightiesPunk;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_EightiesPunk + 568);
        *(uint8_t*)((char*)(call_0_1) + 0x298) = 0;
        return call_0_1;
        // 0xb38a74..0xb38ae8: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb38ae8 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieAnimRig_EightiesPunk_registerClass_0xb38ae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("ZombieAnimRig_EightiesPunk") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_EightiesPunk");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_EightiesPunk_buildSymbols_0xb38bd0, 672, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb38ae8..0xb38bc8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb38bd0 (512 bytes, 128 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieAnimRig_EightiesPunk_buildSymbols_0xb38bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257b5e0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b5e0) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_EightiesPunk", call_1_2, &ZombieAnimRig_EightiesPunk_construct_0xb38a74);
            ZombieAnimRig_EightiesPunk_registerClass_0xb38ae8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257b5e0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257b5e0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b5e0) = call_3_1;
            auto call_3_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_3_1->vfunc_8("ZombieAnimRig_EightiesPunk", call_3_2, &ZombieAnimRig_EightiesPunk_construct_0xb38a74);
            ZombieAnimRig_EightiesPunk_registerClass_0xb38ae8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257b5e0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_isJamming";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 664, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xb38bd0..0xb38dd0: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xc04cc0 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_EightiesPunk_0x10_vfunc_0_0xc04cc0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc04cc0..0xc04d18: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc04d18 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_EightiesPunk_0x10_vfunc_1_0xc04d18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc04d18..0xc04d78: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x23d21d8) ---
    //   [0] 0xb38a0c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb38bc8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc04c60  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [55] 0xb38e24  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xb38f68  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xb39194  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0xb39318  own implementation (rendered above); introduced by ZombieAnimRig
    //   [59] 0xb39370  own implementation (rendered above); introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
};
