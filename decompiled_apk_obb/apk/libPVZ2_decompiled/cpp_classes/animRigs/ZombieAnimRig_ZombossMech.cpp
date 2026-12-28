// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_ZombossMech | VTable: 0x24d7420 (96 virtual slots) | type_info 0x24d7760 | sizeof: 0x298 (664 bytes)
// C++ name: ZombieAnimRig_ZombossMech
// Inheritance (RTTI primary bases): ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x24d7730 (offset_to_top -16, 6 slots): 0x144b694, 0x144b6ec, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_ZombossMech : public ZombieAnimRig {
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

    // vtable[0] @ 0x1446958 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_ZombossMech"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594d20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594d20) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_ZombossMech", call_1_2, &ZombieAnimRig_ZombossMech_construct_0x14469c0);
            ZombieAnimRig_ZombossMech_registerClass_0x1446a30();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594d20));
        }
        return x0;
        // 0x1446958..0x14469c0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1446b10 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1446b10..0x1446b18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x144b634 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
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
        // 0x144b634..0x144b694: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x1446ca4 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieAnimRig_vfunc_21_0x8de104(this);
        return sub_1446ccc(this, 0);
        // 0x1446ca4..0x1446ccc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[67] @ 0x1447338 (572 bytes, 143 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_73() /* ZombieAnimRig_ZombossMech::vfunc_73 */;
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(call_0_2);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_14473d0;
                goto loc_14473e0;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_14473d0:
            memcpy@plt(x23, x21, x22);
            loc_14473e0:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_14d90fc(&local_20, arg1);
            local_38 = 0;
            local_28 = 0;
            x0 = (int64_t)(((char*)(&local_20) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1447524;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_144746c;
                    goto loc_144747c;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_144746c:
                memcpy@plt(x23, x22, x21);
                loc_144747c:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
            sub_9dbfb0(this, &local_8, 2, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_1);
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_1447524:
        throw_length_error_0x5ac64c();
        // 0x1447338..0x1447574: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // vtable[68] @ 0x1447574 (1276 bytes, 319 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_10 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_20 = 0, local_30 = 0, local_3c = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(3)) {
            x26 = (int64_t)(&local_60);
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c435d4
                case 0: goto loc_14475cc;
                case 1: goto loc_1447680;
                case 2: goto loc_1447608;
                case 3: goto loc_1447644;
                default: goto loc_144798c;
            }
            loc_14475cc:
            sub_14d90fc(&local_8, arg2);
            local_20 = 0;
            local_10 = 0;
            x0 = (int64_t)(((char*)(&local_8) + 8));
            x8 = (int64_t)((arg2 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14479c8;
                x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_144789c;
                    goto loc_14478ac;
                }
                auto call_38_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_38_1);
                loc_144789c:
                memcpy@plt(x23, x22, x21);
                loc_14478ac:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_3c) = *(__int128*)((char*)(arg2) + 0x34);
            *(__int128*)(&local_30) = *(__int128*)((char*)(arg2) + 0x28);
            sub_1448130(this, &local_8);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            loc_1447988:
            auto call_50_1 = RtWeakPtr_Reset_0x14d9154();
            x0 = (int64_t)(call_50_1);
        }
        loc_144798c:
        return x0;
        loc_1447608:
        sub_14d90fc(&local_110, arg2);
        local_120 = 0;
        local_128 = 0;
        local_118 = 0;
        x0 = (int64_t)(((char*)(&local_110) + 8));
        x8 = (int64_t)((arg2 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14479c0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_118 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_144778c;
                goto loc_144779c;
            }
            auto call_26_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_120 = (int64_t)(x21);
            local_128 = (int64_t)(call_26_1);
            local_118 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_26_1);
            loc_144778c:
            memcpy@plt(x23, x22, x21);
            loc_144779c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)((char*)(x26) + 0xe4) = *(__int128*)((char*)(arg2) + 0x34);
        *(__int128*)((char*)(x26) + 0xd8) = *(__int128*)((char*)(arg2) + 0x28);
        sub_1447a70(this, &local_110);
        if (((local_118) & 1) != 0) {
            operator_delete@plt(local_128);
        }
        goto loc_1447988;
        loc_1447644:
        sub_14d90fc(&local_b8, arg2);
        local_d0 = 0;
        local_c0 = 0;
        x0 = (int64_t)(((char*)(&local_b8) + 8));
        x8 = (int64_t)((arg2 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14479c4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_c0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_1447814;
                goto loc_1447824;
            }
            auto call_32_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_c0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_32_1);
            loc_1447814:
            memcpy@plt(x23, x22, x21);
            loc_1447824:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)((char*)(x26) + 0x8c) = *(__int128*)((char*)(arg2) + 0x34);
        *(__int128*)((char*)(x26) + 0x80) = *(__int128*)((char*)(arg2) + 0x28);
        sub_1447cb0(this, &local_b8);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        goto loc_1447988;
        loc_1447680:
        sub_14d90fc(&local_60, arg2);
        local_78 = 0;
        local_68 = 0;
        x0 = (int64_t)(((char*)(&local_60) + 8));
        x8 = (int64_t)((arg2 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14479cc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_68 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_1447924;
                goto loc_1447934;
            }
            auto call_44_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_68 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_44_1);
            loc_1447924:
            memcpy@plt(x23, x22, x21);
            loc_1447934:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)((char*)(x26) + 0x34) = *(__int128*)((char*)(arg2) + 0x34);
        *(__int128*)((char*)(x26) + 0x28) = *(__int128*)((char*)(arg2) + 0x28);
        sub_1447ef0(this, &local_60);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        goto loc_1447988;
        loc_14479c0:
        throw_length_error_0x5ac64c();
        loc_14479c4:
        throw_length_error_0x5ac64c();
        loc_14479c8:
        throw_length_error_0x5ac64c();
        loc_14479cc:
        throw_length_error_0x5ac64c();
        // 0x1447574..0x1447a70: 319 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 74 basic blocks (7 unwind)
    }

    // vtable[69] @ 0x14496a0 (576 bytes, 144 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_87() /* ZombieAnimRig_ZombossMech::vfunc_87 */;
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(call_0_2);
        x26 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x138));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_144973c;
                goto loc_144974c;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_144973c:
            memcpy@plt(x23, x21, x22);
            loc_144974c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_14d90fc(&local_20, arg1);
            local_38 = 0;
            local_28 = 0;
            x0 = (int64_t)(((char*)(&local_20) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1449890;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_14497d8;
                    goto loc_14497e8;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_14497d8:
                memcpy@plt(x23, x22, x21);
                loc_14497e8:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
            ((auto(*)(...))(x26))(this, &local_8, 0, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_1);
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_1449890:
        throw_length_error_0x5ac64c();
        // 0x14496a0..0x14498e0: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // vtable[70] @ 0x144a7b8 (3708 bytes, 927 instructions)
    // strings: ["Zomboss_Damage_Cockpit_Back_State_1","Zomboss_Damage_Cockpit_Front_State_1","Zomboss_Damage_Jaw_State_1","Zomboss_Damage_Leg_Back_State_1","Zomboss_Damage_Leg_Front_State_1","Zomboss_Damage_Cockpit_Back_State_5","Zomboss_Damage_Cockpit_Front_State_5","Zomboss_Damage_Jaw_State_5","Zomboss_Damage_Leg_Back_State_5","Zomboss_Damage_Leg_Front_State_5","Zomboss_Damage_Cockpit_Back_State_3","Zomboss_Damage_Cockpit_Front_State_3","Zomboss_Damage_Jaw_State_3","Zomboss_Damage_Leg_Back_State_3","Zomboss_Damage_Leg_Front_State_3","Zomboss_Damage_Cockpit_Back_State_4","Zomboss_Damage_Cockpit_Front_State_4","Zomboss_Damage_Jaw_State_4","Zomboss_Damage_Leg_Back_State_4","Zomboss_Damage_Leg_Front_State_4","Zomboss_Damage_Cockpit_Back_State_2","Zomboss_Damage_Cockpit_Front_State_2","Zomboss_Damage_Jaw_State_2","Zomboss_Damage_Leg_Back_State_2","Zomboss_Damage_Leg_Front_State_2","Zomboss_Damage_Cockpit_Back_State_6","Zomboss_Damage_Cockpit_Front_State_6","Zomboss_Damage_Jaw_State_6","Zomboss_Damage_Leg_Back_State_6","Zomboss_Damage_Leg_Front_State_6"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        x8 = (int64_t)((((int32_t)(arg1)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c435f0) + (x8 << 2)) + g_data_0x1c435f0)))))) { // jump table @ 0x1c435f0
                case 0: goto loc_144a7e8;
                case 1: goto loc_144a898;
                case 2: goto loc_144a840;
                case 3: goto loc_144a86c;
                case 4: goto loc_144a814;
                case 5: goto loc_144a8c4;
                default: goto loc_144a8f0;
            }
            loc_144a7e8:
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2594da8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_144a90c;
            loc_144a7f8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2594dc8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_144aa9c;
            loc_144a808: // loop header
            x19 = (int64_t)(g_data_0x2594db0);
            goto loc_144a8f8;
        }
        loc_144a8f0:
        auto call_20_1 = sub_8ddcf8();
        x19 = (int64_t)(call_20_1);
        loc_144a8f8: // loop header
        return x19;
        loc_144a814:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2595028), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_144a824: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2595048), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_144ac84;
            loc_144a834: // loop header
            x19 = (int64_t)(g_data_0x2595030);
            goto loc_144a8f8;
        }
        auto call_26_1 = __cxa_guard_acquire@plt(g_data_0x2595028);
        if (((int32_t)(call_26_1)) == 0) goto loc_144a824;
        *(int64_t*)(g_data_0x2594fb0) = 0;
        *(int64_t*)((char*)(g_data_0x2594fb0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2594fb0) + 0x10) = 0;
        auto call_27_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_27_1) + 0x22) = 53;
        *(uint16_t*)((char*)(call_27_1) + 0x20) = 24421;
        *(__int128*)(g_data_0x2594fb0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(int64_t*)((char*)(g_data_0x2594fb0) + 0x10) = call_27_1;
        *(int64_t*)((g_data_0x2594fb0 + 0x18)) = 0;
        *(__int128*)(call_27_1) = *(__int128*)("Zomboss_Damage_Cockpit_Back_State_5");
        *(__int128*)((char*)(call_27_1) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_Cockpit_Back_State_5") + 0x10);
        *(uint8_t*)((char*)(call_27_1) + 0x23) = 0;
        *(int64_t*)((char*)((g_data_0x2594fb0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594fb0 + 0x18)) + 0x10) = 0;
        auto call_27_2 = operator_new@plt(48);
        *(int32_t*)((char*)(call_27_2) + 0x20) = 0x355f6574;
        *(__int128*)((char*)(g_data_0x2594fb0) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(int64_t*)((char*)(g_data_0x2594fb0) + 0x28) = call_27_2;
        *(int64_t*)((g_data_0x2594fb0 + 0x30)) = 0;
        *(__int128*)(call_27_2) = *(__int128*)("Zomboss_Damage_Cockpit_Front_State_5");
        *(__int128*)((char*)(call_27_2) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_Cockpit_Front_State_5") + 0x10);
        *(uint8_t*)((char*)(call_27_2) + 0x24) = 0;
        *(int64_t*)((char*)((g_data_0x2594fb0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594fb0 + 0x30)) + 0x10) = 0;
        auto call_27_3 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2594fb0) + 0x40) = call_27_3;
        *(__int128*)((char*)(g_data_0x2594fb0) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(int64_t*)((g_data_0x2594fb0 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_27_3) + 0x1a) = 0;
        *(__int128*)((char*)(call_27_3) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_Jaw_State_5") + 0xa);
        *(__int128*)(call_27_3) = *(__int128*)("Zomboss_Damage_Jaw_State_5");
        *(int64_t*)((char*)((g_data_0x2594fb0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594fb0 + 0x48)) + 0x10) = 0;
        auto call_27_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2594fb0) + 0x58) = call_27_4;
        *(__int128*)((char*)(g_data_0x2594fb0) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(int64_t*)((g_data_0x2594fb0 + 0x60)) = 0;
        *(uint8_t*)((char*)(call_27_4) + 0x1f) = 0;
        *(__int128*)((char*)(call_27_4) + 0xf) = *(__int128*)((char*)("Zomboss_Damage_Leg_Back_State_5") + 0xf);
        *(__int128*)(call_27_4) = *(__int128*)("Zomboss_Damage_Leg_Back_State_5");
        *(int64_t*)((char*)((g_data_0x2594fb0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594fb0 + 0x60)) + 0x10) = 0;
        auto call_27_5 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x2594fb0) + 0x70) = call_27_5;
        *(__int128*)(call_27_5) = *(__int128*)("Zomboss_Damage_Leg_Front_State_5");
        *(__int128*)((char*)(call_27_5) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_Leg_Front_State_5") + 0x10);
        *(uint8_t*)((char*)(call_27_5) + 0x20) = 0;
        *(__int128*)((char*)(g_data_0x2594fb0) + 0x60) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        __cxa_atexit@plt(g_data_0x5a2dcc, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2595028);
        goto loc_144a824;
        loc_144a840:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2594ee8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_144a850: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2594f08), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_144ae6c;
            loc_144a860: // loop header
            x19 = (int64_t)(g_data_0x2594ef0);
            goto loc_144a8f8;
        }
        auto call_30_1 = __cxa_guard_acquire@plt(g_data_0x2594ee8);
        if (((int32_t)(call_30_1)) == 0) goto loc_144a850;
        *(int64_t*)(g_data_0x2594e70) = 0;
        *(int64_t*)((char*)(g_data_0x2594e70) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2594e70) + 0x10) = 0;
        auto call_31_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_31_1) + 0x22) = 51;
        *(uint16_t*)((char*)(call_31_1) + 0x20) = 24421;
        *(__int128*)(g_data_0x2594e70) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(int64_t*)((char*)(g_data_0x2594e70) + 0x10) = call_31_1;
        *(int64_t*)((g_data_0x2594e70 + 0x18)) = 0;
        *(__int128*)(call_31_1) = *(__int128*)("Zomboss_Damage_Cockpit_Back_State_3");
        *(__int128*)((char*)(call_31_1) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_Cockpit_Back_State_3") + 0x10);
        *(uint8_t*)((char*)(call_31_1) + 0x23) = 0;
        *(int64_t*)((char*)((g_data_0x2594e70 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594e70 + 0x18)) + 0x10) = 0;
        auto call_31_2 = operator_new@plt(48);
        *(int32_t*)((char*)(call_31_2) + 0x20) = 0x335f6574;
        *(__int128*)((char*)(g_data_0x2594e70) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(int64_t*)((char*)(g_data_0x2594e70) + 0x28) = call_31_2;
        *(int64_t*)((g_data_0x2594e70 + 0x30)) = 0;
        *(__int128*)(call_31_2) = *(__int128*)("Zomboss_Damage_Cockpit_Front_State_3");
        *(__int128*)((char*)(call_31_2) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_Cockpit_Front_State_3") + 0x10);
        *(uint8_t*)((char*)(call_31_2) + 0x24) = 0;
        *(int64_t*)((char*)((g_data_0x2594e70 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594e70 + 0x30)) + 0x10) = 0;
        auto call_31_3 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2594e70) + 0x40) = call_31_3;
        *(__int128*)((char*)(g_data_0x2594e70) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(int64_t*)((g_data_0x2594e70 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_31_3) + 0x1a) = 0;
        *(__int128*)((char*)(call_31_3) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_Jaw_State_3") + 0xa);
        *(__int128*)(call_31_3) = *(__int128*)("Zomboss_Damage_Jaw_State_3");
        *(int64_t*)((char*)((g_data_0x2594e70 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594e70 + 0x48)) + 0x10) = 0;
        auto call_31_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2594e70) + 0x58) = call_31_4;
        *(__int128*)((char*)(g_data_0x2594e70) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(int64_t*)((g_data_0x2594e70 + 0x60)) = 0;
        *(uint8_t*)((char*)(call_31_4) + 0x1f) = 0;
        *(__int128*)((char*)(call_31_4) + 0xf) = *(__int128*)((char*)("Zomboss_Damage_Leg_Back_State_3") + 0xf);
        *(__int128*)(call_31_4) = *(__int128*)("Zomboss_Damage_Leg_Back_State_3");
        *(int64_t*)((char*)((g_data_0x2594e70 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594e70 + 0x60)) + 0x10) = 0;
        auto call_31_5 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x2594e70) + 0x70) = call_31_5;
        *(__int128*)(call_31_5) = *(__int128*)("Zomboss_Damage_Leg_Front_State_3");
        *(__int128*)((char*)(call_31_5) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_Leg_Front_State_3") + 0x10);
        *(uint8_t*)((char*)(call_31_5) + 0x20) = 0;
        *(__int128*)((char*)(g_data_0x2594e70) + 0x60) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        __cxa_atexit@plt(g_data_0x5a2c9c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2594ee8);
        goto loc_144a850;
        loc_144a86c:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2594f88), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_144a87c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2594fa8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_144b054;
            loc_144a88c: // loop header
            x19 = (int64_t)(g_data_0x2594f90);
            goto loc_144a8f8;
        }
        auto call_34_1 = __cxa_guard_acquire@plt(g_data_0x2594f88);
        if (((int32_t)(call_34_1)) == 0) goto loc_144a87c;
        *(int64_t*)(g_data_0x2594f10) = 0;
        *(int64_t*)((char*)(g_data_0x2594f10) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2594f10) + 0x10) = 0;
        auto call_35_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_35_1) + 0x22) = 52;
        *(uint16_t*)((char*)(call_35_1) + 0x20) = 24421;
        *(__int128*)(g_data_0x2594f10) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(int64_t*)((char*)(g_data_0x2594f10) + 0x10) = call_35_1;
        *(int64_t*)((g_data_0x2594f10 + 0x18)) = 0;
        *(__int128*)(call_35_1) = *(__int128*)("Zomboss_Damage_Cockpit_Back_State_4");
        *(__int128*)((char*)(call_35_1) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_Cockpit_Back_State_4") + 0x10);
        *(uint8_t*)((char*)(call_35_1) + 0x23) = 0;
        *(int64_t*)((char*)((g_data_0x2594f10 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594f10 + 0x18)) + 0x10) = 0;
        auto call_35_2 = operator_new@plt(48);
        *(int32_t*)((char*)(call_35_2) + 0x20) = 0x345f6574;
        *(__int128*)((char*)(g_data_0x2594f10) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(int64_t*)((char*)(g_data_0x2594f10) + 0x28) = call_35_2;
        *(int64_t*)((g_data_0x2594f10 + 0x30)) = 0;
        *(__int128*)(call_35_2) = *(__int128*)("Zomboss_Damage_Cockpit_Front_State_4");
        *(__int128*)((char*)(call_35_2) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_Cockpit_Front_State_4") + 0x10);
        *(uint8_t*)((char*)(call_35_2) + 0x24) = 0;
        *(int64_t*)((char*)((g_data_0x2594f10 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594f10 + 0x30)) + 0x10) = 0;
        auto call_35_3 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2594f10) + 0x40) = call_35_3;
        *(__int128*)((char*)(g_data_0x2594f10) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(int64_t*)((g_data_0x2594f10 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_35_3) + 0x1a) = 0;
        *(__int128*)((char*)(call_35_3) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_Jaw_State_4") + 0xa);
        *(__int128*)(call_35_3) = *(__int128*)("Zomboss_Damage_Jaw_State_4");
        *(int64_t*)((char*)((g_data_0x2594f10 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594f10 + 0x48)) + 0x10) = 0;
        auto call_35_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2594f10) + 0x58) = call_35_4;
        *(__int128*)((char*)(g_data_0x2594f10) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(int64_t*)((g_data_0x2594f10 + 0x60)) = 0;
        *(uint8_t*)((char*)(call_35_4) + 0x1f) = 0;
        *(__int128*)((char*)(call_35_4) + 0xf) = *(__int128*)((char*)("Zomboss_Damage_Leg_Back_State_4") + 0xf);
        *(__int128*)(call_35_4) = *(__int128*)("Zomboss_Damage_Leg_Back_State_4");
        *(int64_t*)((char*)((g_data_0x2594f10 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594f10 + 0x60)) + 0x10) = 0;
        auto call_35_5 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x2594f10) + 0x70) = call_35_5;
        *(__int128*)(call_35_5) = *(__int128*)("Zomboss_Damage_Leg_Front_State_4");
        *(__int128*)((char*)(call_35_5) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_Leg_Front_State_4") + 0x10);
        *(uint8_t*)((char*)(call_35_5) + 0x20) = 0;
        *(__int128*)((char*)(g_data_0x2594f10) + 0x60) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        __cxa_atexit@plt(g_data_0x5a2d34, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2594f88);
        goto loc_144a87c;
        loc_144a898:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2594e48), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_144a8a8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2594e68), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_144b23c;
            loc_144a8b8: // loop header
            x19 = (int64_t)(g_data_0x2594e50);
            goto loc_144a8f8;
        }
        auto call_38_1 = __cxa_guard_acquire@plt(g_data_0x2594e48);
        if (((int32_t)(call_38_1)) == 0) goto loc_144a8a8;
        *(int64_t*)(g_data_0x2594dd0) = 0;
        *(int64_t*)((char*)(g_data_0x2594dd0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2594dd0) + 0x10) = 0;
        auto call_39_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_39_1) + 0x22) = 50;
        *(uint16_t*)((char*)(call_39_1) + 0x20) = 24421;
        *(__int128*)(g_data_0x2594dd0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(int64_t*)((char*)(g_data_0x2594dd0) + 0x10) = call_39_1;
        *(int64_t*)((g_data_0x2594dd0 + 0x18)) = 0;
        *(__int128*)(call_39_1) = *(__int128*)("Zomboss_Damage_Cockpit_Back_State_2");
        *(__int128*)((char*)(call_39_1) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_Cockpit_Back_State_2") + 0x10);
        *(uint8_t*)((char*)(call_39_1) + 0x23) = 0;
        *(int64_t*)((char*)((g_data_0x2594dd0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594dd0 + 0x18)) + 0x10) = 0;
        auto call_39_2 = operator_new@plt(48);
        *(int32_t*)((char*)(call_39_2) + 0x20) = 0x325f6574;
        *(__int128*)((char*)(g_data_0x2594dd0) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(int64_t*)((char*)(g_data_0x2594dd0) + 0x28) = call_39_2;
        *(int64_t*)((g_data_0x2594dd0 + 0x30)) = 0;
        *(__int128*)(call_39_2) = *(__int128*)("Zomboss_Damage_Cockpit_Front_State_2");
        *(__int128*)((char*)(call_39_2) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_Cockpit_Front_State_2") + 0x10);
        *(uint8_t*)((char*)(call_39_2) + 0x24) = 0;
        *(int64_t*)((char*)((g_data_0x2594dd0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594dd0 + 0x30)) + 0x10) = 0;
        auto call_39_3 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2594dd0) + 0x40) = call_39_3;
        *(__int128*)((char*)(g_data_0x2594dd0) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(int64_t*)((g_data_0x2594dd0 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_39_3) + 0x1a) = 0;
        *(__int128*)((char*)(call_39_3) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_Jaw_State_2") + 0xa);
        *(__int128*)(call_39_3) = *(__int128*)("Zomboss_Damage_Jaw_State_2");
        *(int64_t*)((char*)((g_data_0x2594dd0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594dd0 + 0x48)) + 0x10) = 0;
        auto call_39_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2594dd0) + 0x58) = call_39_4;
        *(__int128*)((char*)(g_data_0x2594dd0) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(int64_t*)((g_data_0x2594dd0 + 0x60)) = 0;
        *(uint8_t*)((char*)(call_39_4) + 0x1f) = 0;
        *(__int128*)((char*)(call_39_4) + 0xf) = *(__int128*)((char*)("Zomboss_Damage_Leg_Back_State_2") + 0xf);
        *(__int128*)(call_39_4) = *(__int128*)("Zomboss_Damage_Leg_Back_State_2");
        *(int64_t*)((char*)((g_data_0x2594dd0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594dd0 + 0x60)) + 0x10) = 0;
        auto call_39_5 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x2594dd0) + 0x70) = call_39_5;
        *(__int128*)(call_39_5) = *(__int128*)("Zomboss_Damage_Leg_Front_State_2");
        *(__int128*)((char*)(call_39_5) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_Leg_Front_State_2") + 0x10);
        *(uint8_t*)((char*)(call_39_5) + 0x20) = 0;
        *(__int128*)((char*)(g_data_0x2594dd0) + 0x60) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        __cxa_atexit@plt(g_data_0x5a2c04, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2594e48);
        goto loc_144a8a8;
        loc_144a8c4:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25950c8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_144a8d4: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25950e8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_144b424;
            loc_144a8e4: // loop header
            x19 = (int64_t)(g_data_0x25950d0);
            goto loc_144a8f8;
        }
        auto call_42_1 = __cxa_guard_acquire@plt(g_data_0x25950c8);
        if (((int32_t)(call_42_1)) == 0) goto loc_144a8d4;
        *(int64_t*)(g_data_0x2595050) = 0;
        *(int64_t*)((char*)(g_data_0x2595050) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2595050) + 0x10) = 0;
        auto call_43_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_43_1) + 0x22) = 54;
        *(uint16_t*)((char*)(call_43_1) + 0x20) = 24421;
        *(__int128*)(g_data_0x2595050) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(int64_t*)((char*)(g_data_0x2595050) + 0x10) = call_43_1;
        *(int64_t*)((g_data_0x2595050 + 0x18)) = 0;
        *(__int128*)(call_43_1) = *(__int128*)("Zomboss_Damage_Cockpit_Back_State_6");
        *(__int128*)((char*)(call_43_1) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_Cockpit_Back_State_6") + 0x10);
        *(uint8_t*)((char*)(call_43_1) + 0x23) = 0;
        *(int64_t*)((char*)((g_data_0x2595050 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2595050 + 0x18)) + 0x10) = 0;
        auto call_43_2 = operator_new@plt(48);
        *(int32_t*)((char*)(call_43_2) + 0x20) = 0x365f6574;
        *(__int128*)((char*)(g_data_0x2595050) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(int64_t*)((char*)(g_data_0x2595050) + 0x28) = call_43_2;
        *(int64_t*)((g_data_0x2595050 + 0x30)) = 0;
        *(__int128*)(call_43_2) = *(__int128*)("Zomboss_Damage_Cockpit_Front_State_6");
        *(__int128*)((char*)(call_43_2) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_Cockpit_Front_State_6") + 0x10);
        *(uint8_t*)((char*)(call_43_2) + 0x24) = 0;
        *(int64_t*)((char*)((g_data_0x2595050 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2595050 + 0x30)) + 0x10) = 0;
        auto call_43_3 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2595050) + 0x40) = call_43_3;
        *(__int128*)((char*)(g_data_0x2595050) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(int64_t*)((g_data_0x2595050 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_43_3) + 0x1a) = 0;
        *(__int128*)((char*)(call_43_3) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_Jaw_State_6") + 0xa);
        *(__int128*)(call_43_3) = *(__int128*)("Zomboss_Damage_Jaw_State_6");
        *(int64_t*)((char*)((g_data_0x2595050 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2595050 + 0x48)) + 0x10) = 0;
        auto call_43_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2595050) + 0x58) = call_43_4;
        *(__int128*)((char*)(g_data_0x2595050) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(int64_t*)((g_data_0x2595050 + 0x60)) = 0;
        *(uint8_t*)((char*)(call_43_4) + 0x1f) = 0;
        *(__int128*)((char*)(call_43_4) + 0xf) = *(__int128*)((char*)("Zomboss_Damage_Leg_Back_State_6") + 0xf);
        *(__int128*)(call_43_4) = *(__int128*)("Zomboss_Damage_Leg_Back_State_6");
        *(int64_t*)((char*)((g_data_0x2595050 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2595050 + 0x60)) + 0x10) = 0;
        auto call_43_5 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x2595050) + 0x70) = call_43_5;
        *(__int128*)(call_43_5) = *(__int128*)("Zomboss_Damage_Leg_Front_State_6");
        *(__int128*)((char*)(call_43_5) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_Leg_Front_State_6") + 0x10);
        *(uint8_t*)((char*)(call_43_5) + 0x20) = 0;
        *(__int128*)((char*)(g_data_0x2595050) + 0x60) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        __cxa_atexit@plt(g_data_0x5a2e64, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25950c8);
        goto loc_144a8d4;
        loc_144a90c:
        auto call_22_1 = __cxa_guard_acquire@plt(g_data_0x2594da8);
        if (((int32_t)(call_22_1)) == 0) goto loc_144a7f8;
        *(int64_t*)(g_data_0x2594d30) = 0;
        *(int64_t*)((char*)(g_data_0x2594d30) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2594d30) + 0x10) = 0;
        auto call_23_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_23_1) + 0x22) = 49;
        *(uint16_t*)((char*)(call_23_1) + 0x20) = 24421;
        *(__int128*)(g_data_0x2594d30) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(int64_t*)((char*)(g_data_0x2594d30) + 0x10) = call_23_1;
        *(int64_t*)((g_data_0x2594d30 + 0x18)) = 0;
        *(__int128*)(call_23_1) = *(__int128*)("Zomboss_Damage_Cockpit_Back_State_1");
        *(__int128*)((char*)(call_23_1) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_Cockpit_Back_State_1") + 0x10);
        *(uint8_t*)((char*)(call_23_1) + 0x23) = 0;
        *(int64_t*)((char*)((g_data_0x2594d30 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594d30 + 0x18)) + 0x10) = 0;
        auto call_23_2 = operator_new@plt(48);
        *(int32_t*)((char*)(call_23_2) + 0x20) = 0x315f6574;
        *(__int128*)((char*)(g_data_0x2594d30) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(int64_t*)((char*)(g_data_0x2594d30) + 0x28) = call_23_2;
        *(int64_t*)((g_data_0x2594d30 + 0x30)) = 0;
        *(__int128*)(call_23_2) = *(__int128*)("Zomboss_Damage_Cockpit_Front_State_1");
        *(__int128*)((char*)(call_23_2) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_Cockpit_Front_State_1") + 0x10);
        *(uint8_t*)((char*)(call_23_2) + 0x24) = 0;
        *(int64_t*)((char*)((g_data_0x2594d30 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594d30 + 0x30)) + 0x10) = 0;
        auto call_23_3 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2594d30) + 0x40) = call_23_3;
        *(__int128*)((char*)(g_data_0x2594d30) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(int64_t*)((g_data_0x2594d30 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_23_3) + 0x1a) = 0;
        *(__int128*)((char*)(call_23_3) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_Jaw_State_1") + 0xa);
        *(__int128*)(call_23_3) = *(__int128*)("Zomboss_Damage_Jaw_State_1");
        *(int64_t*)((char*)((g_data_0x2594d30 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594d30 + 0x48)) + 0x10) = 0;
        auto call_23_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2594d30) + 0x58) = call_23_4;
        *(__int128*)((char*)(g_data_0x2594d30) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(int64_t*)((g_data_0x2594d30 + 0x60)) = 0;
        *(uint8_t*)((char*)(call_23_4) + 0x1f) = 0;
        *(__int128*)((char*)(call_23_4) + 0xf) = *(__int128*)((char*)("Zomboss_Damage_Leg_Back_State_1") + 0xf);
        *(__int128*)(call_23_4) = *(__int128*)("Zomboss_Damage_Leg_Back_State_1");
        *(int64_t*)((char*)((g_data_0x2594d30 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594d30 + 0x60)) + 0x10) = 0;
        auto call_23_5 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x2594d30) + 0x70) = call_23_5;
        *(__int128*)(call_23_5) = *(__int128*)("Zomboss_Damage_Leg_Front_State_1");
        *(__int128*)((char*)(call_23_5) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_Leg_Front_State_1") + 0x10);
        *(uint8_t*)((char*)(call_23_5) + 0x20) = 0;
        *(__int128*)((char*)(g_data_0x2594d30) + 0x60) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        __cxa_atexit@plt(g_data_0x5a2b6c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2594da8);
        goto loc_144a7f8;
        loc_144aa9c:
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x2594dc8);
        if (((int32_t)(call_24_1)) == 0) goto loc_144a808;
        sub_5db468(g_data_0x2594db0, g_data_0x2594d30, (g_data_0x2594d30 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2594db0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2594dc8);
        x19 = (int64_t)(g_data_0x2594db0);
        goto loc_144a8f8;
        loc_144ac84:
        auto call_28_1 = __cxa_guard_acquire@plt(g_data_0x2595048);
        if (((int32_t)(call_28_1)) == 0) goto loc_144a834;
        sub_5db468(g_data_0x2595030, g_data_0x2594fb0, (g_data_0x2594fb0 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2595030, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2595048);
        x19 = (int64_t)(g_data_0x2595030);
        goto loc_144a8f8;
        loc_144ae6c:
        auto call_32_1 = __cxa_guard_acquire@plt(g_data_0x2594f08);
        if (((int32_t)(call_32_1)) == 0) goto loc_144a860;
        sub_5db468(g_data_0x2594ef0, g_data_0x2594e70, (g_data_0x2594e70 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2594ef0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2594f08);
        x19 = (int64_t)(g_data_0x2594ef0);
        goto loc_144a8f8;
        loc_144b054:
        auto call_36_1 = __cxa_guard_acquire@plt(g_data_0x2594fa8);
        if (((int32_t)(call_36_1)) == 0) goto loc_144a88c;
        sub_5db468(g_data_0x2594f90, g_data_0x2594f10, (g_data_0x2594f10 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2594f90, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2594fa8);
        x19 = (int64_t)(g_data_0x2594f90);
        goto loc_144a8f8;
        loc_144b23c:
        auto call_40_1 = __cxa_guard_acquire@plt(g_data_0x2594e68);
        if (((int32_t)(call_40_1)) == 0) goto loc_144a8b8;
        sub_5db468(g_data_0x2594e50, g_data_0x2594dd0, (g_data_0x2594dd0 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2594e50, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2594e68);
        x19 = (int64_t)(g_data_0x2594e50);
        goto loc_144a8f8;
        loc_144b424:
        auto call_44_1 = __cxa_guard_acquire@plt(g_data_0x25950e8);
        if (((int32_t)(call_44_1)) == 0) goto loc_144a8e4;
        sub_5db468(g_data_0x25950d0, g_data_0x2595050, (g_data_0x2595050 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x25950d0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25950e8);
        x19 = (int64_t)(g_data_0x25950d0);
        goto loc_144a8f8;
        // 0x144a7b8..0x144b634: 927 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 89 basic blocks (18 unwind)
    }

    // vtable[71] @ 0x144a688 (12 bytes, 3 instructions)
    // strings: ["Pre_Intro"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "Pre_Intro";
        // 0x144a688..0x144a694: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[72] @ 0x144a694 (12 bytes, 3 instructions)
    // strings: ["intro"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "intro";
        // 0x144a694..0x144a6a0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[73] @ 0x144a6a0 (12 bytes, 3 instructions)
    // strings: ["idle"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "idle";
        // 0x144a6a0..0x144a6ac: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[74] @ 0x144a6ac (12 bytes, 3 instructions)
    // strings: ["walk_forward"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "walk_forward";
        // 0x144a6ac..0x144a6b8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[75] @ 0x144a6b8 (12 bytes, 3 instructions)
    // strings: ["walk_backwards"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "walk_backwards";
        // 0x144a6b8..0x144a6c4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x144a6c4 (12 bytes, 3 instructions)
    // strings: ["walk_up"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "walk_up";
        // 0x144a6c4..0x144a6d0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0x144a6d0 (12 bytes, 3 instructions)
    // strings: ["walk_down"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "walk_down";
        // 0x144a6d0..0x144a6dc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[78] @ 0x144a6dc (12 bytes, 3 instructions)
    // strings: ["walk_forward"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "walk_forward";
        // 0x144a6dc..0x144a6e8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[79] @ 0x144a6e8 (12 bytes, 3 instructions)
    // strings: ["jump_start"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_79(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "jump_start";
        // 0x144a6e8..0x144a6f4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[80] @ 0x144a6f4 (12 bytes, 3 instructions)
    // strings: ["jump_mid"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "jump_mid";
        // 0x144a6f4..0x144a700: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0x144a700 (12 bytes, 3 instructions)
    // strings: ["jump_land"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "jump_land";
        // 0x144a700..0x144a70c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[82] @ 0x144a70c (12 bytes, 3 instructions)
    // strings: ["stomp"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_82(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "stomp";
        // 0x144a70c..0x144a718: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[83] @ 0x144a718 (12 bytes, 3 instructions)
    // strings: ["zombie_portal_start"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_83(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "zombie_portal_start";
        // 0x144a718..0x144a724: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[84] @ 0x144a724 (12 bytes, 3 instructions)
    // strings: ["zombie_portal_loop"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "zombie_portal_loop";
        // 0x144a724..0x144a730: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[85] @ 0x144a730 (12 bytes, 3 instructions)
    // strings: ["zombie_portal_end"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_85(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "zombie_portal_end";
        // 0x144a730..0x144a73c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[86] @ 0x144a73c (12 bytes, 3 instructions)
    // strings: ["stomp"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "stomp";
        // 0x144a73c..0x144a748: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[87] @ 0x144a748 (12 bytes, 3 instructions)
    // strings: ["missile_start"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "missile_start";
        // 0x144a748..0x144a754: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[88] @ 0x144a754 (12 bytes, 3 instructions)
    // strings: ["rocket_launch"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "rocket_launch";
        // 0x144a754..0x144a760: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[89] @ 0x144a760 (12 bytes, 3 instructions)
    // strings: ["stun_start"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_89(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "stun_start";
        // 0x144a760..0x144a76c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[90] @ 0x144a76c (12 bytes, 3 instructions)
    // strings: ["stun_loop"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "stun_loop";
        // 0x144a76c..0x144a778: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[91] @ 0x144a778 (12 bytes, 3 instructions)
    // strings: ["stun_end"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_91(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "stun_end";
        // 0x144a778..0x144a784: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x144a784 (12 bytes, 3 instructions)
    // strings: ["die"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "die";
        // 0x144a784..0x144a790: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x144a790 (12 bytes, 3 instructions)
    // strings: ["die_talk"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "die_talk";
        // 0x144a790..0x144a79c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x144a79c (12 bytes, 3 instructions)
    // strings: ["die_exit"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "die_exit";
        // 0x144a79c..0x144a7a8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x144a7a8 (16 bytes, 4 instructions)
    // floats: [-8796093022208]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(float*)(sret_x8) = 0.0f;
        *(float*)((char*)(sret_x8) + 0x4) = -80.0f;
        return;
        // 0x144a7a8..0x144a7b8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5a2b6c (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5a2b6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2594d30);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_5a2bd0;
            loc_5a2b90: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_5a2be0;
            loc_5a2b98: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_5a2ba0: // loop header
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_4_1);
            }
            loc_5a2ba8: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2594d30))) & 1) != 0) goto loc_5a2bf4;
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_5a2b90;
        loc_5a2bd0:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_5a2b98;
        loc_5a2be0:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_5a2ba0;
        goto loc_5a2ba8;
        loc_5a2bf4:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5a2b6c..0x5a2c04: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x5a2c04 (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5a2c04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2594dd0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_5a2c68;
            loc_5a2c28: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_5a2c78;
            loc_5a2c30: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_5a2c38: // loop header
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_4_1);
            }
            loc_5a2c40: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2594dd0))) & 1) != 0) goto loc_5a2c8c;
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_5a2c28;
        loc_5a2c68:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_5a2c30;
        loc_5a2c78:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_5a2c38;
        goto loc_5a2c40;
        loc_5a2c8c:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5a2c04..0x5a2c9c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x5a2c9c (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5a2c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2594e70);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_5a2d00;
            loc_5a2cc0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_5a2d10;
            loc_5a2cc8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_5a2cd0: // loop header
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_4_1);
            }
            loc_5a2cd8: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2594e70))) & 1) != 0) goto loc_5a2d24;
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_5a2cc0;
        loc_5a2d00:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_5a2cc8;
        loc_5a2d10:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_5a2cd0;
        goto loc_5a2cd8;
        loc_5a2d24:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5a2c9c..0x5a2d34: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x5a2d34 (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5a2d34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2594f10);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_5a2d98;
            loc_5a2d58: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_5a2da8;
            loc_5a2d60: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_5a2d68: // loop header
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_4_1);
            }
            loc_5a2d70: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2594f10))) & 1) != 0) goto loc_5a2dbc;
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_5a2d58;
        loc_5a2d98:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_5a2d60;
        loc_5a2da8:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_5a2d68;
        goto loc_5a2d70;
        loc_5a2dbc:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5a2d34..0x5a2dcc: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x5a2dcc (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5a2dcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2594fb0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_5a2e30;
            loc_5a2df0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_5a2e40;
            loc_5a2df8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_5a2e00: // loop header
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_4_1);
            }
            loc_5a2e08: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2594fb0))) & 1) != 0) goto loc_5a2e54;
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_5a2df0;
        loc_5a2e30:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_5a2df8;
        loc_5a2e40:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_5a2e00;
        goto loc_5a2e08;
        loc_5a2e54:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5a2dcc..0x5a2e64: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x5a2e64 (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5a2e64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2595050);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_5a2ec8;
            loc_5a2e88: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_5a2ed8;
            loc_5a2e90: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_5a2e98: // loop header
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_4_1);
            }
            loc_5a2ea0: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2595050))) & 1) != 0) goto loc_5a2eec;
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_5a2e88;
        loc_5a2ec8:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_5a2e90;
        loc_5a2ed8:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_5a2e98;
        goto loc_5a2ea0;
        loc_5a2eec:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5a2e64..0x5a2efc: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x14468f0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto ZombieAnimRig_ZombossMech_getRtClass_0x14468f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594d20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594d20) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_ZombossMech", call_1_2, &ZombieAnimRig_ZombossMech_construct_0x14469c0);
            ZombieAnimRig_ZombossMech_registerClass_0x1446a30();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594d20));
        }
        return x0;
        // 0x14468f0..0x1446958: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14469c0 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto ZombieAnimRig_ZombossMech_construct_0x14469c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(664);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_ZombossMech;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_ZombossMech + 800);
        return call_0_1;
        // 0x14469c0..0x1446a30: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1446a30 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto ZombieAnimRig_ZombossMech_registerClass_0x1446a30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ZombieAnimRig_ZombossMech") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_ZombossMech");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_ZombossMech_buildSymbols_0x1446b18, 664, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1446a30..0x1446b10: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1446b18 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto ZombieAnimRig_ZombossMech_buildSymbols_0x1446b18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2594d20));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594d20) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_ZombossMech", call_1_2, &ZombieAnimRig_ZombossMech_construct_0x14469c0);
            ZombieAnimRig_ZombossMech_registerClass_0x1446a30();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2594d20));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2594d20));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594d20) = call_3_1;
            auto call_3_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_3_1->vfunc_8("ZombieAnimRig_ZombossMech", call_3_2, &ZombieAnimRig_ZombossMech_construct_0x14469c0);
            ZombieAnimRig_ZombossMech_registerClass_0x1446a30();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2594d20));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x1446b18..0x1446ca4: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1446ccc (496 bytes, 124 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1446ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto vcall_0_1 = arg0->vfunc_70(0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x23) {
            x22 = (int64_t)((((int32_t)(((uint32_t)(((int32_t)x20)) >> 31))) ^ 1));
            do {
                sub_9db8d0(arg0, x21, ((int32_t)x22));
                x21 = (int64_t)((x21 + 24));
            } while (x23 != x21);
        }
        auto vcall_3_1 = arg0->vfunc_70(1);
        x21 = (int64_t)(*(int64_t*)(vcall_3_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_3_1) + 0x8));
        if (x21 != x22) {
            do {
                sub_9db8d0(arg0, x21, (((int32_t)x20) > 0));
                x21 = (int64_t)((x21 + 24));
            } while (x22 != x21);
        }
        auto vcall_5_1 = arg0->vfunc_70(2);
        x21 = (int64_t)(*(int64_t*)(vcall_5_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_5_1) + 0x8));
        if (x21 != x22) {
            do {
                sub_9db8d0(arg0, x21, (((int32_t)x20) > 1));
                x21 = (int64_t)((x21 + 24));
            } while (x22 != x21);
        }
        auto vcall_7_1 = arg0->vfunc_70(3);
        x21 = (int64_t)(*(int64_t*)(vcall_7_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_7_1) + 0x8));
        if (x21 != x22) {
            do {
                sub_9db8d0(arg0, x21, (((int32_t)x20) > 2));
                x21 = (int64_t)((x21 + 24));
            } while (x22 != x21);
        }
        auto vcall_9_1 = arg0->vfunc_70(4);
        x21 = (int64_t)(*(int64_t*)(vcall_9_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_9_1) + 0x8));
        if (x21 != x22) {
            do {
                sub_9db8d0(arg0, x21, (((int32_t)x20) > 3));
                x21 = (int64_t)((x21 + 24));
            } while (x22 != x21);
        }
        auto vcall_11_1 = arg0->vfunc_70(5);
        x21 = (int64_t)(*(int64_t*)(vcall_11_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_11_1) + 0x8));
        if (x21 != x22) {
            do {
                sub_9db8d0(arg0, x21, (((int32_t)x20) > 4));
                x21 = (int64_t)((x21 + 24));
            } while (x22 != x21);
        }
        auto vcall_13_1 = arg0->vfunc_70(6);
        x0 = (int64_t)(vcall_13_1);
        x21 = (int64_t)(*(int64_t*)(vcall_13_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_13_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto call_14_1 = sub_9db8d0(arg0, x21, (((int32_t)x20) > 5));
                x0 = (int64_t)(call_14_1);
                x21 = (int64_t)((x21 + 24));
            } while (x22 != x21);
        }
        return x0;
        // 0x1446ccc..0x1446ebc: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1447a70 (576 bytes, 144 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto sub_1447a70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_74() /* ZombieAnimRig_ZombossMech::vfunc_74 */;
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(call_0_2);
        x26 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x138));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_1447b0c;
                goto loc_1447b1c;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_1447b0c:
            memcpy@plt(x23, x21, x22);
            loc_1447b1c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_14d90fc(&local_20, arg1);
            local_38 = 0;
            local_28 = 0;
            x0 = (int64_t)(((char*)(&local_20) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1447c60;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_1447ba8;
                    goto loc_1447bb8;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_1447ba8:
                memcpy@plt(x23, x22, x21);
                loc_1447bb8:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
            ((auto(*)(...))(x26))(this, &local_8, 0, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_1);
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_1447c60:
        throw_length_error_0x5ac64c();
        // 0x1447a70..0x1447cb0: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x1447cb0 (576 bytes, 144 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto sub_1447cb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_75() /* ZombieAnimRig_ZombossMech::vfunc_75 */;
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(call_0_2);
        x26 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x138));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_1447d4c;
                goto loc_1447d5c;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_1447d4c:
            memcpy@plt(x23, x21, x22);
            loc_1447d5c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_14d90fc(&local_20, arg1);
            local_38 = 0;
            local_28 = 0;
            x0 = (int64_t)(((char*)(&local_20) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1447ea0;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_1447de8;
                    goto loc_1447df8;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_1447de8:
                memcpy@plt(x23, x22, x21);
                loc_1447df8:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
            ((auto(*)(...))(x26))(this, &local_8, 0, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_1);
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_1447ea0:
        throw_length_error_0x5ac64c();
        // 0x1447cb0..0x1447ef0: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x1447ef0 (576 bytes, 144 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto sub_1447ef0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_77() /* ZombieAnimRig_ZombossMech::vfunc_77 */;
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(call_0_2);
        x26 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x138));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_1447f8c;
                goto loc_1447f9c;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_1447f8c:
            memcpy@plt(x23, x21, x22);
            loc_1447f9c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_14d90fc(&local_20, arg1);
            local_38 = 0;
            local_28 = 0;
            x0 = (int64_t)(((char*)(&local_20) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14480e0;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_1448028;
                    goto loc_1448038;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_1448028:
                memcpy@plt(x23, x22, x21);
                loc_1448038:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
            ((auto(*)(...))(x26))(this, &local_8, 0, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_1);
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_14480e0:
        throw_length_error_0x5ac64c();
        // 0x1447ef0..0x1448130: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x1448130 (576 bytes, 144 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto sub_1448130(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_76() /* ZombieAnimRig_ZombossMech::vfunc_76 */;
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(call_0_2);
        x26 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x138));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_14481cc;
                goto loc_14481dc;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_14481cc:
            memcpy@plt(x23, x21, x22);
            loc_14481dc:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_14d90fc(&local_20, arg1);
            local_38 = 0;
            local_28 = 0;
            x0 = (int64_t)(((char*)(&local_20) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1448320;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_1448268;
                    goto loc_1448278;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_1448268:
                memcpy@plt(x23, x22, x21);
                loc_1448278:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
            ((auto(*)(...))(x26))(this, &local_8, 0, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_1);
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_1448320:
        throw_length_error_0x5ac64c();
        // 0x1448130..0x1448370: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x144b694 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto ZombieAnimRig_ZombossMech_0x10_vfunc_0_0x144b694(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x144b694..0x144b6ec: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x144b6ec (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto ZombieAnimRig_ZombossMech_0x10_vfunc_1_0x144b6ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x144b6ec..0x144b74c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (96 slots of 0x24d7420) ---
    //   [0] 0x1446958  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1446b10  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0x144b634  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0x1446ca4  own implementation (rendered above); introduced by PopAnimRig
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
    //   [67] 0x1447338  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [68] 0x1447574  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [69] 0x14496a0  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [70] 0x144a7b8  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [71] 0x144a688  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [72] 0x144a694  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [73] 0x144a6a0  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [74] 0x144a6ac  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [75] 0x144a6b8  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [76] 0x144a6c4  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [77] 0x144a6d0  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [78] 0x144a6dc  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [79] 0x144a6e8  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [80] 0x144a6f4  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [81] 0x144a700  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [82] 0x144a70c  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [83] 0x144a718  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [84] 0x144a724  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [85] 0x144a730  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [86] 0x144a73c  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [87] 0x144a748  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [88] 0x144a754  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [89] 0x144a760  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [90] 0x144a76c  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [91] 0x144a778  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [92] 0x144a784  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [93] 0x144a790  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [94] 0x144a79c  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [95] 0x144a7a8  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
};
