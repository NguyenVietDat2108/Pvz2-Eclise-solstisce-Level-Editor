// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantWitchHazel | VTable: 0x246d758 (121 virtual slots) | type_info 0x246db20 | sizeof: 0x20 (32 bytes)
// C++ name: PlantWitchHazel
// Inheritance (RTTI primary bases): PlantWitchHazel -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantWitchHazel : public PlantFramework {
public:
    // Member Fields (4 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t m_magicState; // +0x10 (PlantWitchHazel :: long)
    float m_magicChargeTime; // +0x14 (PlantWitchHazel :: float)
    uint8_t u8_18; // +0x18

    // vtable[0] @ 0xf406b0 (104 bytes, 26 instructions)
    // strings: ["PlantWitchHazel"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25874f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25874f0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantWitchHazel", call_1_2, &PlantWitchHazel_construct_0xf40718);
            PlantWitchHazel_registerClass_0xf40768();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25874f0));
        }
        return x0;
        // 0xf406b0..0xf40718: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf4082c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf4082c..0xf40834: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101f17c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101f17c..0x101f1a0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf40aa4 (1008 bytes, 252 instructions)
    // strings: ["magic_left","POPANIM_EFFECTS_WITCH_HAZEL_EFFECT","magic_right"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_58);
        auto call_4_3 = sub_f40e94(call_4_2, (x20 + 464));
        sub_f40e94(call_4_3, (x20 + 488));
        std::string sso_40 = "magic_left";
        auto call_4_5 = sub_6622f0((this->m_plant + 576), &sso_40);
        x20 = (int64_t)(call_4_5);
        auto call_6_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_6_1);
        *(uint16_t*)((char*)(call_6_1) + 0x20) = 21571;
        *(__int128*)(&local_10) = *(__int128*)((char*)("POPANIM_EFFECTS_WITCH_HAZEL_EFFECT") + 0x10);
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_6_1) = *(__int128*)("POPANIM_EFFECTS_WITCH_HAZEL_EFFECT");
        *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_WITCH_HAZEL_EFFECT") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)("POPANIM_EFFECTS_WITCH_HAZEL_EFFECT");
        *(uint8_t*)((char*)(call_6_1) + 0x22) = 0;
        sub_105cef0(&local_40, /* sret_x8= */ &local_38);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
        sub_6614f0(x20, x21);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        x20->vfunc_3(this->m_plant, &local_40, 1);
        sso_40 = "magic_right";
        auto call_12_2 = sub_6622f0((this->m_plant + 576), &sso_40);
        x20 = (int64_t)(call_12_2);
        auto call_14_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_14_1);
        *(uint16_t*)((char*)(call_14_1) + 0x20) = 21571;
        *(__int128*)(&local_40) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_14_1) + 0x22) = 0;
        *(__int128*)(call_14_1) = *(__int128*)(&local_0);
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)(&local_10);
        sub_105cef0(&local_40, /* sret_x8= */ &local_38);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
        sub_6614f0(x20, x21);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        x20->vfunc_3(this->m_plant, &local_40, 1);
        this->m_magicState = 2;
        this->u8_18 = 1;
        auto call_20_2 = sub_f41130(this);
        x0 = (int64_t)(call_20_2);
        return x0;
        // 0xf40aa4..0xf40e94: 252 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 41 basic blocks (6 unwind)
    }

    // vtable[8] @ 0xf416b0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_plant->m_launchTime = 0;
        this->m_plant->m_isShooter = 0;
        return;
        // 0xf416b0..0xf416c0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xf421d4 (1400 bytes, 350 instructions)
    // strings: ["fumeshroom_appear","POPANIM_EFFECTS_WITCH_HAZEL_BOLT","toadstool_appear","POPANIM_EFFECTS_WITCH_HAZEL_PLANTFOOD_BOLT"]
    // floats: [-1.25]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        local_20 = 0;
        std::string sso_40 = "fumeshroom_appear";
        local_30 = 0;
        auto call_4_3 = operator_new@plt(48);
        local_30 = (int64_t)(call_4_3);
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_4_3) = *(__int128*)("POPANIM_EFFECTS_WITCH_HAZEL_BOLT");
        *(__int128*)((char*)(call_4_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_WITCH_HAZEL_BOLT") + 0x10);
        *(uint8_t*)((char*)(call_4_3) + 0x20) = 0;
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x22 == 0) {
            auto call_5_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
            *(int64_t*)((call_5_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x18) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_5_1) + 0x38) = 0;
            *(int64_t*)(call_5_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_5_1) + 0x8) = (call_5_1 + 0x10);
            *(int32_t*)((char*)(call_5_1) + 0x3c) = -1;
            x22 = (int64_t)(call_5_1);
        }
        auto call_6_1 = sub_5badac((x22 + 8), (x21 + 464));
        x23 = (int64_t)(call_6_1);
        if ((x22 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
        }
        auto vcall_9_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x22 = (int64_t)(*(int32_t*)((char*)(x21) + 0x200));
        if (((vcall_9_1) & 1) != 0) {
            sub_5afa28(&sso_40, "toadstool_appear", 16);
            sub_5afa28(&local_20, "POPANIM_EFFECTS_WITCH_HAZEL_PLANTFOOD_BOLT", 42);
            x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
            if (x20 == 0) {
                auto call_11_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_11_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_11_1) + 0x20) = 0;
                *(int64_t*)((call_11_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x25) + 0x18) = call_11_1;
                *(int64_t*)((char*)(call_11_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_11_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_11_1) + 0x38) = 0;
                *(int64_t*)(call_11_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_11_1) + 0x8) = (call_11_1 + 0x10);
                *(int32_t*)((char*)(call_11_1) + 0x3c) = -1;
                x20 = (int64_t)(call_11_1);
            }
            auto call_12_1 = sub_5badac((x20 + 8), (x21 + 488));
            x22 = (int64_t)(call_12_1);
            if ((x20 + 16) == x22) goto loc_f424e4;
            RtWeakPtr_InitNull_0x14d90dc(&local_68);
            RtWeakPtr_CopyAssign_0x14d920c(&local_68, (x22 + 56));
            goto loc_f424ec;
        }
        this->m_magicState = 0;
        int64_t prev_x21_14 = x21;
        x21 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0x2c));
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x25 = (int64_t)(*(int64_t*)((char*)(prev_x21_14) + 0x98));
        if (x23 == 0) {
            auto call_15_1 = operator_new@plt(104);
            memset@plt(call_15_1, 0, 104);
            *(int64_t*)((char*)(x26) + 0x10) = call_15_1;
            *(int64_t*)(call_15_1) = &vtable_TimeMgr;
            x23 = (int64_t)(call_15_1);
        }
        this->m_magicChargeTime = ((*(float*)((char*)(x23) + 0x24) + *(float*)((char*)(x25) + 0x28)) + -1.25f);
        if (arg1 != 0) {
            loc_f42478: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x173))) & (1ULL << 1)) == 0) {
                WitchHazelProps* props_18_1 = Get_WitchHazelProps_0xf430f4(this);
                auto call_18_2 = sub_1366d8c((props_18_1 + 520), x20);
                if (((call_18_2) & 1) == 0) {
                    *(int32_t*)((char*)(x20) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x170))) | 0x2000000)));
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
                sub_f42774(this, x20, ((int32_t)x21), &local_20, &sso_40, &local_8, ((int32_t)x22));
                RtWeakPtr_Reset_0x14d9154(&local_8);
                goto loc_f42610;
            }
        }
        loc_f425c0:
        this->m_magicState = 2;
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_plant->m_launchTime = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        loc_f42610:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        return 0;
        loc_f424e4:
        RtWeakPtr_InitNull_0x14d90dc(&local_68);
        loc_f424ec:
        sub_14d91c8(&local_18, &local_68);
        RtWeakPtr_Reset_0x14d9154(&local_68);
        auto vcall_22_3 = this->vfunc_112(1) /* PlantWitchHazel::vfunc_112 */;
        local_60 = (int64_t)(vcall_22_3);
        this->vfunc_74(1, /* sret_x8= */ &local_68) /* PlantFramework::vfunc_74 */;
        this->vfunc_21(&local_68, 1, &local_60, /* sret_x8= */ &local_10) /* PlantWitchHazel::vfunc_21 */;
        int64_t prev_x21_22 = x21;
        x21 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0xa4));
        x22 = (int64_t)(*(int32_t*)((char*)(prev_x21_22) + 0x204));
        x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x20 != 0) goto loc_f42478;
        goto loc_f425c0;
        // 0xf421d4..0xf4274c: 350 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 61 basic blocks (9 unwind)
    }

    // vtable[21] @ 0xf41e80 (852 bytes, 213 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_14 = 0, local_18 = 0, local_20 = 0, local_4 = 0, local_8 = 0;
        x21 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        local_14 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) >= 1) {
            local_4 = 0;
            x24 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
            x25 = (int64_t)((x25 + 560));
            do {
                PlantFramework_vfunc_22_0x7c855c(this, ((int32_t)x24), ((int32_t)x21), &local_14, arg3, /* sret_x8= */ &local_8);
                auto call_6_2 = sub_5d8abc(&local_8);
                if (((call_6_2) & 1) != 0) {
                    x26 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    auto call_11_2 = sub_1366d8c(x25, x26);
                    if (((call_11_2) & 1) == 0) {
                        x26 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        if (x26 != 0) {
                            auto call_17_1 = ZombieDarkWizard_getRtClass_0xafbdc8();
                            auto vcall_17_2 = x26->vfunc_4(call_17_1);
                            if (((vcall_17_2) & 1) != 0) {
                                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_8);
                                goto loc_f420bc;
                            }
                        }
                        auto call_19_1 = sub_5d8abc(&local_20);
                        if (((call_19_1) & 1) != 0) {
                            if (((int32_t)(local_14)) <= ((int32_t)(local_4))) goto loc_f420bc;
                            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_8);
                            goto loc_f420b4;
                        }
                        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_8);
                        loc_f420b4:
                        local_4 = (int64_t)(((int32_t)(local_14)));
                    }
                }
                loc_f420bc:
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x24 = (int64_t)((((int32_t)x24) + 1));
            } while (((int32_t)(x24)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))));
        }
        auto call_25_1 = sub_5d8abc(&local_18);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (((((int32_t)(((int32_t)(call_25_1)))) & 1) != 0) ? &local_18 : &local_20), /* sret_x8= */ &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_25_5 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_25_5);
        return x0;
        // 0xf41e80..0xf421d4: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 45 basic blocks (8 unwind)
    }

    // vtable[23] @ 0xf41abc (964 bytes, 241 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_c = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        auto call_0_3 = sub_ce4d8c();
        auto call_0_4 = sub_ab0740(call_0_3, ((int32_t)(((int32_t)(arg1)))));
        x20 = (int64_t)(arg3);
        x23 = (int64_t)(arg5);
        x24 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_4) & 1) != 0) {
            if (arg3 != 0) {
                *(int32_t*)(arg3) = 0;
            }
            local_18 = 0;
            local_20 = 0;
            sub_86f340(&local_18, 2, arg5, ((int32_t)x24), ((int32_t)x24));
            x8 = (int64_t)(local_18);
            if (local_20 != x8) goto loc_f41b78;
            local_c = 0;
            x26 = 0;
            if (arg3 != 0) goto loc_f41d4c;
            goto loc_f41d64;
        }
        sub_14d90ec(sret_x8, &local_38);
        loc_f41da0:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_32_2 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_32_2);
        return x0;
        loc_f41b78:
        local_c = 0;
        x24 = 0;
        x27 = 10885;
        x28 = 0;
        do {
            auto call_19_1 = sub_c56b90(*(int64_t*)((char*)(x8) + (x24 << 3)), ((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) == 0) ? 10893 : ((int32_t)x27)), this->m_plant);
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + (x24 << 3)));
            if (((call_19_1) & 1) == 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(arg4) + 0x4))) & (1ULL << 2)) != 0) {
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x173))) & (1ULL << 1)) != 0) goto loc_f41d28;
                }
                auto call_22_1 = sub_c4d4cc(x23);
                if (((call_22_1) & 1) != 0) {
                    if ((((int32_t)(*(uint8_t*)((char*)(arg4) + 0x4))) & (1ULL << 1)) != 0) {
                        sub_12797c8(this->m_plant, /* sret_x8= */ &local_40);
                        s0 = (float)(simd_scvtf(*(float*)(&local_40))); // 0xf41d10
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x23) + 0x18), s0); // 0xf41d14
                        if (*(float*)((char*)(x23) + 0x18) <= s0) goto loc_f41d28;
                    }
                    auto call_25_1 = sub_c3e258(x23);
                    if (((call_25_1) & 1) == 0) goto loc_f41b8c;
                }
            }
            loc_f41d28:
            x26 = (int64_t)(((int32_t)x28));
            loc_f41d2c:
            x8 = (int64_t)(local_18);
            x24 = (int64_t)((x24 + 1));
            x28 = (int64_t)(((int32_t)x26));
        } while ((uint64_t)(((int64_t)((local_20 - x8)) >> 3)) > (uint64_t)(x24));
        if (x20 != 0) {
            loc_f41d4c:
            auto call_29_1 = sub_5d8abc(&local_30);
            *(int32_t*)(x20) = ((int32_t)(((((call_29_1) & 1) != 0) ? ((int32_t)x26) : ((int32_t)(local_c)))));
        }
        loc_f41d64:
        auto call_30_1 = sub_5d8abc(&local_30);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (((((int32_t)(((int32_t)(call_30_1)))) & 1) != 0) ? &local_30 : &local_38), /* sret_x8= */ &local_38);
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        goto loc_f41da0;
        loc_f41b8c: // loop header
        if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x68))) & (1ULL << 2)) == 0) {
            x23->vfunc_20(/* sret_x8= */ &local_40);
            *(int32_t*)((char*)(x23) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x68))) | 4)));
            *(__int128*)((char*)(x23) + 0x58) = *(__int128*)(&local_40);
            x8 = (int64_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_40)));
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x58));
        }
        auto call_11_1 = sub_5d8abc(&local_38);
        x0 = (int64_t)(call_11_1);
        x26 = (int64_t)(((((int32_t)(*(int32_t*)(arg4))) == 2) ? ((int32_t)x8) : (-((int32_t)x8))));
        if (((int32_t)(x26)) <= ((int32_t)(local_c))) {
            if ((((int32_t)((((int32_t)x0) ^ 1))) & 1) == 0) goto loc_f41c30;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x23 + 8));
        sub_14d90fc(&local_40, &local_10);
        sub_14d91c8(&local_38, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        local_c = (int64_t)(((int32_t)x26));
        loc_f41c30:
        auto call_14_1 = ZombieDarkWizard_getRtClass_0xafbdc8();
        auto vcall_14_2 = x23->vfunc_4(call_14_1);
        if (((vcall_14_2) & 1) != 0) {
            auto call_15_1 = sub_5d8abc(&local_30);
            x0 = (int64_t)(call_15_1);
            if (((int32_t)x26) > ((int32_t)x28)) goto loc_f41c70;
            if ((((int32_t)((((int32_t)x0) ^ 1))) & 1) != 0) goto loc_f41c70;
        }
        x26 = (int64_t)(((int32_t)x28));
        x27 = 10885;
        goto loc_f41d2c;
        loc_f41c70:
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x23 + 8));
        sub_14d90fc(&local_40, &local_10);
        sub_14d91c8(&local_30, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x27 = 10885;
        goto loc_f41d2c;
        // 0xf41abc..0xf41e80: 241 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 56 basic blocks (12 unwind)
    }

    // vtable[24] @ 0x101f1a0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        // 0x101f1a0..0x101f1a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[34] @ 0xf416c0 (452 bytes, 113 instructions)
    // strings: ["magic_left","witchhazel_effect_left","magic_right","witchhazel_effect_right"]
    // floats: [-32985361590784]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_34 = 0;
        sub_f41130(this);
        local_18 = 0;
        local_20 = 0;
        local_18 = 20;
        local_0 = 44;
        *(float*)(&local_30) = -85.0f;
        *(float*)(&local_34) = -95.0f;
        std::string sso_18 = "magic_left";
        std::string sso_0 = "witchhazel_effect_left";
        sub_f41884(this, &sso_18, sp, &local_30);
        local_18 = 0;
        local_20 = 0;
        local_0 = 0;
        sso_18 = "magic_right";
        local_10 = 0;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("witchhazel_effect_right") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("witchhazel_effect_right");
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        auto call_4_2 = sub_f41884(this, &sso_18, sp, &local_30);
        x0 = (int64_t)(call_4_2);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xf416c0..0xf41884: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[36] @ 0xf419dc (204 bytes, 51 instructions)
    // floats: [0.5]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) == 0) {
            x21 = (int64_t)(this->m_plant);
            if (((int32_t)((((int32_t)(x21->m_state)) & 0xfffffffe))) != 6) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(x21) + 0xd0)); // 0xf41a54
                s0 = (float)(*(float*)((char*)(x21) + 0xd0));
                if (((TimeMgr*)(x20))->m_curTime > s0) {
                    *(float*)((char*)(x21) + 0xd0) = (s0 + 0.5f);
                    auto vcall_5_1 = this->vfunc_33(0, (s0 + 0.5f), 0.5f) /* PlantFramework::vfunc_33 */;
                    x0 = (int64_t)(vcall_5_1);
                    if (((x0) & 1) != 0) {
                        return sub_12714fc(this->m_plant, 0);
                    }
                }
            }
        }
        return x0;
        // 0xf419dc..0xf41aa8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xf41aa8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xf41aa8..0xf41ab0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[79] @ 0xf4305c (152 bytes, 38 instructions)
    // strings: ["Play_WitchHazel_Fire_PF","Play_WitchHazel_Fire"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_79(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = operator_new@plt(32);
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_1_1;
            *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_1_1) + 0xf) = *(int64_t*)((char*)("Play_WitchHazel_Fire_PF") + 0xf);
            *(__int128*)(call_1_1) = *(__int128*)("Play_WitchHazel_Fire_PF");
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)((call_1_1 + 23));
        } else {
            *(uint8_t*)(sret_x8) = 40;
            *(int32_t*)((char*)(sret_x8) + 0x11) = 0x65726946;
            *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("Play_WitchHazel_Fire");
            x8 = (int64_t)((sret_x8 + 21));
        }
        *(uint8_t*)(x8) = 0;
        return x0;
        // 0xf4305c..0xf430f4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[92] @ 0xf4303c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_95(0) /* PlantWitchHazel::vfunc_95 */;
        // 0xf4303c..0xf4304c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[93] @ 0xf4304c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_95(1) /* PlantWitchHazel::vfunc_95 */;
        // 0xf4304c..0xf4305c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0xf43030 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_18 = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0xf43030..0xf4303c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[112] @ 0xf41ab0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_112(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0x400000001;
        // 0xf41ab0..0xf41abc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9df594 (212 bytes, 53 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9df594(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_30 = 0, local_40 = 0;
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1bc2740) /* rodata 0x1bc2740: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
        auto call_0_1 = sub_9df668(arg0, arg1, &local_30, 0);
        x0 = (int64_t)(call_0_1);
        x22 = 0x3f800000;
        if (x0 != 0) {
            sub_14cd32c(sp);
            *(__int128*)(&local_0) = *(__int128*)(&local_30);
            *(int32_t*)((char*)(arg2) + 0x20) = ((int32_t)x22);
            *(__int128*)(arg2) = *(__int128*)(&local_0);
            *(__int128*)((char*)(arg2) + 0x10) = ((int32_t)(local_40));
            *(float*)((char*)(arg2) + 0x8) = (*(float*)((char*)(arg2) + 0x8) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x2c));
            *(float*)((char*)(arg2) + 0x14) = (*(float*)((char*)(arg2) + 0x14) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x2c));
            x0 = 1;
        }
        return x0;
        // 0x9df594..0x9df668: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9df668 (596 bytes, 149 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9df668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(arg3);
        if (x3 == 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60));
        }
        auto v2_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x18)) + 0x20) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(x20) + 0xc)))))) * (int64_t)(int32_t)(56)));
        x8 = (int64_t)(*(int64_t*)((v2_1 + 0x8)));
        x9 = (int64_t)(*(int64_t*)(v2_1));
        x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
        x25 = (int64_t)(v2_1);
        x26 = (int64_t)((v2_1 + 0x8));
        if (((int32_t)(((uint64_t)((x8 - x9)) >> 2))) >= 1) {
            local_8 = (int64_t)((arg1 + 1));
            x24 = 36;
            x27 = 0;
            x28 = (int64_t)((x3 != 0));
            loc_9df708:
            auto v5_1 = *(uint8_t*)((char*)((*(int64_t*)((char*)(x10) + 0x70) + (*(int32_t*)((char*)(x9) + (x27 << 2)) * x24))) + 0x6);
            int64_t prev_x10_5 = x10;
            x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x70));
            x11 = (int64_t)(*(int32_t*)((char*)(x9) + (x27 << 2)));
            x23 = (int64_t)((*(int64_t*)((char*)(prev_x10_5) + 0x70) + (*(int32_t*)((char*)(x9) + (x27 << 2)) * x24)));
            if (((int32_t)(v5_1)) != 0) {
                auto v6_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x68)) + 0x8) + (*(int16_t*)((char*)((x10 + (x11 * x24))) + 0x4) * 144));
                auto v6_2 = (((((int32_t)(*(uint8_t*)((v6_1 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((v6_1 + 0x8))) >> 1) : *(int64_t*)((char*)((v6_1 + 0x8)) + 0x8));
                auto v6_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(v6_2);
                x8 = (int64_t)((v6_1 + 0x8));
                x9 = (int64_t)(*(uint8_t*)((v6_1 + 0x8)));
                int64_t prev_x10_6 = x10;
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)((v6_1 + 0x8))) >> 1));
                x11 = (int64_t)(*(int16_t*)((char*)((prev_x10_6 + (x11 * x24))) + 0x4));
                x12 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x68)) + 0x8));
                x13 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_3) {
                    x1 = (int64_t)((((((int32_t)x13) & 1) == 0) ? local_8 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_9df82c;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9df7d4;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_9df82c;
                    }
                    if (x2 == 0) goto loc_9df82c;
                    auto call_14_1 = memcmp@plt();
                    if (((int32_t)(call_14_1)) == 0) goto loc_9df82c;
                }
                loc_9df7d4:
                auto call_15_1 = sub_9df668(arg0, arg1, arg2, *(int64_t*)((char*)((*(int64_t*)((char*)(x20) + 0x48) + (*(int32_t*)(x23) << 6))) + 0x8));
                x0 = (int64_t)(call_15_1);
                if ((((int32_t)((((int32_t)((x0 == 0))) | ((int32_t)x28)))) & 1) == 0) goto loc_9df82c;
                if (x0 != 0) goto loc_9df884;
                x8 = (int64_t)(*(int64_t*)(x26));
                x9 = (int64_t)(*(int64_t*)(x25));
            }
            x27 = (int64_t)((x27 + 1));
            if (x27 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x8 - x9)) >> 2)))))) goto loc_9df704;
        }
        x0 = 0;
        loc_9df884:
        return x0;
        loc_9df704: // loop header
        x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
        goto loc_9df708;
        loc_9df82c:
        *(__int128*)(&local_40) = *(__int128*)(&g_data_0x1bc2740) /* rodata 0x1bc2740: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
        sub_153bb8c(&local_18);
        sub_1545b70(*(int64_t*)((char*)(arg0) + 0x20), x20, x23, &local_40, &local_18);
        sub_153fe88(&local_40, arg2, /* sret_x8= */ &local_28);
        *(int64_t*)((char*)(arg2) + 0x10) = local_38;
        *(__int128*)(arg2) = *(__int128*)(&local_28);
        x0 = (int64_t)(x20);
        goto loc_9df884;
        // 0x9df668..0x9df8bc: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 15 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0xa86280 (308 bytes, 77 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a86280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_6b8c40(sp, *(int64_t*)(arg1), (arg1 + 0x8));
        sub_956c78(*(int64_t*)(0x2593760), sp);
        x20 = (int64_t)((arg1 + 0x8));
        x22 = (int64_t)(*(int64_t*)(0x2593760));
        if (x22 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x22) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x22 != x8);
                x0 = (int64_t)(local_0);
                goto loc_a86318;
            }
            x0 = (int64_t)(x22);
            loc_a86318:
            operator_delete@plt(x0);
        }
        auto call_9_1 = sub_a86cc0((arg0 + 32), *(int64_t*)((char*)(arg0) + 0x28), *(int64_t*)(arg1), arg1);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0xa86280..0xa863b4: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xab0740 (52 bytes, 13 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab0740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(x1)) & (1ULL << 31)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0xdc))) <= ((int32_t)x1)) {
                return 0;
            }
            return (((int32_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x188))) != 0);
        }
        return 0;
        // 0xab0740..0xab0774: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xafea5c (312 bytes, 78 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_afea5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        memset@plt(arg0, 0, 120);
        sub_5afa28(arg0, g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 24), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 48), "idle", 4);
        sub_5afa28((arg0 + 72), "lightningreed_bolt_start", 24);
        auto call_0_6 = sub_5afa28((arg0 + 96), "lightningreed_bolt_middle", 25);
        *(float*)((char*)(arg0) + 0x78) = 10.0f;
        *(float*)((char*)(arg0) + 0x7c) = 10.0f;
        return call_0_6;
        // 0xafea5c..0xafeb94: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xc4677c (92 bytes, 23 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4677c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        sub_c4643c(arg0, arg1, &local_4, sp);
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_0), 1.0f); // 0xc467b4
        x0 = (int64_t)((*(float*)(&local_0) < 1.0f));
        return x0;
        // 0xc4677c..0xc467d8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf40648 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantWitchHazel_getRtClass_0xf40648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25874f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25874f0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantWitchHazel", call_1_2, &PlantWitchHazel_construct_0xf40718);
            PlantWitchHazel_registerClass_0xf40768();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25874f0));
        }
        return x0;
        // 0xf40648..0xf406b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf40718 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto PlantWitchHazel_construct_0xf40718(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantWitchHazel;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xf40718..0xf40768: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf40768 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantWitchHazel_registerClass_0xf40768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantWitchHazel";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantWitchHazel_buildSymbols_0xf40834, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf40768..0xf4082c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf40834 (624 bytes, 156 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantWitchHazel_buildSymbols_0xf40834(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25874f0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25874f0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantWitchHazel", call_1_2, &PlantWitchHazel_construct_0xf40718);
            PlantWitchHazel_registerClass_0xf40768();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25874f0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25874f0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25874f0) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantWitchHazel", call_3_2, &PlantWitchHazel_construct_0xf40718);
            PlantWitchHazel_registerClass_0xf40768();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25874f0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_magicState";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 16, vcall_6_2);
        sso_0 = "m_magicChargeTime";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        auto vcall_8_2 = arg0->vfunc_13(arg1, sp, 20, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0xf40834..0xf40aa4: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xf40e94 (668 bytes, 167 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f40e94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x20 + 8), arg1);
        x19 = (int64_t)(call_2_1);
        if ((x20 + 16) != x19) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x19 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        sub_ce4d8c();
        x20 = (int64_t)(call_5_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        x21 = (int64_t)(call_9_2);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        local_8 = 0;
        local_10 = 0;
        bool cond_13 = (x20 == *(int64_t*)((char*)(x21) + 0xf0));
        int64_t prev_x21_13 = x21;
        x21 = (int64_t)((sp + 8));
        x24 = (int64_t)(*(int64_t*)((char*)(prev_x21_13) + 0xf0));
        if (!cond_13) {
            do {
                auto call_14_1 = sub_8daa04(sp, x21, &local_28, &local_20, x20);
                x22 = (int64_t)(call_14_1);
                if (*(int64_t*)(x22) == 0) {
                    sub_5d0634(sp, x20, /* sret_x8= */ &local_30);
                    *(int64_t*)(local_30) = 0;
                    *(int64_t*)((char*)(local_30) + 0x8) = 0;
                    *(int64_t*)((char*)(local_30) + 0x10) = local_28;
                    *(int64_t*)(x22) = local_30;
                    x8 = (int64_t)(*(int64_t*)(local_0));
                    if (x8 != 0) {
                        local_0 = (int64_t)(x8);
                    }
                    sub_5ad004(local_8);
                    local_10 = (int64_t)((local_10 + 1));
                }
                x20 = (int64_t)((x20 + 24));
            } while (x24 != x20);
        }
        sub_a86280(x19, sp);
        sub_5c95e4(sp, local_8);
        auto call_19_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_19_3);
        return x0;
        // 0xf40e94..0xf41130: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 31 basic blocks (6 unwind)
    }

    // helper @ 0xf41130 (1408 bytes, 352 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f41130(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_118 = 0, local_18 = 0, local_1f = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_58 = 0, local_88 = 0, local_b8 = 0, local_e8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_magicState);
        if (((int32_t)(x0->m_magicState)) != 2) {
            if (((int32_t)x8) != 1) {
                if (((int32_t)x8) != 0) goto loc_f41638;
                std::string sso_10 = "magic_left";
                auto call_3_1 = sub_6622f0((this->m_plant + 576), &sso_10);
                x21 = (int64_t)(call_3_1);
                sso_10 = "magic_right";
                auto call_5_1 = sub_6622f0((this->m_plant + 576), &sso_10);
                x20 = (int64_t)(call_5_1);
                sub_661b1c(x21);
                auto call_7_2 = sub_5ec398();
                local_10 = 28;
                local_20 = 0;
                local_1f = 0;
                local_118 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                sub_9dbedc(call_7_2, &local_10, 0, &local_118);
                x24 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                sub_661b1c(x20);
                auto call_9_2 = sub_5ec398();
                local_20 = 0;
                local_10 = 28;
                local_1f = 0;
                local_e8 = (int64_t)((x24 + 16));
                auto call_9_3 = sub_9dbedc(call_9_2, &local_10, 0, &local_e8);
                x0 = (int64_t)(call_9_3);
                if (((local_10) & 1) != 0) {
                    auto call_10_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_10_1);
                }
                x8 = 1;
                goto loc_f41634;
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_magicChargeTime); // 0xf4131c
            if (((TimeMgr*)(x20))->m_curTime <= this->m_magicChargeTime) goto loc_f41638;
            sso_10 = "magic_left";
            auto call_15_1 = sub_6622f0((this->m_plant + 576), &sso_10);
            x21 = (int64_t)(call_15_1);
            sso_10 = "magic_right";
            auto call_17_1 = sub_6622f0((this->m_plant + 576), &sso_10);
            x20 = (int64_t)(call_17_1);
            sub_661b1c(x21);
            auto call_19_2 = sub_5ec398();
            local_10 = 0;
            local_18 = 0;
            local_10 = 32;
            local_20 = 0;
            *(__int128*)(&local_0) = *(__int128*)("witchhazel_start");
            sso_10 = "witchhazel_start";
            local_58 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            sub_9dbce4(call_19_2, &sso_10, 0, &local_58);
            x21 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            sub_661b1c(x20);
            auto call_21_2 = sub_5ec398();
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 32;
            *(__int128*)(&local_11) = *(__int128*)(&local_0);
            local_21 = 0;
            local_28 = (int64_t)((x21 + 16));
            auto call_21_3 = sub_9dbce4(call_21_2, &local_10, 0, &local_28);
            x0 = (int64_t)(call_21_3);
            if (((local_10) & 1) != 0) {
                auto call_22_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_22_1);
            }
            x8 = 2;
            goto loc_f41634;
        }
        sso_10 = "magic_left";
        auto call_24_1 = sub_6622f0((this->m_plant + 576), &sso_10);
        x21 = (int64_t)(call_24_1);
        sso_10 = "magic_right";
        auto call_26_1 = sub_6622f0((this->m_plant + 576), &sso_10);
        x20 = (int64_t)(call_26_1);
        sub_661b1c(x21);
        sub_5ec398();
        auto call_28_3 = sub_9dc500();
        x0 = (int64_t)(call_28_3);
        if (((x0) & 1) == 0) {
            sub_661b1c(x21);
            auto call_29_2 = sub_5ec398();
            local_10 = 0;
            local_18 = 0;
            local_10 = 40;
            local_20 = 0;
            local_21 = 0x706f6f6c;
            *(__int128*)(&local_0) = *(__int128*)("witchhazel_full_loop");
            sso_10 = "witchhazel_full_loop";
            local_b8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            sub_9dbedc(call_29_2, &sso_10, 0, &local_b8);
            x21 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            sub_661b1c(x20);
            auto call_31_2 = sub_5ec398();
            local_10 = 0;
            local_18 = 0;
            local_10 = 40;
            local_20 = 0;
            local_21 = 0x706f6f6c;
            *(__int128*)(&local_11) = *(__int128*)(&local_0);
            local_88 = (int64_t)((x21 + 16));
            auto call_31_3 = sub_9dbedc(call_31_2, &local_10, 0, &local_88);
            x0 = (int64_t)(call_31_3);
            if (((local_10) & 1) != 0) {
                auto call_32_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_32_1);
            }
            x8 = 3;
            loc_f41634:
            this->m_magicState = ((int32_t)x8);
        }
        loc_f41638:
        return x0;
        // 0xf41130..0xf416b0: 352 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 51 basic blocks (10 unwind)
    }

    // helper @ 0xf41884 (344 bytes, 86 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f41884(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0;
        auto vcall_0_1 = ((RtObject*)((this->m_plant + 576)))->vfunc_12();
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if (((int32_t)(x0)) != -1) {
            sub_6622f0((this->m_plant + 576), arg1);
            auto call_1_2 = sub_661b1c();
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_2);
            if (x0 != 0) {
                sub_14cd32c(&local_10);
                PlantAnimRig* props_2_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                auto call_2_3 = sub_9df594(props_2_2, arg2, &local_10);
                if (((call_2_3) & 1) != 0) {
                    if (((int32_t)(this->u8_18)) != 0) {
                        sub_ac4638(x20, 1);
                        local_0 = 0;
                        PlantAnimRig* props_4_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                        sub_9e02a8(props_4_2, arg2, sp);
                        s8 = (float)(simd_scvtf(*(float*)(&local_0))); // 0xf41950
                        auto call_4_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(arg3), *(float*)(&local_0));
                        s9 = (float)(simd_scvtf(*(float*)(&local_4))); // 0xf41970
                        auto call_4_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(arg3) + 0x4), *(float*)((char*)(arg3) + 0x4), *(float*)(&local_4));
                        sub_123263c(x20, (call_4_4 + s8), (call_4_5 + s9));
                        auto vcall_4_7 = x20->vfunc_14(0.75f);
                        x0 = (int64_t)(vcall_4_7);
                        goto loc_f419ac;
                    }
                }
                auto call_5_1 = sub_ac4638(x20, 0);
                x0 = (int64_t)(call_5_1);
            }
        }
        loc_f419ac:
        return x0;
        // 0xf41884..0xf419dc: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xf42774 (2236 bytes, 559 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f42774(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x6 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        double d0 = 0.0;
        int64_t local_100 = 0, local_110 = 0, local_118 = 0, local_128 = 0, local_130 = 0, local_140 = 0, local_148 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_c = 0, local_c0 = 0, local_c8 = 0, local_cc = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        x0 = (int64_t)(this);
        x6 = (int64_t)(arg6);
        x19 = (int64_t)(arg5);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(this);
        x23 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(arg4);
        if (x21 != 0) {
            local_c = (int64_t)(((int32_t)x6));
            x25 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
            x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x98));
            x27 = (int64_t)(this->m_plant);
            if ((((int32_t)(x27->m_boardEntityFlags)) & (1ULL << 2)) == 0) {
                x27->vfunc_20(/* sret_x8= */ &local_40);
                *(double*)((char*)(x27) + 0x58) = *(double*)(&local_40);
                *(int32_t*)((char*)(x27) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x27) + 0x68))) | 4)));
                *(int64_t*)((char*)(x27) + 0x60) = local_48;
                d0 = (double)(*(double*)(&local_40));
            } else {
                d0 = (double)(*(double*)((char*)(x27) + 0x58));
            }
            d0 = (double)(simd_scvtf_2s(d0)); // 0xf42884
            double fv8_1 = simd_pack_f32x2((*(float*)((char*)(x20) + 0x70) + simd_lane_f32(d0, 0)), (*(float*)((char*)(x20) + 0x74) + simd_lane_f32(d0, 1)));
            *(float*)(&local_c8) = (*(float*)((char*)(x20) + 0x70) + simd_lane_f32(d0, 0));
            *(float*)(&local_cc) = (*(float*)((char*)(x20) + 0x74) + simd_lane_f32(d0, 1));
            RtWeakPtr_InitNull_0x14d90dc(&local_40, fv8_1, *(double*)((char*)(x20) + 0x70));
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, (arg1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_c0);
            RtWeakPtr_CopyAssign_0x14d920c(&local_c0, &local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            sub_afea5c(&local_40);
            if (&local_40 != arg3) {
                auto v9_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
                sub_5afa28(&local_40, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v9_1);
            }
            sub_5afa28(((char*)(&local_40) + 24), "POPANIM_EFFECTS_WITCH_HAZEL_ATTACK", 34);
            x0 = (int64_t)(((char*)(&local_40) + 48));
            if (x0 != arg4) {
                auto v11_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg4))) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), v11_1);
            }
            auto call_12_1 = RayEntity_getRtClass_0x134ca18();
            auto call_12_2 = sub_8ae4cc(call_12_1, 66, 1);
            sub_628058(call_12_2, &local_c8);
            RtWeakPtr_InitNull_0x14d90dc(&local_e0);
            RtWeakPtr_CopyAssign_0x14d920c(&local_e0, &this->m_plant->m_thisPtr);
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_e0);
            sub_134d92c(call_12_2, &local_40, &local_38, *(float*)((char*)(x25) + 0x1cc));
            RtWeakPtr_Reset_0x14d9154(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_e0);
            *(int64_t*)((call_12_2 + 284)) = 0xffffffe200000000;
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_c0);
            RtWeakPtr_InitNull_0x14d90dc(&local_e0);
            RtWeakPtr_CopyAssign_0x14d920c(&local_e0, &local_30);
            call_12_2->vfunc_50(&local_e0);
            RtWeakPtr_Reset_0x14d9154(&local_e0);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            this->vfunc_79(/* sret_x8= */ &local_e0) /* PlantWitchHazel::vfunc_79 */;
            sub_10b0608(this->m_plant, &local_e0, 0.0f);
            if (((local_e0) & 1) != 0) {
                operator_delete@plt(local_f0);
            }
            WitchHazelProps* props_14_1 = Get_WitchHazelProps_0xf430f4(this);
            auto call_14_2 = sub_1366d8c((props_14_1 + 520), arg1);
            if (((call_14_2) & 1) == 0) {
                local_e0 = 0;
                local_e8 = 0;
                local_f0 = 0;
                auto call_15_1 = operator_new@plt(32);
                local_f0 = (int64_t)(call_15_1);
                *(__int128*)(&local_e0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_15_1) + 0xf) = *(int64_t*)((char*)("HazelTransform Absolute") + 0xf);
                *(__int128*)(call_15_1) = *(__int128*)("HazelTransform Absolute");
                *(uint8_t*)((char*)(call_15_1) + 0x17) = 0;
                auto call_15_2 = sub_c4677c(arg1, this->m_plant, &local_e0);
                x24 = (int64_t)(((int32_t)(call_15_2)));
                x25 = (int64_t)(&local_e0);
                if (((local_e0) & 1) != 0) {
                    operator_delete@plt(local_f0);
                }
                if ((((int32_t)x24) & 1) == 0) goto loc_f42b30;
            }
            local_e0 = (int64_t)(this->m_plant);
            *(float*)(&local_e8) = ((float)((int32_t)x23));
            memset@plt(((char*)(&local_e0) + 16), 0, 108, /* sret_x8= */ &local_e0);
            arg1->vfunc_35(&local_e0);
            x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x118));
            if (x19 != 0) {
                x8 = (int64_t)(local_148);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_140);
                    goto loc_f42bb8;
                }
                x0 = (int64_t)(x19);
                loc_f42bb8:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_128);
            if (x0 != 0) {
                local_130 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_110);
            if (x0 != 0) {
                local_118 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_f8);
            if (x0 != 0) {
                local_100 = (int64_t)(x0);
                operator_delete@plt(x0);
                if (((local_a0) & 1) == 0) goto loc_f42d64;
                loc_f42bf8: // loop header
                operator_delete@plt(local_b0);
                if (((local_88) & 1) == 0) goto loc_f42d6c;
                loc_f42c08: // loop header
                operator_delete@plt(local_98);
                if (((local_70) & 1) == 0) goto loc_f42d74;
                loc_f42c18: // loop header
                operator_delete@plt(local_80);
                if (((local_58) & 1) == 0) goto loc_f42d7c;
                loc_f42c28: // loop header
                operator_delete@plt(local_68);
                if (((local_40) & 1) != 0) goto loc_f42d84;
                goto loc_f42d8c;
            }
            loc_f42d5c:
            if (((local_a0) & 1) != 0) goto loc_f42bf8;
            loc_f42d64:
            if (((local_88) & 1) != 0) goto loc_f42c08;
            loc_f42d6c:
            if (((local_70) & 1) != 0) goto loc_f42c18;
            loc_f42d74:
            if (((local_58) & 1) != 0) goto loc_f42c28;
            loc_f42d7c:
            if (((local_40) & 1) != 0) {
                loc_f42d84:
                operator_delete@plt(local_50);
            }
            loc_f42d8c:
            auto call_66_1 = RtWeakPtr_Reset_0x14d9154(&local_c0);
            x0 = (int64_t)(call_66_1);
        }
        return x0;
        loc_f42b30:
        sub_10b035c(arg1, /* sret_x8= */ &local_28);
        local_f0 = 2;
        local_e0 = (int64_t)(this->m_plant);
        local_e8 = 0;
        memset@plt(((char*)(&local_e0) + 24), 0, 100, /* sret_x8= */ &local_e0);
        arg1->vfunc_36(&local_e0);
        if (this != 0) {
            x8 = (int64_t)(local_148);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_140);
                goto loc_f42c40;
            }
            x0 = (int64_t)(this);
            loc_f42c40:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_128);
        if (x0 != 0) {
            local_130 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_110);
        if (x0 != 0) {
            local_118 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_f8);
        if (x0 != 0) {
            local_100 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x178), 0.0f); // 0xf42c7c
        if (*(float*)((char*)(arg1) + 0x178) <= 0.0f) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            if (x21 == 0) {
                auto call_55_1 = operator_new@plt(8);
                sub_9b9a50(call_55_1);
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd20));
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg5);
            auto call_56_3 = sub_9ba7f4(x21, &local_28, &local_20, -1);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            if ((((int32_t)(((int32_t)(call_56_3)))) & 1) != 0) {
                local_e0 = 0;
                *(double*)((char*)(x25) + 0xc) = simd_splat_imm(0xffffffff);
                local_e8 = (int64_t)(((int32_t)(local_c)));
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd20));
                if (x21 == 0) {
                    auto call_58_1 = operator_new@plt(8);
                    sub_9b9a50(call_58_1);
                    x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd20));
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg5);
                auto call_59_3 = sub_9bb1e0(x21, ((int32_t)(local_28)), ((int32_t)(local_2c)), &local_18, &local_e0);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                *(int32_t*)((char*)(call_59_3) + 0xa0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_59_3) + 0xa0))) | 1)));
            }
        }
        goto loc_f42d5c;
        // 0xf42774..0xf43030: 559 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 143 basic blocks (22 unwind)
    }

    // helper @ 0xf430f4 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto Get_WitchHazelProps_0xf430f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<WitchHazelProps>((void*)(x19));
        }
        return x19;
        // 0xf430f4..0xf43250: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x123263c (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123263c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xec) = farg0;
        *(float*)((char*)(arg0) + 0xf0) = farg1;
        return sub_12321e8(arg0);
        // 0x123263c..0x1232644: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12797c8 (176 bytes, 44 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12797c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x68))) & (1ULL << 2)) == 0) {
            auto vcall_1_1 = arg0->vfunc_20(/* sret_x8= */ &local_8);
            *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)(local_8));
            *(int32_t*)((char*)(arg0) + 0x5c) = ((int32_t)(local_c));
            *(int32_t*)((char*)(arg0) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) | 4)));
            *(int32_t*)((char*)(arg0) + 0x60) = ((int32_t)(local_10));
            *(int32_t*)((char*)(arg0) + 0x64) = ((int32_t)(local_14));
            x0 = (int64_t)(vcall_1_1);
            x8 = (int64_t)(local_8);
            x9 = (int64_t)(local_c);
            x10 = (int64_t)(local_10);
            x11 = (int64_t)(local_14);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
            x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x60));
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x64));
        }
        auto v3_1 = (((int32_t)x8) + ((int32_t)(((int32_t)(((((int32_t)x10) >= 0) ? ((int32_t)x10) : (((int32_t)x10) + 1))))) >> 1));
        auto v3_2 = (((int32_t)x9) + ((int32_t)(((int32_t)(((((int32_t)x11) >= 0) ? ((int32_t)x11) : (((int32_t)x11) + 1))))) >> 1));
        *(int32_t*)(sret_x8) = ((int32_t)(v3_1));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(v3_2));
        return x0;
        // 0x12797c8..0x1279878: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x134d92c (68 bytes, 17 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134d92c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_134d970((arg0 + 128));
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 256), arg2);
        *(float*)((char*)(arg0) + 0x10c) = farg0;
        return call_0_2;
        // 0x134d92c..0x134d970: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x134d970 (228 bytes, 57 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134d970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? (arg1 + 25) : *(int64_t*)((char*)(arg1) + 0x28));
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x18)) >> 1) : *(int64_t*)((char*)(arg1) + 0x20));
            sub_5afa28((arg0 + 24), v1_3, v1_4);
            auto v1_6 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? (arg1 + 49) : *(int64_t*)((char*)(arg1) + 0x40));
            auto v1_7 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x30)) >> 1) : *(int64_t*)((char*)(arg1) + 0x38));
            sub_5afa28((arg0 + 48), v1_6, v1_7);
            auto v1_9 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? (arg1 + 73) : *(int64_t*)((char*)(arg1) + 0x58));
            auto v1_10 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x48)) >> 1) : *(int64_t*)((char*)(arg1) + 0x50));
            sub_5afa28((arg0 + 72), v1_9, v1_10);
            auto v1_12 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? (arg1 + 97) : *(int64_t*)((char*)(arg1) + 0x70));
            auto v1_13 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x60)) >> 1) : *(int64_t*)((char*)(arg1) + 0x68));
            sub_5afa28((arg0 + 96), v1_12, v1_13);
        }
        *(int64_t*)((char*)(arg0) + 0x78) = *(int64_t*)((char*)(arg1) + 0x78);
        return arg0;
        // 0x134d970..0x134da54: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x246d758) ---
    //   [0] 0xf406b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf4082c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x101f17c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf40aa4  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0xf416b0  own implementation (rendered above); introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xf421d4  own implementation (rendered above); introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0xf41e80  own implementation (rendered above); introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0xf41abc  own implementation (rendered above); introduced by PlantFramework
    //   [24] 0x101f1a0  own implementation (rendered above); introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0xf416c0  own implementation (rendered above); introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xf419dc  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xf41aa8  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0x7c8834  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [42] 0x7c8cc4  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [79] 0xf4305c  own implementation (rendered above); introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0x7ca078  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0xf4303c  own implementation (rendered above); introduced by PlantFramework
    //   [93] 0xf4304c  own implementation (rendered above); introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0xf43030  own implementation (rendered above); introduced by PlantFramework
    //   [96] 0x7ca0ec  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [112] 0xf41ab0  own implementation (rendered above); introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
