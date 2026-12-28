// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantPokra | VTable: 0x2479348 (121 virtual slots) | type_info 0x2479710 | sizeof: 0x20 (32 bytes)
// C++ name: PlantPokra
// Inheritance (RTTI primary bases): PlantPokra -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantPokra : public PlantFramework {
public:
    // Member Fields (4 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    float m_recoveryEndTime; // +0x10 (PlantPokra :: float)
    int32_t m_currentPhase; // +0x14 (PlantPokra :: AttackPhase)
    float m_midAttackPauseEndTime; // +0x18 (PlantPokra :: float)

    // vtable[0] @ 0xf90748 (104 bytes, 26 instructions)
    // strings: ["PlantPokra"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587980));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587980) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantPokra", call_1_2, &PlantPokra_construct_0xf907b0);
            PlantPokra_registerClass_0xf90800();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587980));
        }
        return x0;
        // 0xf90748..0xf907b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf90be0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf90be0..0xf90be8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x102235c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x102235c..0x1022380: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf90f1c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_plant->m_state = 10;
        this->m_recoveryEndTime = 0x7f7fffff;
        this->m_midAttackPauseEndTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        return;
        // 0xf90f1c..0xf90f38: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xf914d4 (332 bytes, 83 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(this->m_plant->m_state);
        x23 = (int64_t)(&vtable_TimeMgr);
        x24 = (int64_t)(&vtable_TimeMgr);
        x25 = 0x7f7fffff;
        do {
            if (((int32_t)x21) != 12) {
                if (((int32_t)x21) != 11) {
                    if (((int32_t)x21) != 10) goto loc_f915f4;
                    Plant_GetAnimRig_0x783f8c();
                    auto call_4_2 = sub_9dc500();
                    if (((call_4_2) & 1) == 0) {
                        PlantAnimRig* props_5_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                        props_5_1->vfunc_33();
                    }
                    auto call_6_1 = sub_f91620(this);
                    if (((call_6_1) & 1) == 0) goto loc_f915f4;
                    goto loc_f915ec;
                }
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                if (x20 == 0) {
                    auto call_9_1 = operator_new@plt(104);
                    memset@plt(call_9_1, 0, 104);
                    *(int64_t*)(&g_data_0x256a010) = call_9_1;
                    *(int64_t*)(call_9_1) = (x23 + 16);
                    x20 = (int64_t)(call_9_1);
                }
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), this->m_midAttackPauseEndTime); // 0xf9158c
                if (*(float*)((char*)(x20) + 0x24) < this->m_midAttackPauseEndTime) goto loc_f915f4;
                auto call_11_1 = sub_f91620(this);
                if (((call_11_1) & 1) == 0) goto loc_f915e8;
                this->m_midAttackPauseEndTime = std::bit_cast<float>((int32_t)x25);
                sub_f91794(this);
                goto loc_f915f4;
            }
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            if (x20 == 0) {
                auto call_14_1 = operator_new@plt(104);
                memset@plt(call_14_1, 0, 104);
                *(int64_t*)(&g_data_0x256a010) = call_14_1;
                *(int64_t*)(call_14_1) = x24;
                x20 = (int64_t)(call_14_1);
            }
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), this->m_recoveryEndTime); // 0xf915e0
            if (*(float*)((char*)(x20) + 0x24) >= this->m_recoveryEndTime) {
                loc_f915e8:
                loc_f915ec:
                sub_f91164(this);
            }
            loc_f915f4:
            bool cond_18 = (((int32_t)(this->m_plant->m_state)) != ((int32_t)x21));
            x0 = (int64_t)(this->m_plant);
            x21 = (int64_t)(((int32_t)(this->m_plant->m_state)));
        } while (cond_18);
        return x0;
        // 0xf914d4..0xf91620: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xf90f38 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xf90f38..0xf90f40: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xf90f40 (200 bytes, 50 instructions)
    // strings: ["PlantAnimRig_Pokra"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Pokra>((void*)(x20));
        }
        PokraProps* props_4_1 = Get_PokraProps_0xf91008(this);
        x20->vfunc_14(props_4_1->PlantfoodProjectileAttackRateOverrideValue);
        PlantFramework_vfunc_41_0x7c8834(this);
        return sub_f91164(this, 13);
        // 0xf90f40..0xf91008: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xf91418 (188 bytes, 47 instructions)
    // strings: ["PlantAnimRig_Pokra"]
    // floats: [1]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_0_1);
        x20 = (int64_t)(props_0_1);
        if (x0 != 0) {
            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_Pokra>((void*)(x20));
        }
        x0->vfunc_14(1.0f);
        PlantFramework_vfunc_42_0x7c8cc4(this);
        return sub_f91164(this, 10);
        // 0xf91418..0xf914d4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xf91db0 (152 bytes, 38 instructions)
    // strings: ["use_action","use_hit"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v0_1);
        if (x9 != 7) {
            if (x9 != 10) {
                loc_f91e38:
                return 1;
            }
            auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action", 10);
            if (((int32_t)(call_2_1)) != 0) goto loc_f91e38;
            sub_f91e48(this);
            goto loc_f91e38;
        }
        auto call_4_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_hit", 7);
        if (((int32_t)(call_4_1)) == 0) {
            sub_f92134(this);
        }
        goto loc_f91e38;
        // 0xf91db0..0xf91e48: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xf92684 (3072 bytes, 768 instructions)
    // strings: ["PlantAnimRig_Pokra","onAnimStoppedCallback","attack1","attack1loop","end","attack2","attack3","attack2loop"]
    // floats: [1,1]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_140 = 0, local_148 = 0, local_158 = 0, local_198 = 0, local_1a0 = 0, local_1b0 = 0, local_1f0 = 0, local_1f8 = 0, local_200 = 0, local_208 = 0, local_248 = 0, local_250 = 0, local_260 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_6c = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_e8 = 0, local_f0 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(props_0_1);
        x20 = (int64_t)(this);
        x21 = (int64_t)(arg1);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<PlantAnimRig_Pokra>((void*)(x19));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_30, &local_28);
        std::string sso_10 = "onAnimStoppedCallback";
        sub_6fdddc(&local_m60, &local_30, &sso_10);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto v6_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x25 = (int64_t)(&local_m60);
        x26 = (int64_t)(&local_198);
        x27 = (int64_t)(v6_3);
        if (x27 != 11) {
            if (x27 != 7) goto loc_f928a4;
            auto call_8_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "attack1", 7);
            x21 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if (((int32_t)(call_8_1)) != 0) goto loc_f928b8;
            sub_14d90fc(&local_248, &local_m60);
            local_250 = 0;
            local_260 = 0;
            x0 = (int64_t)(((char*)(&local_248) + 8));
            x20 = (int64_t)(&local_m60);
            if (((local_m58) & 1) != 0) goto loc_f92aac;
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)((x20 + 8)) + 0x10);
            *(__int128*)(x0) = *(__int128*)((x20 + 8));
            goto loc_f92be8;
        }
        auto call_11_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "attack1loop", 11);
        x21 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if (((int32_t)(call_11_1)) == 0) {
            sub_14d90fc(&local_1f0, &local_m60);
            local_1f8 = 0;
            local_200 = 0;
            local_208 = 0;
            x0 = (int64_t)(((char*)(&local_1f0) + 8));
            x20 = (int64_t)(&local_m60);
            if (((local_m58) & 1) != 0) goto loc_f92ad8;
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)((x20 + 8)) + 0x10);
            *(__int128*)(x0) = *(__int128*)((x20 + 8));
            goto loc_f92cbc;
        }
        loc_f928b8:
        x0 = (int64_t)(x21);
        x8 = (int64_t)(x27);
        x22 = (int64_t)("end");
        x28 = (int64_t)((x21 + x27));
        loc_f928cc: // loop header
        if ((x8 - 2) != 0) {
            auto call_17_1 = memchr@plt(x0, 101);
            x23 = (int64_t)(call_17_1);
            if (x23 != 0) {
                auto call_18_1 = memcmp@plt(x23, x22, 3);
                if (((int32_t)(call_18_1)) != 0) {
                    x0 = (int64_t)((x23 + 1));
                    x8 = (int64_t)((x28 - (x23 + 1)));
                    if ((x28 - x0) >= 3) goto loc_f928cc;
                    goto loc_f9299c;
                }
                if (x23 != x28) {
                    if ((x23 - x21) != -1) {
                        x19->vfunc_14(1.0f);
                        if (((int32_t)(this->m_currentPhase)) != 3) goto loc_f92b30;
                        PokraProps* props_24_1 = Get_PokraProps_0xf91008(this);
                        x19->vfunc_14(props_24_1->BasicProjectileAttackRateOverrideValue);
                        sub_14d90fc(&local_198, &local_m60);
                        local_1a0 = 0;
                        local_1b0 = 0;
                        x0 = (int64_t)(((char*)(&local_198) + 8));
                        x20 = (int64_t)(&local_m60);
                        if (((local_m58) & 1) != 0) goto loc_f92e18;
                        *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)((x20 + 8)) + 0x10);
                        *(__int128*)(x0) = *(__int128*)((x20 + 8));
                        goto loc_f92efc;
                    }
                }
            }
        }
        loc_f9299c:
        if (x27 != 11) {
            if (x27 != 7) goto loc_f92c3c;
            auto call_28_1 = memcmp@plt(x21, "attack2", 7);
            if (((int32_t)(call_28_1)) == 0) goto loc_f92a4c;
            auto call_29_1 = memcmp@plt(x21, "attack3", 7);
            if (((int32_t)(call_29_1)) != 0) goto loc_f92c3c;
            x19->vfunc_14(1.0f);
            goto loc_f92c3c;
        }
        auto call_31_1 = memcmp@plt(x21, "attack2loop", 11);
        if (((int32_t)(call_31_1)) == 0) {
            sub_14d90fc(&local_38, &local_m60);
            local_40 = 0;
            local_50 = 0;
            x0 = (int64_t)(((char*)(&local_38) + 8));
            x20 = (int64_t)(&local_m60);
            if (((local_m58) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)((x20 + 8)) + 0x10);
                *(__int128*)(x0) = *(__int128*)((x20 + 8));
                goto loc_f92dc4;
            }
            x20 = (int64_t)(local_m50);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_f93100;
            x21 = (int64_t)(local_m48);
            if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_f92d90;
            local_40 = (int64_t)(((int32_t)((x20 << 1))));
            x22 = (int64_t)((x0 + 1));
            if (x20 != 0) goto loc_f92db0;
            goto loc_f92dc0;
        }
        loc_f92c3c:
        if (((local_m58) & 1) != 0) {
            loc_f92c44: // loop header
            operator_delete@plt(local_m48);
        }
        loc_f92c4c: // loop header
        auto call_64_1 = RtWeakPtr_Reset_0x14d9154(&local_m60);
        x0 = (int64_t)(call_64_1);
        return x0;
        loc_f928a4:
        x21 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if (x27 < 3) goto loc_f9299c;
        goto loc_f928b8;
        loc_f92a4c:
        x8 = (int64_t)(this->m_currentPhase);
        x26 = (int64_t)(&local_90);
        if (((int32_t)(x8)) != 3) {
            if (((int32_t)x8) != 2) {
                if (((int32_t)x8) == 1) {
                    sub_14d90fc(&local_140, &local_m60);
                    local_148 = 0;
                    local_158 = 0;
                    x0 = (int64_t)(((char*)(&local_140) + 8));
                    x20 = (int64_t)(&local_m60);
                    if (((local_m58) & 1) != 0) goto loc_f92e9c;
                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)((x20 + 8)) + 0x10);
                    *(__int128*)(x0) = *(__int128*)((x20 + 8));
                    goto loc_f93094;
                }
                goto loc_f92c3c;
            }
            sub_14d90fc(&local_e8, &local_m60);
            local_f0 = 0;
            local_100 = 0;
            x0 = (int64_t)(((char*)(&local_e8) + 8));
            x20 = (int64_t)(&local_m60);
            if (((local_m58) & 1) != 0) goto loc_f92e44;
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)((x20 + 8)) + 0x10);
            *(__int128*)(x0) = *(__int128*)((x20 + 8));
            goto loc_f92f84;
        }
        sub_14d90fc(&local_90, &local_m60);
        local_98 = 0;
        local_a8 = 0;
        x0 = (int64_t)(((char*)(&local_90) + 8));
        x20 = (int64_t)(&local_m60);
        if (((local_m58) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)((x20 + 8)) + 0x10);
            *(__int128*)(x0) = *(__int128*)((x20 + 8));
        } else {
            x20 = (int64_t)(local_m50);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_f9310c;
            x21 = (int64_t)(local_m48);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_98 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_f92ff8;
                goto loc_f93008;
            }
            auto call_110_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_98 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_110_1);
            loc_f92ff8:
            memcpy@plt(x22, x21, x20);
            loc_f93008:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(__int128*)((char*)(x26) + 0x34) = *(__int128*)((char*)(x25) + 0x34);
        *(__int128*)((char*)(x26) + 0x28) = *(__int128*)((char*)(x25) + 0x28);
        sub_f93c54(x19, &local_90);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        loc_f930e4:
        RtWeakPtr_Reset_0x14d9154();
        if (((local_m58) & 1) != 0) goto loc_f92c44;
        goto loc_f92c4c;
        loc_f92aac:
        x20 = (int64_t)(local_m50);
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(local_m48);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_250 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_f92bd4;
                goto loc_f92be4;
            }
            auto call_56_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_250 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_56_1);
            loc_f92bd4:
            memcpy@plt(x22, x21, x20);
            loc_f92be4:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_f92be8:
            *(__int128*)((char*)(x26) + 0xe4) = *(__int128*)((char*)(x25) + 0x34);
            *(__int128*)((char*)(x26) + 0xd8) = *(__int128*)((char*)(x25) + 0x28);
            sub_f93284(x19, &local_248);
            if (((local_250) & 1) != 0) {
                operator_delete@plt(local_260);
            }
            RtWeakPtr_Reset_0x14d9154(&local_248);
            goto loc_f92c3c;
        }
        throw_length_error_0x5ac64c();
        loc_f92ad8:
        x20 = (int64_t)(local_m50);
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(local_m48);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_1f8 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_f92ca8;
                goto loc_f92cb8;
            }
            auto call_66_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_1f8 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            local_200 = (int64_t)(x20);
            x22 = (int64_t)(call_66_1);
            loc_f92ca8:
            memcpy@plt(x22, x21, x20);
            loc_f92cb8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_f92cbc:
            *(__int128*)((char*)(x26) + 0x8c) = *(__int128*)((char*)(x25) + 0x34);
            *(__int128*)((char*)(x26) + 0x80) = *(__int128*)((char*)(x25) + 0x28);
            sub_f93470(x19, &local_1f0);
            if (((local_1f8) & 1) != 0) {
                operator_delete@plt(local_208);
            }
            goto loc_f930e4;
        }
        throw_length_error_0x5ac64c();
        loc_f92b30:
        if (((int32_t)(this->m_plant->m_state)) != 10) {
            x19->vfunc_33();
            x19 = (int64_t)TimeMgr::GetInstance();
            PokraProps* props_54_1 = Get_PokraProps_0xf91008(this);
            this->m_midAttackPauseEndTime = (((TimeMgr*)(x19))->m_curTime + props_54_1->TimeBetweenAttacks);
            if (((local_m58) & 1) != 0) goto loc_f92c44;
            goto loc_f92c4c;
        }
        goto loc_f92c3c;
        loc_f92d90:
        auto call_76_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        local_40 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_76_1);
        loc_f92db0:
        memcpy@plt(x22, x21, x20);
        loc_f92dc0:
        *(uint8_t*)((char*)(x22) + x20) = 0;
        loc_f92dc4:
        *(__int128*)(&local_6c) = *(__int128*)((char*)(x25) + 0x34);
        *(__int128*)(&local_60) = *(__int128*)((char*)(x25) + 0x28);
        sub_f93e74(x19, &local_38);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        goto loc_f930e4;
        loc_f92e18:
        x20 = (int64_t)(local_m50);
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(local_m48);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_1a0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_f92ee8;
                goto loc_f92ef8;
            }
            auto call_98_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_1a0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_98_1);
            loc_f92ee8:
            memcpy@plt(x22, x21, x20);
            loc_f92ef8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_f92efc:
            *(__int128*)((char*)(x26) + 0x34) = *(__int128*)((char*)(x25) + 0x34);
            *(__int128*)((char*)(x26) + 0x28) = *(__int128*)((char*)(x25) + 0x28);
            sub_f9365c(x19, &local_198);
            if (((local_1a0) & 1) != 0) {
                operator_delete@plt(local_1b0);
            }
            goto loc_f930e4;
        }
        throw_length_error_0x5ac64c();
        loc_f92e44:
        x20 = (int64_t)(local_m50);
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(local_m48);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_f0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_f92f70;
                goto loc_f92f80;
            }
            auto call_104_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_f0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_104_1);
            loc_f92f70:
            memcpy@plt(x22, x21, x20);
            loc_f92f80:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_f92f84:
            *(__int128*)((char*)(x26) + 0x8c) = *(__int128*)((char*)(x25) + 0x34);
            *(__int128*)((char*)(x26) + 0x80) = *(__int128*)((char*)(x25) + 0x28);
            sub_f93a2c(x19, &local_e8);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            goto loc_f930e4;
        }
        throw_length_error_0x5ac64c();
        loc_f92e9c:
        x20 = (int64_t)(local_m50);
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(local_m48);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_148 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_f93080;
                goto loc_f93090;
            }
            auto call_116_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_148 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_116_1);
            loc_f93080:
            memcpy@plt(x22, x21, x20);
            loc_f93090:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_f93094:
            *(__int128*)((char*)(x26) + 0xe4) = *(__int128*)((char*)(x25) + 0x34);
            *(__int128*)((char*)(x26) + 0xd8) = *(__int128*)((char*)(x25) + 0x28);
            sub_f93840(x19, &local_140);
            if (((local_148) & 1) != 0) {
                operator_delete@plt(local_158);
            }
            goto loc_f930e4;
        }
        throw_length_error_0x5ac64c();
        loc_f93100:
        throw_length_error_0x5ac64c();
        loc_f9310c:
        throw_length_error_0x5ac64c();
        // 0xf92684..0xf93284: 768 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 171 basic blocks (16 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9da0b4 (12 bytes, 3 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9da0b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x240) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x9da0b4..0x9da0c0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf906e0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantPokra_getRtClass_0xf906e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587980));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587980) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantPokra", call_1_2, &PlantPokra_construct_0xf907b0);
            PlantPokra_registerClass_0xf90800();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587980));
        }
        return x0;
        // 0xf906e0..0xf90748: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf907b0 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto PlantPokra_construct_0xf907b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantPokra;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xf907b0..0xf90800: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf90800 (992 bytes, 248 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantPokra_registerClass_0xf90800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 16;
        local_19 = 0x656e4f6573616870;
        local_21 = 0;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_19 = 0x6f77546573616870;
        local_21 = 0;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        std::string sso_18 = "phaseThree";
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "phaseFour";
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_14_1 = sub_1624024();
        if (call_14_1 != 0) {
            auto call_15_1 = sub_162413c();
            x0 = (int64_t)(call_15_1);
            if (x0 != 0) {
                sso_18 = "AttackPhase";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_f90aac;
            }
            x0 = (int64_t)(x20);
            loc_f90aac:
            operator_delete@plt(x0);
        }
        auto call_27_1 = sub_1624024();
        x0 = (int64_t)(call_27_1);
        if (x0 != 0) {
            auto call_28_1 = sub_162413c();
            x0 = (int64_t)(call_28_1);
            if (x0 != 0) {
                sso_18 = "PlantPokra";
                auto vcall_29_1 = x0->vfunc_5(&sso_18, &PlantPokra_buildSymbols_0xf90be8, 32, 0);
                x0 = (int64_t)(vcall_29_1);
            }
        }
        return x0;
        // 0xf90800..0xf90be0: 248 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 54 basic blocks (6 unwind)
    }

    // helper @ 0xf90be8 (820 bytes, 205 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantPokra_buildSymbols_0xf90be8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587980));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x980) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantPokra", call_1_2, &PlantPokra_construct_0xf907b0);
            PlantPokra_registerClass_0xf90800();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x980));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x980));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x980) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantPokra", call_3_2, &PlantPokra_construct_0xf907b0);
            PlantPokra_registerClass_0xf90800();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x980));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 28;
        local_8 = 0;
        local_8 = 22;
        sso_20 = "m_currentPhase";
        std::string sso_8 = "AttackPhase";
        auto call_6_2 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 20, call_6_2);
        sso_20 = "m_recoveryEndTime";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 16, vcall_10_1);
        auto call_12_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_12_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_12_1) + 0xf) = *(int64_t*)((char*)("m_midAttackPauseEndTime") + 0xf);
        *(__int128*)(call_12_1) = *(__int128*)("m_midAttackPauseEndTime");
        *(uint8_t*)((char*)(call_12_1) + 0x17) = 0;
        auto vcall_12_2 = arg0->vfunc_7(8, 4);
        auto vcall_12_3 = arg0->vfunc_13(arg1, &local_20, 24, vcall_12_2);
        x0 = (int64_t)(vcall_12_3);
        if (((local_20) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xf90be8..0xf90f1c: 205 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0xf91008 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto Get_PokraProps_0xf91008(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<PokraProps>((void*)(x19));
        }
        return x19;
        // 0xf91008..0xf91164: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf91164 (692 bytes, 173 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f91164(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        this->m_plant->m_state = ((int32_t)(arg1));
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_0_1);
        x19 = (int64_t)(this);
        x20 = (int64_t)(props_0_1);
        if (x0 != 0) {
            PlantAnimRig_Pokra* cast_vcall_3_1 = rt_dynamic_cast<PlantAnimRig_Pokra>((void*)(x20));
            x0 = (int64_t)((cast_vcall_3_1 != nullptr));
            x20 = (int64_t)cast_vcall_3_1;
        }
        x8 = (int64_t)(this->m_plant->m_state);
        if (((int32_t)(x8)) != 12) {
            if (((int32_t)x8) != 11) {
                if (((int32_t)x8) != 10) goto loc_f91384;
                this->m_midAttackPauseEndTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
                goto loc_f91384;
            }
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x24c))) != 14) {
                *(double*)((x20 + 588)) = 7e-323;
            }
            this->m_currentPhase = 0;
            PokraProps* props_10_1 = Get_PokraProps_0xf91008(this);
            x20->vfunc_14(props_10_1->PhaseOneAttackRateOverrideValue);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "onAnimStoppedCallback";
            sub_6fdddc(&local_30, &local_28, &sso_8);
            sub_f919e8(x20, &local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_14_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_14_2);
            goto loc_f91384;
        }
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x24c))) != 1) {
            *(double*)((x20 + 588)) = 5e-324;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        PokraProps* props_19_1 = Get_PokraProps_0xf91008(this);
        this->m_recoveryEndTime = (((TimeMgr*)(x20))->m_curTime + props_19_1->RecoveryTime);
        x0 = (int64_t)(props_19_1);
        loc_f91384:
        return x0;
        // 0xf91164..0xf91418: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0xf91620 (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f91620(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0;
        this->vfunc_75(0, /* sret_x8= */ &local_18) /* PlantFramework::vfunc_75 */;
        sub_86f340(sp, 6, &local_18, -1, -1);
        x19 = (int64_t)(this);
        if (x20 != x23) {
            do {
                x21 = (int64_t)(*(int64_t*)(x20));
                if (x21 != 0) {
                    auto call_2_1 = GridItem_getRtClass_0x8051ec();
                    auto vcall_2_2 = x21->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) {
                        auto vcall_3_1 = x21->vfunc_52();
                        if (((vcall_3_1) & 1) == 0) goto loc_f916fc;
                        goto loc_f91758;
                    }
                    auto call_5_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_5_2 = x21->vfunc_4(call_5_1);
                    if (((vcall_5_2) & 1) != 0) {
                        auto call_6_1 = sub_c56b90(x21, 10893, this->m_plant);
                        if (((call_6_1) & 1) == 0) {
                            if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x173))) & (1ULL << 1)) == 0) goto loc_f91758;
                        }
                    }
                }
                loc_f916fc:
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            x19 = 0;
            if (x20 != 0) goto loc_f91720;
            goto loc_f9172c;
        }
        x19 = 0;
        if (x20 != 0) {
            loc_f91720: // loop header
            operator_delete@plt(x20);
        }
        loc_f9172c: // loop header
        return ((int32_t)x19);
        loc_f91758:
        x19 = 1;
        if (x20 != 0) goto loc_f91720;
        goto loc_f9172c;
        // 0xf91620..0xf91794: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0xf91794 (596 bytes, 149 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f91794(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        PokraProps* props_0_1 = Get_PokraProps_0xf91008(this);
        x0 = (int64_t)(props_0_1);
        x8 = (int64_t)(this->m_currentPhase);
        x19 = (int64_t)(this);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf889c) + (x8 << 2)) + g_data_0x1bf889c)))))) { // jump table @ 0x1bf889c
                case 0: goto loc_f917e8;
                case 1: goto loc_f917f0;
                case 2: goto loc_f917f8;
                case 3: goto loc_f91954;
                default: goto loc_f91800;
            }
            loc_f917e8:
            s8 = (float)(*(float*)((char*)(x0) + 0x1dc));
            goto loc_f91804;
        }
        loc_f91800:
        s8 = (float)(1.0f);
        loc_f91804:
        PlantAnimRig* props_6_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_6_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Pokra>((void*)(x20));
        }
        if (((int32_t)(((PlantAnimRig_Pokra*)(x20))->m_state)) != 14) {
            *(double*)((x20 + 588)) = 7e-323;
        }
        this->m_currentPhase = ((int32_t)((((int32_t)(this->m_currentPhase)) + 1)));
        x20->vfunc_14(d8);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimStoppedCallback";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_f91bcc(x20, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_16_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_16_2);
        loc_f91954:
        return x0;
        loc_f917f0:
        s8 = (float)(*(float*)((char*)(x0) + 0x1e0));
        goto loc_f91804;
        loc_f917f8:
        s8 = (float)(*(float*)((char*)(x0) + 0x1e4));
        goto loc_f91804;
        // 0xf91794..0xf919e8: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0xf919e8 (484 bytes, 121 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f919e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 14;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f91b7c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f91ac0;
                goto loc_f91ad0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f91ac0:
            memcpy@plt(x23, x22, x21);
            loc_f91ad0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &local_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_f91b7c:
        throw_length_error_0x5ac64c();
        // 0xf919e8..0xf91bcc: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xf91bcc (484 bytes, 121 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f91bcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 14;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f91d60;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f91ca4;
                goto loc_f91cb4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f91ca4:
            memcpy@plt(x23, x22, x21);
            loc_f91cb4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &local_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_f91d60:
        throw_length_error_0x5ac64c();
        // 0xf91bcc..0xf91db0: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xf91e48 (748 bytes, 187 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f91e48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        this->m_plant->m_currentPlantActionIdx = 1;
        PokraProps* props_0_1 = Get_PokraProps_0xf91008(this);
        auto vcall_0_2 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        auto call_0_3 = sub_1276144(this->m_plant, 0, ((((vcall_0_2) & 1) != 0) ? 1 : (1 + 1)));
        x20 = (int64_t)(call_0_3);
        x27 = (int64_t)(*(int32_t*)(((((vcall_0_2) & 1) != 0) ? (props_0_1 + 464) : (props_0_1 + 460))));
        if (x20 != 0) {
            local_30 = 0;
            local_20 = 0;
            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x100));
            x23 = (int64_t)((*(int64_t*)((char*)(x20) + 0x108) - *(int64_t*)((char*)(x20) + 0x100)));
            x26 = 0x1555555555555555;
            if ((*(int64_t*)((char*)(x20) + 0x108) - x22) != 0) {
                x28 = (int64_t)((((int64_t)(x23) >> 2) * 0xaaaaaaaaaaaaaaab));
                if ((uint64_t)(x28) > (uint64_t)(x26)) goto loc_f920d8;
                auto call_3_1 = operator_new@plt(x23);
                local_30 = (int64_t)((call_3_1 + (x28 * 12)));
                x21 = (int64_t)(call_3_1);
                x25 = (int64_t)(((char*)(&local_20) + 8));
                if (x23 < 1) goto loc_f91f78;
                auto v4_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x23) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
                memcpy@plt(x21, x22, x23);
                x23 = (int64_t)((x21 + (((uint64_t)(v4_1) >> 3) * 12)));
                if (x21 != x23) goto loc_f91f84;
                goto loc_f91fa8;
            }
            x21 = 0;
            x25 = (int64_t)(((char*)(&local_20) + 8));
            if (0 == x23) {
            } else {
                loc_f91f84: // loop header
                if (((int32_t)(*(int32_t*)(x21))) == 35) {
                    *(int32_t*)((char*)(x21) + 0x4) = ((int32_t)x27);
                    *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)x27);
                    x23 = (int64_t)(*(int64_t*)(x25));
                }
                x21 = (int64_t)((x21 + 12));
                if (x21 != x23) goto loc_f91f84;
            }
            loc_f91fa8:
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            x0 = (int64_t)((x23 - x21));
            if (x0 != 0) {
                x27 = (int64_t)((((int64_t)(x0) >> 2) * 0xaaaaaaaaaaaaaaab));
                if ((uint64_t)(x27) > (uint64_t)(x26)) goto loc_f920e0;
                auto call_15_1 = operator_new@plt(x0);
                local_18 = (int64_t)((call_15_1 + (x27 * 12)));
                x2 = (int64_t)((x23 - x21));
                x22 = (int64_t)(call_15_1);
                if (x2 < 1) goto loc_f92034;
                auto v16_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
                memcpy@plt(x22, x21);
                local_10 = (int64_t)((x22 + (((uint64_t)(v16_1) >> 3) * 12)));
                x1 = (int64_t)(x22);
                goto loc_f9203c;
            }
            x1 = 0;
            x22 = 0;
            loc_f9203c:
            if ((x20 + 256) != &local_8) {
                sub_7635c0();
                x1 = (int64_t)(x22);
            }
            if (x1 != 0) {
                local_10 = (int64_t)(x1);
                operator_delete@plt(x22);
            }
            this->m_plant->m_currentPlantActionIdx = -1;
            x0 = (int64_t)(local_20);
            if (x0 != 0) {
                *(int64_t*)(x25) = x0;
                operator_delete@plt(x0);
            }
        }
        auto vcall_25_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x0 = (int64_t)(vcall_25_1);
        if (((x0) & 1) == 0) {
            auto call_26_1 = sub_f91164(this, 12);
            x0 = (int64_t)(call_26_1);
        }
        return x0;
        loc_f91f78:
        x23 = (int64_t)(x21);
        if (x23 == x23) goto loc_f91fa8;
        goto loc_f91f84;
        loc_f92034:
        x1 = (int64_t)(x22);
        goto loc_f9203c;
        loc_f920d8:
        throw_length_error_0x5ac8b8(&local_20);
        loc_f920e0:
        throw_length_error_0x5ac8b8(&local_8);
        // 0xf91e48..0xf92134: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 40 basic blocks (2 unwind)
    }

    // helper @ 0xf92134 (1360 bytes, 340 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f92134(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_b0 = 0, local_c8 = 0, local_d0 = 0;
        local_50 = 0;
        local_60 = 0;
        Plant_GetAnimRig_0x783f8c(this->m_plant);
        sub_9de1bc(/* sret_x8= */ &local_38);
        x23 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x25 = (int64_t)(((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        if (x25 >= 7) {
            x0 = (int64_t)(x23);
            x8 = (int64_t)(x25);
            x20 = (int64_t)("attack1");
            x24 = (int64_t)((x23 + x25));
            loc_f921b8: // loop header
            if ((x8 - 6) != 0) {
                auto call_3_1 = memchr@plt(x0, 97);
                x21 = (int64_t)(call_3_1);
                if (x21 != 0) {
                    auto call_4_1 = memcmp@plt(x21, x20, 7);
                    if (((int32_t)(call_4_1)) != 0) {
                        x0 = (int64_t)((x21 + 1));
                        x8 = (int64_t)((x24 - (x21 + 1)));
                        if ((x24 - x0) >= 7) goto loc_f921b8;
                        goto loc_f92224;
                    }
                    if (x21 != x24) {
                        if ((x21 - x23) != -1) {
                            sub_5afa28(&local_50, "hit", 3);
                            goto loc_f922a0;
                        }
                    }
                }
            }
            loc_f92224:
            if (x25 >= 7) {
                x0 = (int64_t)(x23);
                x20 = (int64_t)("attack2");
                loc_f92238: // loop header
                if ((x25 - 6) != 0) {
                    auto call_13_1 = memchr@plt(x0, 97);
                    x21 = (int64_t)(call_13_1);
                    if (x21 != 0) {
                        auto call_14_1 = memcmp@plt(x21, x20, 7);
                        if (((int32_t)(call_14_1)) != 0) {
                            x0 = (int64_t)((x21 + 1));
                            x25 = (int64_t)((x24 - (x21 + 1)));
                            if ((x24 - x0) >= 7) goto loc_f92238;
                            goto loc_f922a0;
                        }
                        if (x21 != x24) {
                            if ((x21 - x23) != -1) {
                                sub_5afa28(&local_50, "hit2", 4);
                            }
                        }
                    }
                }
            }
        }
        loc_f922a0:
        this->vfunc_75(0, /* sret_x8= */ &local_28) /* PlantFramework::vfunc_75 */;
        local_10 = 0;
        local_18 = 0;
        sub_86f340(&local_10, 6, &local_28, -1, -1);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x2c))); // 0xf92360
        local_68 = (int64_t)(this->m_plant);
        *(float*)(&local_70) = s0;
        memset@plt(((char*)(&local_68) + 24), 0, 100);
        PokraProps* props_24_4 = Get_PokraProps_0xf91008(this);
        sub_764498(&local_68, 35, props_24_4->SlowDuration, 0.0f);
        x21 = (int64_t)(&local_68);
        if (x21 != x23) {
            do {
                x20 = (int64_t)(*(int64_t*)(x21));
                if (x20 != 0) {
                    auto call_26_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_26_2 = x20->vfunc_4(call_26_1);
                    if (((vcall_26_2) & 1) != 0) {
                        auto call_27_1 = sub_c56b90(x20, 10893, this->m_plant);
                        if (((call_27_1) & 1) != 0) goto loc_f92444;
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x173))) & (1ULL << 1)) == 0) goto loc_f92420;
                        goto loc_f92444;
                    }
                    auto call_30_1 = GridItem_getRtClass_0x8051ec();
                    auto vcall_30_2 = x20->vfunc_4(call_30_1);
                    if (((vcall_30_2) & 1) != 0) {
                        auto vcall_31_1 = x20->vfunc_52();
                        if (((vcall_31_1) & 1) == 0) goto loc_f92444;
                    }
                }
                loc_f92420:
                x20->vfunc_35(&local_68);
                sub_f94060(this, &local_50, x20);
                loc_f92444:
                x21 = (int64_t)((x21 + 8));
            } while (x23 != x21);
        }
        if (this != 0) {
            x8 = (int64_t)(local_d0);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_c8);
                goto loc_f92490;
            }
            x0 = (int64_t)(this);
            loc_f92490:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_b0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_98);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            auto call_50_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_50_1);
        }
        if (((local_38) & 1) != 0) {
            auto call_52_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_52_1);
        }
        if (((local_50) & 1) != 0) {
            auto call_54_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_54_1);
        }
        return x0;
        // 0xf92134..0xf92684: 340 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 96 basic blocks (8 unwind)
    }

    // helper @ 0xf93284 (492 bytes, 123 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f93284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "attack1loop";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f93420;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f93364;
                goto loc_f93374;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f93364:
            memcpy@plt(x23, x22, x21);
            loc_f93374:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_f93420:
        throw_length_error_0x5ac64c();
        // 0xf93284..0xf93470: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xf93470 (492 bytes, 123 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f93470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "attack1end";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f9360c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f93550;
                goto loc_f93560;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f93550:
            memcpy@plt(x23, x22, x21);
            loc_f93560:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_f9360c:
        throw_length_error_0x5ac64c();
        // 0xf93470..0xf9365c: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xf9365c (484 bytes, 121 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f9365c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 14;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f937f0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f93734;
                goto loc_f93744;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f93734:
            memcpy@plt(x23, x22, x21);
            loc_f93744:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &local_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_f937f0:
        throw_length_error_0x5ac64c();
        // 0xf9365c..0xf93840: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xf93840 (492 bytes, 123 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f93840(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "attack2loop";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f939dc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f93920;
                goto loc_f93930;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f93920:
            memcpy@plt(x23, x22, x21);
            loc_f93930:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_f939dc:
        throw_length_error_0x5ac64c();
        // 0xf93840..0xf93a2c: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xf93a2c (552 bytes, 138 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f93a2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        std::string sso_28 = "attack2loop";
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "finishTripleJabLoop";
        sub_6fdddc(&local_40, &local_20, sp);
        auto call_0_5 = sub_9dbdb8(arg0, &sso_28, 0, &local_40);
        x21 = (int64_t)(((int32_t)(call_0_5)));
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 1064), arg1);
        if ((arg0 + 1064) != arg1) {
            auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((arg0 + 1072), v7_1, v7_2);
        }
        *(__int128*)((arg0 + 1116)) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((char*)(arg0) + 0x450) = *(__int128*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x470) = *(int64_t*)((char*)(arg1) + 0x48);
        *(uint8_t*)((char*)(arg0) + 0x478) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        x0 = (int64_t)((((int32_t)x21) != -1));
        return x0;
        // 0xf93a2c..0xf93c54: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0xf93c54 (544 bytes, 136 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f93c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        std::string sso_28 = "attack2loop";
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "finishQuadrupleJabLoop";
        sub_6fdddc(&local_40, &local_20, sp);
        auto call_0_5 = sub_9dbdb8(arg0, &sso_28, 0, &local_40);
        x21 = (int64_t)(((int32_t)(call_0_5)));
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 1064), arg1);
        if ((arg0 + 1064) != arg1) {
            auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((arg0 + 1072), v7_1, v7_2);
        }
        *(__int128*)((arg0 + 1116)) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((char*)(arg0) + 0x450) = *(__int128*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x470) = *(int64_t*)((char*)(arg1) + 0x48);
        *(uint8_t*)((char*)(arg0) + 0x478) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        x0 = (int64_t)((((int32_t)x21) != -1));
        return x0;
        // 0xf93c54..0xf93e74: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0xf93e74 (492 bytes, 123 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f93e74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "attack2end";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f94010;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f93f54;
                goto loc_f93f64;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f93f54:
            memcpy@plt(x23, x22, x21);
            loc_f93f64:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_f94010:
        throw_length_error_0x5ac64c();
        // 0xf93e74..0xf94060: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xf94060 (824 bytes, 206 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f94060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_4 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        if (v0_1 != 0) {
            auto call_1_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_1_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            *(__int128*)((char*)(call_1_1) + 0x9) = *(__int128*)((char*)("POPANIM_EFFECTS_POKRA_HIT") + 0x9);
            *(__int128*)(call_1_1) = *(__int128*)("POPANIM_EFFECTS_POKRA_HIT");
            *(uint8_t*)((char*)(call_1_1) + 0x19) = 0;
            sub_105cef0(sp, /* sret_x8= */ &local_20);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_3_1 = sub_5d8abc(&local_20);
            if (((call_3_1) & 1) != 0) {
                auto call_4_1 = Effect_PopAnim_getRtClass_0x1230edc();
                sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_4_1);
                x22 = (int64_t)(call_4_3);
                d8 = (double)(*(double*)((char*)(arg2) + 0x18));
                x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
                sub_123251c(x20, x22, 0);
                sub_12325f8(x20, 1);
                local_8 = 0;
                *(float*)(&local_0) = (s8 + 0.0f);
                *(float*)(&local_4) = (simd_lane_f32(d8, 1) + -20.0f);
                sub_ac46dc(x20, sp, -1);
                sub_ce4d8c();
                auto call_8_6 = sub_abb938(412000, *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xb8), 0);
                *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)((((int32_t)(call_8_6)) + 1)));
                sub_12332e8(x20);
                sub_14d5764("Plant_Level_0%i", (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x12c))) + 1), /* sret_x8= */ sp);
                sub_12334ac(x20, "Plant_Level", ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                auto call_10_1 = strlen@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                x19 = (int64_t)(call_10_1);
                x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_f94320;
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x19 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x19 != 0) goto loc_f942b4;
                    goto loc_f942c4;
                }
                auto call_14_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_14_1);
                loc_f942b4:
                memcpy@plt(x22, x21, x19);
                loc_f942c4:
                *(uint8_t*)((char*)(x22) + x19) = 0;
                sub_1232824(x20, sp, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
            auto call_18_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        loc_f94320:
        throw_length_error_0x5ac64c(sp);
        // 0xf94060..0xf94398: 206 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 36 basic blocks (6 unwind)
    }

    // helper @ 0x12332e8 (452 bytes, 113 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12332e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        x21 = (int64_t)(call_2_1);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 176));
        sub_a38e48(x19, x21);
        x19 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_10_2 = sub_9da0b4(x19, 1);
        x0 = (int64_t)(call_10_2);
        return x0;
        // 0x12332e8..0x12334ac: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x12334ac (372 bytes, 93 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12334ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        sub_12332e8(arg0);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x22 = (int64_t)(arg0);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        x23 = (int64_t)RtWeakPtr_Resolve((arg0 + 176));
        auto call_6_2 = sub_a38ea8(x21, arg1, arg2, x22);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x12334ac..0x1233620: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2479348) ---
    //   [0] 0xf90748  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf90be0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x102235c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf90f1c  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0x7c9b74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0x7c8610  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xf914d4  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xf90f38  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xf90f40  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xf91418  own implementation (rendered above); introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0x7c9e5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [47] 0x7c8ba8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [48] 0x7c8bd0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [49] 0x7c9e64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [50] 0x7c9e6c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [51] 0x7c89d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [52] 0x7c9e78  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [53] 0x7c9ec4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [54] 0x7c8ccc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [55] 0x7c9ec8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [56] 0x7c9edc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x7c9efc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [61] 0x7c9f04  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [62] 0x7c9f0c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [63] 0x7c9f14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [64] 0x7c9f1c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [65] 0x7c9f24  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [66] 0x7c9f2c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [67] 0x7c9694  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [68] 0x7c9f34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [69] 0x7c9f3c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [70] 0x7c9f40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xf91db0  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xf92684  own implementation (rendered above); introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0x7ca120  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [108] 0x7ca124  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0x7ca134  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
