// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_GeneralCaesar | VTable: 0x23fb918 (69 virtual slots) | type_info 0x23fbb80 | sizeof: 0x298 (664 bytes)
// C++ name: ZombieAnimRig_GeneralCaesar
// Inheritance (RTTI primary bases): ZombieAnimRig_GeneralCaesar -> ZombieAnimRig_GeneralBase -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23fbb50 (offset_to_top -16, 6 slots): 0xc08120, 0xc08178, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_GeneralCaesar : public ZombieAnimRig_GeneralBase {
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

    // vtable[0] @ 0xb71320 (168 bytes, 42 instructions)
    // strings: ["ZombieAnimRig_GeneralBase","ZombieAnimRig_GeneralCaesar"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257c6b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257c6b8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257c498));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x498) = call_2_1;
                auto call_2_2 = ZombieAnimRig_getRtClass_0x8dbb08();
                call_2_1->vfunc_8("ZombieAnimRig_GeneralBase", call_2_2, &ZombieAnimRig_GeneralBase_construct_0xb6fda0);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x498));
            }
            ((auto(*)(...))(x22))(x19, "ZombieAnimRig_GeneralCaesar", x2, &ZombieAnimRig_GeneralCaesar_construct_0xb713c8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257c6b8));
        }
        return x0;
        // 0xb71320..0xb713c8: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb71438 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb71438..0xb71440: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc08090 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc08090..0xc080f0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xb71468 (424 bytes, 106 instructions)
    // strings: ["zombie_troglobite_jaw","zombie_troglobite_skull","zombie_troglobite_eye","zombie_troglobite_eye2"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c720), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b71484: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c740), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b71594;
            loc_b71494: // loop header
            return g_data_0x257c728;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257c720);
        if (((int32_t)(call_3_1)) == 0) goto loc_b71484;
        *(int64_t*)(g_data_0x257c6c0) = 0;
        *(int64_t*)((char*)(g_data_0x257c6c0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257c6c0) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x257c6c0) + 0x18) = 0;
        *(uint8_t*)(g_data_0x257c6c0) = 42;
        *(uint8_t*)((char*)(g_data_0x257c6c0) + 0x16) = 0;
        *(__int128*)((char*)(g_data_0x257c6c0) + 0x1) = *(__int128*)("zombie_troglobite_jaw");
        *(int64_t*)((char*)(g_data_0x257c6c0) + 0xe) = *(int64_t*)((char*)("zombie_troglobite_jaw") + 0xd);
        *(int64_t*)((char*)(g_data_0x257c6c0) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257c6c0) + 0x28) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x257c6c0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("zombie_troglobite_skull") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_troglobite_skull");
        *(int64_t*)((char*)(g_data_0x257c6c0) + 0x28) = call_4_1;
        *(int64_t*)((char*)(g_data_0x257c6c0) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x257c6c0) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x257c6c0) + 0x40) = 0;
        *(__int128*)((char*)(g_data_0x257c6c0) + 0x31) = *(__int128*)("zombie_troglobite_eye");
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        *(uint8_t*)((char*)(g_data_0x257c6c0) + 0x30) = 42;
        *(uint8_t*)((char*)(g_data_0x257c6c0) + 0x46) = 0;
        *(uint8_t*)((char*)(g_data_0x257c6c0) + 0x48) = 44;
        *(int64_t*)((char*)(g_data_0x257c6c0) + 0x3e) = *(int64_t*)((char*)("zombie_troglobite_eye") + 0xd);
        *(__int128*)((char*)(g_data_0x257c6c0) + 0x49) = *(__int128*)("zombie_troglobite_eye2");
        *(int64_t*)((char*)(g_data_0x257c6c0) + 0x57) = *(int64_t*)((char*)("zombie_troglobite_eye2") + 0xe);
        *(uint8_t*)((char*)(g_data_0x257c6c0) + 0x5f) = 0;
        __cxa_atexit@plt(g_data_0x562880, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c720);
        goto loc_b71484;
        loc_b71594:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257c740);
        if (((int32_t)(call_5_1)) == 0) goto loc_b71494;
        sub_5db468(g_data_0x257c728, g_data_0x257c6c0, (g_data_0x257c6c0 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257c728, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c740);
        goto loc_b71494;
        // 0xb71468..0xb71610: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[56] @ 0xb71610 (388 bytes, 97 instructions)
    // strings: ["zombie_troglobite_arm_outer_lower","zombie_troglobite_hand_outer"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c780), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b7162c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c7a0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b71708;
            loc_b7163c: // loop header
            return g_data_0x257c788;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257c780);
        if (((int32_t)(call_3_1)) == 0) goto loc_b7162c;
        *(int64_t*)(g_data_0x257c750) = 0;
        *(int64_t*)((char*)(g_data_0x257c750) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257c750) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_1) + 0x21) = 0;
        *(int64_t*)((char*)(g_data_0x257c750) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x257c750) + 0x18) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x20) = 114;
        *(__int128*)(g_data_0x257c750) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_troglobite_arm_outer_lower");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_troglobite_arm_outer_lower") + 0x10);
        *(int64_t*)((char*)(g_data_0x257c750) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257c750) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257c750) + 0x28) = call_4_2;
        *(__int128*)((char*)(call_4_2) + 0xc) = *(__int128*)((char*)("zombie_troglobite_hand_outer") + 0xc);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_troglobite_hand_outer");
        *(uint8_t*)((char*)(call_4_2) + 0x1c) = 0;
        *(__int128*)((char*)(g_data_0x257c750) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        __cxa_atexit@plt(g_data_0x562900, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c780);
        goto loc_b7162c;
        loc_b71708:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257c7a0);
        if (((int32_t)(call_5_1)) == 0) goto loc_b7163c;
        sub_5db468(g_data_0x257c788, g_data_0x257c750, (g_data_0x257c750 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257c788, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c7a0);
        goto loc_b7163c;
        // 0xb71610..0xb71794: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[57] @ 0xb71794 (312 bytes, 78 instructions)
    // strings: ["zombie_troglobite_arm_outer_upper"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c7c8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b717b0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c7e8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b71850;
            loc_b717c0: // loop header
            return g_data_0x257c7d0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257c7c8);
        if (((int32_t)(call_3_1)) == 0) goto loc_b717b0;
        *(int64_t*)(g_data_0x257c7b0) = 0;
        *(int64_t*)((char*)(g_data_0x257c7b0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257c7b0) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x257c7b0) + 0x10) = call_4_1;
        *(uint8_t*)((char*)(call_4_1) + 0x20) = 114;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_troglobite_arm_outer_upper");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_troglobite_arm_outer_upper") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x21) = 0;
        *(__int128*)(g_data_0x257c7b0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        __cxa_atexit@plt(g_data_0x56294c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c7c8);
        goto loc_b717b0;
        loc_b71850:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257c7e8);
        if (((int32_t)(call_5_1)) == 0) goto loc_b717c0;
        sub_5db468(g_data_0x257c7d0, g_data_0x257c7b0, (g_data_0x257c7b0 + 24));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257c7d0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c7e8);
        goto loc_b717c0;
        // 0xb71794..0xb718cc: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[60] @ 0xc080f0 (48 bytes, 12 instructions)
    // strings: ["walk_off2"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 18;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 50;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("walk_off2");
        *(uint8_t*)((char*)(sret_x8) + 0xa) = 0;
        return;
        // 0xc080f0..0xc08120: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[62] @ 0xb71440 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 12;
        *(uint16_t*)((char*)(sret_x8) + 0x5) = 19267;
        *(int32_t*)((char*)(sret_x8) + 0x1) = ((int32_t)(0x41545441 /* 13.27057f */));
        *(uint8_t*)((char*)(sret_x8) + 0x7) = 0;
        return;
        // 0xb71440..0xb71468: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[67] @ 0xb718cc (6956 bytes, 1739 instructions)
    // strings: ["column_damagestate_01","column_damagestate_02","column_damagestate_03","column_damagestate_04","column_damagestate_05"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_158 = 0, local_160 = 0, local_170 = 0, local_178 = 0, local_188 = 0, local_190 = 0, local_1a0 = 0, local_1a8 = 0, local_1b8 = 0, local_1c0 = 0, local_1d0 = 0, local_1d8 = 0, local_1e0 = 0, local_1e8 = 0, local_1f0 = 0, local_1f8 = 0, local_20 = 0, local_200 = 0, local_208 = 0, local_210 = 0, local_218 = 0, local_220 = 0, local_228 = 0, local_230 = 0, local_238 = 0, local_240 = 0, local_248 = 0, local_250 = 0, local_260 = 0, local_268 = 0, local_278 = 0, local_280 = 0, local_290 = 0, local_298 = 0, local_2a8 = 0, local_2b0 = 0, local_2c0 = 0, local_2c8 = 0, local_2d0 = 0, local_2d8 = 0, local_2e0 = 0, local_2e8 = 0, local_2f0 = 0, local_2f8 = 0, local_30 = 0, local_300 = 0, local_308 = 0, local_310 = 0, local_318 = 0, local_320 = 0, local_328 = 0, local_330 = 0, local_338 = 0, local_40 = 0, local_50 = 0, local_70 = 0, local_71 = 0, local_80 = 0, local_88 = 0, local_89 = 0, local_98 = 0, local_a0 = 0, local_a1 = 0, local_b0 = 0, local_b8 = 0, local_b9 = 0, local_c8 = 0, local_d0 = 0, local_d1 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0, local_m18 = 0, local_m20 = 0, local_m30 = 0, local_m38 = 0, local_m40 = 0, local_m48 = 0, local_m50 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c808), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b71908: // loop header
            return g_data_0x257c7f0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257c808);
        if (((int32_t)(call_3_1)) == 0) goto loc_b71908;
        local_2b0 = 0;
        local_2c0 = 0;
        local_2d8 = 0;
        local_2d0 = 0;
        local_2b0 = 42;
        *(__int128*)(&local_50) = *(__int128*)("column_damagestate_01");
        *(__int128*)((char*)(&local_268) + 0x49) = *(__int128*)("column_damagestate_01");
        *(int64_t*)((char*)(&local_268) + 0x56) = *(int64_t*)((char*)("column_damagestate_01") + 0xd);
        local_2c8 = 0;
        auto call_4_1 = operator_new@plt(24);
        local_298 = 0;
        local_298 = 42;
        *(__int128*)(call_4_1) = *(__int128*)(&local_2b0);
        local_2c8 = (int64_t)(call_4_1);
        local_2a8 = 0;
        local_2d8 = (int64_t)((call_4_1 + 24));
        local_2d0 = (int64_t)((call_4_1 + 24));
        local_2e0 = 0;
        local_2f0 = 0;
        *(int64_t*)((char*)(call_4_1) + 0x10) = local_2c0;
        *(__int128*)(&local_40) = *(__int128*)("column_damagestate_02");
        *(__int128*)((char*)(&local_268) + 0x31) = *(__int128*)("column_damagestate_02");
        *(int64_t*)((char*)(&local_268) + 0x3e) = *(int64_t*)((char*)("column_damagestate_02") + 0xd);
        local_2e8 = 0;
        auto call_4_2 = operator_new@plt(24);
        local_2f0 = (int64_t)((call_4_2 + 24));
        local_2e8 = (int64_t)((call_4_2 + 24));
        *(__int128*)(call_4_2) = *(__int128*)((char*)(&local_268) + 0x30);
        local_2e0 = (int64_t)(call_4_2);
        local_280 = 0;
        local_290 = 0;
        *(int64_t*)((char*)(call_4_2) + 0x10) = local_2a8;
        local_280 = 42;
        local_2f8 = 0;
        local_308 = 0;
        *(__int128*)(&local_30) = *(__int128*)("column_damagestate_03");
        *(__int128*)((char*)(&local_268) + 0x19) = *(__int128*)("column_damagestate_03");
        *(int64_t*)((char*)(&local_268) + 0x26) = *(int64_t*)((char*)("column_damagestate_03") + 0xd);
        local_300 = 0;
        auto call_4_3 = operator_new@plt(24);
        local_268 = 0;
        local_268 = 42;
        *(__int128*)(call_4_3) = *(__int128*)(&local_280);
        local_2f8 = (int64_t)(call_4_3);
        local_278 = 0;
        local_308 = (int64_t)((call_4_3 + 24));
        local_300 = (int64_t)((call_4_3 + 24));
        local_310 = 0;
        local_320 = 0;
        *(int64_t*)((char*)(call_4_3) + 0x10) = local_290;
        *(__int128*)(&local_20) = *(__int128*)("column_damagestate_04");
        *(__int128*)((char*)(&local_268) + 0x1) = *(__int128*)("column_damagestate_04");
        *(int64_t*)((char*)(&local_268) + 0xe) = *(int64_t*)((char*)("column_damagestate_04") + 0xd);
        local_318 = 0;
        auto call_4_4 = operator_new@plt(24);
        local_320 = (int64_t)((call_4_4 + 24));
        local_318 = (int64_t)((call_4_4 + 24));
        *(__int128*)(call_4_4) = *(__int128*)(&local_268);
        local_310 = (int64_t)(call_4_4);
        local_250 = 0;
        local_260 = 0;
        local_250 = 42;
        local_328 = 0;
        local_338 = 0;
        *(int64_t*)((char*)(call_4_4) + 0x10) = local_278;
        *(__int128*)(&local_10) = *(__int128*)("column_damagestate_05");
        *(__int128*)((char*)(&local_160) + 0xf1) = *(__int128*)("column_damagestate_05");
        *(int64_t*)((char*)(&local_160) + 0xfe) = *(int64_t*)((char*)("column_damagestate_05") + 0xd);
        local_330 = 0;
        auto call_4_5 = operator_new@plt(24);
        local_328 = (int64_t)(call_4_5);
        local_m48 = 0;
        local_m40 = 0;
        local_338 = (int64_t)((call_4_5 + 24));
        local_330 = (int64_t)((call_4_5 + 24));
        *(int64_t*)((char*)(call_4_5) + 0x10) = local_260;
        *(__int128*)(call_4_5) = *(__int128*)(&local_250);
        local_m50 = 0;
        auto call_4_6 = operator_new@plt(120);
        local_m50 = (int64_t)(call_4_6);
        local_m48 = (int64_t)(call_4_6);
        local_m40 = (int64_t)((call_4_6 + 120));
        sub_603560(call_4_6, &local_2c8);
        local_m48 = (int64_t)((local_m48 + 24));
        sub_603560((local_m48 + 24), ((char*)(&local_2c8) + 24));
        local_m48 = (int64_t)((local_m48 + 24));
        sub_603560((local_m48 + 24), ((char*)(&local_2c8) + 48));
        local_m48 = (int64_t)((local_m48 + 24));
        sub_603560((local_m48 + 24), ((char*)(&local_2c8) + 72));
        local_m48 = (int64_t)((local_m48 + 24));
        sub_603560((local_m48 + 24), ((char*)(&local_2c8) + 96));
        local_1c0 = 0;
        local_1d0 = 0;
        local_1d8 = 0;
        local_1e0 = 0;
        local_1e8 = 0;
        local_1c0 = 42;
        *(__int128*)((char*)(&local_160) + 0x61) = *(__int128*)(&local_50);
        *(int64_t*)((char*)(&local_160) + 0x6e) = *(int64_t*)((char*)("column_damagestate_01") + 0xd);
        local_m48 = (int64_t)((local_m48 + 24));
        auto call_4_12 = operator_new@plt(24);
        local_1a8 = 0;
        local_1b8 = 0;
        local_1a8 = 42;
        *(__int128*)((char*)(&local_160) + 0x49) = *(__int128*)(&local_40);
        *(int64_t*)((char*)(&local_160) + 0x56) = *(int64_t*)((char*)("column_damagestate_02") + 0xd);
        local_1e8 = (int64_t)((call_4_12 + 24));
        local_1f0 = 0;
        local_1d8 = (int64_t)(call_4_12);
        local_1e0 = (int64_t)((call_4_12 + 24));
        local_1f8 = 0;
        local_200 = 0;
        *(int64_t*)((char*)(call_4_12) + 0x10) = local_1d0;
        *(__int128*)(call_4_12) = *(__int128*)(&local_1c0);
        auto call_4_13 = operator_new@plt(24);
        local_190 = 0;
        local_1a0 = 0;
        local_200 = (int64_t)((call_4_13 + 24));
        local_1f0 = (int64_t)(call_4_13);
        local_1f8 = (int64_t)((call_4_13 + 24));
        local_190 = 42;
        *(__int128*)((char*)(&local_160) + 0x31) = *(__int128*)(&local_30);
        *(int64_t*)((char*)(&local_160) + 0x3e) = *(int64_t*)((char*)("column_damagestate_03") + 0xd);
        local_208 = 0;
        local_218 = 0;
        *(int64_t*)((char*)(call_4_13) + 0x10) = local_1b8;
        *(__int128*)(call_4_13) = *(__int128*)((char*)(&local_160) + 0x48);
        local_210 = 0;
        auto call_4_14 = operator_new@plt(24);
        local_208 = (int64_t)(call_4_14);
        local_178 = 0;
        local_188 = 0;
        local_178 = 42;
        *(__int128*)((char*)(&local_160) + 0x19) = *(__int128*)(&local_20);
        *(int64_t*)((char*)(&local_160) + 0x26) = *(int64_t*)((char*)("column_damagestate_04") + 0xd);
        local_218 = (int64_t)((call_4_14 + 24));
        local_210 = (int64_t)((call_4_14 + 24));
        local_220 = 0;
        local_230 = 0;
        *(int64_t*)((char*)(call_4_14) + 0x10) = local_1a0;
        *(__int128*)(call_4_14) = *(__int128*)(&local_190);
        local_228 = 0;
        auto call_4_15 = operator_new@plt(24);
        local_230 = (int64_t)((call_4_15 + 24));
        local_228 = (int64_t)((call_4_15 + 24));
        local_220 = (int64_t)(call_4_15);
        local_160 = 0;
        local_170 = 0;
        local_160 = 42;
        *(__int128*)((char*)(&local_160) + 0x1) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(&local_160) + 0xe) = *(int64_t*)((char*)("column_damagestate_05") + 0xd);
        local_238 = 0;
        local_248 = 0;
        *(int64_t*)((char*)(call_4_15) + 0x10) = local_188;
        *(__int128*)(call_4_15) = *(__int128*)((char*)(&local_160) + 0x18);
        local_240 = 0;
        auto call_4_16 = operator_new@plt(24);
        local_238 = (int64_t)(call_4_16);
        local_248 = (int64_t)((call_4_16 + 24));
        local_240 = (int64_t)((call_4_16 + 24));
        *(int64_t*)(((char*)(&local_m50) + 24)) = 0;
        *(int64_t*)((char*)(((char*)(&local_m50) + 24)) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_16) + 0x10) = local_170;
        *(__int128*)(call_4_16) = *(__int128*)(&local_160);
        *(int64_t*)((char*)(((char*)(&local_m50) + 24)) + 0x10) = 0;
        auto call_4_17 = operator_new@plt(120, /* sret_x8= */ ((char*)(&local_m50) + 24));
        local_m38 = (int64_t)(call_4_17);
        local_m30 = (int64_t)(call_4_17);
        sub_603560(call_4_17, &local_1d8);
        local_m30 = (int64_t)((local_m30 + 24));
        sub_603560((local_m30 + 24), ((char*)(&local_1d8) + 24));
        local_m30 = (int64_t)((local_m30 + 24));
        sub_603560((local_m30 + 24), ((char*)(&local_1d8) + 48));
        local_m30 = (int64_t)((local_m30 + 24));
        sub_603560((local_m30 + 24), ((char*)(&local_1d8) + 72));
        local_m30 = (int64_t)((local_m30 + 24));
        sub_603560((local_m30 + 24), ((char*)(&local_1d8) + 96));
        local_d0 = 0;
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        local_f8 = 0;
        local_d0 = 42;
        *(__int128*)(&local_d1) = *(__int128*)(&local_50);
        local_m30 = (int64_t)((local_m30 + 24));
        auto call_4_23 = operator_new@plt(24);
        local_b8 = 0;
        local_c8 = 0;
        local_b8 = 42;
        *(__int128*)(&local_b9) = *(__int128*)(&local_40);
        local_f8 = (int64_t)((call_4_23 + 24));
        local_100 = 0;
        local_e8 = (int64_t)(call_4_23);
        local_f0 = (int64_t)((call_4_23 + 24));
        local_108 = 0;
        local_110 = 0;
        *(int64_t*)((char*)(call_4_23) + 0x10) = local_e0;
        *(__int128*)(call_4_23) = *(__int128*)(&local_d0);
        auto call_4_24 = operator_new@plt(24);
        local_a0 = 0;
        local_b0 = 0;
        local_110 = (int64_t)((call_4_24 + 24));
        local_118 = 0;
        local_100 = (int64_t)(call_4_24);
        local_108 = (int64_t)((call_4_24 + 24));
        local_a0 = 42;
        *(__int128*)(&local_a1) = *(__int128*)(&local_30);
        local_120 = 0;
        local_128 = 0;
        *(int64_t*)((char*)(call_4_24) + 0x10) = local_c8;
        *(__int128*)(call_4_24) = *(__int128*)(&local_b8);
        auto call_4_25 = operator_new@plt(24);
        local_88 = 0;
        local_98 = 0;
        local_88 = 42;
        *(__int128*)(&local_89) = *(__int128*)(&local_20);
        local_128 = (int64_t)((call_4_25 + 24));
        local_130 = 0;
        local_118 = (int64_t)(call_4_25);
        local_120 = (int64_t)((call_4_25 + 24));
        local_138 = 0;
        local_140 = 0;
        *(int64_t*)((char*)(call_4_25) + 0x10) = local_b0;
        *(__int128*)(call_4_25) = *(__int128*)(&local_a0);
        auto call_4_26 = operator_new@plt(24);
        local_140 = (int64_t)((call_4_26 + 24));
        local_148 = 0;
        local_130 = (int64_t)(call_4_26);
        local_138 = (int64_t)((call_4_26 + 24));
        local_70 = 0;
        local_80 = 0;
        local_70 = 42;
        *(__int128*)(&local_71) = *(__int128*)(&local_10);
        local_150 = 0;
        local_158 = 0;
        *(int64_t*)((char*)(call_4_26) + 0x10) = local_98;
        *(__int128*)(call_4_26) = *(__int128*)(&local_88);
        auto call_4_27 = operator_new@plt(24);
        local_158 = (int64_t)((call_4_27 + 24));
        local_148 = (int64_t)(call_4_27);
        local_150 = (int64_t)((call_4_27 + 24));
        *(int64_t*)(((char*)(&local_m50) + 48)) = 0;
        *(int64_t*)((char*)(((char*)(&local_m50) + 48)) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_27) + 0x10) = local_80;
        *(__int128*)(call_4_27) = *(__int128*)(&local_70);
        *(int64_t*)((char*)(((char*)(&local_m50) + 48)) + 0x10) = 0;
        auto call_4_28 = operator_new@plt(120, /* sret_x8= */ ((char*)(&local_m50) + 48));
        local_m20 = (int64_t)(call_4_28);
        local_m18 = (int64_t)(call_4_28);
        sub_603560(call_4_28, &local_e8);
        local_m18 = (int64_t)((local_m18 + 24));
        sub_603560((local_m18 + 24), ((char*)(&local_e8) + 24));
        local_m18 = (int64_t)((local_m18 + 24));
        sub_603560((local_m18 + 24), ((char*)(&local_e8) + 48));
        local_m18 = (int64_t)((local_m18 + 24));
        sub_603560((local_m18 + 24), ((char*)(&local_e8) + 72));
        local_m18 = (int64_t)((local_m18 + 24));
        sub_603560((local_m18 + 24), ((char*)(&local_e8) + 96));
        *(int64_t*)((char*)(g_data_0x257c7f0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257c7f0) + 0x10) = 0;
        local_m18 = (int64_t)((local_m18 + 24));
        *(int64_t*)(g_data_0x257c7f0) = 0;
        auto call_4_34 = operator_new@plt(72);
        *(int64_t*)(g_data_0x257c7f0) = call_4_34;
        *(int64_t*)((char*)(g_data_0x257c7f0) + 0x8) = call_4_34;
        *(int64_t*)((char*)(g_data_0x257c7f0) + 0x10) = (call_4_34 + 72);
        sub_c19b30(call_4_34, &local_m50);
        *(int64_t*)((char*)(g_data_0x257c7f0) + 0x8) = (*(int64_t*)((char*)(g_data_0x257c7f0) + 0x8) + 24);
        sub_c19b30((*(int64_t*)((char*)(g_data_0x257c7f0) + 0x8) + 24), ((char*)(&local_m50) + 24));
        *(int64_t*)((char*)(g_data_0x257c7f0) + 0x8) = (*(int64_t*)((char*)(g_data_0x257c7f0) + 0x8) + 24);
        sub_c19b30((*(int64_t*)((char*)(g_data_0x257c7f0) + 0x8) + 24), ((char*)(&local_m50) + 48));
        *(int64_t*)((char*)(g_data_0x257c7f0) + 0x8) = (*(int64_t*)((char*)(g_data_0x257c7f0) + 0x8) + 24);
        x20 = (int64_t)(local_m20);
        if (x20 != 0) {
            x22 = (int64_t)(local_m18);
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                do {
                    int64_t prev_x21_7 = x21;
                    x21 = (int64_t)((x21 - 0x18));
                    x23 = (int64_t)(*(int64_t*)((prev_x21_7 - 0x18)));
                    if (*(int64_t*)(x21) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_b720b0;
                        }
                        x0 = (int64_t)(x23);
                        loc_b720b0:
                        *(int64_t*)((char*)(x22) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x21);
                } while (x22 != x20);
                x0 = (int64_t)(local_m20);
                goto loc_b720d0;
            }
            x0 = (int64_t)(x20);
            loc_b720d0:
            local_m18 = (int64_t)(x20);
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(local_m38);
        if (x20 != 0) {
            x22 = (int64_t)(local_m30);
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                do {
                    int64_t prev_x21_23 = x21;
                    x21 = (int64_t)((x21 - 0x18));
                    x23 = (int64_t)(*(int64_t*)((prev_x21_23 - 0x18)));
                    if (*(int64_t*)(x21) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_b72130;
                        }
                        x0 = (int64_t)(x23);
                        loc_b72130:
                        *(int64_t*)((char*)(x22) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x21);
                } while (x22 != x20);
                x0 = (int64_t)(local_m38);
                goto loc_b72150;
            }
            x0 = (int64_t)(x20);
            loc_b72150:
            local_m30 = (int64_t)(x20);
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(local_m50);
        if (x20 != 0) {
            x22 = (int64_t)(local_m48);
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                do {
                    int64_t prev_x21_39 = x21;
                    x21 = (int64_t)((x21 - 0x18));
                    x23 = (int64_t)(*(int64_t*)((prev_x21_39 - 0x18)));
                    if (*(int64_t*)(x21) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_b721b0;
                        }
                        x0 = (int64_t)(x23);
                        loc_b721b0:
                        *(int64_t*)((char*)(x22) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x21);
                } while (x22 != x20);
                x0 = (int64_t)(local_m50);
                goto loc_b721d0;
            }
            x0 = (int64_t)(x20);
            loc_b721d0:
            local_m48 = (int64_t)(x20);
            operator_delete@plt(x0);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_150);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_148);
                goto loc_b72218;
            }
            x0 = (int64_t)(x20);
            loc_b72218:
            operator_delete@plt(x0);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_138);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_130);
                goto loc_b72260;
            }
            x0 = (int64_t)(x20);
            loc_b72260:
            operator_delete@plt(x0);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_120);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_b72280: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_b72280;
                x0 = (int64_t)(local_118);
                goto loc_b722a8;
            }
            x0 = (int64_t)(x20);
            loc_b722a8:
            operator_delete@plt(x0);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_108);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_b722c8: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_b722c8;
                x0 = (int64_t)(local_100);
                goto loc_b722f0;
            }
            x0 = (int64_t)(x20);
            loc_b722f0:
            operator_delete@plt(x0);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_f0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_b72310: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_b72310;
                x0 = (int64_t)(local_e8);
                goto loc_b72338;
            }
            x0 = (int64_t)(x20);
            loc_b72338:
            operator_delete@plt(x0);
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_88) & 1) == 0) {
            if (((local_a0) & 1) != 0) goto loc_b7238c;
            loc_b72360: // loop header
            if (((local_b8) & 1) != 0) goto loc_b7239c;
            loc_b72368: // loop header
            if (((local_d0) & 1) != 0) goto loc_b723ac;
            loc_b72370: // loop header
            if (x20 != 0) goto loc_b723bc;
            goto loc_b723fc;
        }
        operator_delete@plt(local_98);
        if (((local_a0) & 1) == 0) goto loc_b72360;
        loc_b7238c:
        operator_delete@plt(local_b0);
        if (((local_b8) & 1) == 0) goto loc_b72368;
        loc_b7239c:
        operator_delete@plt(local_c8);
        if (((local_d0) & 1) == 0) goto loc_b72370;
        loc_b723ac:
        operator_delete@plt(local_e0);
        if (x20 != 0) {
            loc_b723bc:
            x8 = (int64_t)(local_240);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_b723cc: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_b723cc;
                x0 = (int64_t)(local_238);
                goto loc_b723f4;
            }
            x0 = (int64_t)(x20);
            loc_b723f4:
            operator_delete@plt(x0);
        }
        loc_b723fc:
        if (x20 != 0) {
            x8 = (int64_t)(local_228);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_b72414: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_b72414;
                x0 = (int64_t)(local_220);
                goto loc_b7243c;
            }
            x0 = (int64_t)(x20);
            loc_b7243c:
            operator_delete@plt(x0);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_210);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_b7245c: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_b7245c;
                x0 = (int64_t)(local_208);
                goto loc_b72484;
            }
            x0 = (int64_t)(x20);
            loc_b72484:
            operator_delete@plt(x0);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_1f8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_b724a4: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_b724a4;
                x0 = (int64_t)(local_1f0);
                goto loc_b724cc;
            }
            x0 = (int64_t)(x20);
            loc_b724cc:
            operator_delete@plt(x0);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_1e0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_b724ec: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_b724ec;
                x0 = (int64_t)(local_1d8);
                goto loc_b72514;
            }
            x0 = (int64_t)(x20);
            loc_b72514:
            operator_delete@plt(x0);
        }
        if (((local_160) & 1) != 0) {
            operator_delete@plt(local_170);
        }
        if (((local_178) & 1) == 0) {
            if (((local_190) & 1) != 0) goto loc_b72568;
            loc_b7253c: // loop header
            if (((local_1a8) & 1) != 0) goto loc_b72578;
            loc_b72544: // loop header
            if (((local_1c0) & 1) != 0) goto loc_b72588;
            loc_b7254c: // loop header
            if (x20 != 0) goto loc_b72598;
            goto loc_b725d8;
        }
        operator_delete@plt(local_188);
        if (((local_190) & 1) == 0) goto loc_b7253c;
        loc_b72568:
        operator_delete@plt(local_1a0);
        if (((local_1a8) & 1) == 0) goto loc_b72544;
        loc_b72578:
        operator_delete@plt(local_1b8);
        if (((local_1c0) & 1) == 0) goto loc_b7254c;
        loc_b72588:
        operator_delete@plt(local_1d0);
        if (x20 != 0) {
            loc_b72598:
            x8 = (int64_t)(local_330);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_b725a8: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_b725a8;
                x0 = (int64_t)(local_328);
                goto loc_b725d0;
            }
            x0 = (int64_t)(x20);
            loc_b725d0:
            operator_delete@plt(x0);
        }
        loc_b725d8:
        if (x20 != 0) {
            x8 = (int64_t)(local_318);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_b725f0: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_b725f0;
                x0 = (int64_t)(local_310);
                goto loc_b72618;
            }
            x0 = (int64_t)(x20);
            loc_b72618:
            operator_delete@plt(x0);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_300);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_b72638: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_b72638;
                x0 = (int64_t)(local_2f8);
                goto loc_b72660;
            }
            x0 = (int64_t)(x20);
            loc_b72660:
            operator_delete@plt(x0);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_2e8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_b72680: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_b72680;
                x0 = (int64_t)(local_2e0);
                goto loc_b726a8;
            }
            x0 = (int64_t)(x20);
            loc_b726a8:
            operator_delete@plt(x0);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_2d0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_b726c8: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_b726c8;
                x0 = (int64_t)(local_2c8);
                goto loc_b726f0;
            }
            x0 = (int64_t)(x20);
            loc_b726f0:
            operator_delete@plt(x0);
        }
        if (((local_250) & 1) != 0) {
            operator_delete@plt(local_260);
        }
        if (((local_268) & 1) == 0) {
            if (((local_280) & 1) != 0) goto loc_b7276c;
            loc_b72718: // loop header
            if (((local_298) & 1) != 0) goto loc_b7277c;
            loc_b72720: // loop header
            if (((local_2b0) & 1) != 0) {
                loc_b72728: // loop header
                operator_delete@plt(local_2c0);
            }
            loc_b72730: // loop header
            __cxa_atexit@plt(g_data_0xb702dc, g_data_0x257c7f0, g_data_0x2513000);
            __cxa_guard_release@plt(g_data_0x257c808);
            goto loc_b71908;
        }
        operator_delete@plt(local_278);
        if (((local_280) & 1) == 0) goto loc_b72718;
        loc_b7276c:
        operator_delete@plt(local_290);
        if (((local_298) & 1) == 0) goto loc_b72720;
        loc_b7277c:
        operator_delete@plt(local_2a8);
        if (((local_2b0) & 1) != 0) goto loc_b72728;
        goto loc_b72730;
        // 0xb718cc..0xb733f8: 1739 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 85 stack-frame save/restore/adjust; 580 basic blocks (22 unwind)
    }

    // vtable[68] @ 0xb733f8 (1600 bytes, 400 instructions)
    // strings: ["treadmill_state01","brain_red_small","treadmill_state02","brain_red_med","treadmill_state03","brain_red_large"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c828), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b73434: // loop header
            return g_data_0x257c810;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257c828);
        if (((int32_t)(call_3_1)) == 0) goto loc_b73434;
        local_70 = 0;
        local_78 = 0;
        local_78 = 30;
        local_60 = 0;
        local_60 = 34;
        local_98 = 0;
        local_a0 = 0;
        local_88 = 0;
        local_90 = 0;
        std::string sso_60 = "treadmill_state01";
        std::string sso_78 = "brain_red_small";
        auto call_4_1 = operator_new@plt(48);
        *(__int128*)(call_4_1) = *(__int128*)(&sso_60);
        local_a0 = (int64_t)((call_4_1 + 48));
        local_a8 = 0;
        local_90 = (int64_t)(call_4_1);
        local_98 = (int64_t)((call_4_1 + 48));
        local_40 = 0;
        *(int64_t*)((char*)(call_4_1) + 0x10) = local_70;
        *(__int128*)((char*)(call_4_1) + 0x18) = *(__int128*)(&sso_78);
        *(int64_t*)((char*)(call_4_1) + 0x28) = local_88;
        local_30 = 0;
        local_30 = 34;
        local_b0 = 0;
        local_b8 = 0;
        std::string sso_30 = "treadmill_state02";
        std::string sso_48 = "brain_red_med";
        auto call_4_2 = operator_new@plt(48);
        local_b8 = (int64_t)((call_4_2 + 48));
        *(__int128*)(call_4_2) = *(__int128*)(&sso_30);
        local_a8 = (int64_t)(call_4_2);
        local_b0 = (int64_t)((call_4_2 + 48));
        local_0 = 0;
        local_0 = 34;
        *(int64_t*)((char*)(call_4_2) + 0x10) = local_40;
        local_10 = 0;
        *(__int128*)((char*)(call_4_2) + 0x18) = *(__int128*)(&sso_48);
        *(int64_t*)((char*)(call_4_2) + 0x28) = local_58;
        local_c8 = 0;
        local_d0 = 0;
        local_c0 = 0;
        std::string sso_0 = "treadmill_state03";
        std::string sso_18 = "brain_red_large";
        auto call_4_3 = operator_new@plt(48);
        local_d0 = (int64_t)((call_4_3 + 48));
        local_c0 = (int64_t)(call_4_3);
        local_c8 = (int64_t)((call_4_3 + 48));
        *(__int128*)(call_4_3) = *(__int128*)(&sso_0);
        *(int64_t*)((char*)(call_4_3) + 0x10) = local_10;
        *(int64_t*)(g_data_0x257c810) = 0;
        *(int64_t*)((char*)(g_data_0x257c810) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_3) + 0x28) = local_28;
        *(__int128*)((char*)(call_4_3) + 0x18) = *(__int128*)(&sso_18);
        *(int64_t*)((char*)(g_data_0x257c810) + 0x10) = 0;
        auto call_4_4 = operator_new@plt(72);
        *(int64_t*)(g_data_0x257c810) = call_4_4;
        *(int64_t*)((char*)(g_data_0x257c810) + 0x8) = call_4_4;
        *(int64_t*)((char*)(g_data_0x257c810) + 0x10) = (call_4_4 + 72);
        sub_603560(call_4_4, &local_90);
        *(int64_t*)((char*)(g_data_0x257c810) + 0x8) = (*(int64_t*)((char*)(g_data_0x257c810) + 0x8) + 24);
        sub_603560((*(int64_t*)((char*)(g_data_0x257c810) + 0x8) + 24), ((char*)(&local_90) + 24));
        *(int64_t*)((char*)(g_data_0x257c810) + 0x8) = (*(int64_t*)((char*)(g_data_0x257c810) + 0x8) + 24);
        sub_603560((*(int64_t*)((char*)(g_data_0x257c810) + 0x8) + 24), ((char*)(&local_90) + 48));
        *(int64_t*)((char*)(g_data_0x257c810) + 0x8) = (*(int64_t*)((char*)(g_data_0x257c810) + 0x8) + 24);
        x20 = (int64_t)(g_data_0x257c810);
        x21 = (int64_t)(&local_90);
        if (x21 != 0) {
            x8 = (int64_t)(local_c8);
            if (x8 != x21) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x21 != x8);
                x0 = (int64_t)(local_c0);
                goto loc_b736c0;
            }
            x0 = (int64_t)(x21);
            loc_b736c0:
            operator_delete@plt(x0);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_b0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_a8);
                goto loc_b73708;
            }
            x0 = (int64_t)(x20);
            loc_b73708:
            operator_delete@plt(x0);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_98);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_90);
                goto loc_b73750;
            }
            x0 = (int64_t)(x20);
            loc_b73750:
            operator_delete@plt(x0);
        }
        __cxa_atexit@plt(g_data_0xb70454, g_data_0x257c810, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c828);
        goto loc_b73434;
        // 0xb733f8..0xb73a38: 400 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 110 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x562880 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_562880(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257c6c0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_5628dc;
            loc_5628a4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_5628ac: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_5628b4: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257c6c0))) & 1) != 0) goto loc_5628f0;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_5628a4;
        loc_5628dc:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_5628ac;
        goto loc_5628b4;
        loc_5628f0:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x562880..0x562900: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x562900 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_562900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257c750);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257c750))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x562900..0x56294c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x56294c (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_56294c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257c7b0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(g_data_0x257c7b0) + 0x10));
        // 0x56294c..0x56296c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb702dc (268 bytes, 67 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b702dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x20) goto loc_b703c4;
            x21 = (int64_t)(x22);
            do {
                int64_t prev_x21_3 = x21;
                x21 = (int64_t)((x21 - 0x18));
                x23 = (int64_t)(*(int64_t*)((prev_x21_3 - 0x18)));
                if (*(int64_t*)(x21) != 0) {
                    x25 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                    if (x25 != x23) {
                        x24 = (int64_t)(x25);
                        do {
                            int64_t prev_x24_6 = x24;
                            x24 = (int64_t)((x24 - 0x18));
                            x26 = (int64_t)(*(int64_t*)((prev_x24_6 - 0x18)));
                            if (*(int64_t*)(x24) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(x25) - 0x10));
                                if (x8 != x26) {
                                    x27 = (int64_t)(x8);
                                    do {
                                        x27 = (int64_t)((x27 - 0x18));
                                        if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) {
                                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                        }
                                        x8 = (int64_t)(x27);
                                    } while (x26 != x8);
                                    x0 = (int64_t)(*(int64_t*)(x24));
                                    goto loc_b7036c;
                                }
                                x0 = (int64_t)(x26);
                                loc_b7036c:
                                *(int64_t*)((char*)(x25) - 0x10) = x26;
                                operator_delete@plt(x0);
                            }
                            x25 = (int64_t)(x24);
                        } while (x25 != x23);
                        x0 = (int64_t)(*(int64_t*)(x21));
                        goto loc_b7038c;
                    }
                    x0 = (int64_t)(x23);
                    loc_b7038c:
                    *(int64_t*)((char*)(x22) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x21);
            } while (x22 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_b703c8;
        }
        return x0;
        loc_b703c4:
        x0 = (int64_t)(x20);
        loc_b703c8:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0xb702dc..0xb703e8: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0xb70454 (188 bytes, 47 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b70454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x20) goto loc_b704f4;
            x21 = (int64_t)(x22);
            do {
                int64_t prev_x21_3 = x21;
                x21 = (int64_t)((x21 - 0x18));
                x23 = (int64_t)(*(int64_t*)((prev_x21_3 - 0x18)));
                if (*(int64_t*)(x21) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                    if (x8 != x23) {
                        x24 = (int64_t)(x8);
                        do {
                            x24 = (int64_t)((x24 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x24);
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)(x21));
                        goto loc_b704c4;
                    }
                    x0 = (int64_t)(x23);
                    loc_b704c4:
                    *(int64_t*)((char*)(x22) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x21);
            } while (x22 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_b704f8;
        }
        return x0;
        loc_b704f4:
        x0 = (int64_t)(x20);
        loc_b704f8:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0xb70454..0xb70510: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xb71278 (168 bytes, 42 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieAnimRig_GeneralCaesar_getRtClass_0xb71278(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257c6b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257c6b8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257c498));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x498) = call_2_1;
                auto call_2_2 = ZombieAnimRig_getRtClass_0x8dbb08();
                call_2_1->vfunc_8("ZombieAnimRig_GeneralBase", call_2_2, &ZombieAnimRig_GeneralBase_construct_0xb6fda0);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x498));
            }
            ((auto(*)(...))(x22))(x19, "ZombieAnimRig_GeneralCaesar", x2, &ZombieAnimRig_GeneralCaesar_construct_0xb713c8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257c6b8));
        }
        return x0;
        // 0xb71278..0xb71320: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb713c8 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto ZombieAnimRig_GeneralCaesar_construct_0xb713c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(664);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_GeneralCaesar;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_GeneralCaesar + 584);
        return call_0_1;
        // 0xb713c8..0xb71438: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc08120 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_GeneralCaesar_0x10_vfunc_0_0xc08120(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc08120..0xc08178: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc08178 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_GeneralCaesar_0x10_vfunc_1_0xc08178(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc08178..0xc081d8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc19b30 (328 bytes, 82 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c19b30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_c19be0;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 24));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_603560(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_c19be0:
        throw_length_error_0x5ac8b8(arg0);
        // 0xc19b30..0xc19c78: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (69 slots of 0x23fb918) ---
    //   [0] 0xb71320  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb71438  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc08090  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [55] 0xb71468  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xb71610  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xb71794  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0xc080f0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0xb71440  own implementation (rendered above); introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [67] 0xb718cc  own implementation (rendered above); introduced by ZombieAnimRig_GeneralBase
    //   [68] 0xb733f8  own implementation (rendered above); introduced by ZombieAnimRig_GeneralBase
};
