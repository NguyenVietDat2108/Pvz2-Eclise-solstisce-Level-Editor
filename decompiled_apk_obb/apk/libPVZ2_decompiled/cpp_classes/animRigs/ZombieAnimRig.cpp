// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig | VTable: 0x23abf70 (67 virtual slots) | type_info 0x23ac1d0 | sizeof: 0x298 (664 bytes)
// C++ name: ZombieAnimRig
// Inheritance (RTTI primary bases): ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23ac198 (offset_to_top -16, 6 slots): 0x8de4bc, 0x8de514, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig : public PopAnimRig {
public:
    // Member Fields (35 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_saturation; // +0x18 (PopAnimRig :: float)
    int64_t ptr_20; // +0x20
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
    __int128 u8_b0; // +0xb0
    __int128 u8_bc; // +0xbc
    int64_t ptr_d0; // +0xd0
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

    // vtable[0] @ 0x8dbb70 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig"]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572ea0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572ea0) = call_1_1;
            auto call_1_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_1_1->vfunc_8("ZombieAnimRig", call_1_2, &ZombieAnimRig_construct_0x8dbbd8);
            ZombieAnimRig_registerClass_0x8dbc48();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572ea0));
        }
        return x0;
        // 0x8dbb70..0x8dbbd8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8dbd10 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8dbd10..0x8dbd18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5db964 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieAnimRig;
        this->ptr_10 = (&vtable_ZombieAnimRig + 568);
        if (((this->m_zombieType) & 1) != 0) {
            operator_delete@plt(this->m_zombieType_data);
        }
        if (((this->m_groundTrackName) & 1) != 0) {
            operator_delete@plt(this->m_groundTrackName_data);
        }
        return PopAnimRig_vfunc_2_0x9d9ee8(this);
        // 0x5db964..0x5db9bc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8de45c (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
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
        // 0x8de45c..0x8de4bc: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x8de104 (264 bytes, 66 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        PopAnimRig_vfunc_21_0x9deb38(this);
        this->m_state = 0;
        this->m_readyToDie = 0;
        *(__int128*)(&this->m_lastGroundTrackOffset) = *(__int128*)(&g_data_0x1bb5220) /* rodata 0x1bb5220: u32x4={0x0, 0x0, 0x3f800000, 0x7f7fffff} */;
        this->vfunc_47() /* ZombieAnimRig::vfunc_47 */;
        this->vfunc_64(/* sret_x8= */ sp) /* ZombieAnimRig::vfunc_64 */;
        sub_9db8d0(this, sp, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        this->vfunc_65(/* sret_x8= */ sp) /* ZombieAnimRig::vfunc_65 */;
        sub_9db8d0(this, sp, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_4_1 = this->vfunc_53() /* ZombieAnimRig::vfunc_53 */;
        x0 = (int64_t)(vcall_4_1);
        return x0;
        // 0x8de104..0x8de20c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[23] @ 0x8de394 (44 bytes, 11 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_state)) == 2) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x274), 3.4028235e+38f); // 0x8de3ac
            if (*(float*)((char*)(x0) + 0x274) < 3.4028235e+38f) {
                *(uint8_t*)((char*)(x0) + 0x278) = 1;
            }
        }
        return x0;
        // 0x8de394..0x8de3c0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x8dc27c (484 bytes, 121 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        this->vfunc_58(/* sret_x8= */ &local_8) /* ZombieAnimRig::vfunc_58 */;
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8dc410;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_8dc344;
                goto loc_8dc354;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_8dc344:
            memcpy@plt(x23, x22, x21);
            loc_8dc354:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbfb0(this, &local_8, 3, &local_20);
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
        loc_8dc410:
        throw_length_error_0x5ac64c();
        // 0x8dc27c..0x8dc460: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // vtable[33] @ 0x8dc460 (688 bytes, 172 instructions)
    // floats: [64]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        this->vfunc_59(/* sret_x8= */ &local_8) /* ZombieAnimRig::vfunc_59 */;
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8dc6b0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_8dc52c;
                goto loc_8dc53c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_8dc52c:
            memcpy@plt(x23, x22, x21);
            loc_8dc53c:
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
            this->m_state = 2;
            sub_9de1bc(this, /* sret_x8= */ &local_8);
            if (((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10) == 0) goto loc_8dc67c;
            auto call_15_1 = sub_5ab7a0(this, &this->m_groundTrackName, &local_8);
            nzcv = arm64_fcmp_nzcv(call_15_1, 0.0f); // 0x8dc5f8
            d8 = (double)(call_15_1);
            if (d8 <= 0.0f) goto loc_8dc694;
            sub_ce4d8c();
            this->vfunc_14((((this->m_desiredVelocity * 64.0f) / s8) * this->m_animRateModifier), 64.0f, this->m_animRateModifier) /* PopAnimRig::vfunc_14 */;
            loc_8dc630: // loop header
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            x0 = 1;
            goto loc_8dc64c;
        }
        x0 = 0;
        loc_8dc64c:
        return x0;
        loc_8dc67c:
        this->vfunc_14(this->m_animRateModifier) /* PopAnimRig::vfunc_14 */;
        goto loc_8dc630;
        loc_8dc694:
        this->vfunc_14(this->m_animRateModifier) /* PopAnimRig::vfunc_14 */;
        goto loc_8dc630;
        loc_8dc6b0:
        throw_length_error_0x5ac64c();
        // 0x8dc460..0x8dc710: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 36 basic blocks (3 unwind)
    }

    // vtable[34] @ 0x8dc7a8 (688 bytes, 172 instructions)
    // floats: [64]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        this->vfunc_60(/* sret_x8= */ &local_8) /* ZombieAnimRig::vfunc_60 */;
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8dc9f8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_8dc874;
                goto loc_8dc884;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_8dc874:
            memcpy@plt(x23, x22, x21);
            loc_8dc884:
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
            this->m_state = 2;
            sub_9de1bc(this, /* sret_x8= */ &local_8);
            if (((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10) == 0) goto loc_8dc9c4;
            auto call_15_1 = sub_5ab7a0(this, &this->m_groundTrackName, &local_8);
            nzcv = arm64_fcmp_nzcv(call_15_1, 0.0f); // 0x8dc940
            d8 = (double)(call_15_1);
            if (d8 <= 0.0f) goto loc_8dc9dc;
            sub_ce4d8c();
            this->vfunc_14((((this->m_desiredVelocity * 64.0f) / s8) * this->m_animRateModifier), 64.0f, this->m_animRateModifier) /* PopAnimRig::vfunc_14 */;
            loc_8dc978: // loop header
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            x0 = 1;
            goto loc_8dc994;
        }
        x0 = 0;
        loc_8dc994:
        return x0;
        loc_8dc9c4:
        this->vfunc_14(this->m_animRateModifier) /* PopAnimRig::vfunc_14 */;
        goto loc_8dc978;
        loc_8dc9dc:
        this->vfunc_14(this->m_animRateModifier) /* PopAnimRig::vfunc_14 */;
        goto loc_8dc978;
        loc_8dc9f8:
        throw_length_error_0x5ac64c();
        // 0x8dc7a8..0x8dca58: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 36 basic blocks (3 unwind)
    }

    // vtable[35] @ 0x8dca58 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        this->vfunc_61(/* sret_x8= */ sp) /* ZombieAnimRig::vfunc_61 */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_2 = sub_9dbedc(this, sp, 3, &local_18);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)x20) != -1) {
            this->m_state = 3;
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        // 0x8dca58..0x8dcb30: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[36] @ 0x8dcb30 (492 bytes, 123 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        this->vfunc_62(/* sret_x8= */ &local_8) /* ZombieAnimRig::vfunc_62 */;
        sub_14d90fc(&local_20, arg1);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        x26 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8dcccc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_8dcbfc;
                goto loc_8dcc0c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_8dcbfc:
            memcpy@plt(x23, x22, x21);
            loc_8dcc0c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(this, &local_8, 3, &local_20);
        x20 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)x20) != -1) {
            this->m_state = 5;
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        loc_8dcccc:
        throw_length_error_0x5ac64c();
        // 0x8dcb30..0x8dcd1c: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // vtable[37] @ 0x8dcd1c (324 bytes, 81 instructions)
    // floats: [0.5,0]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_48 = 0;
        auto vcall_0_1 = this->vfunc_66() /* ZombieAnimRig::vfunc_66 */;
        if (((vcall_0_1) & 1) != 0) {
            this->vfunc_63(/* sret_x8= */ sp) /* ZombieAnimRig::vfunc_63 */;
            local_48 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_1_2 = sub_9dc7d8(this, sp, 0, 2, &local_48, 0.5f, 0.0f);
            x20 = (int64_t)(((int32_t)(call_1_2)));
        } else {
            this->vfunc_63(/* sret_x8= */ sp) /* ZombieAnimRig::vfunc_63 */;
            local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto vcall_2_2 = this->vfunc_38(sp, 3, &local_18) /* ZombieAnimRig::vfunc_38 */;
            x20 = (int64_t)(((int32_t)(vcall_2_2)));
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)x20) != -1) {
            this->m_state = 4;
        }
        return ((int32_t)x20);
        // 0x8dcd1c..0x8dce60: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[38] @ 0x8dce60 (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg3) + 0x14);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg3) + 0x8);
        auto call_0_1 = sub_9dbce4(this, arg1, arg2, &local_8);
        this->m_state = 6;
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x8dce60..0x8dcedc: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[39] @ 0x8dcedc (424 bytes, 106 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_28 = 0, local_34 = 0, local_8 = 0;
        sub_14d90fc(sp, arg3);
        local_18 = 0;
        local_8 = 0;
        x0 = (int64_t)((sp + 8));
        x8 = (int64_t)((arg3 + 0x8));
        x20 = (int64_t)(((int32_t)(arg2)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_8dd054;
            x24 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x18));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((x0 + 1));
                if (x23 != 0) goto loc_8dcfa0;
                goto loc_8dcfb0;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_6_1);
            loc_8dcfa0:
            memcpy@plt(x25, x24, x23);
            loc_8dcfb0:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(__int128*)(&local_34) = *(__int128*)((char*)(arg3) + 0x34);
        *(__int128*)(&local_28) = *(__int128*)((char*)(arg3) + 0x28);
        auto call_9_1 = sub_9dbdb8(this, arg1, ((int32_t)x20), sp);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        this->m_state = 6;
        return ((int32_t)x20);
        loc_8dd054:
        throw_length_error_0x5ac64c();
        // 0x8dcedc..0x8dd084: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // vtable[40] @ 0x8dd56c (188 bytes, 47 instructions)
    // floats: [0.75]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = this->vfunc_55() /* ZombieAnimRig::vfunc_55 */;
        this->vfunc_44(/* sret_x8= */ sp) /* ZombieAnimRig::vfunc_44 */;
        auto call_0_3 = sub_5ac148(arg1, vcall_0_1, sp, 0.75f);
        x19 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x8dd56c..0x8dd628: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[41] @ 0x8dd628 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_0() /* ZombieAnimRig::vfunc_0 */;
        sub_9da144(this->ptr_20, vcall_0_1);
        return sub_8dd65c();
        // 0x8dd628..0x8dd65c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x8dd7a8 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto vcall_0_1 = this->vfunc_55() /* ZombieAnimRig::vfunc_55 */;
        auto v0_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(vcall_0_1) + 0x8) - *(int64_t*)(vcall_0_1))) >> 3))) * 0xaaaaaaab);
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)(*(int64_t*)(vcall_0_1));
        x20 = (int64_t)(vcall_0_1);
        x21 = 0xaaaaaaab;
        if (((int32_t)(v0_2)) >= 1) {
            x22 = 0;
            x23 = 0;
            do {
                auto call_2_1 = sub_9db8d0(this, (x8 + x22), 0);
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)(x20));
                x22 = (int64_t)((x22 + 24));
                x23 = (int64_t)((x23 + 1));
            } while (x23 < ((int64_t)(int32_t)(((int32_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3))) * ((int32_t)x21)))))));
        }
        return x0;
        // 0x8dd7a8..0x8dd83c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[43] @ 0x8dd83c (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_0 = 0;
        auto vcall_0_1 = this->vfunc_55() /* ZombieAnimRig::vfunc_55 */;
        *(double*)(&local_0) = 0.0f;
        x0 = (int64_t)(vcall_0_1);
        x1 = (int64_t)(*(int64_t*)(vcall_0_1));
        s0 = (float)(0.0f);
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            auto call_1_1 = sub_9dfbd4(this, x1, sp);
            x0 = (int64_t)(call_1_1);
            d0 = (double)(*(double*)(&local_0));
        }
        return x0;
        // 0x8dd83c..0x8dd8b4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[44] @ 0x8dd8b4 (48 bytes, 12 instructions)
    // strings: ["particle_head"]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 26;
        *(int64_t*)((char*)(sret_x8) + 0x6) = *(int64_t*)((char*)("particle_head") + 0x5);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("particle_head");
        *(uint8_t*)((char*)(sret_x8) + 0xe) = 0;
        return;
        // 0x8dd8b4..0x8dd8e4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[45] @ 0x8dd2d0 (188 bytes, 47 instructions)
    // floats: [0.5]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_45(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = this->vfunc_56() /* ZombieAnimRig::vfunc_56 */;
        this->vfunc_49(/* sret_x8= */ sp) /* ZombieAnimRig::vfunc_49 */;
        auto call_0_3 = sub_5ac148(arg1, vcall_0_1, sp, 0.5f);
        x19 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x8dd2d0..0x8dd38c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[46] @ 0x8dd38c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8dd394(this, 0);
        // 0x8dd38c..0x8dd394: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x8dd4d0 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto vcall_0_1 = this->vfunc_57() /* ZombieAnimRig::vfunc_57 */;
        auto v0_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(vcall_0_1) + 0x8) - *(int64_t*)(vcall_0_1))) >> 3))) * 0xaaaaaaab);
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)(*(int64_t*)(vcall_0_1));
        x20 = (int64_t)(vcall_0_1);
        x21 = 0xaaaaaaab;
        if (((int32_t)(v0_2)) >= 2) {
            x22 = 0;
            x23 = 24;
            x24 = 0xffffffff00000000;
            do {
                auto call_2_1 = sub_9db8d0(this, (x8 + x23), 0);
                auto v2_2 = (x24 + ((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x8) - *(int64_t*)(x20))) >> 3))) * ((int32_t)x21)) << 32));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)(x20));
                x22 = (int64_t)((x22 + 2));
                x23 = (int64_t)((x23 + 48));
            } while (x22 < ((int64_t)(v2_2) >> 32));
        }
        return x0;
        // 0x8dd4d0..0x8dd56c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[48] @ 0x8dd4c8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8dd394(this, 1);
        // 0x8dd4c8..0x8dd4d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0x8dd90c (52 bytes, 13 instructions)
    // strings: ["particle_arm"]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 24;
        *(int32_t*)((char*)(sret_x8) + 0x9) = 0x6d72615f;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("particle_arm");
        *(uint8_t*)((char*)(sret_x8) + 0xd) = 0;
        return;
        // 0x8dd90c..0x8dd940: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x675468 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x675468..0x67546c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[51] @ 0x67546c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x67546c..0x675474: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x675474 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x675474..0x675478: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[53] @ 0x8de26c (296 bytes, 74 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto call_0_1 = sub_739628(&this->m_zombieType, /* sret_x8= */ sp);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(this);
        if (x19 != x8) {
            do {
                auto call_1_1 = sub_9db8d0(this, x19, 0);
                x0 = (int64_t)(call_1_1);
                x19 = (int64_t)((x19 + 24));
            } while (x19 != local_8);
            if (this == 0) goto loc_8de318;
            loc_8de2d0: // loop header
            if (x19 == x20) goto loc_8de30c;
            x22 = (int64_t)(x19);
            do {
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x19) - 0x8));
                }
                x19 = (int64_t)(x22);
            } while (x20 != x19);
            x0 = (int64_t)(local_0);
            goto loc_8de310;
        }
        x20 = (int64_t)(x19);
        if (x20 != 0) goto loc_8de2d0;
        loc_8de318:
        return x0;
        loc_8de30c:
        x0 = (int64_t)(x20);
        loc_8de310:
        auto call_12_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_12_1);
        goto loc_8de318;
        // 0x8de26c..0x8de394: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[54] @ 0x5dba1c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5dba1c..0x5dba20: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0x8ddd64 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572ec0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_8ddd7c: // loop header
            return g_data_0x2572ea8;
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x2572ec0);
        if (((int32_t)(call_2_1)) == 0) goto loc_8ddd7c;
        *(int64_t*)(g_data_0x2572ea8) = 0;
        *(int64_t*)((char*)(g_data_0x2572ea8) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2572ea8) + 0x10) = 0;
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2572ea8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2572ec0);
        goto loc_8ddd7c;
        // 0x8ddd64..0x8dddd0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[56] @ 0x8dddd0 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572ec0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_8ddde8: // loop header
            return g_data_0x2572ea8;
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x2572ec0);
        if (((int32_t)(call_2_1)) == 0) goto loc_8ddde8;
        *(int64_t*)(g_data_0x2572ea8) = 0;
        *(int64_t*)((char*)(g_data_0x2572ea8) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2572ea8) + 0x10) = 0;
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2572ea8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2572ec0);
        goto loc_8ddde8;
        // 0x8dddd0..0x8dde3c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[57] @ 0x8dde3c (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572ec0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_8dde54: // loop header
            return g_data_0x2572ea8;
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x2572ec0);
        if (((int32_t)(call_2_1)) == 0) goto loc_8dde54;
        *(int64_t*)(g_data_0x2572ea8) = 0;
        *(int64_t*)((char*)(g_data_0x2572ea8) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2572ea8) + 0x10) = 0;
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2572ea8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2572ec0);
        goto loc_8dde54;
        // 0x8dde3c..0x8ddea8: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[58] @ 0x8ddea8 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 8;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x656c6469;
        *(uint8_t*)((char*)(sret_x8) + 0x5) = 0;
        return;
        // 0x8ddea8..0x8ddecc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0x8ddecc (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 8;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x6b6c6177;
        *(uint8_t*)((char*)(sret_x8) + 0x5) = 0;
        return;
        // 0x8ddecc..0x8ddef0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0x8ddef0 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 16;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x66666f5f6b6c6177;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 0;
        return;
        // 0x8ddef0..0x8ddf1c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x8ddf1c (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 6;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x746165;
        return;
        // 0x8ddf1c..0x8ddf3c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[62] @ 0x8ddf3c (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 12;
        *(uint16_t*)((char*)(sret_x8) + 0x5) = 25701;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x676e6172;
        *(uint8_t*)((char*)(sret_x8) + 0x7) = 0;
        return;
        // 0x8ddf3c..0x8ddf64: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[63] @ 0x8ddf64 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 6;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x656964;
        return;
        // 0x8ddf64..0x8ddf84: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[64] @ 0x8ddf84 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 12;
        *(uint16_t*)((char*)(sret_x8) + 0x5) = 29285;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x74747562;
        *(uint8_t*)((char*)(sret_x8) + 0x7) = 0;
        return;
        // 0x8ddf84..0x8ddfac: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[65] @ 0x8ddfac (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_65(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 6;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x6b6e69;
        return;
        // 0x8ddfac..0x8ddfcc: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[66] @ 0x5dba20 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_66(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x5dba20..0x5dba28: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ac148 (256 bytes, 64 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ac148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = ZombieParticle_getRtClass_0x897bd0(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 66, 1);
        sub_898d98(call_0_2, arg0, arg1, arg2, farg0);
        sub_89907c(call_0_2, arg0);
        sub_c40cb8(arg0);
        sub_67a3dc();
        sub_89986c(call_0_2);
        auto vcall_0_8 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x897bcc);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(call_0_2);
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_0_8));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_8) + 0x8));
        if (x22 != x23) {
            do {
                x22->vfunc_5(x19, arg0);
                x22 = (int64_t)((x22 + 48));
            } while (x23 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x21);
        }
        return x19;
        // 0x5ac148..0x5ac248: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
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

    // helper @ 0x739628 (1500 bytes, 375 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_739628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("ArmorPropertySheetUtilsTemplate") + 0xf);
        *(__int128*)(call_2_1) = *(__int128*)("ArmorPropertySheetUtilsTemplate");
        *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
        sub_14cf60c(sp, /* sret_x8= */ &local_18);
        auto call_2_3 = sub_14d8788();
        auto call_2_4 = sub_14d8934(call_2_3, ((((local_18) & 1) == 0) ? (&local_18 | 4) : x23));
        local_30 = (int64_t)(((int32_t)(call_2_4)));
        auto call_2_5 = sub_14d8788();
        sub_14d89c4(call_2_5, local_30);
        auto call_2_7 = sub_14d8788();
        auto call_2_8 = sub_14d896c(call_2_7, local_30);
        local_38 = (int64_t)(call_2_8);
        sub_739c04(x21, 56, &local_30, /* sret_x8= */ &local_40);
        auto call_2_10 = sub_14d8788();
        sub_14d89ec(call_2_10, local_30);
        local_38 = (int64_t)(g_data_0x1c48058);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_40);
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 6;
        auto call_10_2 = sub_73bc8c((x21 + 40), sp, &local_18);
        x22 = (int64_t)((x21 + 40));
        x23 = (int64_t)(*(int64_t*)(call_10_2));
        x24 = (int64_t)(call_10_2);
        if (x23 == 0) {
            auto call_11_1 = operator_new@plt(80);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int64_t*)((char*)(call_11_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x48) = 0;
            *(int64_t*)(call_11_1) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x8) = 0;
            *(__int128*)((char*)(call_11_1) + 0x20) = *(__int128*)(&local_18);
            *(int64_t*)((char*)(call_11_1) + 0x30) = local_28;
            *(int64_t*)((char*)(call_11_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x10) = local_0;
            *(int64_t*)(x24) = call_11_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x22)));
            x23 = (int64_t)(call_11_1);
            if (x8 != 0) {
                *(int64_t*)(x22) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(x21) + 0x30));
            *(int64_t*)((char*)(x21) + 0x38) = (*(int64_t*)((char*)(x21) + 0x38) + 1);
        }
        sub_603560(sret_x8, (x23 + 56));
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_40);
        auto call_21_2 = sub_739d1c((x21 + 40), arg0);
        sub_603560(&local_18, call_21_2);
        if (arg0 != x8) {
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x21 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int64_t*)(x21) = 0;
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) goto loc_739978;
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x20);
                    goto loc_7399d4;
                }
                sub_5ac6ac(sret_x8, x20);
                loc_7399e0:
                x20 = (int64_t)((x20 + 24));
            } while (x20 != local_20);
            if (sret_x8 == 0) goto loc_739a40;
            loc_7399f8: // loop header
            if (x20 == x19) goto loc_739a34;
            x21 = (int64_t)(x20);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x20) - 0x8));
                }
                x20 = (int64_t)(x21);
            } while (x19 != x20);
            x0 = (int64_t)(local_18);
            goto loc_739a38;
        }
        x19 = (int64_t)(arg0);
        if (x19 != 0) goto loc_7399f8;
        loc_739a40:
        auto call_46_1 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_46_1);
        return x0;
        loc_739978:
        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_7399c0;
                goto loc_7399d0;
            }
            auto call_30_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_30_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_30_1);
            loc_7399c0:
            memcpy@plt(x21, x23, x22);
            loc_7399d0:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_7399d4:
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
            goto loc_7399e0;
        }
        throw_length_error_0x5ac64c(x21);
        loc_739a34:
        x0 = (int64_t)(x19);
        loc_739a38:
        operator_delete@plt(x0);
        goto loc_739a40;
        // 0x739628..0x739c04: 375 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 89 basic blocks (10 unwind)
    }

    // helper @ 0x739c04 (280 bytes, 70 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_739c04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x739c04..0x739d1c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x739d1c (364 bytes, 91 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_739d1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_73bc8c(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_739e70;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_739de0;
                    goto loc_739df0;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_739de0:
                memcpy@plt(x24, x23, x22);
                loc_739df0:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)((char*)(x19) + 0x40) = 0;
            *(int64_t*)((char*)(x19) + 0x48) = 0;
            *(int64_t*)((char*)(x19) + 0x38) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_739e70:
        throw_length_error_0x5ac64c();
        // 0x739d1c..0x739e88: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x73bc8c (280 bytes, 70 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73bc8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_73bcd8:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_73bd4c;
                    loc_73bd18: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_73bd5c;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_73bd5c;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_73bd64;
                    goto loc_73bd70;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_73bd18;
            loc_73bd4c:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_73bd80;
            x20 = (int64_t)(x22);
            goto loc_73bcd4;
        }
        *(int64_t*)(arg1) = arg0;
        loc_73bd88:
        return x20;
        loc_73bcd4: // loop header
        x22 = (int64_t)(x8);
        goto loc_73bcd8;
        loc_73bd5c:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_73bd64:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_73bcd4;
        }
        loc_73bd70:
        *(int64_t*)(arg1) = x22;
        goto loc_73bd88;
        loc_73bd80:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_73bd88;
        // 0x73bc8c..0x73bda4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x897bcc (4 bytes, 1 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_897bcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x897bcc..0x897bd0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x898d98 (688 bytes, 172 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_898d98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_40 = 0, local_8 = 0;
        arg1->vfunc_92(/* sret_x8= */ &local_40);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_40);
        x24 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
        x8 = (int64_t)((x24 + 0x98));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_11_1 = sub_163a83c();
        auto call_11_2 = sub_9da144(x23, call_11_1);
        std::string sso_20 = "particles";
        local_10 = 0;
        local_8 = 0;
        call_11_2->vfunc_13(&sso_20, 0, 0, &local_8);
        x0 = (int64_t)(local_8);
        x23 = (int64_t)(call_11_2);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        ZombieAnimRig* props_15_1 = Zombie_GetAnimRig_0x6de754(arg1);
        sub_898b3c(arg0, props_15_1, x23, arg2, arg3, farg0);
        auto call_15_3 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_15_3);
        return x0;
        // 0x898d98..0x899048: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 35 basic blocks (8 unwind)
    }

    // helper @ 0x89907c (1312 bytes, 328 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89907c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s13 = 0.0f;
        int64_t local_0 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0;
        local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        local_28 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))));
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((arg1 + 1088));
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0xcc))); // 0x899154
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0xd4))); // 0x899158
        auto call_4_3 = sub_6d0e2c(*(int64_t*)(0x25a4618), ((s1 * 0.5f) + s0), (s1 * 0.5f));
        auto call_4_4 = sub_c3e418(arg1);
        *(float*)(&local_20) = (*(float*)(&local_20) + ((call_4_3 * call_4_4) - *(float*)((char*)(x21) + 0xe4)));
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0xd8))); // 0x899198
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0xd0))); // 0x89919c
        auto call_4_5 = sub_6d0e2c(*(int64_t*)(0x25a4618), ((s1 * 0.5f) + s0), (s1 * 0.5f));
        *(float*)(&local_28) = (*(float*)(&local_28) - (call_4_5 - *(float*)((char*)(x21) + 0xe8)));
        arg0->vfunc_13(&local_20, (*(float*)(&local_28) - (call_4_5 - *(float*)((char*)(x21) + 0xe8))), *(float*)(&local_28));
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1b9ed10) /* rodata 0x1b9ed10: i32x4={0, 0, 1, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1b9ed10) /* rodata 0x1b9ed10: i32x4={0, 0, 1, 0} */;
        auto call_4_7 = sub_14ceebc();
        auto call_4_8 = sub_5ccfd0(&local_30, call_4_7, &local_30);
        s13 = (float)(((call_4_8 == 0) ? 1.0f : -1.0f)); // 0x899204
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        auto call_4_9 = sub_14ceebc();
        auto call_4_10 = sub_5ccfd0(&local_30, call_4_9, &local_30);
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        s10 = (float)(((call_4_10 == 0) ? 1.0f : -1.0f)); // 0x89922c
        *(int32_t*)((char*)(arg0) + 0xc8) = 0xc47a0000;
        auto call_4_11 = sub_14ceebc();
        auto v4_12 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_11) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_13 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_11) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_14 = *(int64_t*)((char*)(call_4_11) + (((*(int64_t*)((char*)(call_4_11) + 0x1380) + 1) - (((uint64_t)(v4_12) >> 1) * 624)) << 3));
        auto v4_15 = *(int64_t*)((char*)(call_4_11) + (((*(int64_t*)((char*)(call_4_11) + 0x1380) + 397) - (((uint64_t)(v4_13) >> 1) * 624)) << 3));
        auto v4_16 = ((v4_14 & 0x7ffffffe) | (*(int64_t*)((char*)(call_4_11) + (*(int64_t*)((char*)(call_4_11) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_4_11) + (*(int64_t*)((char*)(call_4_11) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v4_14)) & 1)))) & 0x9908b0df) ^ v4_15) ^ ((uint64_t)(v4_16) >> 1));
        *(int64_t*)((char*)(call_4_11) + 0x1380) = ((*(int64_t*)((char*)(call_4_11) + 0x1380) + 1) - (((uint64_t)(v4_12) >> 1) * 624));
        auto v4_17 = (((uint64_t)(*(int64_t*)((char*)(call_4_11) + (*(int64_t*)((char*)(call_4_11) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v4_18 = (0x9d2c5680 & ((v4_17 ^ *(int64_t*)((char*)(call_4_11) + (*(int64_t*)((char*)(call_4_11) + 0x1380) << 3))) << 7));
        auto v4_19 = (0xefc60000 & ((v4_18 ^ (v4_17 ^ *(int64_t*)((char*)(call_4_11) + (*(int64_t*)((char*)(call_4_11) + 0x1380) << 3)))) << 15));
        auto v4_20 = (v4_19 ^ (v4_18 ^ (v4_17 ^ *(int64_t*)((char*)(call_4_11) + (*(int64_t*)((char*)(call_4_11) + 0x1380) << 3)))));
        float fv4_21 = ((((((float)((uint64_t)((v4_20 ^ ((uint64_t)(v4_20) >> 18))))) * 2.3283064e-10f) * 60.0f) + 0.0f) + 60.0f);
        auto call_4_22 = sub_14ceebc(fv4_21, (((((float)((uint64_t)((v4_20 ^ ((uint64_t)(v4_20) >> 18))))) * 2.3283064e-10f) * 60.0f) + 0.0f));
        auto v4_23 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_22) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_24 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_22) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_25 = *(int64_t*)((char*)(call_4_22) + (((*(int64_t*)((char*)(call_4_22) + 0x1380) + 1) - (((uint64_t)(v4_23) >> 1) * 624)) << 3));
        auto v4_26 = *(int64_t*)((char*)(call_4_22) + (((*(int64_t*)((char*)(call_4_22) + 0x1380) + 397) - (((uint64_t)(v4_24) >> 1) * 624)) << 3));
        auto v4_27 = ((v4_25 & 0x7ffffffe) | (*(int64_t*)((char*)(call_4_22) + (*(int64_t*)((char*)(call_4_22) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_4_22) + (*(int64_t*)((char*)(call_4_22) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v4_25)) & 1)))) & 0x9908b0df) ^ v4_26) ^ ((uint64_t)(v4_27) >> 1));
        *(int64_t*)((char*)(call_4_22) + 0x1380) = ((*(int64_t*)((char*)(call_4_22) + 0x1380) + 1) - (((uint64_t)(v4_23) >> 1) * 624));
        *(float*)((char*)(arg0) + 0xb4) = (s13 * fv4_21);
        *(int32_t*)((char*)(arg0) + 0xb8) = 0;
        auto v4_28 = (((uint64_t)(*(int64_t*)((char*)(call_4_22) + (*(int64_t*)((char*)(call_4_22) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v4_29 = (0x9d2c5680 & ((v4_28 ^ *(int64_t*)((char*)(call_4_22) + (*(int64_t*)((char*)(call_4_22) + 0x1380) << 3))) << 7));
        auto v4_30 = (0xefc60000 & ((v4_29 ^ (v4_28 ^ *(int64_t*)((char*)(call_4_22) + (*(int64_t*)((char*)(call_4_22) + 0x1380) << 3)))) << 15));
        auto v4_31 = (v4_30 ^ (v4_29 ^ (v4_28 ^ *(int64_t*)((char*)(call_4_22) + (*(int64_t*)((char*)(call_4_22) + 0x1380) << 3)))));
        float fv4_32 = ((((((float)((uint64_t)((v4_31 ^ ((uint64_t)(v4_31) >> 18))))) * 2.3283064e-10f) * 20.0f) + 0.0f) + 175.0f);
        *(float*)((char*)(arg0) + 0xbc) = fv4_32;
        auto call_4_33 = sub_14ceebc(fv4_32, 175.0f, (((float)((uint64_t)((v4_31 ^ ((uint64_t)(v4_31) >> 18))))) * 2.3283064e-10f));
        auto v4_34 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_33) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_35 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_33) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_36 = *(int64_t*)((char*)(call_4_33) + (((*(int64_t*)((char*)(call_4_33) + 0x1380) + 1) - (((uint64_t)(v4_34) >> 1) * 624)) << 3));
        auto v4_37 = *(int64_t*)((char*)(call_4_33) + (((*(int64_t*)((char*)(call_4_33) + 0x1380) + 397) - (((uint64_t)(v4_35) >> 1) * 624)) << 3));
        auto v4_38 = ((v4_36 & 0x7ffffffe) | (*(int64_t*)((char*)(call_4_33) + (*(int64_t*)((char*)(call_4_33) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_4_33) + (*(int64_t*)((char*)(call_4_33) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v4_36)) & 1)))) & 0x9908b0df) ^ v4_37) ^ ((uint64_t)(v4_38) >> 1));
        *(int64_t*)((char*)(call_4_33) + 0x1380) = ((*(int64_t*)((char*)(call_4_33) + 0x1380) + 1) - (((uint64_t)(v4_34) >> 1) * 624));
        auto v4_39 = (((uint64_t)(*(int64_t*)((char*)(call_4_33) + (*(int64_t*)((char*)(call_4_33) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v4_40 = (0x9d2c5680 & ((v4_39 ^ *(int64_t*)((char*)(call_4_33) + (*(int64_t*)((char*)(call_4_33) + 0x1380) << 3))) << 7));
        auto v4_41 = (0xefc60000 & ((v4_40 ^ (v4_39 ^ *(int64_t*)((char*)(call_4_33) + (*(int64_t*)((char*)(call_4_33) + 0x1380) << 3)))) << 15));
        auto v4_42 = (v4_41 ^ (v4_40 ^ (v4_39 ^ *(int64_t*)((char*)(call_4_33) + (*(int64_t*)((char*)(call_4_33) + 0x1380) << 3)))));
        float fv4_43 = (((((float)((uint64_t)((v4_42 ^ ((uint64_t)(v4_42) >> 18))))) * 2.3283064e-10f) * 3.1415927f) + 0.0f);
        *(float*)((char*)(arg0) + 0x88) = (s10 * (fv4_43 + 1.5707964f));
        x0 = (int64_t)(call_4_33);
        x21 = 0x25a4618;
        s8 = (float)(1.0f);
        s9 = (float)(0.5f);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xf8))) != 1) {
            *(int32_t*)((char*)(arg0) + 0xf8) = 1;
            x20 = (int64_t)TimeMgr::GetInstance();
            *(uint8_t*)((char*)(arg0) + 0xa0) = 0;
            *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            float fv7_1 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xac)))))))));
            auto call_7_2 = sub_6d0e2c(*(int64_t*)(x21), ((fv7_1 * s9) * s9));
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x20), call_7_2); // 0x899508
            x0 = (int64_t)(call_7_2);
            s0 = (float)(call_7_2);
            if (*(float*)((char*)(arg0) + 0x20) < x0) {
                *(float*)(&local_38) = (s0 + s8);
                local_30 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                auto vcall_8_1 = arg0->vfunc_13(&local_30);
                x0 = (int64_t)(vcall_8_1);
            }
        }
        return x0;
        // 0x89907c..0x89959c: 328 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 19 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x8dbb08 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto ZombieAnimRig_getRtClass_0x8dbb08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572ea0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572ea0) = call_1_1;
            auto call_1_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_1_1->vfunc_8("ZombieAnimRig", call_1_2, &ZombieAnimRig_construct_0x8dbbd8);
            ZombieAnimRig_registerClass_0x8dbc48();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572ea0));
        }
        return x0;
        // 0x8dbb08..0x8dbb70: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8dbbd8 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto ZombieAnimRig_construct_0x8dbbd8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(664);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x258) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x250) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x290) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x288) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig + 568);
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        return call_0_1;
        // 0x8dbbd8..0x8dbc48: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x8dbc48 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto ZombieAnimRig_registerClass_0x8dbc48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieAnimRig";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZombieAnimRig_buildSymbols_0x8dbd18, 664, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x8dbc48..0x8dbd10: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8dbd18 (1380 bytes, 345 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto ZombieAnimRig_buildSymbols_0x8dbd18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2572ea0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xea0) = call_1_1;
            auto call_1_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_1_1->vfunc_8("ZombieAnimRig", call_1_2, &ZombieAnimRig_construct_0x8dbbd8);
            ZombieAnimRig_registerClass_0x8dbc48();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xea0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xea0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xea0) = call_3_1;
            auto call_3_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_3_1->vfunc_8("ZombieAnimRig", call_3_2, &ZombieAnimRig_construct_0x8dbbd8);
            ZombieAnimRig_registerClass_0x8dbc48();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xea0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PopAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_0 = 0;
        local_10 = 0;
        local_0 = 14;
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 588, vcall_6_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "m_groundTrackName";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, sp, 592, vcall_8_2);
        auto call_10_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_10_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0xf) = *(int64_t*)((char*)("m_lastGroundTrackOffset") + 0xf);
        *(__int128*)(call_10_1) = *(__int128*)("m_lastGroundTrackOffset");
        *(uint8_t*)((char*)(call_10_1) + 0x17) = 0;
        auto vcall_10_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 616, vcall_10_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "m_desiredVelocity";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 620, vcall_12_1);
        sso_0 = "m_animRateModifier";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 624, vcall_14_1);
        auto call_16_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_16_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_16_1) + 0x9) = *(__int128*)((char*)("m_needsToDieRequestedTime") + 0x9);
        *(__int128*)(call_16_1) = *(__int128*)("m_needsToDieRequestedTime");
        *(uint8_t*)((char*)(call_16_1) + 0x19) = 0;
        auto vcall_16_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 628, vcall_16_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "m_readyToDie";
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 632, vcall_18_1);
        sso_0 = "m_zombieType";
        auto vcall_20_1 = arg0->vfunc_7(4, 1);
        auto vcall_20_2 = arg0->vfunc_10(0, vcall_20_1, 0);
        auto vcall_20_3 = arg0->vfunc_13(arg1, sp, 640, vcall_20_2);
        x0 = (int64_t)(vcall_20_3);
        return x0;
        // 0x8dbd18..0x8dc27c: 345 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (7 unwind)
    }

    // helper @ 0x8dd394 (308 bytes, 77 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto sub_8dd394(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto vcall_0_1 = this->vfunc_56() /* ZombieAnimRig::vfunc_56 */;
        auto v0_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(vcall_0_1) + 0x8) - *(int64_t*)(vcall_0_1))) >> 3))) * 0xaaaaaaab);
        x8 = (int64_t)(*(int64_t*)(vcall_0_1));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(vcall_0_1);
        x22 = 0xaaaaaaab;
        if (((int32_t)(v0_2)) >= 1) {
            x23 = 0;
            x24 = 0;
            do {
                sub_9db8d0(this, (x8 + x23), (((int32_t)x20) & 1));
                x8 = (int64_t)(*(int64_t*)(x21));
                x23 = (int64_t)((x23 + 24));
                x24 = (int64_t)((x24 + 1));
            } while (x24 < ((int64_t)(int32_t)(((int32_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 3))) * ((int32_t)x22)))))));
        }
        auto vcall_3_1 = this->vfunc_57() /* ZombieAnimRig::vfunc_57 */;
        auto v3_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(vcall_3_1) + 0x8) - *(int64_t*)(vcall_3_1))) >> 3))) * ((int32_t)x22));
        x0 = (int64_t)(vcall_3_1);
        x8 = (int64_t)(*(int64_t*)(vcall_3_1));
        x21 = (int64_t)(vcall_3_1);
        if (((int32_t)(v3_2)) > 1) {
            x22 = (int64_t)((((int32_t)((((int32_t)x20) ^ 1))) & 1));
            x23 = 0;
            x24 = 0;
            x25 = 0xaaaaaaab;
            x26 = 0xffffffff00000000;
            do {
                sub_9db8d0(this, (x8 + x23), (((int32_t)x20) & 1));
                auto call_5_2 = sub_9db8d0(this, ((*(int64_t*)(x21) + x23) + 24), ((int32_t)x22));
                auto v5_3 = (x26 + ((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x21) + 0x8) - *(int64_t*)(x21))) >> 3))) * ((int32_t)x25)) << 32));
                x0 = (int64_t)(call_5_2);
                x8 = (int64_t)(*(int64_t*)(x21));
                x23 = (int64_t)((x23 + 48));
                x24 = (int64_t)((x24 + 2));
            } while (x24 < ((int64_t)(v5_3) >> 32));
        }
        return x0;
        // 0x8dd394..0x8dd4c8: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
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

    // helper @ 0x8ddcf8 (108 bytes, 27 instructions, role=shared_helper_d1, classCallers=28)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ddcf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572ec0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_8ddd10: // loop header
            return g_data_0x2572ea8;
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x2572ec0);
        if (((int32_t)(call_2_1)) == 0) goto loc_8ddd10;
        *(int64_t*)(g_data_0x2572ea8) = 0;
        *(int64_t*)((char*)(g_data_0x2572ea8) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2572ea8) + 0x10) = 0;
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2572ea8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2572ec0);
        goto loc_8ddd10;
        // 0x8ddcf8..0x8ddd64: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x8de4bc (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto ZombieAnimRig_0x10_vfunc_0_0x8de4bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x8de4bc..0x8de514: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x8de514 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto ZombieAnimRig_0x10_vfunc_1_0x8de514(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x8de514..0x8de574: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9dc0d8 (732 bytes, 183 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dc0d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x5 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x22 = 0, x24 = 0, x25 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x5 = (int64_t)(arg5);
        x8 = (int64_t)((((int32_t)(arg2)) - 2));
        if true {
            if ((uint64_t)(((int32_t)x8)) >= (uint64_t)(2)) goto loc_9dc1ac;
            auto call_2_1 = sub_9debc0(g_data_0x2576048, *(int64_t*)((char*)(x0) + 0x20), arg1);
            x0 = (int64_t)(call_2_1);
            if ((((int32_t)(x0)) & 255) == 0) goto loc_9dc214;
            local_20 = 0;
            local_28 = (int64_t)(((((int32_t)x0) & 255) - 1));
            auto call_3_1 = sub_14ceebc(x0);
            auto call_3_2 = sub_5ccfd0(&local_20, call_3_1, &local_20);
            sub_9dc3e4(call_3_2, arg1, ((int32_t)(call_3_2)), /* sret_x8= */ &local_20);
            x22 = (int64_t)(call_3_2);
            if ((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) goto loc_9dc21c;
            *(uint16_t*)(arg3) = 0;
            goto loc_9dc228;
        }
        if (arg3 != arg1) {
            auto v6_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(arg3, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v6_1);
        }
        *(int32_t*)(arg4) = 0;
        loc_9dc334:
        x0 = 1;
        loc_9dc338:
        return x0;
        loc_9dc1ac:
        if (((int32_t)x2) == 4) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            x8 = (int64_t)((*(int64_t*)((char*)(x5) + 0x8) - *(int64_t*)(x5)));
            x22 = (int64_t)(*(int64_t*)((char*)(x5) + 0x8));
            x24 = (int64_t)(*(int64_t*)(x5));
            if (x8 != 0) {
                x25 = (int64_t)(((int64_t)(x8) >> 2));
                if (((uint64_t)(x25) >> 61) != 0) goto loc_9dc368;
                auto call_11_1 = operator_new@plt((x8 << 1));
                local_20 = (int64_t)(call_11_1);
                local_28 = (int64_t)(call_11_1);
                local_30 = (int64_t)((call_11_1 + (x25 << 3)));
                x0 = (int64_t)(call_11_1);
                if (x24 != x22) {
                    x8 = (int64_t)(((x22 - 4) - x24));
                    x11 = (int64_t)((((uint64_t)(((x22 - 4) - x24)) >> 2) + 1));
                    if ((uint64_t)((((uint64_t)(x8) >> 2) + 1)) < (uint64_t)(4)) {
                        x9 = (int64_t)(x0);
                        x10 = (int64_t)(x24);
                    } else {
                        x9 = (int64_t)((x0 + ((x11 & 0x7ffffffffffffffc) << 3)));
                        x10 = (int64_t)((x24 + ((x11 & 0x7ffffffffffffffc) << 2)));
                        x12 = (int64_t)((x11 & 0x7ffffffffffffffc));
                        x13 = (int64_t)((x24 + 8));
                        x14 = (int64_t)((x0 + 16));
                        x15 = (int64_t)((x11 & 0x7ffffffffffffffc));
                        do {
                            d0 = (double)(simd_scvtf_2d(0.0f)); // 0x9dc278
                            d1 = (double)(simd_scvtf_2d(simd_splat_imm(0x1))); // 0x9dc27c
                            *(__int128*)((char*)(x14) - 0x10) = d0;
                            *(__int128*)(x14) = d1;
                            x13 = (int64_t)((x13 + 16));
                            x14 = (int64_t)((x14 + 32));
                            x15 = (int64_t)((x15 - 4));
                        } while (x15 != 0);
                        if (x11 == x12) goto loc_9dc2a8;
                    }
                    do {
                        *(double*)(x9) = ((double)((int32_t)(((int32_t)(*(int32_t*)(x10))))));
                        x9 = (int64_t)((x9 + 0x8));
                        x10 = (int64_t)((x10 + 0x4));
                    } while (x22 != x10);
                    loc_9dc2a8:
                    local_28 = (int64_t)(((x0 + ((x8 << 1) & 0xfffffffffffffff8)) + 8));
                }
            }
            sub_9e1d24(&local_20);
            auto call_22_2 = sub_14ceebc();
            auto call_22_3 = sub_9e2024(&local_20, call_22_2, &local_20);
            sub_9dc3e4(call_22_3, arg1, ((int32_t)(((int32_t)(call_22_3)))), /* sret_x8= */ &local_8);
            x22 = (int64_t)(((int32_t)(call_22_3)));
            if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
                *(uint16_t*)(arg3) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 0;
                *(int64_t*)((char*)(arg3) + 0x8) = 0;
            }
            sub_5c4644(arg3, 0);
            *(int64_t*)((char*)(arg3) + 0x10) = local_18;
            *(__int128*)(arg3) = *(__int128*)(&local_8);
            *(int32_t*)(arg4) = ((int32_t)x22);
            x0 = (int64_t)(local_20);
            if (x0 != 0) {
                local_28 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        goto loc_9dc334;
        loc_9dc214:
        x0 = 0;
        goto loc_9dc338;
        loc_9dc21c:
        *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 0;
        *(int64_t*)((char*)(arg3) + 0x8) = 0;
        loc_9dc228:
        sub_5c4644(arg3, 0);
        *(int64_t*)((char*)(arg3) + 0x10) = local_30;
        *(__int128*)(arg3) = *(__int128*)(&local_20);
        *(int32_t*)(arg4) = ((int32_t)x22);
        goto loc_9dc334;
        loc_9dc368:
        throw_length_error_0x5ac8b8(&local_20);
        // 0x9dc0d8..0x9dc3b4: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // helper @ 0x9dc7d8 (388 bytes, 97 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto sub_9dc7d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        local_8 = 0;
        auto call_0_1 = sub_9dc0d8(this, arg1, ((int32_t)(((int32_t)(arg3)))), &local_20, &this->m_activeAnimLastPlayedVariation, &local_8);
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_15454e4(this->ptr_20, &local_20, farg0, farg1);
            if (((call_1_1) & 1) != 0) {
                x8 = (int64_t)(this->m_activeAnim);
                if (((int32_t)(x8)) != -1) {
                    if (((int32_t)(*(uint8_t*)((char*)(this->ptr_20) + 0xb2))) != 0) {
                        this->vfunc_24() /* PopAnimRig::vfunc_24 */;
                        x8 = (int64_t)(this->m_activeAnim);
                    }
                }
                this->m_activeAnimPlayStyle = ((int32_t)x23);
                this->m_activeAnim = ((int32_t)((((int32_t)x8) + 1)));
                this->m_activeAnimSelectMethod = ((int32_t)x22);
                x0 = (int64_t)(&this->m_activeAnimBaseLabel);
                x24 = (int64_t)((((int32_t)x8) + 1));
                if (x0 != arg1) {
                    auto v6_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v6_1);
                    x24 = (int64_t)(this->m_activeAnim);
                }
                this->m_activeAnimSeqEndCount = 0;
                this->u8_bc = *(__int128*)((char*)(arg4) + 0x14);
                this->u8_b0 = *(__int128*)((char*)(arg4) + 0x8);
                this->ptr_d0 = *(int64_t*)((char*)(arg4) + 0x28);
                if (((local_20) & 1) != 0) goto loc_9dc8fc;
                goto loc_9dc904;
            }
        }
        x24 = -1;
        if (((local_20) & 1) != 0) {
            loc_9dc8fc:
            operator_delete@plt(local_30);
        }
        loc_9dc904:
        return ((int32_t)x24);
        // 0x9dc7d8..0x9dc95c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x9debc0 (500 bytes, 125 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9debc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_9e166c(arg0, (*(int64_t*)((char*)(arg1) + 0x68) + 104));
        x8 = (int64_t)(call_0_1);
        x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x68) + 104));
        if ((arg0 + 8) == x8) {
            local_8 = 0;
            local_10 = 0;
            auto call_1_1 = sub_9e177c(arg0, &local_28, x22, /* sret_x8= */ sp);
            x23 = (int64_t)(call_1_1);
            x25 = (int64_t)((sp + 8));
            x26 = (int64_t)(*(int64_t*)(call_1_1));
            if (*(int64_t*)(x23) == 0) {
                sub_9e1894(arg0, g_data_0x1bc2a8d, &local_20, &local_18, /* sret_x8= */ &local_30);
                *(int64_t*)(local_30) = 0;
                *(int64_t*)((char*)(local_30) + 0x8) = 0;
                *(int64_t*)((char*)(local_30) + 0x10) = local_28;
                *(int64_t*)(x23) = local_30;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            }
            sub_9e1260(((x26 + 0x40) - 8), *(int64_t*)((x26 + 0x40)));
            *(int64_t*)((char*)((x26 + 0x40)) - 0x8) = local_0;
            *(int64_t*)((x26 + 0x40)) = local_8;
            *(int64_t*)((char*)((x26 + 0x40)) + 0x8) = local_10;
            x1 = (int64_t)(local_8);
            x23 = (int64_t)(((x26 + 0x40) - 8));
            x26 = (int64_t)((x26 + 0x40));
            if (local_10 != 0) {
                *(int64_t*)((char*)(x1) + 0x10) = x26;
                *(int64_t*)(x25) = 0;
                *(int64_t*)((char*)(x25) + 0x8) = 0;
            } else {
                *(int64_t*)(x23) = x26;
            }
            sub_9e1260(sp);
            auto call_8_2 = sub_9e177c(arg0, sp, x22);
            x8 = (int64_t)(*(int64_t*)(call_8_2));
            x22 = (int64_t)(call_8_2);
            if (x8 == 0) {
                sub_9e1894(arg0, g_data_0x1bc2a8d, &local_28, &local_20, /* sret_x8= */ &local_30);
                *(int64_t*)(local_30) = 0;
                *(int64_t*)((char*)(local_30) + 0x8) = 0;
                *(int64_t*)((char*)(local_30) + 0x10) = local_0;
                *(int64_t*)(x22) = local_30;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
                x8 = (int64_t)(local_30);
            }
        }
        auto call_12_1 = sub_9e13b8((x8 + 56), arg1, arg2);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x9debc0..0x9dedb4: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x9dfbd4 (104 bytes, 26 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9dfbd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        local_0 = 0;
        auto call_0_1 = sub_9df948(arg0, arg1, &local_4, sp, 0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            *(int32_t*)(arg2) = ((int32_t)(local_4));
            *(int32_t*)((char*)(arg2) + 0x4) = ((int32_t)(local_0));
            x0 = 1;
        }
        return x0;
        // 0x9dfbd4..0x9dfc3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9e1260 (92 bytes, 23 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e1260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_9e1260(arg0, *(int64_t*)(arg1));
            sub_9e1260(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x9e1260..0x9e12bc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9e13b8 (692 bytes, 173 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e13b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        auto call_0_1 = sub_9e1afc(arg0, arg2);
        x0 = (int64_t)(call_0_1);
        if ((arg0 + 8) != x0) {
            x22 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x38));
            loc_9e1404: // loop header
            return ((int32_t)x22);
        }
        local_50 = 0;
        local_40 = 0;
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(arg2);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_9e1604;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_40 | 1));
                if (x22 != 0) goto loc_9e14a8;
                goto loc_9e14b8;
            }
            auto call_10_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_10_1);
            loc_9e14a8:
            memcpy@plt(x24, x23, x22);
            loc_9e14b8:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        if (((local_40) & 1) == 0) {
            local_30 = (int64_t)(local_50);
            *(__int128*)(&local_20) = *(__int128*)(&local_40);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_9e160c;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_20 | 1));
                if (x22 != 0) goto loc_9e1530;
                goto loc_9e1540;
            }
            auto call_19_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_19_1);
            loc_9e1530:
            memcpy@plt(x24, x23, x22);
            loc_9e1540:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        x22 = 0;
        x23 = (int64_t)("%s%d");
        x24 = (int64_t)((arg2 + 1));
        loc_9e156c:
        auto call_24_1 = sub_154772c(arg1, &local_20);
        if (((int32_t)(call_24_1)) != -1) {
            sub_14d5764(x23, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg2) + 0x10)), (((int32_t)x22) + 2), /* sret_x8= */ &local_8);
            if (((local_20) & 1) == 0) {
                local_20 = 0;
            } else {
                *(uint8_t*)(local_30) = 0;
                local_28 = 0;
            }
            sub_5c4644(&local_20, 0);
            goto loc_9e1558;
        }
        auto call_29_1 = sub_9e1994(arg0, arg2);
        *(uint8_t*)(call_29_1) = ((int32_t)x22);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) == 0) goto loc_9e1404;
        operator_delete@plt(local_50);
        goto loc_9e1404;
        loc_9e1558: // loop header
        local_30 = (int64_t)(local_18);
        *(__int128*)(&local_20) = *(__int128*)(&local_8);
        x22 = (int64_t)((((int32_t)x22) + 1));
        goto loc_9e156c;
        loc_9e1604:
        throw_length_error_0x5ac64c(&local_40);
        loc_9e160c:
        throw_length_error_0x5ac64c(&local_20);
        // 0x9e13b8..0x9e166c: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 44 basic blocks (3 unwind)
    }

    // helper @ 0x9e166c (272 bytes, 68 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e166c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_9e16f4;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_9e16f4:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_9e1760;
                        goto loc_9e1764;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_9e1764:
                    return x20;
                }
            }
        }
        loc_9e1760:
        x20 = (int64_t)(arg0);
        goto loc_9e1764;
        // 0x9e166c..0x9e177c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x9e177c (280 bytes, 70 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e177c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_9e17c8:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_9e183c;
                    loc_9e1808: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_9e184c;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_9e184c;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_9e1854;
                    goto loc_9e1860;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_9e1808;
            loc_9e183c:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_9e1870;
            x20 = (int64_t)(x22);
            goto loc_9e17c4;
        }
        *(int64_t*)(arg1) = arg0;
        loc_9e1878:
        return x20;
        loc_9e17c4: // loop header
        x22 = (int64_t)(x8);
        goto loc_9e17c8;
        loc_9e184c:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_9e1854:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_9e17c4;
        }
        loc_9e1860:
        *(int64_t*)(arg1) = x22;
        goto loc_9e1878;
        loc_9e1870:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_9e1878;
        // 0x9e177c..0x9e1894: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x9e1894 (256 bytes, 64 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e1894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = operator_new@plt(80);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x0 = (int64_t)((call_0_1 + 0x20));
        x8 = (int64_t)(*(int64_t*)(arg2));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9e1978;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((x20 + 33));
                if (x21 != 0) goto loc_9e193c;
                goto loc_9e194c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x21;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_9e193c:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_9e194c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((x20 + 0x40)) = 0;
        *(int64_t*)((char*)((x20 + 0x40)) + 0x8) = 0;
        *(int64_t*)((char*)((x20 + 0x40)) - 0x8) = (x20 + 0x40);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return x0;
        loc_9e1978:
        throw_length_error_0x5ac64c();
        // 0x9e1894..0x9e1994: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x9e1994 (360 bytes, 90 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e1994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_9e1c0c(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_9e1ae4;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_9e1a58;
                    goto loc_9e1a68;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_9e1a58:
                memcpy@plt(x24, x23, x22);
                loc_9e1a68:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(uint8_t*)((char*)(x19) + 0x38) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_9e1ae4:
        throw_length_error_0x5ac64c();
        // 0x9e1994..0x9e1afc: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x9e1afc (272 bytes, 68 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e1afc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_9e1b84;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_9e1b84:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_9e1bf0;
                        goto loc_9e1bf4;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_9e1bf4:
                    return x20;
                }
            }
        }
        loc_9e1bf0:
        x20 = (int64_t)(arg0);
        goto loc_9e1bf4;
        // 0x9e1afc..0x9e1c0c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x9e1c0c (280 bytes, 70 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e1c0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_9e1c58:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_9e1ccc;
                    loc_9e1c98: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_9e1cdc;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_9e1cdc;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_9e1ce4;
                    goto loc_9e1cf0;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_9e1c98;
            loc_9e1ccc:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_9e1d00;
            x20 = (int64_t)(x22);
            goto loc_9e1c54;
        }
        *(int64_t*)(arg1) = arg0;
        loc_9e1d08:
        return x20;
        loc_9e1c54: // loop header
        x22 = (int64_t)(x8);
        goto loc_9e1c58;
        loc_9e1cdc:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_9e1ce4:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_9e1c54;
        }
        loc_9e1cf0:
        *(int64_t*)(arg1) = x22;
        goto loc_9e1d08;
        loc_9e1d00:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_9e1d08;
        // 0x9e1c0c..0x9e1d24: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x9e1d24 (492 bytes, 123 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e1d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x24 = 0, x25 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0;
        int64_t local_10 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            x8 = (int64_t)(((int64_t)((x24 - x19)) >> 3));
            if ((uint64_t)(x8) >= (uint64_t)(2)) {
                x9 = (int64_t)(x19);
                d0 = (double)(0.0);
                do {
                    int64_t prev_x9_3 = x9;
                    x9 = (int64_t)((x9 + 0x8));
                    d0 = (double)((d0 + *(double*)(prev_x9_3)));
                } while (x24 != x9);
                if ((uint64_t)(x19) < (uint64_t)(x24)) {
                    x9 = (int64_t)(x19);
                    x10 = (int64_t)((((uint64_t)((x24 + (~x19))) >> 3) + 1));
                    if ((uint64_t)((((uint64_t)((x24 + (~x9))) >> 3) + 1)) > (uint64_t)(3)) {
                        x9 = (int64_t)((x19 + ((x10 & 0x3ffffffffffffffc) << 3)));
                        x11 = (int64_t)((x10 & 0x3ffffffffffffffc));
                        x12 = (int64_t)((x19 + 16));
                        x13 = (int64_t)((x10 & 0x3ffffffffffffffc));
                        d1 = (double)(simd_splat_f64x2(d0));
                        do {
                            d2 = (double)(simd_fdiv_2d(*(__int128*)((char*)(x12) - 0x10), d1)); // 0x9e1dc4
                            d3 = (double)(simd_fdiv_2d(*(__int128*)(x12), d1)); // 0x9e1dc8
                            *(__int128*)((char*)(x12) - 0x10) = d2;
                            *(__int128*)(x12) = d3;
                            x12 = (int64_t)((x12 + 32));
                            x13 = (int64_t)((x13 - 4));
                        } while (x13 != 0);
                        if (x10 == x11) goto loc_9e1df4;
                    }
                    do {
                        *(double*)(x9) = (*(double*)(x9) / d0);
                        x9 = (int64_t)((x9 + 0x8));
                    } while ((uint64_t)(x9) < (uint64_t)(x24));
                }
                loc_9e1df4:
                local_10 = 0;
                x25 = (int64_t)((x8 - 1));
                if (x25 == 0) goto loc_9e1e50;
                if (((uint64_t)(x25) >> 61) != 0) goto loc_9e1ee8;
                auto call_12_1 = operator_new@plt((x25 << 3));
                auto call_12_2 = memset@plt(call_12_1, 0, (x25 << 3));
                x0 = (int64_t)(call_12_2);
                x21 = (int64_t)(call_12_1);
                x25 = (int64_t)((call_12_1 + (x25 << 3)));
                goto loc_9e1e54;
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x19;
            auto call_13_1 = sub_9e1f10(arg0);
            x0 = (int64_t)(call_13_1);
        }
        loc_9e1eb8:
        return x0;
        loc_9e1e50:
        x21 = 0;
        loc_9e1e54:
        x8 = (int64_t)((x24 - 8));
        if (x8 != x19) {
            *(double*)(x21) = *(double*)(x19);
            d0 = (double)(*(double*)(x19));
            if ((x19 + 0x8) != x8) {
                x8 = (int64_t)((x21 + 8));
                x9 = (int64_t)((x19 + 16));
                do {
                    *(double*)(x8) = (d0 + *(double*)((char*)(x9) - 0x8));
                    x8 = (int64_t)((x8 + 0x8));
                    int64_t prev_x9_18 = x9;
                    x9 = (int64_t)((x9 + 8));
                    d0 = (double)((d0 + *(double*)((char*)(prev_x9_18) - 0x8)));
                } while (x24 != x9);
            }
        }
        *(int64_t*)(arg0) = x21;
        *(int64_t*)((char*)(arg0) + 0x8) = x25;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x19 != 0) {
            auto call_20_1 = operator_delete@plt(x19);
            x0 = (int64_t)(call_20_1);
        }
        goto loc_9e1eb8;
        loc_9e1ee8:
        throw_length_error_0x5ac8b8(sp);
        // 0x9e1d24..0x9e1f10: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x9e1f10 (276 bytes, 69 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e1f10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3))) {
            if (x22 != 0) {
                if (((uint64_t)(x23) >> 61) != 0) goto loc_9e1fac;
                auto call_3_1 = operator_new@plt(x22);
                x0 = (int64_t)(call_3_1);
                x21 = (int64_t)(call_3_1);
                x23 = (int64_t)((call_3_1 + (x23 << 3)));
                if (x22 < 1) goto loc_9e1f88;
                auto call_4_1 = memcpy@plt(x21, x19, x22);
                x0 = (int64_t)(call_4_1);
                goto loc_9e1f88;
            }
            x21 = 0;
            x23 = (int64_t)((x23 << 3));
            loc_9e1f88:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            if (x19 != 0) {
                return operator_delete@plt(x19);
            }
        }
        loc_9e200c:
        return x0;
        loc_9e1fac:
        auto call_8_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_8_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_8_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_8_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x9e1f10..0x9e2024: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x9e2024 (440 bytes, 110 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e2024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        double d0 = 0.0;
        auto v0_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_3 = *(int64_t*)((char*)(arg1) + (((*(int64_t*)((char*)(arg1) + 0x1380) + 1) - (((uint64_t)(v0_1) >> 1) * 624)) << 3));
        auto v0_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((((*(int64_t*)((char*)(arg1) + 0x1380) + 1) - (((uint64_t)(v0_1) >> 1) * 624)) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_5 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((((*(int64_t*)((char*)(arg1) + 0x1380) + 1) - (((uint64_t)(v0_1) >> 1) * 624)) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_6 = *(int64_t*)((char*)(arg1) + (((*(int64_t*)((char*)(arg1) + 0x1380) + 397) - (((uint64_t)(v0_2) >> 1) * 624)) << 3));
        auto v0_7 = ((v0_3 & 0x7ffffffe) | (*(int64_t*)((char*)(arg1) + (*(int64_t*)((char*)(arg1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(arg1) + (*(int64_t*)((char*)(arg1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_3)) & 1)))) & 0x9908b0df) ^ v0_6) ^ ((uint64_t)(v0_7) >> 1));
        auto v0_8 = ((((*(int64_t*)((char*)(arg1) + 0x1380) + 1) - (((uint64_t)(v0_1) >> 1) * 624)) + 1) - (((uint64_t)(v0_4) >> 1) * 624));
        *(int64_t*)((char*)(arg1) + 0x1380) = ((*(int64_t*)((char*)(arg1) + 0x1380) + 1) - (((uint64_t)(v0_1) >> 1) * 624));
        auto v0_9 = *(int64_t*)((char*)(arg1) + (((*(int64_t*)((char*)(arg1) + 0x1380) + 1) - (((uint64_t)(v0_1) >> 1) * 624)) << 3));
        auto v0_10 = ((((*(int64_t*)((char*)(arg1) + 0x1380) + 1) - (((uint64_t)(v0_1) >> 1) * 624)) + 397) - (((uint64_t)(v0_5) >> 1) * 624));
        auto v0_11 = (((-((int32_t)((((int32_t)(*(int64_t*)((char*)(arg1) + (v0_8 << 3)))) & 1)))) & 0x9908b0df) ^ *(int64_t*)((char*)(arg1) + (v0_10 << 3)));
        auto v0_12 = (v0_11 ^ ((uint64_t)(((*(int64_t*)((char*)(arg1) + (v0_8 << 3)) & 0x7ffffffe) | (v0_9 & 0xffffffff80000000))) >> 1));
        *(int64_t*)((char*)(arg1) + (((*(int64_t*)((char*)(arg1) + 0x1380) + 1) - (((uint64_t)(v0_1) >> 1) * 624)) << 3)) = v0_12;
        *(int64_t*)((char*)(arg1) + 0x1380) = v0_8;
        x8 = (int64_t)(*(int64_t*)(arg2));
        x9 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2)));
        x10 = (int64_t)(*(int64_t*)((char*)(arg1) + (*(int64_t*)((char*)(arg1) + 0x1380) << 3)));
        x11 = (int64_t)(*(int64_t*)((char*)(arg1) + (*(int64_t*)((char*)(arg1) + 0x1380) << 3)));
        if ((*(int64_t*)((char*)(arg2) + 0x8) - x8) != 0) {
            auto v1_1 = ((0x9d2c5680 & (((((uint64_t)(x11) >> 11) & 0xffffffff) ^ x11) << 7)) ^ ((((uint64_t)(x11) >> 11) & 0xffffffff) ^ x11));
            auto v1_2 = ((0x9d2c5680 & (((((uint64_t)(x10) >> 11) & 0xffffffff) ^ x10) << 7)) ^ ((((uint64_t)(x10) >> 11) & 0xffffffff) ^ x10));
            double fv1_3 = ((double)((uint64_t)((((0xefc60000 & (v1_1 << 15)) ^ v1_1) ^ ((uint64_t)(((0xefc60000 & (v1_1 << 15)) ^ v1_1)) >> 18)))));
            double fv1_4 = ((double)((uint64_t)((((0xefc60000 & (v1_2 << 15)) ^ v1_2) ^ ((uint64_t)(((0xefc60000 & (v1_2 << 15)) ^ v1_2)) >> 18)))));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(x8);
            x10 = (int64_t)(((int64_t)(prev_x9_1) >> 3));
            d0 = (double)(((((fv1_3 * 4294967296.0); /* rodata 0x1bc2750: f32x2={0.0f, 30.0f} */) + fv1_4) * simd_pack_f32x2(0.0f, 0.0073242188f) /* rodata 0x1bc2758 */) + 0.0)
            do {
                nzcv = arm64_fcmp_nzcv(d0, *(double*)((x9 + (((int64_t)(((x10 >= 0) ? x10 : (x10 + 1))) >> 1) << 3)))); // 0x9e21b8
                auto v2_1 = ((d0 < *(double*)((x9 + (((int64_t)(((x10 >= 0) ? x10 : (x10 + 1))) >> 1) << 3)))) ? ((int64_t)(((x10 >= 0) ? x10 : (x10 + 1))) >> 1) : ((x10 - 1) - ((int64_t)(((x10 >= 0) ? x10 : (x10 + 1))) >> 1)));
                auto v2_2 = ((d0 < *(double*)((x9 + (((int64_t)(((x10 >= 0) ? x10 : (x10 + 1))) >> 1) << 3)))) ? x9 : ((x9 + (((int64_t)(((x10 >= 0) ? x10 : (x10 + 1))) >> 1) << 3)) + 0x8));
                x9 = (int64_t)(v2_2);
                x10 = (int64_t)(v2_1);
            } while (x10 != 0);
            goto loc_9e21d0;
        }
        x9 = (int64_t)(x8);
        loc_9e21d0:
        return ((uint64_t)((x9 - x8)) >> 3);
        // 0x9e2024..0x9e21dc: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x15452b0 (200 bytes, 50 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15452b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x18)) + 0x20) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0xc)))))) * (int64_t)(int32_t)(56)));
        auto call_0_2 = sub_1545d94(arg0, arg1, v0_1, *(float*)((char*)(arg1) + 0xc));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((v0_1 + 0x8)));
        x9 = (int64_t)(*(int64_t*)(v0_1));
        x21 = (int64_t)(v0_1);
        x22 = (int64_t)((v0_1 + 0x8));
        if (((int32_t)(((uint64_t)((x8 - x9)) >> 2))) >= 1) {
            x23 = 0;
            x24 = 36;
            do {
                auto v2_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x18)) + 0x70) + (*(int32_t*)((char*)(x9) + (x23 << 2)) * x24));
                x2 = (int64_t)(v2_1);
                if (((int32_t)(*(uint8_t*)((char*)(x2) + 0x6))) != 0) {
                    if (*(int64_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8) != 0) {
                        auto call_4_1 = sub_15452b0(arg0);
                        x0 = (int64_t)(call_4_1);
                        x8 = (int64_t)(*(int64_t*)(x22));
                        x9 = (int64_t)(*(int64_t*)(x21));
                    }
                }
                x23 = (int64_t)((x23 + 1));
            } while (x23 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x8 - x9)) >> 2))))));
        }
        return x0;
        // 0x15452b0..0x1545378: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x15454e4 (1660 bytes, 415 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15454e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_b0 = 0, local_c0 = 0, local_e0 = 0, local_f0 = 0;
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_0_1 = sub_1544fc8(arg0, &local_70);
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        x26 = (int64_t)(__tp_idr_el0());
        if (((call_0_1) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb1))) != 0) {
                sub_1546988(arg0, *(int64_t*)((char*)(arg0) + 0x60), 0, (arg0 + 160));
                *(uint8_t*)((char*)(arg0) + 0xb1) = 0;
            }
            local_60 = 0;
            local_68 = 0;
            local_f0 = 0x3f800000;
            *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1bc2740) /* rodata 0x1bc2740: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
            *(__int128*)(&local_e0) = *(__int128*)(&g_data_0x1bc2740) /* rodata 0x1bc2740: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
            sub_153bb8c(&local_40);
            auto v3_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x60)) + 0x18)) + 0x20) + (((int32_t)(((int32_t)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x60)) + 0xc))))) * 56));
            x8 = (int64_t)(*(int64_t*)((v3_2 + 0x8)));
            x9 = (int64_t)(*(int64_t*)(v3_2));
            x20 = (int64_t)((v3_2 + 0x8));
            x27 = (int64_t)(v3_2);
            if (((int32_t)(((uint64_t)((x8 - x9)) >> 2))) >= 1) {
                local_28 = (int64_t)(((char*)(&local_70) + 24));
                local_20 = (int64_t)(((char*)(&local_70) + 48));
                x21 = (int64_t)(((char*)(&local_b0) + 24));
                x25 = 36;
                x28 = 0;
                do {
                    auto v5_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x60)) + 0x18)) + 0x70) + (*(int32_t*)((char*)(x9) + (x28 << 2)) * x25));
                    auto v5_2 = *(int64_t*)(((*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x60)) + 0x48) + (*(int32_t*)(v5_1) << 6)) + 0x8));
                    x1 = (int64_t)(*(int64_t*)((char*)(x19) + 0x60));
                    x2 = (int64_t)(v5_1);
                    x10 = (int64_t)(v5_2);
                    x11 = (int64_t)(*(int32_t*)((char*)(x9) + (x28 << 2)));
                    x12 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x60)) + 0x18)) + 0x70));
                    x23 = (int64_t)(((*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x60)) + 0x48) + (*(int32_t*)(v5_1) << 6)) + 0x8));
                    if (x10 != 0) {
                        x24 = (int64_t)(*(int64_t*)((char*)(x10) + 0x18));
                        if (((int32_t)(*(uint8_t*)((char*)((x12 + (x11 * x25))) + 0x6))) != 0) {
                            *(__int128*)(&local_40) = *(__int128*)((char*)(x10) + 0x20);
                            *(__int128*)(&local_e0) = *(__int128*)((char*)(x10) + 0x30);
                            local_f0 = (int64_t)(*(int64_t*)((char*)(x10) + 0x40));
                        } else {
                            sub_1545b70(x19, x1, x2, &local_e0, &local_40);
                        }
                        local_c0 = 0x3f800000;
                        *(__int128*)(&local_b0) = *(__int128*)(&local_30);
                        sub_153bb8c(x21);
                        local_c0 = (int64_t)(local_f0);
                        *(__int128*)(&local_b0) = *(__int128*)(&local_e0);
                        *(__int128*)(x21) = *(__int128*)(&local_40);
                        if (*(int64_t*)(x23) != 0) {
                            local_78 = 0;
                            local_80 = 0;
                            local_70 = 0;
                            x8 = (int64_t)((x24 + 8));
                            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                                local_80 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                                *(__int128*)(&local_70) = *(__int128*)(x8);
                            } else {
                                x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1545af8;
                                x1 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
                                if ((uint64_t)(x23) < (uint64_t)(23)) {
                                    local_70 = (int64_t)(((int32_t)((x23 << 1))));
                                    if (x23 != 0) goto loc_1545740;
                                    goto loc_154574c;
                                }
                                auto call_16_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                                local_70 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                                x21 = (int64_t)(x19);
                                x24 = (int64_t)(x20);
                                x25 = (int64_t)(call_16_1);
                                loc_1545740:
                                memcpy@plt(x25, x1, x23);
                                loc_154574c:
                                *(uint8_t*)((char*)(x25) + x23) = 0;
                                x25 = 36;
                            }
                            *(int64_t*)((char*)(local_28) + 0x10) = local_c0;
                            *(__int128*)(local_28) = *(__int128*)(&local_b0);
                            sub_153bb9c(local_20, x21);
                            sub_1548fd0(&local_58, &local_70);
                            if (((local_70) & 1) != 0) {
                                operator_delete@plt(local_80);
                            }
                        }
                        x8 = (int64_t)(*(int64_t*)(x20));
                        x9 = (int64_t)(*(int64_t*)(x27));
                    }
                    x28 = (int64_t)((x28 + 1));
                } while (x28 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x8 - x9)) >> 2))))));
            }
            *(float*)((char*)(x19) + 0x70) = farg0;
            *(int32_t*)((char*)(x19) + 0x74) = 0;
            *(float*)((char*)(x19) + 0x78) = farg1;
            if (*(int64_t*)(*(int64_t*)((char*)(x19) + 0x68)) == 0) goto loc_15458d0;
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            auto call_24_1 = sub_1544fc8(x19, &local_70);
            if (((call_24_1) & 1) == 0) goto loc_15458c8;
            sub_14cf18c(x22, /* sret_x8= */ &local_70);
            auto call_25_2 = sub_5ad1ac((*(int64_t*)(*(int64_t*)((char*)(x19) + 0x68)) + 64), &local_70);
            x0 = (int64_t)(call_25_2);
            if ((*(int64_t*)(*(int64_t*)((char*)(x19) + 0x68)) + 72) == x0) goto loc_1545960;
            x20 = (int64_t)(*(int32_t*)((char*)(x0) + 0x38));
            if (((local_70) & 1) != 0) {
                loc_1545814: // loop header
                operator_delete@plt(local_80);
            }
            loc_154581c: // loop header
            if (((int32_t)x20) == -1) goto loc_15458c8;
            x0 = (int64_t)((x19 + 72));
            if (x0 != x22) {
                auto v30_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)), v30_1);
            }
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            auto call_31_1 = sub_1544fc8(x19, &local_70);
            if (((call_31_1) & 1) == 0) goto loc_154597c;
            auto v32_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x60)) + 0x18)) + 0x28) - *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x60)) + 0x18)) + 0x20));
            x1 = (int64_t)(*(int64_t*)((char*)(x19) + 0x60));
            if (((int32_t)x20) >= ((int32_t)((((int32_t)(((uint64_t)(v32_1) >> 3))) * 0xb6db6db7)))) goto loc_1545978;
            *(uint16_t*)((char*)(x19) + 0xb2) = 1;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0x78), 0.0f); // 0x154589c
            *(uint16_t*)((char*)(x1) + 0x8) = 0;
            *(float*)((char*)(x1) + 0xc) = ((float)((int32_t)x20));
            *(int32_t*)((char*)(x1) + 0x10) = 0;
            if (*(float*)((char*)(x19) + 0x78) != 0.0f) goto loc_154597c;
            sub_15452b0(x19, x1, 0);
            goto loc_154597c;
        }
        x19 = 0;
        loc_1545ab8:
        return ((int32_t)x19);
        loc_15458c8:
        x19 = 0;
        loc_1545aac:
        sub_1547ab8(&local_58, local_60);
        goto loc_1545ab8;
        loc_15458d0:
        sub_1544fc8(x19, x22);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_37_2 = sub_1544fc8(x19, &local_70);
        x20 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x60)) + 0x18)) + 0x38));
        if (((call_37_2) & 1) != 0) {
            auto v38_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x60)) + 0x18)) + 0x28) - *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x60)) + 0x18)) + 0x20));
            x1 = (int64_t)(*(int64_t*)((char*)(x19) + 0x60));
            if (((int32_t)x20) < ((int32_t)((((int32_t)(((uint64_t)(v38_1) >> 3))) * 0xb6db6db7)))) {
                *(uint16_t*)((char*)(x19) + 0xb2) = 1;
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0x78), 0.0f); // 0x154593c
                *(uint16_t*)((char*)(x1) + 0x8) = 0;
                *(float*)((char*)(x1) + 0xc) = ((float)((int32_t)x20));
                *(int32_t*)((char*)(x1) + 0x10) = 0;
                if (*(float*)((char*)(x19) + 0x78) != 0.0f) goto loc_1545984;
                sub_15452b0(x19, x1, 0);
                goto loc_1545984;
            }
            *(uint8_t*)((char*)(x19) + 0xb2) = 0;
        }
        loc_1545984:
        auto v46_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x60)) + 0x18)) + 0x60) - *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x60)) + 0x18)) + 0x58));
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x60));
        if (((int32_t)(((uint64_t)(v46_1) >> 4))) >= 1) {
            x20 = 0;
            x21 = 0;
            x22 = 1;
            do {
                int64_t prev_x8_48 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)((*(int64_t*)((char*)(x8) + 0x48) + x20)) + 0x8));
                x23 = (int64_t)(*(int64_t*)((char*)(prev_x8_48) + 0x48));
                if (x8 != 0) {
                    auto call_49_1 = sub_1549264(&local_58, (*(int64_t*)((char*)(x8) + 0x18) + 8));
                    x0 = (int64_t)(call_49_1);
                    x8 = (int64_t)((x23 + x20));
                    if (x24 != x0) {
                        *(uint8_t*)((char*)(x8) + 0x38) = ((int32_t)x22);
                        *(__int128*)((char*)(x8) + 0x10) = *(__int128*)((char*)(x0) + 0x50);
                        *(__int128*)((char*)(x8) + 0x20) = *(__int128*)((char*)(x0) + 0x38);
                        *(int64_t*)((char*)(x8) + 0x30) = *(int64_t*)((char*)(x0) + 0x48);
                    } else {
                        *(uint8_t*)((char*)(x8) + 0x38) = 0;
                    }
                }
                auto v52_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x60)) + 0x18)) + 0x60) - *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x60)) + 0x18)) + 0x58));
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x60));
                x20 = (int64_t)((x20 + 64));
                x21 = (int64_t)((x21 + 1));
            } while (x21 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)(v52_1) >> 4))))));
        }
        loc_1545a2c:
        x8 = (int64_t)(local_68);
        if (x8 != 0) {
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            if (x10 != 0) {
                do {
                    x9 = (int64_t)(x10);
                    x10 = (int64_t)(*(int64_t*)(x10));
                } while (*(int64_t*)(x9) != 0);
                goto loc_1545a7c;
            }
            x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
            x10 = (int64_t)((x19 + 0x10));
            if (*(int64_t*)(x9) != x19) {
                do {
                    bool cond_60 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x10) + 0x10))) != *(int64_t*)(x10));
                    x9 = (int64_t)(*(int64_t*)((*(int64_t*)(x10) + 0x10)));
                    x10 = (int64_t)((*(int64_t*)(x10) + 0x10));
                } while (cond_60);
            }
            loc_1545a7c:
            local_58 = (int64_t)(x9);
            local_68 = (int64_t)((x8 - 1));
            sub_6ab0c0(local_60, x19);
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x20))) & 1) == 0) goto loc_1545a24;
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x30));
            goto loc_1545a24;
        }
        x19 = 1;
        goto loc_1545aac;
        loc_1545960:
        x20 = -1;
        if (((local_70) & 1) != 0) goto loc_1545814;
        goto loc_154581c;
        loc_1545978:
        *(uint8_t*)((char*)(x19) + 0xb2) = 0;
        loc_154597c:
        *(uint8_t*)((char*)(x19) + 0xb1) = 1;
        goto loc_1545984;
        loc_1545a24: // loop header
        operator_delete@plt(x19);
        goto loc_1545a2c;
        loc_1545af8:
        throw_length_error_0x5ac64c(&local_70);
        // 0x15454e4..0x1545b60: 415 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 28 stack-frame save/restore/adjust; 83 basic blocks (10 unwind)
    }

    // helper @ 0x154772c (176 bytes, 44 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154772c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf18c(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_5ad1ac((*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x68)) + 64), sp);
        x0 = (int64_t)(call_0_2);
        if ((*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x68)) + 72) != x0) {
            x19 = (int64_t)(*(int32_t*)((char*)(x0) + 0x38));
            if (((local_0) & 1) != 0) {
                loc_1547780: // loop header
                operator_delete@plt(local_10);
            }
            loc_1547788: // loop header
            return ((int32_t)x19);
        }
        x19 = -1;
        if (((local_0) & 1) != 0) goto loc_1547780;
        goto loc_1547788;
        // 0x154772c..0x15477dc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1547ab8 (92 bytes, 23 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1547ab8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1547ab8(arg0, *(int64_t*)(arg1));
            sub_1547ab8(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1547ab8..0x1547b14: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1548fd0 (320 bytes, 80 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1548fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0;
        sub_1549110(arg0, /* sret_x8= */ sp);
        x8 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x8) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x20)) >> 1) : *(int64_t*)((char*)(x20) + 0x28));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : ((x20 + 32) + 1));
            x21 = (int64_t)(v1_2);
            x24 = (int64_t)(v1_1);
            loc_1549038:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
            x8 = (int64_t)((x23 + 0x20));
            x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
            x25 = (int64_t)(v3_1);
            if ((((uint64_t)(x25) < (uint64_t)(x24)) ? x25 : x24) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1549090;
                    loc_1549078: // loop header
                    x8 = (int64_t)((x23 + 0x8));
                    x9 = (int64_t)(*(int64_t*)((x23 + 0x8)));
                    if (*(int64_t*)(x8) != 0) goto loc_1549034;
                    goto loc_15490a4;
                }
            }
            if ((uint64_t)(x24) >= (uint64_t)(x25)) goto loc_1549078;
            loc_1549090:
            x9 = (int64_t)(*(int64_t*)(x23));
            if (x9 != 0) goto loc_1549034;
            x8 = (int64_t)(x23);
            goto loc_15490a4;
        }
        x23 = (int64_t)(x8);
        loc_15490a4:
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = x23;
        *(int64_t*)(x8) = x20;
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        if (x9 != 0) {
            *(int64_t*)(arg0) = x9;
            x20 = (int64_t)(*(int64_t*)(x8));
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8), x20);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        x0 = (int64_t)(local_0);
        return x0;
        loc_1549034: // loop header
        x23 = (int64_t)(x9);
        goto loc_1549038;
        // 0x1548fd0..0x1549110: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x1549110 (340 bytes, 85 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1549110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(96);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)((call_0_1 + 0x20));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x22) = *(__int128*)(arg1);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_154920c;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x20 + 33));
                if (x23 != 0) goto loc_15491bc;
                goto loc_15491cc;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x23;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_6_1);
            loc_15491bc:
            memcpy@plt(x25, x24, x23);
            loc_15491cc:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((char*)(x20) + 0x48) = *(int64_t*)((char*)(arg1) + 0x28);
        *(__int128*)((char*)(x20) + 0x38) = *(__int128*)((char*)(arg1) + 0x18);
        auto call_9_1 = sub_153bb9c((x20 + 80), (arg1 + 48));
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return call_9_1;
        loc_154920c:
        throw_length_error_0x5ac64c(x22);
        // 0x1549110..0x1549264: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x1549264 (272 bytes, 68 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1549264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_15492ec;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_15492ec:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1549358;
                        goto loc_154935c;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_154935c:
                    return x20;
                }
            }
        }
        loc_1549358:
        x20 = (int64_t)(arg0);
        goto loc_154935c;
        // 0x1549264..0x1549374: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x23abf70) ---
    //   [0] 0x8dbb70  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8dbd10  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8de45c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0x8de104  own implementation (rendered above); introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x8de394  own implementation (rendered above); introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x8dc27c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [33] 0x8dc460  own implementation (rendered above); introduced by ZombieAnimRig
    //   [34] 0x8dc7a8  own implementation (rendered above); introduced by ZombieAnimRig
    //   [35] 0x8dca58  own implementation (rendered above); introduced by ZombieAnimRig
    //   [36] 0x8dcb30  own implementation (rendered above); introduced by ZombieAnimRig
    //   [37] 0x8dcd1c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [38] 0x8dce60  own implementation (rendered above); introduced by ZombieAnimRig
    //   [39] 0x8dcedc  own implementation (rendered above); introduced by ZombieAnimRig
    //   [40] 0x8dd56c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [41] 0x8dd628  own implementation (rendered above); introduced by ZombieAnimRig
    //   [42] 0x8dd7a8  own implementation (rendered above); introduced by ZombieAnimRig
    //   [43] 0x8dd83c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [44] 0x8dd8b4  own implementation (rendered above); introduced by ZombieAnimRig
    //   [45] 0x8dd2d0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [46] 0x8dd38c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [47] 0x8dd4d0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [48] 0x8dd4c8  own implementation (rendered above); introduced by ZombieAnimRig
    //   [49] 0x8dd90c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [50] 0x675468  own implementation (rendered above); introduced by ZombieAnimRig
    //   [51] 0x67546c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [52] 0x675474  own implementation (rendered above); introduced by ZombieAnimRig
    //   [53] 0x8de26c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [54] 0x5dba1c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [55] 0x8ddd64  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0x8dddd0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0x8dde3c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0x8ddea8  own implementation (rendered above); introduced by ZombieAnimRig
    //   [59] 0x8ddecc  own implementation (rendered above); introduced by ZombieAnimRig
    //   [60] 0x8ddef0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [63] 0x8ddf64  own implementation (rendered above); introduced by ZombieAnimRig
    //   [64] 0x8ddf84  own implementation (rendered above); introduced by ZombieAnimRig
    //   [65] 0x8ddfac  own implementation (rendered above); introduced by ZombieAnimRig
    //   [66] 0x5dba20  own implementation (rendered above); introduced by ZombieAnimRig
};
