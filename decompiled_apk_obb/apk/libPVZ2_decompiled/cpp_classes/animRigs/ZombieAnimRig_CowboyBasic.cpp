// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_CowboyBasic | VTable: 0x2488950 (85 virtual slots) | type_info 0x2488c40 | sizeof: 0x2b0 (688 bytes)
// C++ name: ZombieAnimRig_CowboyBasic
// Inheritance (RTTI primary bases): ZombieAnimRig_CowboyBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2488c08 (offset_to_top -16, 6 slots): 0x10455b8, 0x1045610, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_CowboyBasic : public ZombieAnimRig_Basic {
public:
    // Member Fields (36 RtClass / accessed offsets):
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
    bool m_dancing; // +0x2a8 (ZombieAnimRig_CowboyBasic :: bool, default=false)

    // vtable[0] @ 0x1044118 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_CowboyBasic"]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588fd0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588fd0) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_1_1->vfunc_8("ZombieAnimRig_CowboyBasic", call_1_2, &ZombieAnimRig_CowboyBasic_construct_0x1044180);
            ZombieAnimRig_CowboyBasic_registerClass_0x10441dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588fd0));
        }
        return x0;
        // 0x1044118..0x1044180: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10442bc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10442bc..0x10442c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1045558 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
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
        // 0x1045558..0x10455b8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x1044e70 (392 bytes, 98 instructions)
    // strings: ["dance stop"]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        PopAnimRig_vfunc_22_0x9deb44(this);
        sub_9de1bc(this, /* sret_x8= */ &local_8);
        auto call_0_3 = strlen@plt(0x1c0b08a);
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(call_0_3);
        x20 = 0x1c0b08a;
        x22 = (int64_t)((((int32_t)(local_8)) & 1));
        if (x0 == ((x22 == 0) ? ((uint64_t)(local_8) >> 1) : local_10)) {
            if (x8 != 0) {
                if (x8 == -1) goto loc_1044fa8;
                auto call_3_1 = memcmp@plt(((((int32_t)x22) == 0) ? (&local_8 | 1) : local_18), x20, x8);
                x0 = (int64_t)(call_3_1);
                if (((int32_t)(x0)) != 0) goto loc_1044f74;
            }
            sub_14d90e4(&local_20, 0);
            local_28 = 0;
            local_38 = 0;
            this->vfunc_33(&local_20) /* ZombieAnimRig::vfunc_33 */;
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_6_2 = sub_8de3c0(this);
            x0 = (int64_t)(call_6_2);
            x22 = (int64_t)((((int32_t)(local_8)) & 1));
        }
        loc_1044f74:
        if (((int32_t)x22) != 0) {
            auto call_8_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        loc_1044fa8:
        throw_length_error_0x6aab58(&local_8);
        // 0x1044e70..0x1044ff8: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // vtable[23] @ 0x1044ff8 (1200 bytes, 300 instructions)
    // strings: ["dance start","dance loop","dance loop","dance stop","dance stop"]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0, local_88 = 0, local_b8 = 0, local_e8 = 0;
        sub_9de1bc(this, /* sret_x8= */ &local_18);
        auto call_0_2 = strlen@plt(0x1c0b073);
        x8 = (int64_t)(call_0_2);
        x20 = (int64_t)(((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
        x21 = 0x1c0b073;
        x22 = (int64_t)(local_18);
        if (x8 == x20) {
            if (x8 == 0) goto loc_1045110;
            if (x8 == -1) goto loc_10453f0;
            auto call_3_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (&local_18 | 1) : local_28), x21, x8);
            if (((int32_t)(call_3_1)) == 0) goto loc_1045110;
        }
        auto call_4_1 = strlen@plt(0x1c0b07f);
        x0 = (int64_t)(call_4_1);
        x21 = 0x1c0b07f;
        if (x0 == x20) {
            if (x20 == 0) goto loc_104515c;
            if (x20 == -1) goto loc_10453f8;
            auto call_7_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (&local_18 | 1) : local_28), x21, x20);
            x0 = (int64_t)(call_7_1);
            if (((int32_t)(x0)) == 0) goto loc_104515c;
        }
        if (x20 == 4) {
            if (((int32_t)(*(int32_t*)((((((int32_t)x22) & 1) == 0) ? (&local_18 | 1) : local_28)))) == 0x6b6c6177) goto loc_1045264;
        }
        do {
            auto call_10_1 = ZombieAnimRig_vfunc_23_0x8de394(this);
            x0 = (int64_t)(call_10_1);
            loc_10453b0:
            if (((local_18) & 1) != 0) {
                auto call_41_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_41_1);
            }
            return x0;
            loc_1045110:
            if (((int32_t)(this->m_dancing)) != 0) {
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_12_1 = strlen@plt(0x1c0b07f);
                x20 = 0x1c0b07f;
                x21 = (int64_t)(call_12_1);
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1045400;
                if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_10451fc;
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_104521c;
                goto loc_104522c;
            }
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            auto call_21_1 = strlen@plt(0x1c0b08a);
            x20 = 0x1c0b08a;
            x21 = (int64_t)(call_21_1);
            x25 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x130));
            if ((uint64_t)(x21) < (uint64_t)(-16)) {
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_10452f4;
                    goto loc_1045304;
                }
                auto call_32_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_32_1);
                loc_10452f4:
                memcpy@plt(x22, x20, x21);
                loc_1045304:
                *(uint8_t*)((char*)(x22) + x21) = 0;
                local_b8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                auto vcall_34_1 = ((auto(*)(...))(x25))(this, sp, 0, &local_b8);
                x0 = (int64_t)(vcall_34_1);
                loc_10453a0:
                if (((local_0) & 1) != 0) {
                    auto call_39_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_39_1);
                }
                goto loc_10453b0;
            }
            throw_length_error_0x5ac64c(sp);
            loc_104515c:
            if (((int32_t)(this->m_dancing)) == 0) {
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_17_1 = strlen@plt(0x1c0b08a);
                x20 = 0x1c0b08a;
                x21 = (int64_t)(call_17_1);
                x25 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x130));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1045410;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_104535c;
                    goto loc_104536c;
                }
                auto call_35_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_35_1);
                loc_104535c:
                memcpy@plt(x22, x20, x21);
                loc_104536c:
                *(uint8_t*)((char*)(x22) + x21) = 0;
                local_88 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                auto vcall_37_1 = ((auto(*)(...))(x25))(this, sp, 0, &local_88);
                x0 = (int64_t)(vcall_37_1);
                goto loc_10453a0;
            }
            goto loc_10453b0;
            loc_10451fc:
            auto call_25_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_25_1);
            loc_104521c:
            memcpy@plt(x22, x20, x21);
            loc_104522c:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            local_e8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_27_1 = sub_9dbedc(this, sp, 0, &local_e8);
            x0 = (int64_t)(call_27_1);
            goto loc_10453a0;
            loc_1045264:
        } while (((int32_t)(this->m_dancing)) == 0);
        sub_14d90e4(&local_30, 0);
        local_38 = 0;
        local_48 = 0;
        this->vfunc_33(&local_30) /* ZombieAnimRig::vfunc_33 */;
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_31_2 = sub_8de3c0(this);
        x0 = (int64_t)(call_31_2);
        goto loc_10453b0;
        loc_10453f0:
        throw_length_error_0x6aab58(&local_18);
        loc_10453f8:
        throw_length_error_0x6aab58(&local_18);
        loc_1045400:
        throw_length_error_0x5ac64c(sp);
        loc_1045410:
        throw_length_error_0x5ac64c(sp);
        // 0x1044ff8..0x10454a8: 300 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 65 basic blocks (5 unwind)
    }

    // vtable[55] @ 0x10444fc (316 bytes, 79 instructions)
    // strings: ["zombie_west_skull","zombie_west_jaw"]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2589008), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1044518: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2589028), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_10445cc;
            loc_1044528: // loop header
            return g_data_0x2589010;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2589008);
        if (((int32_t)(call_3_1)) == 0) goto loc_1044518;
        *(__int128*)(g_data_0x2588fd8) = 0.0;
        *(__int128*)((char*)(g_data_0x2588fd8) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x2588fd8) = 34;
        *(uint16_t*)((char*)(g_data_0x2588fd8) + 0x11) = 108;
        *(uint8_t*)((char*)(g_data_0x2588fd8) + 0x18) = 30;
        *(__int128*)((char*)(g_data_0x2588fd8) + 0x20) = 0.0;
        *(__int128*)((char*)(g_data_0x2588fd8) + 0x1) = *(__int128*)("zombie_west_skull");
        *(int64_t*)((char*)(g_data_0x2588fd8) + 0x19) = *(int64_t*)("zombie_west_jaw");
        *(int64_t*)((char*)(g_data_0x2588fd8) + 0x20) = *(int64_t*)((char*)("zombie_west_jaw") + 0x7);
        *(uint8_t*)((char*)(g_data_0x2588fd8) + 0x28) = 0;
        __cxa_atexit@plt(g_data_0x5832dc, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2589008);
        goto loc_1044518;
        loc_10445cc:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2589028);
        if (((int32_t)(call_5_1)) == 0) goto loc_1044528;
        sub_5db468(g_data_0x2589010, g_data_0x2588fd8, (g_data_0x2588fd8 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2589010, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2589028);
        goto loc_1044528;
        // 0x10444fc..0x1044638: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0x1044638 (452 bytes, 113 instructions)
    // strings: ["zombie_west_arm_outer_lower","zombie_west_hand_outer","zombie_west_hand_outer_upper"]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2589078), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1044654: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2589098), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_1044754;
            loc_1044664: // loop header
            return g_data_0x2589080;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2589078);
        if (((int32_t)(call_3_1)) == 0) goto loc_1044654;
        *(int64_t*)(g_data_0x2589030) = 0;
        *(int64_t*)((char*)(g_data_0x2589030) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2589030) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2589030) + 0x10) = call_4_1;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_west_arm_outer_lower") + 0xb);
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(uint8_t*)((char*)(g_data_0x2589030) + 0x2f) = 0;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_west_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x2589030) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x2589030) + 0x40) = 0;
        *(uint8_t*)((char*)(g_data_0x2589030) + 0x18) = 44;
        *(__int128*)(g_data_0x2589030) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((char*)(g_data_0x2589030) + 0x30) = 0;
        *(__int128*)((char*)(g_data_0x2589030) + 0x19) = *(__int128*)("zombie_west_hand_outer");
        *(int64_t*)((char*)(g_data_0x2589030) + 0x27) = *(int64_t*)((char*)("zombie_west_hand_outer") + 0xe);
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2589030) + 0x40) = call_4_2;
        *(__int128*)((char*)(call_4_2) + 0xc) = *(__int128*)((char*)("zombie_west_hand_outer_upper") + 0xc);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_west_hand_outer_upper");
        *(uint8_t*)((char*)(call_4_2) + 0x1c) = 0;
        *(__int128*)((char*)(g_data_0x2589030) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        __cxa_atexit@plt(g_data_0x583328, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2589078);
        goto loc_1044654;
        loc_1044754:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2589098);
        if (((int32_t)(call_5_1)) == 0) goto loc_1044664;
        sub_5db468(g_data_0x2589080, g_data_0x2589030, (g_data_0x2589030 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2589080, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2589098);
        goto loc_1044664;
        // 0x1044638..0x10447fc: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[57] @ 0x10447fc (396 bytes, 99 instructions)
    // strings: ["zombie_west_arm_outer_upper_01","zombie_west_arm_outer_upper_02"]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25890d0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_104481c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25890f0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_10448fc;
            loc_104482c: // loop header
            return g_data_0x25890d8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x25890d0);
        if (((int32_t)(call_3_1)) == 0) goto loc_104481c;
        *(int64_t*)(g_data_0x25890a0) = 0;
        *(int64_t*)((char*)(g_data_0x25890a0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x25890a0) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x1e) = 0;
        *(int64_t*)((char*)(g_data_0x25890a0) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x25890a0) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)(g_data_0x25890a0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xe) = *(__int128*)((char*)("zombie_west_arm_outer_upper_01") + 0xe);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_west_arm_outer_upper_01");
        *(int64_t*)((char*)(g_data_0x25890a0) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x25890a0) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x25890a0) + 0x28) = call_4_2;
        *(__int128*)((char*)(call_4_2) + 0xe) = *(__int128*)((char*)("zombie_west_arm_outer_upper_02") + 0xe);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_west_arm_outer_upper_02");
        *(uint8_t*)((char*)(call_4_2) + 0x1e) = 0;
        *(__int128*)((char*)(g_data_0x25890a0) + 0x18) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x583384, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25890d0);
        goto loc_104481c;
        loc_10448fc:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x25890f0);
        if (((int32_t)(call_5_1)) == 0) goto loc_104482c;
        sub_5db468(g_data_0x25890d8, g_data_0x25890a0, (g_data_0x25890a0 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x25890d8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25890f0);
        goto loc_104482c;
        // 0x10447fc..0x1044988: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[59] @ 0x10454a8 (176 bytes, 44 instructions)
    // strings: ["dance start","walk"]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = strlen@plt(((((int32_t)(this->m_dancing)) == 0) ? "walk" : 0x1c0b073));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(((((int32_t)(this->m_dancing)) == 0) ? "walk" : 0x1c0b073));
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_104552c;
                goto loc_104553c;
            }
            auto call_4_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_4_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_4_1);
            loc_104552c:
            auto call_5_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_5_1);
            loc_104553c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            return x0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x10454a8..0x1045558: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[73] @ 0x1044988 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ddcf8();
        return call_0_1;
        // 0x1044988..0x104499c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[75] @ 0x104499c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ddcf8();
        return call_0_1;
        // 0x104499c..0x10449b0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x10449b0 (468 bytes, 117 instructions)
    // strings: ["zombie_armor_cone_norm","zombie_armor_cone_damage_01","zombie_armor_cone_damage_02"]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2589140), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_10449d4: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2589160), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_1044ae8;
            loc_10449e4: // loop header
            return g_data_0x2589148;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2589140);
        if (((int32_t)(call_3_1)) == 0) goto loc_10449d4;
        *(uint8_t*)(g_data_0x25890f8) = 44;
        *(uint8_t*)((char*)(g_data_0x25890f8) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x25890f8) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x25890f8) + 0x28) = 0;
        *(__int128*)((char*)(g_data_0x25890f8) + 0x1) = *(__int128*)("zombie_armor_cone_norm");
        *(int64_t*)((char*)(g_data_0x25890f8) + 0xf) = *(int64_t*)((char*)("zombie_armor_cone_norm") + 0xe);
        *(int64_t*)((g_data_0x25890f8 + 0x18)) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x25890f8) + 0x28) = call_4_1;
        *(__int128*)((char*)(g_data_0x25890f8) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x25890f8 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_armor_cone_damage_01") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_armor_cone_damage_01");
        *(int64_t*)((char*)((g_data_0x25890f8 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x25890f8 + 0x30)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x25890f8) + 0x40) = call_4_2;
        *(__int128*)((char*)(call_4_2) + 0xb) = *(__int128*)((char*)("zombie_armor_cone_damage_02") + 0xb);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_armor_cone_damage_02");
        *(uint8_t*)((char*)(call_4_2) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x25890f8) + 0x30) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x5833d0, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2589140);
        goto loc_10449d4;
        loc_1044ae8:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2589160);
        if (((int32_t)(call_5_1)) == 0) goto loc_10449e4;
        sub_5db468(g_data_0x2589148, g_data_0x25890f8, (g_data_0x25890f8 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2589148, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2589160);
        goto loc_10449e4;
        // 0x10449b0..0x1044b84: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[77] @ 0x1044b84 (504 bytes, 126 instructions)
    // strings: ["zombie_armor_bucket_norm","zombie_armor_bucket_damage_01","zombie_armor_bucket_damage_02"]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25891b8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1044ba8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25891d8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_1044cd8;
            loc_1044bb8: // loop header
            return g_data_0x25891c0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x25891b8);
        if (((int32_t)(call_3_1)) == 0) goto loc_1044ba8;
        *(int64_t*)(g_data_0x2589170) = 0;
        *(int64_t*)((char*)(g_data_0x2589170) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2589170) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2589170) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x2589170) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((g_data_0x2589170 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("zombie_armor_bucket_norm") + 0x10);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_armor_bucket_norm");
        *(int64_t*)((char*)((g_data_0x2589170 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2589170 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2589170) + 0x28) = call_4_2;
        *(__int128*)((char*)(g_data_0x2589170) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(int64_t*)((g_data_0x2589170 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1d) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_4_2) + 0xd) = *(__int128*)((char*)("zombie_armor_bucket_damage_01") + 0xd);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_armor_bucket_damage_01");
        *(int64_t*)((char*)((g_data_0x2589170 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2589170 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2589170) + 0x40) = call_4_3;
        *(__int128*)((char*)(call_4_3) + 0xd) = *(__int128*)((char*)("zombie_armor_bucket_damage_02") + 0xd);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_armor_bucket_damage_02");
        *(uint8_t*)((char*)(call_4_3) + 0x1d) = 0;
        *(__int128*)((char*)(g_data_0x2589170) + 0x30) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x58342c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25891b8);
        goto loc_1044ba8;
        loc_1044cd8:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x25891d8);
        if (((int32_t)(call_5_1)) == 0) goto loc_1044bb8;
        sub_5db468(g_data_0x25891c0, g_data_0x2589170, (g_data_0x2589170 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x25891c0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25891d8);
        goto loc_1044bb8;
        // 0x1044b84..0x1044d7c: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5832dc (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5832dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2588fd8);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2588fd8))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5832dc..0x583328: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x583328 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_583328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2589030);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2589030))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x583328..0x583384: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x583384 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_583384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x25890a0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x25890a0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x583384..0x5833d0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5833d0 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5833d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x25890f8);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x25890f8))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5833d0..0x58342c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x58342c (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_58342c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2589170);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2589170))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x58342c..0x583488: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x8de3c0 (32 bytes, 8 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8de3c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x274), 3.4028235e+38f); // 0x8de3cc
        x0 = (int64_t)(arg0);
        if (*(float*)((char*)(x0) + 0x274) < 3.4028235e+38f) {
            *(uint8_t*)((char*)(x0) + 0x278) = 1;
        }
        return x0;
        // 0x8de3c0..0x8de3e0: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10440b0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto ZombieAnimRig_CowboyBasic_getRtClass_0x10440b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588fd0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588fd0) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_1_1->vfunc_8("ZombieAnimRig_CowboyBasic", call_1_2, &ZombieAnimRig_CowboyBasic_construct_0x1044180);
            ZombieAnimRig_CowboyBasic_registerClass_0x10441dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588fd0));
        }
        return x0;
        // 0x10440b0..0x1044118: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1044180 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto ZombieAnimRig_CowboyBasic_construct_0x1044180(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(688);
        sub_1343e0c();
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_CowboyBasic;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_CowboyBasic + 712);
        *(uint8_t*)((char*)(call_0_1) + 0x2a8) = 0;
        return call_0_1;
        // 0x1044180..0x10441dc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10441dc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto ZombieAnimRig_CowboyBasic_registerClass_0x10441dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ZombieAnimRig_CowboyBasic") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_CowboyBasic");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_CowboyBasic_buildSymbols_0x10442c4, 688, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10441dc..0x10442bc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10442c4 (508 bytes, 127 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto ZombieAnimRig_CowboyBasic_buildSymbols_0x10442c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2588fd0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588fd0) = call_1_1;
            auto call_1_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_1_1->vfunc_8("ZombieAnimRig_CowboyBasic", call_1_2, &ZombieAnimRig_CowboyBasic_construct_0x1044180);
            ZombieAnimRig_CowboyBasic_registerClass_0x10441dc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2588fd0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2588fd0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588fd0) = call_3_1;
            auto call_3_2 = ZombieAnimRig_Basic_getRtClass_0x134381c();
            call_3_1->vfunc_8("ZombieAnimRig_CowboyBasic", call_3_2, &ZombieAnimRig_CowboyBasic_construct_0x1044180);
            ZombieAnimRig_CowboyBasic_registerClass_0x10441dc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2588fd0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieAnimRig_Basic";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_dancing";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 680, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0x10442c4..0x10444c0: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x10455b8 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto ZombieAnimRig_CowboyBasic_0x10_vfunc_0_0x10455b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x10455b8..0x1045610: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1045610 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto ZombieAnimRig_CowboyBasic_0x10_vfunc_1_0x1045610(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x1045610..0x1045670: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (85 slots of 0x2488950) ---
    //   [0] 0x1044118  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10442bc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0x1045558  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [22] 0x1044e70  own implementation (rendered above); introduced by PopAnimRig
    //   [23] 0x1044ff8  own implementation (rendered above); introduced by PopAnimRig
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
    //   [55] 0x10444fc  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0x1044638  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0x10447fc  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x10454a8  own implementation (rendered above); introduced by ZombieAnimRig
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
    //   [73] 0x1044988  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [74] 0x5dba28  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [75] 0x104499c  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [76] 0x10449b0  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [77] 0x1044b84  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [78] 0x5dba2c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [79] 0x5dba30  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [80] 0x5dba34  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [81] 0x5dba38  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [82] 0x13449f4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [83] 0x1344918  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [84] 0x13449e4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
};
