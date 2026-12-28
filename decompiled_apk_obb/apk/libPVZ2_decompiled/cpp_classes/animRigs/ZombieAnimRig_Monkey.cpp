// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_Monkey | VTable: 0x2417898 (67 virtual slots) | type_info 0x2417af0 | sizeof: 0x298 (664 bytes)
// C++ name: ZombieAnimRig_Monkey
// Inheritance (RTTI primary bases): ZombieAnimRig_Monkey -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2417ac0 (offset_to_top -16, 6 slots): 0xc12854, 0xc128ac, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_Monkey : public ZombieAnimRig {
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

    // vtable[0] @ 0xbf5c3c (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_Monkey"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257f428));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257f428) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Monkey", call_1_2, &ZombieAnimRig_Monkey_construct_0xbf5ca4);
            ZombieAnimRig_Monkey_registerClass_0xbf5d14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257f428));
        }
        return x0;
        // 0xbf5c3c..0xbf5ca4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbf5de0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbf5de0..0xbf5de8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc127f4 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc127f4..0xc12854: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xbf6510 (464 bytes, 116 instructions)
    // strings: ["eat_start","onAnimationDone"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        std::string sso_28 = "eat_start";
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onAnimationDone";
        sub_6fdddc(&local_40, &local_20, sp);
        auto vcall_0_5 = this->vfunc_39(&sso_28, 0, &local_40) /* ZombieAnimRig::vfunc_39 */;
        x20 = (int64_t)(((int32_t)(vcall_0_5)));
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((int32_t)x20) != -1) {
            this->m_state = 3;
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        // 0xbf6510..0xbf66e0: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // vtable[55] @ 0xbf60f4 (448 bytes, 112 instructions)
    // strings: ["monkey_head","monkey_head_machine","monkey_head01","monkey_head_1","monkey_head_2"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257f4a8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bf6110: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257f4c8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bf6248;
            loc_bf6120: // loop header
            return g_data_0x257f4b0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257f4a8);
        if (((int32_t)(call_3_1)) == 0) goto loc_bf6110;
        *(__int128*)(g_data_0x257f430) = 0.0;
        *(__int128*)((char*)(g_data_0x257f430) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x257f430) = 22;
        *(uint8_t*)((char*)(g_data_0x257f430) + 0x18) = 26;
        *(int64_t*)((char*)(g_data_0x257f430) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x257f430) + 0x38) = 0;
        *(uint8_t*)((char*)(g_data_0x257f430) + 0x30) = 26;
        *(int64_t*)((char*)(g_data_0x257f430) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x257f430) + 0x48) = 0;
        *(uint8_t*)((char*)(g_data_0x257f430) + 0x48) = 26;
        *(int64_t*)((char*)(g_data_0x257f430) + 0x60) = 0;
        *(int64_t*)((char*)(g_data_0x257f430) + 0x68) = 0;
        *(uint8_t*)((char*)(g_data_0x257f430) + 0x60) = 38;
        *(int32_t*)((char*)(g_data_0x257f430) + 0x9) = 0x646165;
        *(__int128*)((char*)(g_data_0x257f430) + 0x20) = 0.0;
        *(int64_t*)((char*)(g_data_0x257f430) + 0x70) = 0;
        *(uint8_t*)((char*)(g_data_0x257f430) + 0x73) = 101;
        *(uint16_t*)((char*)(g_data_0x257f430) + 0x71) = 28265;
        *(int64_t*)((char*)(g_data_0x257f430) + 0x1) = *(int64_t*)("monkey_head");
        *(int64_t*)((char*)(g_data_0x257f430) + 0x19) = *(int64_t*)("monkey_head01");
        *(int64_t*)((char*)(g_data_0x257f430) + 0x1e) = *(int64_t*)((char*)("monkey_head01") + 0x5);
        *(int64_t*)((char*)(g_data_0x257f430) + 0x36) = *(int64_t*)((char*)("monkey_head_1") + 0x5);
        *(uint8_t*)((char*)(g_data_0x257f430) + 0x26) = 0;
        *(uint8_t*)((char*)(g_data_0x257f430) + 0x3e) = 0;
        *(int64_t*)((char*)(g_data_0x257f430) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x257f430) + 0x58) = 0;
        *(uint8_t*)((char*)(g_data_0x257f430) + 0x56) = 0;
        *(int64_t*)((char*)(g_data_0x257f430) + 0x31) = *(int64_t*)("monkey_head_1");
        *(int64_t*)((char*)(g_data_0x257f430) + 0x4e) = *(int64_t*)((char*)("monkey_head_2") + 0x5);
        *(int64_t*)((char*)(g_data_0x257f430) + 0x49) = *(int64_t*)("monkey_head_2");
        *(__int128*)((char*)(g_data_0x257f430) + 0x61) = *(__int128*)("monkey_head_machine");
        *(uint8_t*)((char*)(g_data_0x257f430) + 0x74) = 0;
        __cxa_atexit@plt(g_data_0x564838, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257f4a8);
        goto loc_bf6110;
        loc_bf6248:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257f4c8);
        if (((int32_t)(call_5_1)) == 0) goto loc_bf6120;
        sub_5db468(g_data_0x257f4b0, g_data_0x257f430, (g_data_0x257f430 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257f4b0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257f4c8);
        goto loc_bf6120;
        // 0xbf60f4..0xbf62b4: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xbf62b4 (356 bytes, 89 instructions)
    // strings: ["monkey_arm_bk","monkey_arm_fr_01","monkey_arm_bk01"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257f518), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bf62d0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257f538), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bf63ac;
            loc_bf62e0: // loop header
            return g_data_0x257f520;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257f518);
        if (((int32_t)(call_3_1)) == 0) goto loc_bf62d0;
        *(__int128*)(g_data_0x257f4d0) = 0.0;
        *(__int128*)((char*)(g_data_0x257f4d0) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x257f4d0) = 26;
        *(int64_t*)((char*)(g_data_0x257f4d0) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x257f4d0) + 0x38) = 0;
        *(uint8_t*)((char*)(g_data_0x257f4d0) + 0x30) = 32;
        *(uint8_t*)((char*)(g_data_0x257f4d0) + 0x18) = 30;
        *(int64_t*)((char*)(g_data_0x257f4d0) + 0x1) = *(int64_t*)("monkey_arm_bk");
        *(__int128*)((char*)(g_data_0x257f4d0) + 0x20) = 0.0;
        *(int64_t*)((char*)(g_data_0x257f4d0) + 0x6) = *(int64_t*)((char*)("monkey_arm_bk") + 0x5);
        *(uint8_t*)((char*)(g_data_0x257f4d0) + 0xe) = 0;
        *(uint8_t*)((char*)(g_data_0x257f4d0) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x257f4d0) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x257f4d0) + 0x20) = *(int64_t*)((char*)("monkey_arm_bk01") + 0x7);
        *(int64_t*)((char*)(g_data_0x257f4d0) + 0x19) = *(int64_t*)("monkey_arm_bk01");
        *(__int128*)((char*)(g_data_0x257f4d0) + 0x31) = *(__int128*)("monkey_arm_fr_01");
        *(uint8_t*)((char*)(g_data_0x257f4d0) + 0x41) = 0;
        __cxa_atexit@plt(g_data_0x5648d0, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257f518);
        goto loc_bf62d0;
        loc_bf63ac:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257f538);
        if (((int32_t)(call_5_1)) == 0) goto loc_bf62e0;
        sub_5db468(g_data_0x257f520, g_data_0x257f4d0, (g_data_0x257f4d0 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257f520, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257f538);
        goto loc_bf62e0;
        // 0xbf62b4..0xbf6418: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[61] @ 0xbf6418 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 16;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x706f6f6c5f746165;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 0;
        return;
        // 0xbf6418..0xbf6444: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[63] @ 0xbf6444 (48 bytes, 12 instructions)
    // strings: ["monkey_die"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 20;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 25961;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("monkey_die");
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 0;
        return;
        // 0xbf6444..0xbf6474: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x564838 (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_564838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257f430);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_56489c;
            loc_56485c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_5648ac;
            loc_564864: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_56486c: // loop header
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_4_1);
            }
            loc_564874: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257f430))) & 1) != 0) goto loc_5648c0;
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_56485c;
        loc_56489c:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_564864;
        loc_5648ac:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_56486c;
        goto loc_564874;
        loc_5648c0:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x564838..0x5648d0: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x5648d0 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5648d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257f4d0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257f4d0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5648d0..0x56492c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xbf5bd4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto ZombieAnimRig_Monkey_getRtClass_0xbf5bd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257f428));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257f428) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Monkey", call_1_2, &ZombieAnimRig_Monkey_construct_0xbf5ca4);
            ZombieAnimRig_Monkey_registerClass_0xbf5d14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257f428));
        }
        return x0;
        // 0xbf5bd4..0xbf5c3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbf5ca4 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_Monkey_construct_0xbf5ca4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(664);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_Monkey;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_Monkey + 568);
        return call_0_1;
        // 0xbf5ca4..0xbf5d14: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xbf5d14 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto ZombieAnimRig_Monkey_registerClass_0xbf5d14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieAnimRig_Monkey";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZombieAnimRig_Monkey_buildSymbols_0xbf5de8, 664, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xbf5d14..0xbf5de0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbf5de8 (780 bytes, 195 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto ZombieAnimRig_Monkey_buildSymbols_0xbf5de8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257f428));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x428) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Monkey", call_1_2, &ZombieAnimRig_Monkey_construct_0xbf5ca4);
            ZombieAnimRig_Monkey_registerClass_0xbf5d14();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x428));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x428));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x428) = call_3_1;
            auto call_3_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_3_1->vfunc_8("ZombieAnimRig_Monkey", call_3_2, &ZombieAnimRig_Monkey_construct_0xbf5ca4);
            ZombieAnimRig_Monkey_registerClass_0xbf5d14();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x428));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ZombieAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25817e0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bf5f3c: // loop header
            sso_20 = "onAnimationDone";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            std::string sso_8 = "const std::string&";
            auto call_7_2 = sub_709e68(arg0, &sso_8);
            auto call_7_3 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 1, call_7_2);
            auto vcall_7_4 = arg0->vfunc_15(arg1, &sso_20, g_data_0x25817b0, call_7_3, 0);
            x0 = (int64_t)(vcall_7_4);
            return x0;
        }
        auto call_13_1 = __cxa_guard_acquire@plt(g_data_0x25817e0);
        if (((int32_t)(call_13_1)) == 0) goto loc_bf5f3c;
        *(int32_t*)((char*)(g_data_0x25817b0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25817b0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25817b0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xbf66e0);
        *(int64_t*)(g_data_0x25817b0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25817b0) + 0x28) = g_data_0xc16c18;
        __cxa_guard_release@plt(g_data_0x25817e0);
        goto loc_bf5f3c;
        // 0xbf5de8..0xbf60f4: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0xbf66e0 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_bf66e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_18 = 0;
        std::string sso_0 = "eat_start";
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        if (v0_1 == 9) {
            if ((((int32_t)x8) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x1))) != 101) goto loc_bf67f0;
                x8 = (int64_t)((x1 + 2));
                x9 = (int64_t)((1 - x9));
                x10 = (int64_t)((sp | 2));
                do {
                    if (x9 == 0) goto loc_bf679c;
                    bool cond_5 = (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x10))));
                    x8 = (int64_t)((x8 + 0x1));
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((x10 + 0x1));
                } while (cond_5);
                goto loc_bf67f0;
            }
            auto call_7_1 = memcmp@plt(*(int64_t*)((char*)(x1) + 0x10), (sp | 1), 9, /* sret_x8= */ sp);
            x0 = (int64_t)(call_7_1);
            if (((int32_t)(x0)) == 0) {
                loc_bf679c:
                arg0->vfunc_61(/* sret_x8= */ sp);
                local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                auto call_8_2 = sub_9dbedc(arg0, sp, 3, &local_18);
                x0 = (int64_t)(call_8_2);
            }
        }
        loc_bf67f0:
        return x0;
        // 0xbf66e0..0xbf6830: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xc12854 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_Monkey_0x10_vfunc_0_0xc12854(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc12854..0xc128ac: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc128ac (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_Monkey_0x10_vfunc_1_0xc128ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc128ac..0xc1290c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc16c18 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c16c18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc16c18..0xc16c34: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x2417898) ---
    //   [0] 0xbf5c3c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbf5de0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc127f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [35] 0xbf6510  own implementation (rendered above); introduced by ZombieAnimRig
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
    //   [55] 0xbf60f4  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xbf62b4  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0x8dde3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0xbf6418  own implementation (rendered above); introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0xbf6444  own implementation (rendered above); introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
};
