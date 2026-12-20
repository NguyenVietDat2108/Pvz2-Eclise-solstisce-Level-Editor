// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantWitchHazel | VTable: 0x246d758 (121 virtual slots) | type_info 0x246db20
// C++ name: PlantWitchHazel
// Inheritance (RTTI primary bases): PlantWitchHazel -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantWitchHazel : public PlantFramework {
public:
    // Member Fields (4 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t i32_10; // +0x10
    float f32_14; // +0x14
    uint8_t u8_18; // +0x18

    // vtable[0] @ 0xf406b0 (104 bytes, 26 instructions)
    // strings: ["PlantWitchHazel"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25874f0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25874f0) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantWitchHazel", call_1_2, g_data_0xf40718);
            sub_f40768();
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
        this->i32_10 = 2;
        this->u8_18 = 1;
        auto call_20_2 = sub_f41130(this);
        x0 = (int64_t)(call_20_2);
        return x0;
        // 0xf40aa4..0xf40e94: 252 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 41 basic blocks (6 unwind)
    }

    // vtable[8] @ 0xf416b0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(this->m_plant) + 0xd0) = 0;
        *(uint8_t*)((char*)(this->m_plant) + 0xc1) = 0;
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
        this->i32_10 = 0;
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
        this->f32_14 = ((*(float*)((char*)(x23) + 0x24) + *(float*)((char*)(x25) + 0x28)) + -1.25f);
        if (arg1 != 0) {
            loc_f42478: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x173))) & (1ULL << 1)) == 0) {
                auto call_18_1 = sub_f430f4(this);
                auto call_18_2 = sub_1366d8c((call_18_1 + 520), x20);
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
        this->i32_10 = 2;
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(this->m_plant) + 0xd0) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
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
                            auto call_17_1 = sub_afbdc8();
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
        auto call_14_1 = sub_afbdc8();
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
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x9c))) & 0xfffffffe))) != 6) {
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
    // helper @ 0x6b8c40 (324 bytes, 81 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b8c40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != arg2) {
            x9 = (int64_t)(arg1);
            x22 = 0;
            loc_6b8c74: // loop header
            x8 = (int64_t)(x22);
            x10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
            x22 = (int64_t)((x22 + 1));
            if (x10 != 0) {
                do {
                    x9 = (int64_t)(x10);
                    x10 = (int64_t)(*(int64_t*)(x10));
                } while (*(int64_t*)(x9) != 0);
                goto loc_6b8cc0;
            }
            x10 = (int64_t)((x9 + 0x10));
            x11 = (int64_t)(*(int64_t*)((x9 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x10)) != x9) {
                do {
                    bool cond_6 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x10) + 0x10))) != *(int64_t*)(x10));
                    x9 = (int64_t)(*(int64_t*)((*(int64_t*)(x10) + 0x10)));
                    x10 = (int64_t)((*(int64_t*)(x10) + 0x10));
                } while (cond_6);
                loc_6b8cc0:
                if (x9 != arg2) goto loc_6b8c74;
                goto loc_6b8cd8;
            }
            x9 = (int64_t)(x11);
            if (x9 != arg2) goto loc_6b8c74;
            loc_6b8cd8:
            if ((uint64_t)(x8) >= (uint64_t)(0xaaaaaaaaaaaaaaa)) goto loc_6b8d28;
            auto call_11_1 = operator_new@plt(((x22 + (x22 << 1)) << 3));
            *(int64_t*)(arg0) = call_11_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_11_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_11_1 + (x22 * 24));
            auto call_11_2 = sub_6bb2e4(arg0, arg1, arg2, x22);
            x0 = (int64_t)(call_11_2);
        }
        return x0;
        loc_6b8d28:
        throw_length_error_0x5ac8b8(arg0);
        // 0x6b8c40..0x6b8d84: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x9ba7f4 (168 bytes, 42 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ba7f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
        auto call_0_3 = sub_9bbb04(call_0_2, arg1, sp, 0, ((int32_t)(((int32_t)(arg3)))));
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)((((int32_t)(((int32_t)(call_0_3)))) == 0));
        return x0;
        // 0x9ba7f4..0x9ba89c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x9bb5d8 (976 bytes, 244 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bb5d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x23 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto v0_2 = ((call_0_1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1))))) * (int64_t)(int32_t)(20))) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(arg2)))))) << 2));
        x19 = (int64_t)(arg3);
        x23 = 20;
        if (((int32_t)(*(int32_t*)((char*)(v0_2) + 0xx230))) == 3) {
            std::string sso_10 = "Play_Plant_Water";
            sub_10b0608(arg3, &sso_10, 0.0f);
        }
        sso_10 = "Play_Plant";
        sub_10b0608(arg3, &sso_10, 0.0f);
        x20 = (int64_t)RtWeakPtr_Resolve((arg3 + 272));
        auto v9_2 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
        x8 = (int64_t)((x20 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
        if (v9_2 == 11) {
            auto call_10_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "ghostpepper", 11);
            auto call_10_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_10_2);
            if (((int32_t)(((int32_t)(call_10_1)))) != 0) goto loc_9bb774;
            goto loc_9bb8e4;
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_9bb774:
        auto call_13_1 = sub_ce4d8c();
        auto call_13_2 = sub_1230edc();
        auto call_13_3 = sub_aa1efc(call_13_1, call_13_2);
        local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0x18))));
        *(float*)(&local_14) = (*(float*)((char*)(arg3) + 0x1c) + -15.0f);
        auto vcall_13_4 = arg3->vfunc_44((*(float*)((char*)(arg3) + 0x1c) + -15.0f), -15.0f);
        sub_ac46dc(call_13_3, &local_10, (((int32_t)(vcall_13_4)) + 1));
        auto call_13_6 = operator_new@plt(32);
        local_20 = (int64_t)(call_13_6);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_13_6) + 0xd) = *(__int128*)((char*)("POPANIM_EFFECTS_PLANT_PLANTED") + 0xd);
        *(__int128*)(call_13_6) = *(__int128*)("POPANIM_EFFECTS_PLANT_PLANTED");
        *(uint8_t*)((char*)(call_13_6) + 0x1d) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ sp);
        x20 = (int64_t)(call_13_3);
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_123251c(x20, x19, 0);
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_12325f8(x20, 1);
        sso_10 = "animation";
        auto call_19_2 = sub_1232824(x20, &sso_10, 0);
        x0 = (int64_t)(call_19_2);
        loc_9bb8e4:
        return x0;
        // 0x9bb5d8..0x9bb9a8: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (5 unwind)
    }

    // helper @ 0x9df594 (212 bytes, 53 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x9df668 (596 bytes, 149 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x9dfc3c (1644 bytes, 411 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9dfc3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s8 = 0.0f;
        double d0 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_104 = 0, local_108 = 0, local_110 = 0, local_114 = 0, local_120 = 0, local_130 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_94 = 0, local_98 = 0, local_9c = 0, local_a0 = 0, local_a8 = 0, local_ac = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_bc = 0, local_c0 = 0, local_c4 = 0, local_c8 = 0, local_d0 = 0, local_d4 = 0, local_e0 = 0;
        local_28 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x24 = (int64_t)(((int32_t)(arg5)));
        x25 = (int64_t)(arg4);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x19) + 0x20)) + 0xb1))) != 0) {
            sub_1545b60();
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xb1) = 0;
        }
        local_130 = 0x3f800000;
        *(__int128*)(&local_120) = *(__int128*)(&g_data_0x1bc2740) /* rodata 0x1bc2740: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
        auto v2_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg3) + 0x18)) + 0x20) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(arg3) + 0xc)))))) * (int64_t)(int32_t)(56)));
        local_20 = (int64_t)((v2_1 + 0x8));
        x20 = (int64_t)(v2_1);
        if (((int32_t)(((uint64_t)((*(int64_t*)((x20 + 0x8)) - *(int64_t*)(x20))) >> 2))) >= 1) {
            local_10 = (int64_t)((local_28 + 1));
            x8 = (int64_t)(*(int64_t*)(x20));
            x19 = 0;
            x26 = 36;
            s8 = (float)(0.0f);
            do {
                auto v4_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x18)) + 0x70) + (*(int32_t*)((char*)(x8) + (x19 << 2)) * x26));
                x10 = (int64_t)(*(int32_t*)((char*)(x8) + (x19 << 2)));
                x23 = (int64_t)(v4_1);
                x27 = (int64_t)((v4_1 + 0x6));
                x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x18)) + 0x70));
                if (((int32_t)(*(uint8_t*)((x23 + 0x6)))) != 0) {
                    auto v5_1 = *(int64_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(x21) + 0x48) + (*(int32_t*)(x23) << 6))) + 0x8)) + 0x40);
                    local_130 = (int64_t)(v5_1);
                    double fv5_2 = *(__int128*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(x21) + 0x48) + (*(int32_t*)(x23) << 6))) + 0x8)) + 0x30);
                    d0 = (double)(fv5_2);
                } else {
                    local_130 = (int64_t)(*(int64_t*)((char*)((x28 + (x10 * x26))) + 0x1c));
                    d0 = (double)(*(__int128*)((char*)((x28 + (x10 * x26))) + 0xc));
                }
                *(__int128*)(&local_120) = d0;
                local_40 = (int64_t)(x10);
                if (x25 != 0) {
                    if (((int32_t)(*(uint8_t*)(x27))) == 0) {
                        sub_153fe88(x25, &local_120, /* sret_x8= */ &local_d0);
                        local_110 = (int64_t)(local_e0);
                        *(__int128*)(&local_100) = *(__int128*)(&local_d0);
                        goto loc_9dff70;
                    }
                }
                local_110 = (int64_t)(local_130);
                *(__int128*)(&local_100) = *(__int128*)(&local_120);
                sub_14cd32c(&local_a8);
                local_a8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x28))));
                local_ac = 0;
                local_b8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x28))));
                local_bc = 0;
                local_b0 = 0;
                local_c8 = 0x3f800000;
                sub_14cd32c(&local_80);
                float vl10_3_x = (*(float*)(&local_a8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x7c));
                float vl10_4_y = (*(float*)(&local_ac) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x7c));
                float vl10_5_x = (*(float*)(&local_b4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x80));
                float vl10_6_y = (*(float*)(&local_b8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x80));
                float vl10_7_x = (*(float*)(&local_a8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x88));
                float vl10_8_y = (*(float*)(&local_ac) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x88));
                float vl10_9_x = (*(float*)(&local_b4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x8c));
                float vl10_10_y = (*(float*)(&local_b8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x8c));
                float vl10_11_x = (*(float*)(&local_a8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x94));
                float vl10_12_y = (*(float*)(&local_ac) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x94));
                float vl10_13_x = (*(float*)(&local_b4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x98));
                float vl10_14_y = (*(float*)(&local_b8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x98));
                float vl10_15_x = (*(float*)(&local_c0) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x84));
                float vl10_16_y = (*(float*)(&local_c4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x84));
                float vl10_17_x = (*(float*)(&local_c0) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x90));
                float vl10_18_y = (*(float*)(&local_c4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x90));
                float vl10_19_x = (*(float*)(&local_c0) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x9c));
                float vl10_20_y = (*(float*)(&local_c4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x9c));
                float fv10_21 = ((*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x7c) * *(float*)(&local_b0)) + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x80) * *(float*)(&local_bc)));
                float fv10_22 = ((*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x88) * *(float*)(&local_b0)) + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x8c) * *(float*)(&local_bc)));
                float fv10_23 = ((*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x94) * *(float*)(&local_b0)) + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x98) * *(float*)(&local_bc)));
                float fv10_24 = (fv10_21 + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x84) * *(float*)(&local_c8)));
                float fv10_25 = (fv10_22 + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x90) * *(float*)(&local_c8)));
                float fv10_26 = (fv10_23 + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x9c) * *(float*)(&local_c8)));
                *(float*)(&local_80) = ((vl10_3_x + vl10_5_x) + vl10_15_x);
                *(float*)(&local_84) = ((vl10_4_y + vl10_6_y) + vl10_16_y);
                *(float*)(&local_88) = fv10_24;
                *(float*)(&local_8c) = ((vl10_7_x + vl10_9_x) + vl10_17_x);
                *(float*)(&local_90) = ((vl10_8_y + vl10_10_y) + vl10_18_y);
                *(float*)(&local_94) = fv10_25;
                *(float*)(&local_98) = ((vl10_11_x + vl10_13_x) + vl10_19_x);
                *(float*)(&local_9c) = ((vl10_12_y + vl10_14_y) + vl10_20_y);
                *(float*)(&local_a0) = fv10_26;
                sub_14cd32c(&local_50, fv10_24, simd_pack_f32x2(((vl10_7_x + vl10_9_x) + vl10_17_x), ((vl10_8_y + vl10_10_y) + vl10_18_y)), fv10_25, simd_pack_f32x2(((vl10_11_x + vl10_13_x) + vl10_19_x), ((vl10_12_y + vl10_14_y) + vl10_20_y)));
                local_70 = 0x3f800000;
                *(__int128*)(&local_50) = *(__int128*)(&local_100);
                local_60 = (int64_t)(((int32_t)(local_110)));
                local_64 = (int64_t)(((int32_t)(local_114)));
                sub_14cd32c(&local_d0);
                double fv10_29 = simd_pack_f32x2((*(float*)(&local_50) * *(float*)(&local_80)), (*(float*)(&local_54) * *(float*)(&local_80)));
                double fv10_30 = simd_pack_f32x2((*(float*)(&local_5c) * *(float*)(&local_84)), (*(float*)(&local_60) * *(float*)(&local_84)));
                double fv10_31 = simd_pack_f32x2((*(float*)(&local_50) * *(float*)(&local_8c)), (*(float*)(&local_54) * *(float*)(&local_8c)));
                double fv10_32 = simd_pack_f32x2((*(float*)(&local_5c) * *(float*)(&local_90)), (*(float*)(&local_60) * *(float*)(&local_90)));
                double fv10_33 = simd_pack_f32x2((*(float*)(&local_68) * *(float*)(&local_88)), (*(float*)(&local_6c) * *(float*)(&local_88)));
                double fv10_34 = simd_pack_f32x2((*(float*)(&local_68) * *(float*)(&local_94)), (*(float*)(&local_6c) * *(float*)(&local_94)));
                float vl10_35_x = ((*(float*)(&local_50) * *(float*)(&local_80)) + (*(float*)(&local_5c) * *(float*)(&local_84)));
                float vl10_36_y = ((*(float*)(&local_54) * *(float*)(&local_80)) + (*(float*)(&local_60) * *(float*)(&local_84)));
                float vl10_37_x = ((*(float*)(&local_50) * *(float*)(&local_8c)) + (*(float*)(&local_5c) * *(float*)(&local_90)));
                float vl10_38_y = ((*(float*)(&local_54) * *(float*)(&local_8c)) + (*(float*)(&local_60) * *(float*)(&local_90)));
                double fv10_39 = simd_pack_f32x2((vl10_35_x + (*(float*)(&local_68) * *(float*)(&local_88))), (vl10_36_y + (*(float*)(&local_6c) * *(float*)(&local_88))));
                float fv10_40 = (((*(float*)(&local_80) * *(float*)(&local_58)) + (*(float*)(&local_84) * *(float*)(&local_64))) + (*(float*)(&local_88) * *(float*)(&local_70)));
                double fv10_41 = simd_pack_f32x2((vl10_37_x + (*(float*)(&local_68) * *(float*)(&local_94))), (vl10_38_y + (*(float*)(&local_6c) * *(float*)(&local_94))));
                float fv10_42 = (((*(float*)(&local_8c) * *(float*)(&local_58)) + (*(float*)(&local_90) * *(float*)(&local_64))) + (*(float*)(&local_94) * *(float*)(&local_70)));
                *(float*)(&local_100) = (vl10_35_x + (*(float*)(&local_68) * *(float*)(&local_88)));
                *(float*)(&local_104) = (vl10_36_y + (*(float*)(&local_6c) * *(float*)(&local_88)));
                *(float*)(&local_108) = fv10_40;
                *(float*)((char*)(&local_d0) + 0x3c) = (vl10_37_x + (*(float*)(&local_68) * *(float*)(&local_94)));
                *(float*)((char*)(&local_d0) + 0x40) = (vl10_38_y + (*(float*)(&local_6c) * *(float*)(&local_94)));
                *(float*)(&local_114) = fv10_42;
                x20 = 0x3f800000;
                x24 = (int64_t)(((int32_t)x24));
                x26 = 36;
                loc_9dff70:
                x10 = (int64_t)(local_40);
                if (((int32_t)(*(uint8_t*)(x27))) != 0) {
                    x26 = (int64_t)(*(int64_t*)((char*)((*(int64_t*)((char*)(x21) + 0x48) + (*(int32_t*)(x23) << 6))) + 0x8));
                    if ((((int32_t)x24) & 1) == 0) goto loc_9e00a4;
                    goto loc_9e0150;
                }
                if ((((int32_t)x24) & 1) != 0) {
                    auto v15_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x68)) + 0x38) + (*(int16_t*)((char*)((x28 + (x10 * x26))) + 0x4) * 80));
                    local_e0 = (int64_t)(*(int64_t*)((char*)(v15_1) + 0x44));
                    *(__int128*)(&local_d0) = *(__int128*)((char*)(v15_1) + 0x34);
                    float vl15_2_x = (*(float*)(&local_d0) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x2c));
                    float vl15_3_y = (*(float*)(&local_d4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x2c));
                    *(float*)(&local_d0) = vl15_2_x;
                    *(float*)(&local_d4) = vl15_3_y;
                    float vl15_4_x = (*(float*)((char*)(&local_d0) + 0xc) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x2c));
                    float vl15_5_y = (*(float*)((char*)(&local_d0) + 0x10) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x2c));
                    *(float*)((char*)(&local_d0) + 0xc) = vl15_4_x;
                    *(float*)((char*)(&local_d0) + 0x10) = vl15_5_y;
                    sub_153fe88(&local_100, &local_d0, simd_pack_f32x2(vl15_4_x, vl15_5_y), *(double*)((char*)(&local_d0) + 0xc), /* sret_x8= */ &local_a8);
                    s0 = (float)(simd_scvtf(*(float*)((char*)(v15_1) + 0x8))); // 0x9e0020
                    s1 = (float)(simd_scvtf(*(float*)((char*)(v15_1) + 0xc))); // 0x9e0024
                    auto v15_7 = (((int32_t)((((int32_t)(*(int32_t*)(x22))) | ((int32_t)(*(int32_t*)((char*)(x22) + 0x4)))))) | ((int32_t)(*(int32_t*)((char*)(x22) + 0x8))));
                    x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x4));
                    x10 = (int64_t)(*(int32_t*)(x22));
                    x11 = (int64_t)(*(int32_t*)((char*)(x22) + 0xc));
                    x12 = (int64_t)(*(int32_t*)((char*)(x22) + 0x8));
                    x13 = (int64_t)(((int32_t)((((*(float*)(&local_a8) * s8) + (*(float*)(&local_ac) * s8)) + *(float*)(&local_b0)))));
                    x20 = (int64_t)(v15_1);
                    float prev_s0_15 = s0;
                    s0 = (float)((((*(float*)(&local_b4) * s8) + (*(float*)(&local_b8) * s1)) + *(float*)(&local_bc)));
                    float prev_s1_15 = s1;
                    s1 = (float)((((*(float*)(&local_a8) * s8) + (*(float*)(&local_ac) * s1)) + *(float*)(&local_b0)));
                    s2 = (float)((((*(float*)(&local_b4) * prev_s0_15) + (*(float*)(&local_b8) * prev_s1_15)) + *(float*)(&local_bc)));
                    s3 = (float)((((*(float*)(&local_a8) * prev_s0_15) + (*(float*)(&local_ac) * prev_s1_15)) + *(float*)(&local_b0)));
                    s4 = (float)((((*(float*)(&local_a8) * prev_s0_15) + (*(float*)(&local_ac) * s8)) + *(float*)(&local_b0)));
                    s5 = (float)((((*(float*)(&local_b4) * s8) + (*(float*)(&local_b8) * s8)) + *(float*)(&local_bc)));
                    s6 = (float)((((*(float*)(&local_b4) * prev_s0_15) + (*(float*)(&local_b8) * s8)) + *(float*)(&local_bc)));
                    if (((int32_t)((((int32_t)(v15_7)) | ((int32_t)(x11))))) != 0) {
                        x9 = (int64_t)(((int32_t)(s6)));
                    } else {
                        *(int32_t*)(x22) = ((int32_t)x13);
                        *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)(((int32_t)(s6))));
                        x8 = (int64_t)(((int32_t)(((int32_t)(s6)))));
                        x9 = (int64_t)(((int32_t)(s6)));
                        x10 = (int64_t)(((int32_t)x13));
                    }
                    auto v30_1 = ((((int32_t)((((int32_t)x12) + ((int32_t)x10)))) < ((int32_t)x13)) ? ((int32_t)x13) : ((int32_t)((((int32_t)x12) + ((int32_t)x10)))));
                    auto v30_2 = ((((int32_t)((((int32_t)x11) + ((int32_t)x8)))) < ((int32_t)(((int32_t)(s5))))) ? ((int32_t)(((int32_t)(s5)))) : ((int32_t)((((int32_t)x11) + ((int32_t)x8)))));
                    auto v30_3 = ((((int32_t)(((((int32_t)x10) > ((int32_t)x13)) ? ((int32_t)x13) : ((int32_t)x10)))) > ((int32_t)(((int32_t)(s4))))) ? ((int32_t)(((int32_t)(s4)))) : ((int32_t)(((((int32_t)x10) > ((int32_t)x13)) ? ((int32_t)x13) : ((int32_t)x10)))));
                    auto v30_4 = ((((int32_t)(v30_1)) < ((int32_t)(((int32_t)(s4))))) ? ((int32_t)(((int32_t)(s4)))) : ((int32_t)(v30_1)));
                    auto v30_5 = ((((int32_t)(((((int32_t)x8) > ((int32_t)(((int32_t)(s5))))) ? ((int32_t)(((int32_t)(s5)))) : ((int32_t)x8)))) > ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)(((((int32_t)x8) > ((int32_t)(((int32_t)(s5))))) ? ((int32_t)(((int32_t)(s5)))) : ((int32_t)x8)))));
                    auto v30_6 = ((((int32_t)(v30_3)) > ((int32_t)(((int32_t)(s3))))) ? ((int32_t)(((int32_t)(s3)))) : ((int32_t)(v30_3)));
                    auto v30_7 = ((((int32_t)(v30_4)) < ((int32_t)(((int32_t)(s3))))) ? ((int32_t)(((int32_t)(s3)))) : ((int32_t)(v30_4)));
                    auto v30_8 = ((((int32_t)(v30_5)) > ((int32_t)(((int32_t)(s2))))) ? ((int32_t)(((int32_t)(s2)))) : ((int32_t)(v30_5)));
                    auto v30_9 = ((((int32_t)(((((int32_t)(v30_2)) < ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)(v30_2))))) < ((int32_t)(((int32_t)(s2))))) ? ((int32_t)(((int32_t)(s2)))) : ((int32_t)(((((int32_t)(v30_2)) < ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)(v30_2))))));
                    auto v30_10 = ((((int32_t)(v30_6)) > ((int32_t)(((int32_t)(s1))))) ? ((int32_t)(((int32_t)(s1)))) : ((int32_t)(v30_6)));
                    auto v30_11 = ((((int32_t)(v30_7)) < ((int32_t)(((int32_t)(s1))))) ? ((int32_t)(((int32_t)(s1)))) : ((int32_t)(v30_7)));
                    auto v30_12 = ((((int32_t)(v30_8)) > ((int32_t)(((int32_t)(s0))))) ? ((int32_t)(((int32_t)(s0)))) : ((int32_t)(v30_8)));
                    auto v30_13 = ((((int32_t)(v30_9)) < ((int32_t)(((int32_t)(s0))))) ? ((int32_t)(((int32_t)(s0)))) : ((int32_t)(v30_9)));
                    *(int32_t*)(x22) = ((int32_t)(v30_10));
                    *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)(v30_12));
                    *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)((((int32_t)(v30_11)) - ((int32_t)(v30_10)))));
                    *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)((((int32_t)(v30_13)) - ((int32_t)(v30_12)))));
                }
                loc_9e0240:
                x8 = (int64_t)(*(int64_t*)(x20));
                x19 = (int64_t)((x19 + 1));
            } while (x19 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)(local_20) - x8)) >> 2))))));
            goto loc_9e0268;
        }
        local_38 = 0;
        loc_9e0268:
        return local_38;
        loc_9e00a4:
        auto v17_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x26) + 0x18) + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x26) + 0x18) + 0x8))) >> 1) : *(int64_t*)((char*)(*(int64_t*)((char*)(x26) + 0x18)) + 0x10));
        auto v17_2 = (((((int32_t)(*(uint8_t*)(local_28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(local_28)) >> 1) : *(int64_t*)((char*)(local_28) + 0x8));
        x2 = (int64_t)(v17_1);
        x8 = (int64_t)((*(int64_t*)((char*)(x26) + 0x18) + 0x8));
        x9 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(x26) + 0x18) + 0x8)));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x26) + 0x18) + 0x8))) >> 1));
        x11 = (int64_t)(*(int64_t*)((char*)(x26) + 0x18));
        x12 = (int64_t)(*(uint8_t*)(local_28));
        if (x2 == v17_2) {
            x1 = (int64_t)((((((int32_t)x12) & 1) == 0) ? local_10 : *(int64_t*)((char*)(local_28) + 0x10)));
            if ((((int32_t)x9) & 1) == 0) {
                if (x2 == 0) goto loc_9e0148;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x10));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9e0140;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_9e0148;
            }
            if (x2 == 0) goto loc_9e0148;
            auto call_25_1 = memcmp@plt();
            if (((int32_t)(call_25_1)) == 0) goto loc_9e0148;
        }
        loc_9e0140:
        loc_9e0150:
        auto call_28_1 = sub_9dfc3c(local_30, local_28, x22, x26, &local_100);
        local_38 = (int64_t)(((local_38 == 0) ? call_28_1 : local_38));
        x26 = 36;
        goto loc_9e0240;
        loc_9e0148:
        goto loc_9e0150;
        // 0x9dfc3c..0x9e02a8: 411 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 23 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x9e02a8 (264 bytes, 66 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e02a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        local_50 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x9c))));
        *(__int128*)(&local_40) = *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c);
        *(__int128*)(&local_30) = *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c);
        sub_14cd32c(&local_8);
        sub_14cd340(&local_8);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x9c) = ((int32_t)(local_28));
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c) = *(__int128*)(&local_18);
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) = *(__int128*)(&local_8);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x81))) != 0) {
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) = (-*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c));
        }
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xb1) = 1;
        auto call_2_1 = sub_9dfc3c(arg0, arg1, arg2, *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60), 0, 0);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x9c) = ((int32_t)(local_50));
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c) = *(__int128*)(&local_40);
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xb1) = 1;
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x9e02a8..0x9e03b0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xa86280 (308 bytes, 77 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0xa86cc0 (1452 bytes, 363 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a86cc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg0);
        if (x21 != x20) {
            x8 = (int64_t)(arg2);
            x13 = (int64_t)((((int64_t)((arg1 - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
            x26 = (int64_t)(*(int64_t*)(arg0));
            x27 = 0;
            loc_a86d24: // loop header
            x9 = (int64_t)(x27);
            x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            x27 = (int64_t)((x27 + 1));
            if (x10 != 0) {
                do {
                    x8 = (int64_t)(x10);
                    x10 = (int64_t)(*(int64_t*)(x10));
                } while (*(int64_t*)(x8) != 0);
                goto loc_a86d70;
            }
            x10 = (int64_t)((x8 + 0x10));
            x11 = (int64_t)(*(int64_t*)((x8 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x10)) != x8) {
                do {
                    bool cond_6 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x10) + 0x10))) != *(int64_t*)(x10));
                    x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x10) + 0x10)));
                    x10 = (int64_t)((*(int64_t*)(x10) + 0x10));
                } while (cond_6);
                loc_a86d70:
                if (x8 != arg3) goto loc_a86d24;
                goto loc_a86d88;
            }
            x8 = (int64_t)(x11);
            if (x8 != arg3) goto loc_a86d24;
            loc_a86d88:
            if ((x9 & (1ULL << 63)) == 0) {
                auto v11_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
                x8 = 0xaaaaaaaaaaaaaaab;
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 < v11_1) {
                    x8 = (int64_t)((((int64_t)((x28 - arg1)) >> 3) * x8));
                    x25 = (int64_t)((x28 - arg1));
                    if (x9 >= x8) goto loc_a86e30;
                    x25 = (int64_t)(x28);
                    goto loc_a87050;
                }
                x8 = (int64_t)((x27 + (((int64_t)((x28 - x26)) >> 3) * x8)));
                x25 = 0xaaaaaaaaaaaaaaa;
                if ((uint64_t)(x8) > (uint64_t)(x25)) goto loc_a87214;
                x9 = (int64_t)((arg0 + 16));
                x10 = (int64_t)((((int64_t)((x10 - x26)) >> 3) * 0xaaaaaaaaaaaaaaab));
                if ((uint64_t)(x10) < (uint64_t)(0x555555555555555)) {
                    local_28 = 0;
                    local_30 = (int64_t)(x9);
                    x23 = (int64_t)(((char*)(&local_10) + 24));
                    x25 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                    if (x25 == 0) goto loc_a871bc;
                    x26 = (int64_t)(x13);
                    goto loc_a86eb0;
                }
                local_28 = 0;
                local_30 = (int64_t)(x9);
                x23 = (int64_t)(((char*)(&local_10) + 24));
                x26 = (int64_t)(x13);
                loc_a86eb0:
                auto call_31_1 = operator_new@plt(((x25 + (x25 << 1)) << 3));
                x0 = (int64_t)(call_31_1);
                x13 = (int64_t)(x26);
                loc_a86ec0: // loop header
                local_20 = (int64_t)((x0 + (x13 * 24)));
                local_28 = (int64_t)((x0 + (x25 * 24)));
                local_10 = (int64_t)(x0);
                local_18 = (int64_t)((x0 + (x13 * 24)));
                sub_a8943c(&local_10, arg2, arg3);
                x8 = (int64_t)(*(int64_t*)(arg0));
                x9 = (int64_t)(arg3);
                if (x8 != arg1) {
                    x9 = (int64_t)(arg3);
                    x10 = (int64_t)(arg1);
                    do {
                        *(int64_t*)((char*)(x9) - 0x8) = *(int64_t*)((char*)(x10) - 0x8);
                        *(__int128*)((char*)(x9) - 0x18) = *(__int128*)((char*)(x10) - 0x18);
                        *(int64_t*)((char*)(x10) - 0x10) = 0;
                        *(int64_t*)((char*)(x10) - 0x8) = 0;
                        *(int64_t*)((char*)(x10) - 0x18) = 0;
                        local_18 = (int64_t)((local_18 - 24));
                        x9 = (int64_t)((local_18 - 24));
                        x10 = (int64_t)((x10 - 24));
                    } while (x8 != x10);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x8 != arg1) {
                    x10 = (int64_t)(local_20);
                    do {
                        *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x19) + 0x10);
                        *(__int128*)(x10) = *(__int128*)(x19);
                        *(int64_t*)((char*)(x19) + 0x8) = 0;
                        *(int64_t*)((char*)(x19) + 0x10) = 0;
                        *(int64_t*)(x19) = 0;
                        local_20 = (int64_t)((local_20 + 24));
                        x10 = (int64_t)((local_20 + 24));
                        x19 = (int64_t)((x19 + 0x18));
                    } while (x8 != x19);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    x9 = (int64_t)(local_18);
                    goto loc_a86f7c;
                }
                x10 = (int64_t)(local_20);
                loc_a86f7c:
                *(int64_t*)(arg0) = x9;
                *(int64_t*)((char*)(arg0) + 0x8) = x10;
                *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x23);
                *(int64_t*)(x23) = *(int64_t*)((char*)(arg0) + 0x10);
                x19 = (int64_t)(*(int64_t*)(arg0));
                if (x8 != x19) {
                    do {
                        local_20 = (int64_t)((x8 - 24));
                        x9 = (int64_t)((x8 - 24));
                        if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            x9 = (int64_t)(local_20);
                        }
                        x8 = (int64_t)(x9);
                    } while (x8 != x19);
                }
                if (x19 == 0) goto loc_a871dc;
                operator_delete@plt(x19);
                goto loc_a871dc;
            }
        }
        loc_a871d8:
        x20 = (int64_t)(arg1);
        loc_a871dc:
        return x20;
        loc_a86e30:
        if (x25 > -24) {
            if (x25 == 0) goto loc_a871c4;
            local_8 = (int64_t)(x13);
            x9 = (int64_t)(x8);
            x23 = (int64_t)(arg2);
            do {
                x10 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                if (x10 != 0) {
                    do {
                        int64_t prev_x10_22 = x10;
                        x10 = (int64_t)(*(int64_t*)(x10));
                        x23 = (int64_t)(prev_x10_22);
                    } while (x23 != 0);
                    goto loc_a86e94;
                }
                x10 = (int64_t)((x23 + 0x10));
                x11 = (int64_t)(*(int64_t*)((x23 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x10)) != x23) {
                    do {
                        bool cond_25 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x10) + 0x10))) != *(int64_t*)(x10));
                        int64_t prev_x10_25 = x10;
                        x10 = (int64_t)((*(int64_t*)(x10) + 0x10));
                        x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x10_25) + 0x10)));
                    } while (cond_25);
                    goto loc_a86e94;
                }
                x23 = (int64_t)(x11);
                loc_a86e94:
                x9 = (int64_t)((x9 - 1));
            } while (x9 > 0);
            goto loc_a87028;
        }
        local_8 = (int64_t)(x13);
        x9 = (int64_t)(x8);
        x23 = (int64_t)(arg2);
        loc_a86fec: // loop header
        x10 = (int64_t)(*(int64_t*)(x23));
        if (x10 != 0) {
            loc_a86ff4: // loop header
            int64_t prev_x10_49 = x10;
            x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
            x23 = (int64_t)(prev_x10_49);
            if (x23 != 0) goto loc_a86ff4;
            goto loc_a8701c;
        }
        x10 = (int64_t)(x23);
        loc_a87008: // loop header
        bool cond_52 = (*(int64_t*)(*(int64_t*)((char*)(x10) + 0x10)) == x10);
        int64_t prev_x10_52 = x10;
        x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
        x23 = (int64_t)(*(int64_t*)((char*)(prev_x10_52) + 0x10));
        if (cond_52) goto loc_a87008;
        loc_a8701c:
        bool cond_53 = (x9 < -1);
        x9 = (int64_t)((x9 + 1));
        if (cond_53) goto loc_a86fec;
        loc_a87028:
        sub_6bb2e4(arg0, x23, arg3, (x27 - x8));
        if (x25 >= 1) {
            x13 = (int64_t)(local_8);
            x20 = (int64_t)(x23);
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            loc_a87050:
            x8 = (int64_t)((x25 - (arg1 + ((x27 + (x27 << 1)) << 3))));
            x9 = (int64_t)((x25 - ((x27 + (x27 << 1)) << 3)));
            if ((uint64_t)(x9) < (uint64_t)(x28)) {
                x10 = (int64_t)(x25);
                loc_a87070: // loop header
                *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                *(__int128*)(x10) = *(__int128*)(x9);
                *(int64_t*)((char*)(x9) + 0x8) = 0;
                *(int64_t*)((char*)(x9) + 0x10) = 0;
                *(int64_t*)(x9) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x9 = (int64_t)((x9 + 0x18));
                x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                if ((uint64_t)(x9) < (uint64_t)(x28)) goto loc_a87070;
            }
            if (x8 != 0) {
                x23 = 0;
                x26 = (int64_t)(((x26 + ((x13 + (((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab)) * 24)) - 24));
                x27 = (int64_t)(((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab) * 0xffffffffffffffe8));
                loc_a870cc: // loop header
                x8 = (int64_t)((x25 + x23));
                x22 = (int64_t)(((x25 + x23) - 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                    *(uint8_t*)((char*)(x8) - 0x17) = 0;
                    *(uint8_t*)(x22) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x8) - 0x8)) = 0;
                    *(int64_t*)((char*)(x8) - 0x10) = 0;
                }
                sub_5c4644(x22, 0);
                *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x26 + x23)) + 0x10);
                *(__int128*)(x22) = *(__int128*)((x26 + x23));
                *(int64_t*)((x26 + x23)) = 0;
                *(int64_t*)((char*)((x26 + x23)) + 0x8) = 0;
                *(int64_t*)((char*)((x26 + x23)) + 0x10) = 0;
                x23 = (int64_t)((x23 - 24));
                if (x27 != x23) goto loc_a870cc;
            }
            if (arg2 != x20) {
                x22 = (int64_t)(arg1);
                loc_a87134: // loop header
                x8 = (int64_t)((x21 + 32));
                if (x22 != x8) {
                    auto v68_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : (x8 + 1));
                    auto v68_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x20)) >> 1) : *(int64_t*)((char*)(x21) + 0x28));
                    sub_5afa28(x22, v68_1, v68_2);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != 0) {
                    loc_a87168: // loop header
                    int64_t prev_x8_70 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_70);
                    if (x21 != 0) goto loc_a87168;
                    goto loc_a871ac;
                }
                x8 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                    loc_a8718c: // loop header
                    bool cond_73 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_73 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_73) + 0x10)));
                    if (cond_73) goto loc_a8718c;
                    goto loc_a871ac;
                }
                x21 = (int64_t)(x9);
                loc_a871ac:
                x22 = (int64_t)((x22 + 24));
                if (x21 != x20) goto loc_a87134;
            }
        }
        goto loc_a871d8;
        loc_a871bc:
        x0 = 0;
        goto loc_a86ec0;
        loc_a871c4:
        sub_6bb2e4(arg0, arg2, arg3, (x27 - x8));
        goto loc_a871d8;
        loc_a87214:
        throw_length_error_0x5ac8b8(arg0);
        // 0xa86cc0..0xa8726c: 363 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 91 basic blocks (1 unwind)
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

    // helper @ 0xafbdc8 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_afbdc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25797c8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25797c8) = call_1_1;
            auto call_1_2 = sub_1079fc8();
            call_1_1->vfunc_8("ZombieDarkWizard", call_1_2, g_data_0xafbe98);
            sub_afbf68();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25797c8));
        }
        return x0;
        // 0xafbdc8..0xafbe30: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xafbf68 (192 bytes, 48 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_afbf68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieDarkWizard";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xafc030, 1208, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xafbf68..0xafc028: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xafea5c (312 bytes, 78 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0xc4d4cc (84 bytes, 21 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4d4cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        sub_10b035c(/* sret_x8= */ sp);
        x0 = (int64_t)(((uint64_t)(((int32_t)(local_0))) < (uint64_t)(9)));
        return x0;
        // 0xc4d4cc..0xc4d520: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf3fd44 (196 bytes, 49 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f3fd44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WitchHazelProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf4000c, 600, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf3fd44..0xf3fe08: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf40768 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f40768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantWitchHazel";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf40834, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf40768..0xf4082c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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
        x8 = (int64_t)(this->i32_10);
        if (((int32_t)(x0->i32_10)) != 2) {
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
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_14); // 0xf4131c
            if (((TimeMgr*)(x20))->m_curTime <= this->f32_14) goto loc_f41638;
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
            this->i32_10 = ((int32_t)x8);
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
            if ((((int32_t)(*(uint8_t*)((char*)(x27) + 0x68))) & (1ULL << 2)) == 0) {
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
            auto call_12_1 = sub_134ca18();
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
            auto call_14_1 = sub_f430f4(this);
            auto call_14_2 = sub_1366d8c((call_14_1 + 520), arg1);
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
    auto sub_f430f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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

    // helper @ 0x126f438 (3640 bytes, 910 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_126f438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        sub_126e3b4(arg0);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 272), arg3);
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(((int32_t)(arg2))));
        *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(((int32_t)(arg1))));
        *(uint8_t*)((char*)(arg0) + 0x12a) = ((int32_t)((((int32_t)(((int32_t)(arg7)))) & 1)));
        auto v0_3 = (((int32_t)((((int32_t)((((int32_t)(((int32_t)(arg2)))) | ((int32_t)(((int32_t)(arg1))))))) >= 0))) & ((int32_t)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) != 0))));
        *(uint8_t*)((char*)(arg0) + 0xc0) = ((int32_t)(v0_3));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x20 = (int64_t)(((int32_t)(arg7)));
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)((arg0 + 272));
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(((int32_t)(arg5)));
        x25 = (int64_t)(((int32_t)(arg6)));
        x26 = (int64_t)(((int32_t)(arg2)));
        x27 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(v0_3)) == 1) {
            *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)x26);
            *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)x27);
            if (x8 != 0) {
                *(float*)(&local_30) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x27) << 6))) + 232))))));
                *(float*)(&local_34) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x26) * 76))) + 222)))))) + -10.0f);
                local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))));
                arg0->vfunc_13(&local_30, (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x26) * 76))) + 222)))))) + -10.0f), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x27) << 6))) + 232)))))), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x26) * 76))) + 222)))))));
            }
        }
        sub_1270308(arg0);
        *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)x24);
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)x25);
        x25 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x25 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x25 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
        }
        x26 = (int64_t)RtWeakPtr_Resolve(arg3);
        auto call_9_2 = sub_148133c(x25, (x26 + 8));
        auto v9_3 = ((((int32_t)((((int32_t)(call_9_2)) - 1))) > ((int32_t)x24)) ? ((int32_t)x24) : ((int32_t)((((int32_t)(call_9_2)) - 1))));
        *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)(((((int32_t)x24) > 0) ? ((int32_t)(v9_3)) : 0)));
        x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
        x26 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x130));
        if (x24 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
        }
        x25 = (int64_t)RtWeakPtr_Resolve(arg3);
        auto call_15_2 = sub_14808d4(x24, (x23 + 8));
        auto v15_3 = ((((int32_t)x26) > 0) ? ((int32_t)(((((int32_t)x26) < ((int32_t)(call_15_2))) ? ((int32_t)x26) : ((int32_t)(call_15_2))))) : 0);
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)(v15_3));
        sub_126f2e8(arg0);
        sub_1270420(arg0);
        sub_12708bc(arg0, 0);
        sub_1270e38(arg0);
        auto vcall_15_8 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x126b950);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x23 = (int64_t)(*(int64_t*)(0x2513070));
        x24 = (int64_t)(*(int64_t*)(vcall_15_8));
        x25 = (int64_t)(*(int64_t*)((char*)(vcall_15_8) + 0x8));
        if (x24 != x25) {
            do {
                x24->vfunc_5(arg0);
                x24 = (int64_t)((x24 + 48));
            } while (x25 != x24);
            x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
        }
        *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x23);
        }
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_7();
        auto vcall_20_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_29(*(int32_t*)((char*)(arg0) + 0x12c), *(int32_t*)((char*)(arg0) + 0x130), *(int32_t*)((char*)(arg0) + 0x134));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xa8), ((float)((int32_t)(((int32_t)(vcall_20_2)))))); // 0x126f738
        auto v20_3 = ((*(float*)((char*)(arg0) + 0xa8) > ((float)((int32_t)(((int32_t)(vcall_20_2)))))) ? ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0xa8))))) : ((int32_t)(vcall_20_2)));
        *(float*)((char*)(arg0) + 0xa4) = ((float)((int32_t)(((int32_t)(v20_3)))));
        sub_12714fc(arg0, 1, ((float)((int32_t)(((int32_t)(v20_3))))), ((float)((int32_t)(((int32_t)(vcall_20_2))))));
        auto call_20_5 = operator_new@plt(32);
        local_40 = (int64_t)(call_20_5);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_20_5) + 0xc) = *(__int128*)((char*)("POPANIM_EFFECTS_PLANTFOOD_FX") + 0xc);
        *(__int128*)(call_20_5) = *(__int128*)("POPANIM_EFFECTS_PLANTFOOD_FX");
        *(uint8_t*)((char*)(call_20_5) + 0x1c) = 0;
        sub_105cef0(&local_30, /* sret_x8= */ &local_48);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_48);
        auto call_24_2 = sub_1060a78();
        auto call_24_3 = sub_9da144(x23, call_24_2);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x23 = (int64_t)(call_24_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x23 + 8));
        sub_14d90fc(&local_30, &local_50);
        sub_14d91c8((arg0 + 288), &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_27_1 = operator_new@plt(72);
            memset@plt(call_27_1, 0, 72);
            *(int64_t*)(call_27_1) = &vtable_AudioMgr;
            *(int64_t*)((call_27_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x26) + 0x180) = call_27_1;
            *(int64_t*)((char*)(call_27_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_27_1) + 0x10) = (call_27_1 + 0x18);
            auto call_27_3 = operator_new@plt(16);
            *(int32_t*)(call_27_3) = 0;
            *(int64_t*)((char*)(call_27_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_27_1 + 56)), call_27_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_27_1 + 48)), call_27_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_27_1) + 0x28) = call_27_3;
            *(int64_t*)((char*)(call_27_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
        }
        sub_a38e48(x8, arg0);
        Plant_GetAnimRig_0x783f8c(arg0);
        sub_5c85e4();
        auto call_28_4 = sub_64be3c(arg0);
        x23 = (int64_t)(((int32_t)(call_28_4)));
        x24 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
        if (x24 == 0) {
            auto call_29_1 = operator_new@plt(72);
            memset@plt(call_29_1, 0, 72);
            *(int64_t*)(call_29_1) = &vtable_AudioMgr;
            *(int64_t*)((call_29_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x26) + 0x180) = call_29_1;
            *(int64_t*)((char*)(call_29_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x10) = (call_29_1 + 0x18);
            auto call_29_3 = operator_new@plt(16);
            *(int32_t*)(call_29_3) = 0;
            *(int64_t*)((char*)(call_29_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_29_1 + 56)), call_29_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_29_1 + 48)), call_29_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_29_1) + 0x28) = call_29_3;
            *(int64_t*)((char*)(call_29_1) + 0x40) = 0;
            x24 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
        }
        sub_14d5764("Plant_Level_0%i", ((int32_t)((((int32_t)x23) + 1))), /* sret_x8= */ &local_30);
        Plant_GetAnimRig_0x783f8c(arg0);
        auto call_30_3 = sub_5c85d8();
        sub_a38ea8(x24, "Plant_Level", ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), call_30_3);
        x23 = (int64_t)((((int32_t)x23) + 1));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x25 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
        if (x25 == 0) {
            auto call_33_1 = operator_new@plt(72);
            memset@plt(call_33_1, 0, 72);
            *(int64_t*)(call_33_1) = &vtable_AudioMgr;
            *(int64_t*)((call_33_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x26) + 0x180) = call_33_1;
            *(int64_t*)((char*)(call_33_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_33_1) + 0x10) = (call_33_1 + 0x18);
            auto call_33_3 = operator_new@plt(16);
            *(int32_t*)(call_33_3) = 0;
            *(int64_t*)((char*)(call_33_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_33_1 + 56)), call_33_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_33_1 + 48)), call_33_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_33_1) + 0x28) = call_33_3;
            *(int64_t*)((char*)(call_33_1) + 0x40) = 0;
            x25 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
        }
        sub_14d5764("Plant_Level_0%i", ((int32_t)x23), /* sret_x8= */ &local_30);
        sub_a38ea8(x25, "Plant_Level", ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), arg0);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_36_1 = sub_ce4d8c();
        auto call_36_2 = sub_965c54();
        auto call_36_3 = sub_a84a1c(*(int64_t*)((char*)(call_36_1) + 0x3e0), call_36_2);
        if (call_36_3 != 0) {
            auto call_37_1 = sub_96a110();
            if (((call_37_1) & 1) == 0) goto loc_1270054;
        }
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
        if (x23 == 0) {
            operator_new@plt(72);
            sub_10cc164();
            x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x50));
        }
        auto call_40_1 = sub_1182b6c();
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, x22);
        auto call_40_4 = sub_1182bfc(call_40_1, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x24 = (int64_t)(((int32_t)(call_40_4)));
        if (((int32_t)x21) != 0) {
            x25 = (int64_t)RtWeakPtr_Resolve(x22);
            auto call_45_2 = sub_c6d914(x25);
            if ((((int32_t)(((int32_t)(call_45_2)))) & 1) != 0) goto loc_126fc08;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x40))) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x22);
            auto call_51_2 = sub_c6d914(x22);
            if ((((int32_t)(((int32_t)(call_51_2)))) & 1) != 0) {
                loc_126fc08: // loop header
                sub_10cc830(x23, ((int32_t)x24));
                auto call_52_2 = sub_10cc830(x23, ((int32_t)x24));
                x22 = (int64_t)(((int32_t)(call_52_2)));
                if (((int32_t)x21) == 0) goto loc_126fcdc;
                int64_t prev_x21_53 = x21;
                x21 = (int64_t)((((int32_t)x21) == 5));
                x25 = (int64_t)((((int32_t)((((int32_t)prev_x21_53) == 4))) | ((int32_t)(((nzcv & 4u) != 0u)))));
                goto loc_126fd18;
            }
        }
        sub_ce4d8c();
        auto call_54_2 = sub_aa1ce8();
        x25 = (int64_t)(call_54_2);
        if (x25 != 0) {
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            x0 = (int64_t)((*(int64_t*)((char*)(x25) + 0x38) - *(int64_t*)((char*)(x25) + 0x30)));
            if (x0 == 0) goto loc_126fec0;
            x26 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x26) >> 61) != 0) goto loc_12700b8;
            auto call_57_1 = operator_new@plt(x0);
            local_40 = (int64_t)((call_57_1 + (x26 << 3)));
            x1 = (int64_t)(*(int64_t*)((char*)(x25) + 0x30));
            x22 = (int64_t)(call_57_1);
            x25 = (int64_t)((*(int64_t*)((char*)(x25) + 0x38) - *(int64_t*)((char*)(x25) + 0x30)));
            if ((*(int64_t*)((char*)(x25) + 0x38) - x1) <= 0) goto loc_126fe14;
            memcpy@plt(x22, x1, x25);
            local_38 = (int64_t)((x22 + x25));
            if (x25 == 0) goto loc_126fe14;
            x8 = (int64_t)(((uint64_t)(x25) >> 3));
            x9 = (int64_t)((((uint64_t)((x25 - 8)) >> 3) + 1));
            if ((uint64_t)(x9) > (uint64_t)(8)) goto loc_126fe24;
            x9 = (int64_t)(x22);
            x25 = 0;
            goto loc_126fe94;
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        loc_126fec0:
        auto call_82_1 = sub_14ceebc();
        auto v82_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_82_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v82_3 = *(int64_t*)((char*)(call_82_1) + (((*(int64_t*)((char*)(call_82_1) + 0x1380) + 1) - (((uint64_t)(v82_2) >> 1) * 624)) << 3));
        auto v82_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_82_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v82_5 = *(int64_t*)((char*)(call_82_1) + (((*(int64_t*)((char*)(call_82_1) + 0x1380) + 397) - (((uint64_t)(v82_4) >> 1) * 624)) << 3));
        auto v82_6 = ((v82_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_82_1) + (*(int64_t*)((char*)(call_82_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_82_1) + (*(int64_t*)((char*)(call_82_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v82_3)) & 1)))) & 0x9908b0df) ^ v82_5) ^ ((uint64_t)(v82_6) >> 1));
        *(int64_t*)((char*)(call_82_1) + 0x1380) = ((*(int64_t*)((char*)(call_82_1) + 0x1380) + 1) - (((uint64_t)(v82_2) >> 1) * 624));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg0 + 312));
        auto call_82_9 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_82_9, &local_10, /* sret_x8= */ &local_30);
        auto call_82_11 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x21 = (int64_t)(call_82_9);
        x22 = (int64_t)(*(int64_t*)((char*)(call_82_1) + (*(int64_t*)((char*)(call_82_1) + 0x1380) << 3)));
        if (((call_82_11) & 1) == 0) {
            auto call_83_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_83_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_83_1)));
            x0 = (int64_t)(call_83_2);
            if (x0 != 0) {
                auto call_84_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_84_1);
                goto loc_126ffb0;
            }
        }
        x21 = 0;
        loc_126ffb0:
        auto v86_1 = ((0x9d2c5680 & (((((uint64_t)(x22) >> 11) & 0xffffffff) ^ x22) << 7)) ^ ((((uint64_t)(x22) >> 11) & 0xffffffff) ^ x22));
        float fv86_2 = ((float)((uint64_t)((((0xefc60000 & (v86_1 << 15)) ^ v86_1) ^ ((uint64_t)(((0xefc60000 & (v86_1 << 15)) ^ v86_1)) >> 18)))));
        RtWeakPtr_Reset_0x14d9154(&local_30, (fv86_2 * 2.3283064e-10f), 0.0f);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        nzcv = arm64_fcmp_nzcv(((fv86_2 * 2.3283064e-10f) + 0.0f), *(float*)((char*)(x21) + 0x1bc)); // 0x1270004
        if (((fv86_2 * 2.3283064e-10f) + 0.0f) <= *(float*)((char*)(x21) + 0x1bc)) {
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            if (x21 != 0) {
                auto call_88_1 = sub_aab784(x21);
                if (((call_88_1) & 1) == 0) {
                    auto call_89_1 = sub_aab7bc(x21);
                    if (((call_89_1) & 1) == 0) {
                        if (((int32_t)(*(int32_t*)((char*)(x21) + 0xe0))) == 5) {
                            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_41();
                        }
                    }
                }
            }
        }
        loc_1270054:
        if ((((int32_t)x20) & 1) != 0) {
            loc_1270058:
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_109(1);
        }
        loc_127006c:
        auto vcall_94_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_8();
        x0 = (int64_t)(vcall_94_1);
        return x0;
        loc_126fcdc:
        auto call_61_1 = sub_10ccc18(x23, ((int32_t)x24), 4);
        auto v61_2 = (((int32_t)((((int32_t)(((nzcv & 4u) != 0u))) | ((int32_t)(call_61_1))))) | ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x23) + 0x40))) != 0))));
        auto call_61_3 = sub_10ccc18(x23, ((int32_t)x24), 5);
        x21 = (int64_t)(((int32_t)(call_61_3)));
        x25 = (int64_t)(v61_2);
        loc_126fd18:
        x22 = (int64_t)((((int32_t)x22) == 5));
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (x23 != 0) {
            auto call_63_1 = sub_aab784(x23);
            if (((call_63_1) & 1) == 0) {
                auto call_64_1 = sub_aab7bc(x23);
                if (((call_64_1) & 1) == 0) {
                    x21 = (int64_t)((((int32_t)x22) | ((int32_t)x21)));
                    if ((((int32_t)x25) & 1) != 0) {
                        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_41();
                    }
                    if ((((int32_t)x21) & 1) != 0) {
                        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x198)))) != 0) {
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x4), 3.4028235e+38f); // 0x126fd84
                            if (*(float*)((char*)(x22) + 0x4) >= 3.4028235e+38f) goto loc_1270054;
                        }
                        x21 = (int64_t)TimeMgr::GetInstance();
                        *(int32_t*)(x22) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
                        *(int32_t*)((char*)(x22) + 0x4) = 0x7f7fffff;
                        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 1;
                        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x198)) = 1;
                        sub_1279f84(arg0);
                        arg0->vfunc_52(0);
                        if ((((int32_t)x20) & 1) != 0) goto loc_1270058;
                        goto loc_127006c;
                    }
                }
            }
        }
        goto loc_1270054;
        loc_126fe14:
        operator_delete@plt(x22);
        goto loc_126fec0;
        loc_126fe24:
        int64_t prev_x9_76 = x9;
        x9 = (int64_t)((x22 + ((x9 - (((x9 & 7) == 0) ? 8 : (x9 & 7))) << 3)));
        x10 = (int64_t)((x22 + 32));
        x11 = (int64_t)((prev_x9_76 - (((prev_x9_76 & 7) == 0) ? 8 : (prev_x9_76 & 7))));
        d0 = (double)(simd_splat_gpr(((int32_t)x24)));
        s1 = (float)(0.0f);
        s2 = (float)(0.0f);
        do {
            d3 = (double)(simd_cmeq_4s(simd_ld2_vec((char*)(x10), 0), d0)); // 0x126fe60
            d4 = (double)(simd_cmeq_4s(simd_ld2_vec((char*)((x10 - 32)), 0), d0)); // 0x126fe64
            d3 = (double)(simd_xtn_4h(d3)); // 0x126fe68
            d4 = (double)(simd_xtn_4h(d4)); // 0x126fe6c
            d2 = (double)(simd_orr_8b(d2, d3)); // 0x126fe70
            d1 = (double)(simd_orr_8b(d1, d4)); // 0x126fe74
            x10 = (int64_t)((x10 + 64));
            x11 = (int64_t)((x11 - 8));
        } while (x11 != 0);
        d0 = (double)(simd_orr_8b(d2, d1)); // 0x126fe7c
        d1 = (double)(simd_ext_8b(d0, d0, 4)); // 0x126fe80
        d0 = (double)(simd_orr_8b(d0, d1)); // 0x126fe84
        double prev_d0_78_1 = d0;
        d0 = (double)(simd_orr_8b(d0, simd_splat(simd_lane_elem(d0, 6)))); // 0x126fe8c
        x25 = (int64_t)(((uint16_t)simd_lane_u16(d0, 0)));
        loc_126fe94:
        x8 = (int64_t)((x22 + (x8 << 3)));
        do {
            int64_t prev_x9_80 = x9;
            x9 = (int64_t)((x9 + 0x8));
            x25 = (int64_t)((((int32_t)x25) | ((int32_t)((((int32_t)(*(int32_t*)(prev_x9_80))) == ((int32_t)x24))))));
        } while (x8 != x9);
        operator_delete@plt(x22);
        if ((((int32_t)x25) & 1) != 0) goto loc_126fc08;
        goto loc_126fec0;
        loc_12700b8:
        throw_length_error_0x5ac8b8(&local_30);
        // 0x126f438..0x1270270: 910 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 138 basic blocks (20 unwind)
    }

    // helper @ 0x12714fc (380 bytes, 95 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12714fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        auto call_0_1 = sub_14ceebc(arg0);
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624)) << 3));
        auto v0_5 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = ((v0_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_4)) & 1)))) & 0x9908b0df) ^ v0_5) ^ ((uint64_t)(v0_6) >> 1));
        *(int64_t*)((char*)(call_0_1) + 0x1380) = ((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624));
        auto v0_7 = (((uint64_t)(*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_8 = (0x9d2c5680 & ((v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) << 7));
        auto v0_9 = (0xefc60000 & ((v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))) << 15));
        auto v0_10 = (v0_9 ^ (v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))));
        float fv0_11 = (*(float*)((char*)(((((arg1) & 1) != 0) ? (arg0 + 136) : (arg0 + 144))) + 0x4) - *(float*)(((((arg1) & 1) != 0) ? (arg0 + 136) : (arg0 + 144))));
        float fv0_12 = (*(float*)(((((arg1) & 1) != 0) ? (arg0 + 136) : (arg0 + 144))) + (fv0_11 * ((((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f) + 0.0f)));
        auto vcall_0_13 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_19(fv0_12, *(float*)((char*)(arg0) + 0xac), *(float*)(((((arg1) & 1) != 0) ? (arg0 + 136) : (arg0 + 144))), fv0_11);
        x0 = (int64_t)(vcall_0_13);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)((vcall_0_13 * (fv0_12 / *(float*)((char*)(arg0) + 0xac))));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        *(float*)((char*)(arg0) + 0xd0) = (s8 + *(float*)((char*)(x20) + 0x24));
        return (s8 + *(float*)((char*)(x20) + 0x24));
        // 0x12714fc..0x1271678: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12797c8 (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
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

    // helper @ 0x127caa8 (244 bytes, 61 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127caa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x1b8))) == 0));
        return ((int32_t)x19);
        // 0x127caa8..0x127cb9c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x134ca18 (104 bytes, 26 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134ca18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25916b0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25916b0) = call_1_1;
            auto call_1_2 = sub_624138();
            call_1_1->vfunc_8("RayEntity", call_1_2, g_data_0x134cae8);
            sub_134cb28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25916b0));
        }
        return x0;
        // 0x134ca18..0x134ca80: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x134cb28 (308 bytes, 77 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134cb28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "RayEntityData";
                x0->vfunc_5(sp, g_data_0x134cc64, 128, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "RayEntity";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x134cf8c, 336, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x134cb28..0x134cc5c: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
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
