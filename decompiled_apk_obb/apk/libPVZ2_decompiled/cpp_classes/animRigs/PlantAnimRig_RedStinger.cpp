// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig_RedStinger | VTable: 0x243c558 (68 virtual slots) | type_info 0x2457ce0 | sizeof: 0x4a0 (1184 bytes)
// C++ name: PlantAnimRig_RedStinger
// Inheritance (RTTI primary bases): PlantAnimRig_RedStinger -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x243c788 (offset_to_top -16, 6 slots): 0x1016d3c, 0x1016d9c, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig_RedStinger : public PlantAnimRig {
public:
    // Member Fields (41 RtClass / accessed offsets):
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
    int32_t m_state; // +0x24c (PlantAnimRig :: long)
    int32_t m_stateAnimsCompleted; // +0x250 (PlantAnimRig :: long)
    int32_t m_plantFoodPlayCount; // +0x288 (PlantAnimRig :: long)
    int32_t m_currentDamageStateIndex; // +0x28c (PlantAnimRig :: long)
    int64_t m_onPlantFoodMainStarted; // +0x2f8 (PlantAnimRig :: RtReflectionDelegateBase)
    int64_t m_onPlantFoodMainLooped; // +0x350 (PlantAnimRig :: RtReflectionDelegateBase)
    int64_t m_onPlantFoodMainEnded; // +0x3a8 (PlantAnimRig :: RtReflectionDelegateBase)
    int64_t m_customizableLayers; // +0x400 (PlantAnimRig :: std::vector<PlantCustomLayers>, default=[])
    uint64_t m_props; // +0x418 (PlantAnimRig :: RtWeakPtr<PlantAnimRigPropertySheet>)
    int32_t m_tier; // +0x420 (PlantAnimRig :: long, default=0)
    int32_t m_locState; // +0x424 (PlantAnimRig_RedStinger :: long, default=-1)
    void* m_lastPlayedIdleAnim; // +0x428 (PlantAnimRig_RedStinger :: std::string, default="")
    char* m_lastPlayedIdleAnim_data; // +0x438 (PlantAnimRig_RedStinger::m_lastPlayedIdleAnim.__data_ :: char*)
    int32_t m_attackHandle; // +0x440 (PlantAnimRig_RedStinger :: long)
    int64_t m_onAttackStopped; // +0x448 (PlantAnimRig_RedStinger :: RtReflectionDelegateBase)
    uint8_t u8_450; // +0x450
    int64_t ptr_460; // +0x460
    __int128 u8_470; // +0x470
    int64_t ptr_490; // +0x490
    uint8_t u8_498; // +0x498

    // vtable[0] @ 0xe7e180 (104 bytes, 26 instructions)
    // strings: ["PlantAnimRig_RedStinger"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25867c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25867c0) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_RedStinger", call_1_2, &PlantAnimRig_RedStinger_construct_0xe7e1e8);
            PlantAnimRig_RedStinger_registerClass_0xe7e228();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25867c0));
        }
        return x0;
        // 0xe7e180..0xe7e1e8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe7e308 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe7e308..0xe7e310: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1016c74 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantAnimRig_RedStinger;
        this->ptr_10 = (&vtable_PlantAnimRig_RedStinger + 576);
        if (((this->u8_450) & 1) != 0) {
            operator_delete@plt(this->ptr_460);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_onAttackStopped);
        if (((this->m_lastPlayedIdleAnim) & 1) != 0) {
            operator_delete@plt(this->m_lastPlayedIdleAnim_data);
        }
        return PlantAnimRig_vfunc_2_0x5c572c(this);
        // 0x1016c74..0x1016cd4: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1016cd4 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantAnimRig_RedStinger;
        this->ptr_10 = (&vtable_PlantAnimRig_RedStinger + 576);
        if (((this->u8_450) & 1) != 0) {
            operator_delete@plt(this->ptr_460);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_onAttackStopped);
        if (((this->m_lastPlayedIdleAnim) & 1) != 0) {
            operator_delete@plt(this->m_lastPlayedIdleAnim_data);
        }
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x1016cd4..0x1016d3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xe7e7f0 (1440 bytes, 360 instructions)
    // strings: ["dmg3_","dmg2_","dmg1_","1"]
    // floats: [5e-324]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        local_108 = 0;
        local_110 = 0;
        local_f0 = 0;
        local_e8 = 0;
        x8 = (int64_t)(this->m_locState);
        x19 = (int64_t)(this);
        if (((int32_t)(x8)) != 2) {
            x20 = (int64_t)(&local_a0);
            if (((int32_t)x8) != 1) {
                if (((int32_t)x8) != 0) goto loc_e7e9b8;
                local_d0 = 0;
                local_e0 = 0;
                local_d0 = 14;
                *(int64_t*)((char*)(x20) + 0x31) = 0x315f31656c6469;
                sub_5c8888(&local_e8, &local_d0, 20);
                if (((local_d0) & 1) != 0) {
                    operator_delete@plt(local_e0);
                }
                local_b8 = 0;
                local_c8 = 0;
                local_b8 = 14;
                *(int64_t*)((char*)(x20) + 0x19) = 0x325f31656c6469;
                sub_5c8888(&local_e8, &local_b8, 10);
                if (((local_b8) & 1) == 0) goto loc_e7ead0;
                x0 = (int64_t)(local_c8);
                goto loc_e7eacc;
            }
            local_a0 = 0;
            local_b0 = 0;
            local_a0 = 14;
            *(int64_t*)((char*)(x20) + 0x1) = 0x315f32656c6469;
            sub_5c8888(&local_e8, &local_a0, 20);
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            local_88 = 0;
            local_98 = 0;
            local_88 = 14;
            sub_5c8888(&local_e8, &local_88, 10);
            if (((local_88) & 1) == 0) goto loc_e7ead0;
            x0 = (int64_t)(local_98);
            goto loc_e7eacc;
        }
        local_78 = 0;
        local_80 = 0;
        local_58 = 0;
        local_70 = 12;
        local_68 = 0;
        x8 = (int64_t)(this->m_currentDamageStateIndex);
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 2) {
                if (((int32_t)x8) != 3) goto loc_e7ea28;
                sub_5afa28(&local_58, "dmg3_", 5);
                goto loc_e7ea28;
            }
            sub_5afa28(&local_58, "dmg2_", 5);
            goto loc_e7ea28;
        }
        sub_5afa28(&local_58, "dmg1_", 5);
        loc_e7ea28:
        sub_655b84(&local_70, &local_58, /* sret_x8= */ &local_28);
        auto call_19_2 = sub_60fb50(&local_28, "1", 1);
        local_50 = (int64_t)(*(int64_t*)((char*)(call_19_2) + 0x10));
        *(__int128*)(&local_40) = *(__int128*)(call_19_2);
        *(int64_t*)(call_19_2) = 0;
        *(int64_t*)((char*)(call_19_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_19_2) + 0x10) = 0;
        sub_5c8888(&local_e8, &local_40, 20);
        if (((local_40) & 1) == 0) {
            if (((local_28) & 1) != 0) goto loc_e7eaa8;
            loc_e7ea84: // loop header
            if (((local_58) & 1) != 0) goto loc_e7eab8;
            loc_e7ea8c: // loop header
            if (((local_70) & 1) != 0) goto loc_e7eac8;
            goto loc_e7ead0;
        }
        operator_delete@plt(local_50);
        if (((local_28) & 1) == 0) goto loc_e7ea84;
        loc_e7eaa8:
        operator_delete@plt(local_38);
        if (((local_58) & 1) == 0) goto loc_e7ea8c;
        loc_e7eab8:
        operator_delete@plt(local_68);
        if (((local_70) & 1) != 0) {
            loc_e7eac8:
            x0 = (int64_t)(local_80);
            loc_e7eacc:
            operator_delete@plt(x0);
        }
        loc_e7ead0:
        sub_e2e5bc(&local_e8, &this->m_lastPlayedIdleAnim, /* sret_x8= */ &local_70);
        local_118 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_29_2 = sub_9dbce4(this, &local_70, 0, &local_118);
        x20 = (int64_t)(&this->m_lastPlayedIdleAnim);
        if (((int32_t)(call_29_2)) != -1) {
            x8 = (int64_t)(&local_70);
            if (x20 != x8) {
                sub_5afa28(x20, ((((local_70) & 1) == 0) ? (x8 | 1) : local_80), ((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78));
            }
            if (((int32_t)(this->m_state)) != 1) {
                *(double*)(&this->m_state) = 5e-324;
            }
            x19 = 1;
            if (((local_70) & 1) != 0) {
                loc_e7eb74: // loop header
                operator_delete@plt(local_80);
            }
            loc_e7eb7c: // loop header
            if (((int32_t)(local_110)) != 0) {
                x0 = (int64_t)(local_108);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
            local_108 = 0;
            x20 = (int64_t)(local_e8);
            if (x20 == 0) goto loc_e7ebec;
            x8 = (int64_t)(local_f0);
            if (x8 == x20) goto loc_e7ebe0;
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x22);
            } while (x20 != x8);
            x0 = (int64_t)(local_e8);
            goto loc_e7ebe4;
        }
        x19 = 0;
        if (((local_70) & 1) != 0) goto loc_e7eb74;
        goto loc_e7eb7c;
        loc_e7e9b8:
        local_10 = 0;
        local_20 = 0;
        local_10 = 14;
        sub_5c8888(&local_e8, &local_10, 20);
        if (((local_10) & 1) != 0) {
            x0 = (int64_t)(local_20);
            goto loc_e7eacc;
        }
        goto loc_e7ead0;
        loc_e7ebe0:
        x0 = (int64_t)(x20);
        loc_e7ebe4:
        local_f0 = (int64_t)(x20);
        operator_delete@plt(x0);
        loc_e7ebec:
        return ((int32_t)x19);
        // 0xe7e7f0..0xe7ed90: 360 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 95 basic blocks (10 unwind)
    }

    // vtable[34] @ 0xe7eda4 (648 bytes, 162 instructions)
    // strings: ["attack1","attack2"]
    // floats: [1e-323]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_18 = 0;
        local_8 = 0;
        x8 = (int64_t)(this->m_locState);
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 0) goto loc_e7ee18;
            sub_5afa28(&local_8, "attack1", 7);
            goto loc_e7ee18;
        }
        sub_5afa28(&local_8, "attack2", 7);
        loc_e7ee18:
        sub_14d90fc(&local_20, arg1);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x26 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x26) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x26);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e7efdc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e7eea0;
                goto loc_e7eeb0;
            }
            auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_10_1);
            loc_e7eea0:
            memcpy@plt(x23, x22, x21);
            loc_e7eeb0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_13_1 = sub_9dbdb8(this, &local_8, 0, &local_20);
        x21 = (int64_t)(((int32_t)(call_13_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        this->m_attackHandle = ((int32_t)x21);
        RtWeakPtr_CopyAssign_0x14d920c(&this->m_onAttackStopped, arg1);
        if (&this->m_onAttackStopped != arg1) {
            auto v16_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : (x26 + 1));
            auto v16_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((this + 1104), v16_1, v16_2);
        }
        *(__int128*)((this + 1148)) = *(__int128*)((char*)((arg1 + 40)) + 0xc);
        this->u8_470 = *(__int128*)((arg1 + 40));
        this->ptr_490 = *(int64_t*)((char*)(arg1) + 0x48);
        this->u8_498 = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        if (((int32_t)(this->m_state)) != 2) {
            *(double*)(&this->m_state) = 1e-323;
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)((((int32_t)x21) != -1));
        return x0;
        loc_e7efdc:
        throw_length_error_0x5ac64c();
        // 0xe7eda4..0xe7f02c: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 32 basic blocks (2 unwind)
    }

    // vtable[46] @ 0xe7f02c (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = 0;
        local_0 = 14;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_1 = sub_9dbedc(this, sp, 0, &local_18);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        // 0xe7f02c..0xe7f0f0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[50] @ 0xe7ed90 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(this->m_locState)) == 2) ? 3 : 0);
        // 0xe7ed90..0xe7eda4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0xe7f0f0 (176 bytes, 44 instructions)
    // strings: ["plantfood"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std_to_string@plt((((int32_t)(this->m_locState)) + 1), /* sret_x8= */ sp);
        auto call_0_2 = sub_757acc(sp, 0, "plantfood", 9);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_2) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_2);
        *(int64_t*)((char*)(call_0_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        *(int64_t*)(call_0_2) = 0;
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xe7f0f0..0xe7f1a0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[58] @ 0xe7f1a0 (176 bytes, 44 instructions)
    // strings: ["loop_plantfood"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std_to_string@plt((((int32_t)(this->m_locState)) + 1), /* sret_x8= */ sp);
        auto call_0_2 = sub_757acc(sp, 0, "loop_plantfood", 14);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_2) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_2);
        *(int64_t*)((char*)(call_0_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        *(int64_t*)(call_0_2) = 0;
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xe7f1a0..0xe7f250: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[59] @ 0xe7f250 (176 bytes, 44 instructions)
    // strings: ["end_plantfood"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std_to_string@plt((((int32_t)(this->m_locState)) + 1), /* sret_x8= */ sp);
        auto call_0_2 = sub_757acc(sp, 0, "end_plantfood", 13);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_2) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_2);
        *(int64_t*)((char*)(call_0_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        *(int64_t*)(call_0_2) = 0;
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xe7f250..0xe7f300: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xe2e5bc (608 bytes, 152 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e2e5bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_8 = 0;
        x1 = (int64_t)(arg1);
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        x25 = (int64_t)(*(int64_t*)(arg0));
        if (x9 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x21 = (int64_t)(v1_1);
            x22 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x24 = 0;
            x26 = (int64_t)(((int64_t)(x9) >> 5));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x25 + (x24 << 5))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x25 + (x24 << 5)))) >> 1) : *(int64_t*)((char*)((x25 + (x24 << 5))) + 0x8));
                x8 = (int64_t)((x25 + (x24 << 5)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x25 + (x24 << 5)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x25 + (x24 << 5))));
                if (v2_1 == x21) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x21 == 0) goto loc_e2e6a8;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x22);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_e2e690;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_e2e6a0;
                    }
                    if (x21 == 0) goto loc_e2e6a8;
                    auto call_10_1 = memcmp@plt(x0, x22, x21);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_e2e6a8;
                }
                loc_e2e690:
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x24) < (uint64_t)(x26));
        }
        loc_e2e6c4:
        auto call_17_1 = sub_5c8bd0(arg0, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_17_1);
        loc_e2e7e4:
        return x0;
        loc_e2e6a0:
        if (x24 != -1) {
            loc_e2e6a8:
            if (x26 == 1) goto loc_e2e6d4;
            if (x26 != 2) goto loc_e2e6dc;
            x8 = (int64_t)((x24 == 0));
            goto loc_e2e760;
        }
        goto loc_e2e6c4;
        loc_e2e6d4:
        x8 = 0;
        loc_e2e760:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x25 + (x8 << 5)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_e2e814;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_e2e7d0;
                goto loc_e2e7e0;
            }
            auto call_34_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_34_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_34_1);
            loc_e2e7d0:
            auto call_35_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_35_1);
            loc_e2e7e0:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        goto loc_e2e7e4;
        loc_e2e6dc:
        x1 = (int64_t)((*(int32_t*)((char*)(arg0) + 0x18) - *(int32_t*)((char*)((x25 + (x24 << 5))) + 0x18)));
        if (*(int64_t*)((char*)(arg0) + 0x20) != 0) {
            auto call_20_1 = sub_1557fc0();
            x0 = (int64_t)(call_20_1);
        } else {
            local_8 = 0;
            auto call_21_1 = sub_14ceebc();
            auto call_21_2 = sub_5ccfd0(&local_8, call_21_1, &local_8);
            x0 = (int64_t)(call_21_2);
        }
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x25 = (int64_t)(*(int64_t*)(arg0));
        if (x10 != 0) {
            x8 = 0;
            x9 = 0;
            x10 = (int64_t)(((int64_t)(x10) >> 5));
            x11 = 24;
            do {
                if (x24 != x8) {
                    x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x25) + x11))) + ((int32_t)x9)));
                    if (((int32_t)x0) < ((int32_t)(x9))) goto loc_e2e760;
                }
                x8 = (int64_t)((x8 + 1));
                x11 = (int64_t)((x11 + 32));
            } while ((uint64_t)(x8) < (uint64_t)(x10));
        }
        x8 = 0xffffffffffffffff;
        goto loc_e2e760;
        loc_e2e814:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xe2e5bc..0xe2e81c: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 41 basic blocks (0 unwind)
    }

    // helper @ 0xe7e118 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantAnimRig_RedStinger_getRtClass_0xe7e118(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25867c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25867c0) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_RedStinger", call_1_2, &PlantAnimRig_RedStinger_construct_0xe7e1e8);
            PlantAnimRig_RedStinger_registerClass_0xe7e228();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25867c0));
        }
        return x0;
        // 0xe7e118..0xe7e180: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe7e1e8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto PlantAnimRig_RedStinger_construct_0xe7e1e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1184);
        sub_e7e6f4();
        return call_0_1;
        // 0xe7e1e8..0xe7e228: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe7e228 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantAnimRig_RedStinger_registerClass_0xe7e228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PlantAnimRig_RedStinger") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_RedStinger");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PlantAnimRig_RedStinger_buildSymbols_0xe7e310, 1184, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xe7e228..0xe7e308: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe7e310 (996 bytes, 249 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantAnimRig_RedStinger_buildSymbols_0xe7e310(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25867c0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7c0) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_RedStinger", call_1_2, &PlantAnimRig_RedStinger_construct_0xe7e1e8);
            PlantAnimRig_RedStinger_registerClass_0xe7e228();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7c0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7c0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7c0) = call_3_1;
            auto call_3_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_3_1->vfunc_8("PlantAnimRig_RedStinger", call_3_2, &PlantAnimRig_RedStinger_construct_0xe7e1e8);
            PlantAnimRig_RedStinger_registerClass_0xe7e228();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7c0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_locState";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 1060, vcall_6_2);
        sso_20 = "m_lastPlayedIdleAnim";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 1064, vcall_8_2);
        sso_20 = "m_attackHandle";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 1088, vcall_10_1);
        sso_20 = "m_onAttackStopped";
        local_0 = 0;
        local_10 = 0;
        auto call_12_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_12_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_12_1) + 0x10) = *(int64_t*)((char*)("RtReflectionDelegateBase") + 0x10);
        *(__int128*)(call_12_1) = *(__int128*)("RtReflectionDelegateBase");
        *(uint8_t*)((char*)(call_12_1) + 0x18) = 0;
        auto call_12_2 = sub_161b22c(arg0, sp);
        auto vcall_12_3 = arg0->vfunc_13(arg1, &sso_20, 1096, call_12_2);
        x0 = (int64_t)(vcall_12_3);
        if (((local_0) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xe7e310..0xe7e6f4: 249 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (5 unwind)
    }

    // helper @ 0xe7e6f4 (252 bytes, 63 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e7e6f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_5c5330(arg0);
        *(int64_t*)((char*)(arg0) + 0x438) = 0;
        *(int64_t*)((char*)(arg0) + 0x430) = 0;
        *(int64_t*)((char*)(arg0) + 0x428) = 0;
        *(int64_t*)(arg0) = &vtable_PlantAnimRig_RedStinger;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_PlantAnimRig_RedStinger + 576);
        sub_14d90e4((arg0 + 1096), 0);
        *(int64_t*)((char*)(arg0) + 0x458) = 0;
        *(int64_t*)((char*)(arg0) + 0x450) = 0;
        *(int64_t*)((char*)(arg0) + 0x460) = 0;
        *(int64_t*)((char*)(arg0) + 0x480) = 0;
        *(int64_t*)((char*)(arg0) + 0x478) = 0;
        *(int32_t*)((char*)(arg0) + 0x488) = 0;
        *(int64_t*)((char*)(arg0) + 0x470) = 0;
        *(uint8_t*)((char*)(arg0) + 0x498) = 0;
        *(int64_t*)((char*)(arg0) + 0x468) = &vtable_Sexy_Delegate1_std_string_const;
        *(int32_t*)((char*)(arg0) + 0x424) = -1;
        auto call_0_3 = sub_5afa28((arg0 + 1064), g_data_0x1c7dc30, 0);
        return call_0_3;
        // 0xe7e6f4..0xe7e7f0: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x1016d3c (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_RedStinger_0x10_vfunc_0_0x1016d3c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_PlantAnimRig_RedStinger;
        this->vtable = (&vtable_PlantAnimRig_RedStinger + 576);
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_440) & 1) != 0) {
            operator_delete@plt(this->ptr_460);
        }
        RtWeakPtr_Reset_0x14d9154((this + 1096));
        if (((this->u8_428) & 1) != 0) {
            operator_delete@plt(this->ptr_438);
        }
        return PlantAnimRig_vfunc_2_0x5c572c(this);
        // 0x1016d3c..0x1016d9c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1016d9c (104 bytes, 26 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_RedStinger_0x10_vfunc_1_0x1016d9c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_PlantAnimRig_RedStinger;
        this->vtable = (&vtable_PlantAnimRig_RedStinger + 576);
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_440) & 1) != 0) {
            operator_delete@plt(this->ptr_460);
        }
        RtWeakPtr_Reset_0x14d9154((this + 1096));
        if (((this->u8_428) & 1) != 0) {
            operator_delete@plt(this->ptr_438);
        }
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x1016d9c..0x1016e04: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x243c558) ---
    //   [0] 0xe7e180  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe7e308  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1016c74  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1016cd4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [19] 0x5c84f4  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0x5c7484  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [22] 0x5c7744  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [23] 0x9deb48  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x5c72ac  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x5c59d4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [33] 0xe7e7f0  own implementation (rendered above); introduced by PlantAnimRig
    //   [34] 0xe7eda4  own implementation (rendered above); introduced by PlantAnimRig
    //   [35] 0x5c6270  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [36] 0x5c6558  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [37] 0x5c66d0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [38] 0x5c6724  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [39] 0x5c6814  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [40] 0x5c68e0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [41] 0x5c6b7c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [42] 0x5c6c6c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [43] 0x5c6d38  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [44] 0x5c69dc  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [45] 0x5c6aac  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [46] 0xe7f02c  own implementation (rendered above); introduced by PlantAnimRig
    //   [47] 0x5c8d28  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [48] 0x5c8d34  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [49] 0x5c7124  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [50] 0xe7ed90  own implementation (rendered above); introduced by PlantAnimRig
    //   [51] 0x5c78f0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [52] 0x5c6e4c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [53] 0x5c6f2c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [54] 0x5c6fe8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [55] 0x5c8d38  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [56] 0x5c8df8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [57] 0xe7f0f0  own implementation (rendered above); introduced by PlantAnimRig
    //   [58] 0xe7f1a0  own implementation (rendered above); introduced by PlantAnimRig
    //   [59] 0xe7f250  own implementation (rendered above); introduced by PlantAnimRig
    //   [60] 0x5c8eb4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [61] 0x5c8ee4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [62] 0x5c8f0c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [63] 0x5c8f3c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [64] 0x5c8f64  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [65] 0x5c8f9c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [66] 0x5c8fcc  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [67] 0x5c8ff8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
};
