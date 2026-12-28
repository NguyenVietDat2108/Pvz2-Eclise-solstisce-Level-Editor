// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_ChickenFarmer | VTable: 0x23cda60 (67 virtual slots) | type_info 0x23de620 | sizeof: 0x2a0 (672 bytes)
// C++ name: ZombieAnimRig_ChickenFarmer
// Inheritance (RTTI primary bases): ZombieAnimRig_ChickenFarmer -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23cdc88 (offset_to_top -16, 6 slots): 0xc000c8, 0xc00120, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_ChickenFarmer : public ZombieAnimRig {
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

    // vtable[0] @ 0xaeb15c (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_ChickenFarmer"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578e40));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578e40) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_ChickenFarmer", call_1_2, &ZombieAnimRig_ChickenFarmer_construct_0xaeb1c4);
            ZombieAnimRig_ChickenFarmer_registerClass_0xaeb23c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578e40));
        }
        return x0;
        // 0xaeb15c..0xaeb1c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xaeb31c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xaeb31c..0xaeb324: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc00068 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc00068..0xc000c8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[32] @ 0xaeb508 (484 bytes, 121 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        this->vfunc_58(/* sret_x8= */ &local_8) /* ZombieAnimRig_ChickenFarmer::vfunc_58 */;
        sub_14d90fc(&local_20, arg1);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_aeb69c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_aeb5d0;
                goto loc_aeb5e0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_aeb5d0:
            memcpy@plt(x23, x22, x21);
            loc_aeb5e0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbfb0(this, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)x20) != -1) {
            this->m_state = 1;
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        loc_aeb69c:
        throw_length_error_0x5ac64c();
        // 0xaeb508..0xaeb6ec: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // vtable[55] @ 0xaeb7b0 (316 bytes, 79 instructions)
    // strings: ["zombie_farmer_skull","zombie_farmer_jaw"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578e78), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_aeb7cc: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578e98), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_aeb880;
            loc_aeb7dc: // loop header
            return g_data_0x2578e80;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2578e78);
        if (((int32_t)(call_3_1)) == 0) goto loc_aeb7cc;
        *(__int128*)(g_data_0x2578e48) = 0.0;
        *(__int128*)((char*)(g_data_0x2578e48) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x2578e48) = 38;
        *(int32_t*)((char*)(g_data_0x2578e48) + 0x11) = 0x6c6c75;
        *(__int128*)((char*)(g_data_0x2578e48) + 0x20) = 0.0;
        *(uint8_t*)((char*)(g_data_0x2578e48) + 0x18) = 34;
        *(__int128*)((char*)(g_data_0x2578e48) + 0x1) = *(__int128*)("zombie_farmer_skull");
        *(__int128*)((char*)(g_data_0x2578e48) + 0x19) = *(__int128*)("zombie_farmer_jaw");
        *(uint16_t*)((char*)(g_data_0x2578e48) + 0x29) = 119;
        __cxa_atexit@plt(g_data_0x55fcdc, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578e78);
        goto loc_aeb7cc;
        loc_aeb880:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2578e98);
        if (((int32_t)(call_5_1)) == 0) goto loc_aeb7dc;
        sub_5db468(g_data_0x2578e80, g_data_0x2578e48, (g_data_0x2578e48 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2578e80, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578e98);
        goto loc_aeb7dc;
        // 0xaeb7b0..0xaeb8ec: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xaeb8ec (388 bytes, 97 instructions)
    // strings: ["zombie_farmer_arm_outer_lower","zombie_farmer_hand_outer"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578ed0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_aeb908: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578ef0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_aeb9e4;
            loc_aeb918: // loop header
            return g_data_0x2578ed8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2578ed0);
        if (((int32_t)(call_3_1)) == 0) goto loc_aeb908;
        *(int64_t*)(g_data_0x2578ea0) = 0;
        *(int64_t*)((char*)(g_data_0x2578ea0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2578ea0) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x1d) = 0;
        *(int64_t*)((char*)(g_data_0x2578ea0) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x2578ea0) + 0x18) = 0;
        *(__int128*)(g_data_0x2578ea0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xd) = *(__int128*)((char*)("zombie_farmer_arm_outer_lower") + 0xd);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_farmer_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x2578ea0) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x2578ea0) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578ea0) + 0x28) = call_4_2;
        *(uint8_t*)((char*)(call_4_2) + 0x18) = 0;
        *(int64_t*)((char*)(call_4_2) + 0x10) = *(int64_t*)((char*)("zombie_farmer_hand_outer") + 0x10);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_farmer_hand_outer");
        *(__int128*)((char*)(g_data_0x2578ea0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        __cxa_atexit@plt(g_data_0x55fd28, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578ed0);
        goto loc_aeb908;
        loc_aeb9e4:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2578ef0);
        if (((int32_t)(call_5_1)) == 0) goto loc_aeb918;
        sub_5db468(g_data_0x2578ed8, g_data_0x2578ea0, (g_data_0x2578ea0 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2578ed8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578ef0);
        goto loc_aeb918;
        // 0xaeb8ec..0xaeba70: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[57] @ 0xaeba70 (388 bytes, 97 instructions)
    // strings: ["zombie_farmer_arm_outer_upper","zombie_farmer_arm_outer_upper2"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578f30), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_aeba8c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578f50), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_aebb68;
            loc_aeba9c: // loop header
            return g_data_0x2578f38;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2578f30);
        if (((int32_t)(call_3_1)) == 0) goto loc_aeba8c;
        *(int64_t*)(g_data_0x2578f00) = 0;
        *(int64_t*)((char*)(g_data_0x2578f00) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2578f00) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x1d) = 0;
        *(int64_t*)((char*)(g_data_0x2578f00) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x2578f00) + 0x18) = 0;
        *(__int128*)(g_data_0x2578f00) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xd) = *(__int128*)((char*)("zombie_farmer_arm_outer_upper") + 0xd);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_farmer_arm_outer_upper");
        *(int64_t*)((char*)(g_data_0x2578f00) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x2578f00) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578f00) + 0x28) = call_4_2;
        *(__int128*)((char*)(call_4_2) + 0xe) = *(__int128*)((char*)("zombie_farmer_arm_outer_upper2") + 0xe);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_farmer_arm_outer_upper2");
        *(uint8_t*)((char*)(call_4_2) + 0x1e) = 0;
        *(__int128*)((char*)(g_data_0x2578f00) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        __cxa_atexit@plt(g_data_0x55fd74, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578f30);
        goto loc_aeba8c;
        loc_aebb68:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2578f50);
        if (((int32_t)(call_5_1)) == 0) goto loc_aeba9c;
        sub_5db468(g_data_0x2578f38, g_data_0x2578f00, (g_data_0x2578f00 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2578f38, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578f50);
        goto loc_aeba9c;
        // 0xaeba70..0xaebbf4: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[58] @ 0xaeb750 (96 bytes, 24 instructions)
    // strings: ["idle","idle2"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(this->u8_298)) != 0) ? 4 : (4 + 1)) << 1)));
        auto call_0_1 = memcpy@plt((sret_x8 + 1), ((((int32_t)(this->u8_298)) == 0) ? "idle2" : "idle"), ((((int32_t)(this->u8_298)) != 0) ? 4 : (4 + 1)));
        *(uint8_t*)((char*)((sret_x8 + 1)) + ((((int32_t)(this->u8_298)) != 0) ? 4 : (4 + 1))) = 0;
        return call_0_1;
        // 0xaeb750..0xaeb7b0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0xaeb6ec (100 bytes, 25 instructions)
    // strings: ["walk with chickens","walk"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(this->u8_298)) == 0) ? 4 : 18) << 1)));
        auto call_0_1 = memcpy@plt((sret_x8 + 1), ((((int32_t)(this->u8_298)) == 0) ? "walk" : "walk with chickens"), ((((int32_t)(this->u8_298)) == 0) ? 4 : 18));
        *(uint8_t*)((char*)((sret_x8 + 1)) + ((((int32_t)(this->u8_298)) == 0) ? 4 : 18)) = 0;
        return call_0_1;
        // 0xaeb6ec..0xaeb750: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x55fcdc (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_55fcdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2578e48);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2578e48))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x55fcdc..0x55fd28: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x55fd28 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_55fd28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2578ea0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2578ea0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x55fd28..0x55fd74: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x55fd74 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_55fd74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2578f00);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2578f00))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x55fd74..0x55fdc0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xaeb0f4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieAnimRig_ChickenFarmer_getRtClass_0xaeb0f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578e40));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578e40) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_ChickenFarmer", call_1_2, &ZombieAnimRig_ChickenFarmer_construct_0xaeb1c4);
            ZombieAnimRig_ChickenFarmer_registerClass_0xaeb23c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578e40));
        }
        return x0;
        // 0xaeb0f4..0xaeb15c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaeb1c4 (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombieAnimRig_ChickenFarmer_construct_0xaeb1c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(672);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_ChickenFarmer;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_ChickenFarmer + 568);
        *(uint8_t*)((char*)(call_0_1) + 0x298) = 1;
        return call_0_1;
        // 0xaeb1c4..0xaeb23c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xaeb23c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieAnimRig_ChickenFarmer_registerClass_0xaeb23c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ZombieAnimRig_ChickenFarmer") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_ChickenFarmer");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_ChickenFarmer_buildSymbols_0xaeb324, 672, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xaeb23c..0xaeb31c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xaeb324 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieAnimRig_ChickenFarmer_buildSymbols_0xaeb324(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2578e40));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578e40) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_ChickenFarmer", call_1_2, &ZombieAnimRig_ChickenFarmer_construct_0xaeb1c4);
            ZombieAnimRig_ChickenFarmer_registerClass_0xaeb23c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2578e40));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2578e40));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578e40) = call_3_1;
            auto call_3_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_3_1->vfunc_8("ZombieAnimRig_ChickenFarmer", call_3_2, &ZombieAnimRig_ChickenFarmer_construct_0xaeb1c4);
            ZombieAnimRig_ChickenFarmer_registerClass_0xaeb23c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2578e40));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xaeb324..0xaeb4b0: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc000c8 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_ChickenFarmer_0x10_vfunc_0_0xc000c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc000c8..0xc00120: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc00120 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_ChickenFarmer_0x10_vfunc_1_0xc00120(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc00120..0xc00180: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x23cda60) ---
    //   [0] 0xaeb15c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xaeb31c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc00068  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [32] 0xaeb508  own implementation (rendered above); introduced by ZombieAnimRig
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
    //   [55] 0xaeb7b0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xaeb8ec  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xaeba70  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0xaeb750  own implementation (rendered above); introduced by ZombieAnimRig
    //   [59] 0xaeb6ec  own implementation (rendered above); introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
};
