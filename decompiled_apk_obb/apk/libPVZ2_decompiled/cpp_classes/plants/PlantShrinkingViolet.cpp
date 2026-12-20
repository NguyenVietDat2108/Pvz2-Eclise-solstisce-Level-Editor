// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantShrinkingViolet | VTable: 0x2469398 (121 virtual slots) | type_info 0x2469760
// C++ name: PlantShrinkingViolet
// Inheritance (RTTI primary bases): PlantShrinkingViolet -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantShrinkingViolet : public PlantFramework {
public:
    // Member Fields (2 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    uint8_t u8_10; // +0x10

    // vtable[0] @ 0xf18600 (104 bytes, 26 instructions)
    // strings: ["PlantShrinkingViolet"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587358));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587358) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantShrinkingViolet", call_1_2, g_data_0xf18668);
            sub_f186b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587358));
        }
        return x0;
        // 0xf18600..0xf18668: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf18784 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf18784..0xf1878c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101df28 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101df28..0x101df4c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf18988 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_10 = 0;
        return;
        // 0xf18988..0xf18990: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xf18990 (432 bytes, 108 instructions)
    // floats: [7e-323]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        x0 = (int64_t)(this->m_plant);
        x8 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) != 2) {
            if (((int32_t)x8) != 4) goto loc_f18ae4;
            auto vcall_2_1 = this->vfunc_112(0) /* PlantFramework::vfunc_112 */;
            local_8 = (int64_t)(vcall_2_1);
            this->vfunc_74(0, /* sret_x8= */ &local_10) /* PlantFramework::vfunc_74 */;
            this->vfunc_21(&local_10, 0, &local_8, /* sret_x8= */ sp) /* PlantFramework::vfunc_21 */;
            auto call_2_4 = sub_5d8abc(sp);
            if (((call_2_4) & 1) != 0) {
                *(int32_t*)((char*)(this->m_plant) + 0x9c) = 2;
                PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                sub_14d90e4(&local_20, 0);
                local_28 = 0;
                local_38 = 0;
                props_3_1->vfunc_34(&local_20);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                RtWeakPtr_Reset_0x14d9154(&local_20);
                PlantAnimRig* props_5_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                x0 = (int64_t)(props_5_2);
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 14) {
                    *(double*)((x0 + 588)) = 7e-323;
                }
            }
            auto call_7_1 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_7_1);
            goto loc_f18ae4;
        }
        Plant_GetAnimRig_0x783f8c();
        auto call_8_2 = sub_9dc500();
        x0 = (int64_t)(call_8_2);
        if (((x0) & 1) == 0) {
            auto call_9_1 = sub_1273244(this->m_plant, 0x800000000, 0);
            x0 = (int64_t)(call_9_1);
        }
        loc_f18ae4:
        return x0;
        // 0xf18990..0xf18b40: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[40] @ 0xf19948 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 4);
        // 0xf19948..0xf1995c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xf1995c (488 bytes, 122 instructions)
    // strings: ["Play_IcebergLettuce_Freeze_PF"]
    // floats: [0,0.7,1]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0;
        PlantFramework_vfunc_41_0x7c8834(this);
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 5;
        auto call_0_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_0_2);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xd) = *(__int128*)((char*)("Play_IcebergLettuce_Freeze_PF") + 0xd);
        *(__int128*)(call_0_2) = *(__int128*)("Play_IcebergLettuce_Freeze_PF");
        *(uint8_t*)((char*)(call_0_2) + 0x1d) = 0;
        sub_10b0608(this->m_plant, &local_20, 0.0f);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = sub_1077370();
        x19 = (int64_t)(call_2_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2587370), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_f199f8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2587388), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_f19ab8;
            loc_f19a08: // loop header
            sub_153bb9c(&local_10, g_data_0x2587360);
            sub_1077780(x19, 1, &local_10, 2, 0.7f);
            sub_153bb9c(sp, g_data_0x2587378);
            auto call_4_4 = sub_1077780(x19, 0, sp, 2, 1.0f);
            x0 = (int64_t)(call_4_4);
            return x0;
        }
        auto call_6_1 = __cxa_guard_acquire@plt(g_data_0x2587370);
        if (((int32_t)(call_6_1)) == 0) goto loc_f199f8;
        sub_153bc20(g_data_0x2587360, 70, 180, 250, 50);
        __cxa_guard_release@plt(g_data_0x2587370);
        goto loc_f199f8;
        loc_f19ab8:
        auto call_8_1 = __cxa_guard_acquire@plt(g_data_0x2587388);
        if (((int32_t)(call_8_1)) == 0) goto loc_f19a08;
        sub_153bc20(g_data_0x2587378, 255, 255, 255, 50);
        __cxa_guard_release@plt(g_data_0x2587388);
        goto loc_f19a08;
        // 0xf1995c..0xf19b44: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[42] @ 0xf19b44 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PlantFramework_vfunc_42_0x7c8cc4(this);
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 4;
        return call_0_1;
        // 0xf19b44..0xf19b70: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0xf19b70 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 7;
        // 0xf19b70..0xf19b78: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[73] @ 0x101df4c (12 bytes, 3 instructions)
    // floats: [0.7]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x101df4c..0x101df58: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0xf18cf4 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->u8_10)) == 0);
        // 0xf18cf4..0xf18d04: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0xf18b40 (328 bytes, 82 instructions)
    // floats: [7e-323]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0->m_plant) + 0x9c))) == 4) {
            if (arg1 != 0) {
                auto call_2_1 = sub_c36fe4();
                auto vcall_2_2 = arg1->vfunc_4(call_2_1);
                if (((vcall_2_2) & 1) != 0) {
                    *(int32_t*)((char*)(this->m_plant) + 0x9c) = 2;
                    PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                    sub_14d90e4(sp, 0);
                    local_8 = 0;
                    local_18 = 0;
                    props_3_1->vfunc_34(sp);
                    if (((local_8) & 1) != 0) {
                        operator_delete@plt(local_18);
                    }
                    RtWeakPtr_Reset_0x14d9154(sp);
                    PlantAnimRig* props_5_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                    x0 = (int64_t)(props_5_2);
                    if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) == 14) goto loc_f18c3c;
                    *(double*)((x0 + 588)) = 7e-323;
                    goto loc_f18c3c;
                }
            }
            auto call_7_1 = PlantFramework_vfunc_81_0x7c8e18(this, arg1);
            x0 = (int64_t)(call_7_1);
        }
        loc_f18c3c:
        return x0;
        // 0xf18b40..0xf18c88: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[83] @ 0xf18c88 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_83(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf18c88..0xf18c90: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[85] @ 0xf18c90 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_85(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(this);
        if (arg1 != 0) {
            x0 = 0;
            if (((int32_t)x2) >= 1) {
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x8)) + 0x9c))) == 4) {
                    x8->vfunc_81();
                    x0 = 1;
                }
            }
            return x0;
        }
        return 0;
        // 0xf18c90..0xf18ce0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xf18f64 (2532 bytes, 633 instructions)
    // strings: ["use_action","ShrinkingVioletProps"," ;\\","ShrinkingVioletProps"]
    // floats: [64]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_88 = 0, local_a0 = 0, local_b8 = 0, local_c0 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action", 10);
            if (((int32_t)(call_1_1)) == 0) goto loc_f19004;
        }
        x0 = 0;
        loc_f18fd4: // loop header
        return x0;
        loc_f19004:
        x20 = (int64_t)(this->m_plant);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x134))) >= 1) {
            local_58 = 0;
            local_68 = 0;
            sub_127c360(x20, 0, &local_58);
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
            x20 = (int64_t)(this->m_plant);
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x9c));
        if (((int32_t)(x8)) != 5) {
            if (((int32_t)x8) != 2) goto loc_f19704;
            this->u8_10 = 1;
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x20 + 312));
            auto call_11_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_3, &local_28, /* sret_x8= */ &local_58);
            auto call_11_5 = RtWeakPtr_IsNull_0x14d926c(&local_58);
            x20 = (int64_t)(call_11_3);
            if (((call_11_5) & 1) != 0) goto loc_f1911c;
            auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_58);
            auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_12_1)));
            x0 = (int64_t)(call_12_2);
            if (x0 == 0) goto loc_f1911c;
            auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_58);
            x20 = (int64_t)(call_13_1);
            goto loc_f19120;
        }
        x20 = (int64_t)RtWeakPtr_Resolve((x20 + 312));
        sub_1272260(this->m_plant, (*(int64_t*)((char*)(x20) + 0x98) + 120), /* sret_x8= */ &local_58);
        auto vcall_40_4 = this->vfunc_58(1) /* PlantFramework::vfunc_58 */;
        local_68 = (int64_t)(((vcall_40_4 | local_68) | 0x1000));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_41_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_41_1;
            *(int32_t*)((char*)(call_41_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_41_1) + 0x88) = 0;
            *(int64_t*)(call_41_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_41_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_41_1 + 0x80)) = 0;
            memset@plt((call_41_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_41_1) + 0x78) = (call_41_1 + 0x80);
            *(int64_t*)((call_41_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_41_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_41_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_41_1) + 0x90) = (call_41_1 + 0x98);
            *(int32_t*)((char*)(call_41_1) + 0xa8) = 141;
            x20 = (int64_t)(call_41_1);
        }
        sub_11beef0(x20, 67, /* sret_x8= */ &local_38);
        x20 = (int64_t)("ShrinkingVioletProps");
        x21 = (int64_t)(g_data_0xf1810c);
        loc_f19434: // loop header
        auto call_43_1 = sub_14ea3cc(&local_38);
        if (((call_43_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_38, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x23 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x370));
            x22 = (int64_t)RtWeakPtr_Resolve(&local_10);
            auto vcall_48_2 = ((auto(*)(...))(x23))(this, x22);
            if (((vcall_48_2) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(&local_10);
                x22->vfunc_35(&local_58);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_10);
                x23 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
                x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x20));
                if (*(int64_t*)((char*)(x25) + 0x350) == 0) {
                    auto call_62_1 = sub_163a068();
                    *(int64_t*)((char*)(x25) + 0x350) = call_62_1;
                    auto call_62_2 = sub_60fcd0();
                    call_62_1->vfunc_8(x20, call_62_2, x21);
                    sub_f18190();
                }
                auto vcall_63_1 = ((auto(*)(...))(x27))(x23);
                sub_c485a4(x22, *(float*)((char*)(((((vcall_63_1) & 1) != 0) ? x23 : 0)) + 0x1c8));
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14ea3b0(&local_38);
            goto loc_f19434;
        }
        sub_14ea1fc(&local_38);
        if (this != 0) {
            x8 = (int64_t)(local_c0);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                goto loc_f19338;
            }
            loc_f196c8:
            x0 = (int64_t)(this);
            loc_f196cc:
            operator_delete@plt(x0);
        }
        loc_f196d4:
        x0 = (int64_t)(local_a0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_88);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        loc_f19704:
        x0 = 1;
        goto loc_f18fd4;
        loc_f1911c:
        x20 = 0;
        loc_f19120:
        RtWeakPtr_Reset_0x14d9154(&local_58);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        sub_1272260(this->m_plant, *(int64_t*)((char*)(x20) + 0x98), /* sret_x8= */ &local_58);
        auto vcall_18_4 = this->vfunc_58(0) /* PlantFramework::vfunc_58 */;
        local_68 = (int64_t)((local_68 | vcall_18_4));
        sub_ce4d8c();
        local_38 = 0;
        auto v18_6 = ((((int32_t)(((int32_t)(*(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x14))))) >= 0) ? ((int32_t)(((int32_t)(*(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x14))))) : (((int32_t)(((int32_t)(*(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x14))))) + 1));
        auto v18_7 = (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xb8))) + ((int32_t)(((int32_t)(((int32_t)(v18_6))) >> 1))));
        auto v18_8 = (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xb8))) - ((int32_t)(((int32_t)(((int32_t)(v18_6))) >> 1))));
        local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x18))));
        *(float*)(&local_34) = (*(float*)((char*)(this->m_plant) + 0x1c) - *(float*)((char*)(this->m_plant) + 0x20));
        sub_86fae0(&local_38, 2, &local_30, v18_8, v18_7, (*(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x14) * 64.0f), (*(float*)((char*)(this->m_plant) + 0x1c) - *(float*)((char*)(this->m_plant) + 0x20)), *(float*)((char*)(this->m_plant) + 0x20));
        x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x98));
        if (x20 != x27) {
            do {
                auto vcall_20_1 = this->vfunc_110(*(int64_t*)(x20)) /* PlantShrinkingViolet::vfunc_110 */;
                x23 = (int64_t)(*(int64_t*)(x20));
                if (((vcall_20_1) & 1) != 0) {
                    x23->vfunc_35(&local_58);
                    x24 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
                    x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x20));
                    if (*(int64_t*)((char*)(x28) + 0x350) == 0) {
                        auto call_26_1 = sub_163a068();
                        *(int64_t*)((char*)(x28) + 0x350) = call_26_1;
                        auto call_26_2 = sub_60fcd0();
                        call_26_1->vfunc_8("ShrinkingVioletProps", call_26_2, g_data_0xf1810c);
                        sub_f18190();
                    }
                    auto vcall_27_1 = ((auto(*)(...))(x21))(x24);
                    sub_c485a4(x23, *(float*)((char*)(((((vcall_27_1) & 1) != 0) ? x24 : 0)) + 0x1c8));
                }
                x20 = (int64_t)((x20 + 8));
            } while (x27 != x20);
        }
        if (x20 != 0) {
            operator_delete@plt(x20);
        }
        if (this != 0) {
            x8 = (int64_t)(local_c0);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                loc_f19338: // loop header
                x0 = (int64_t)(local_b8);
                goto loc_f196cc;
            }
            goto loc_f196c8;
        }
        goto loc_f196d4;
        // 0xf18f64..0xf19948: 633 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 150 basic blocks (21 unwind)
    }

    // vtable[87] @ 0xf18ce0 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 2);
        // 0xf18ce0..0xf18cf4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[110] @ 0xf18e90 (172 bytes, 43 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(arg1);
        if (((call_0_1) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) == 0) {
                auto call_2_1 = sub_c3e44c(arg1, 1);
                if (((call_2_1) & 1) == 0) {
                    auto call_3_1 = sub_c3e44c(arg1, 60);
                    if (((call_3_1) & 1) == 0) {
                        auto call_4_1 = sub_c3e44c(arg1, 62);
                        if (((call_4_1) & 1) == 0) {
                            auto call_5_1 = sub_c3e44c(arg1, 3);
                            if (((call_5_1) & 1) == 0) {
                                auto vcall_6_1 = arg1->vfunc_70();
                                if (((vcall_6_1) & 1) == 0) goto loc_f18f1c;
                            }
                        }
                    }
                }
            }
        }
        x0 = 0;
        loc_f18f10: // loop header
        return x0;
        loc_f18f1c:
        auto call_9_1 = sub_f18d34(this);
        auto call_9_2 = sub_1365acc((call_9_1 + 464), arg1);
        x0 = (int64_t)((((int32_t)((~((int32_t)(call_9_2))))) & 1));
        goto loc_f18f10;
        // 0xf18e90..0xf18f3c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[114] @ 0xf18d04 (48 bytes, 12 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_114(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_f18d34();
        return sub_764498(arg2, 43, *(float*)((char*)(call_0_1) + 0x1c4), 0.0f);
        // 0xf18d04..0xf18d34: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x661e1c (76 bytes, 19 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_661e1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_661b1c(arg0);
        sub_1232950(call_0_1, arg1);
        auto call_0_3 = sub_ac4638(call_0_1, 1);
        *(int32_t*)((char*)(arg0) + 0x28) = 3;
        return call_0_3;
        // 0x661e1c..0x661e68: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x661eb4 (56 bytes, 14 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_661eb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_661b1c();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_5ec398();
            return sub_9dcb30(call_1_1, arg1);
        }
        return x0;
        // 0x661eb4..0x661eec: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc485a4 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c485a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x194) = farg0;
        return;
        // 0xc485a4..0xc485ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf18190 (204 bytes, 51 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f18190(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ShrinkingVioletProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf18264, 0x1f8, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf18190..0xf1825c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf186b8 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f186b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantShrinkingViolet";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf1878c, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf186b8..0xf18784: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf18d34 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f18d34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ShrinkingVioletProps>((void*)(x19));
        }
        return x19;
        // 0xf18d34..0xf18e90: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x1076c8c (300 bytes, 75 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1076c8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SingleScreenFade";
                x0->vfunc_5(sp, g_data_0x1076dc0, 28, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "Effect_ScreenFade";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x1077024, 208, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x1076c8c..0x1076db8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1077370 (156 bytes, 39 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1077370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589a40));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589a40) = call_1_1;
            auto call_1_2 = sub_ac3c64();
            call_1_1->vfunc_8("Effect_ScreenFade", call_1_2, g_data_0x1076c34);
            sub_1076c8c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589a40));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        *(int32_t*)((char*)(call_2_1) + 0x1c) = 0xf4240;
        auto call_2_2 = sub_107740c();
        x19 = (int64_t)(call_2_1);
        if (((call_2_2) & 1) == 0) {
            sub_ac4638(x19, 0);
        }
        return x19;
        // 0x1077370..0x107740c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x107740c (624 bytes, 156 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107740c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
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
            x19 = (int64_t)(call_1_1);
        }
        sub_11beef0(x19, 75, /* sret_x8= */ &local_18);
        x19 = (int64_t)("Effect_ScreenFade");
        x20 = (int64_t)(g_data_0x1076c34);
        x24 = 0;
        loc_10774e0: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x21 != 0) {
                x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x20));
                if (*(int64_t*)((char*)(x25) + 0xa40) == 0) {
                    auto call_10_1 = sub_163a068();
                    *(int64_t*)((char*)(x25) + 0xa40) = call_10_1;
                    auto call_10_2 = sub_ac3c64();
                    call_10_1->vfunc_8(x19, call_10_2, x20);
                    sub_1076c8c();
                }
                auto vcall_11_1 = ((auto(*)(...))(x26))(x21);
                x24 = (int64_t)((((int32_t)x24) + ((int32_t)((((int32_t)(vcall_11_1)) & 1)))));
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_10774e0;
        }
        sub_14ea1fc(&local_18);
        x0 = (int64_t)((((int32_t)x24) < 6));
        return x0;
        // 0x107740c..0x107767c: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (6 unwind)
    }

    // helper @ 0x1077780 (212 bytes, 53 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1077780(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_1c = 0, local_8 = 0, local_c = 0;
        local_8 = 0;
        sub_153bb8c((&local_8 | 4));
        local_8 = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        *(float*)(&local_1c) = farg0;
        *(__int128*)(&local_c) = *(__int128*)(arg2);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((&local_8 | 4));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (x22 != *(int64_t*)((char*)(arg0) + 0xc0)) {
            *(int32_t*)(x22) = ((int32_t)x20);
            auto call_1_1 = sub_153bb9c((x22 + 4), x21);
            *(int64_t*)((char*)(x22) + 0x14) = local_1c;
            *(int64_t*)((char*)(arg0) + 0xb8) = (*(int64_t*)((char*)(arg0) + 0xb8) + 28);
            x0 = (int64_t)(call_1_1);
        } else {
            auto call_2_1 = sub_1078360((arg0 + 176), &local_8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x1077780..0x1077854: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1078360 (424 bytes, 106 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1078360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) * 0x6db6db6db6db6db7) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x6db6db6db6db6db7;
        x21 = (int64_t)(arg1);
        x22 = 0x924924924924924;
        x25 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) * 0x6db6db6db6db6db7));
        if ((uint64_t)(x8) <= (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 2) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x492492492492491)) {
                x22 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x22 == 0) goto loc_10784d4;
            }
            auto call_3_1 = operator_new@plt((x22 * 28));
            x20 = (int64_t)(call_3_1);
            loc_1078408: // loop header
            *(int32_t*)((x20 + (x25 * 28))) = ((int32_t)(*(int32_t*)(arg1)));
            sub_153bb9c(((x20 + (x25 * 28)) + 0x4), (arg1 + 0x4));
            *(int64_t*)((char*)((x20 + (x25 * 28))) + 0x14) = *(int64_t*)((char*)(arg1) + 0x14);
            x0 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)((x20 + (x25 * 28)));
            x24 = 28;
            if (x21 != x0) {
                x25 = 0;
                x26 = (int64_t)((x0 - x21));
                do {
                    *(int32_t*)((char*)((x23 + x25)) - 0x1c) = ((int32_t)(*(int32_t*)((char*)((x21 + x25)) - 0x1c)));
                    sub_153bb9c(((x23 + x25) - 24), ((x21 + x25) - 24));
                    *(int64_t*)((char*)((x23 + x25)) - 0x8) = *(int64_t*)((char*)((x21 + x25)) - 0x8);
                    x25 = (int64_t)((x25 - 28));
                } while (x26 != x25);
                x0 = (int64_t)(*(int64_t*)(arg0));
                x8 = (int64_t)((x23 + x25));
                goto loc_1078488;
            }
            x8 = (int64_t)(x23);
            loc_1078488:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = (x23 + 28);
            *(int64_t*)((char*)(arg0) + 0x10) = (x20 + (x22 * x24));
            if (x0 != 0) {
                return operator_delete@plt(x0);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_10784d4:
        x20 = 0;
        goto loc_1078408;
        // 0x1078360..0x1078508: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x127c360 (1260 bytes, 315 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127c360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_35 = 0, local_38 = 0, local_39 = 0, local_3b = 0, local_40 = 0, local_8 = 0;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 20;
        local_39 = 26478;
        local_3b = 0;
        auto vcall_0_1 = ((RtObject*)((arg0 + 576)))->vfunc_12(&local_30);
        x0 = (int64_t)(vcall_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 576));
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(((int32_t)(vcall_0_1)));
        if (((local_30) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)x23) != -1) {
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 20;
            local_39 = 26478;
            local_3b = 0;
            auto call_3_1 = sub_6622f0(x20, &local_30);
            x19 = (int64_t)(call_3_1);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if ((((int32_t)x22) & 1) == 0) goto loc_127c50c;
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 10;
            local_31 = 0x7274756f;
            local_35 = 111;
            auto call_6_1 = sub_661eb4(x19, &local_30);
            x0 = (int64_t)(call_6_1);
            x20 = (int64_t)(((int32_t)(call_6_1)));
            if (((local_30) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_7_1);
            }
            if ((((int32_t)x20) & 1) == 0) goto loc_127c758;
            auto call_9_1 = sub_127c900(x0, x19);
            x0 = (int64_t)(call_9_1);
            goto loc_127c758;
        }
        if ((((int32_t)x22) & 1) != 0) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x22 == 0) {
                auto call_12_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
                *(int64_t*)((call_12_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x18) = call_12_1;
                *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
                *(int64_t*)(call_12_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
                *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
                x22 = (int64_t)(call_12_1);
            }
            auto call_13_1 = sub_5badac((x22 + 8), arg2);
            x21 = (int64_t)(call_13_1);
            if ((x22 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc();
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc();
            }
            sub_153bc90(&local_10, 1);
            auto call_18_2 = sub_5d8abc(&local_28);
            if (((call_18_2) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
                auto call_23_2 = sub_c6ccd0(x21);
                x21 = (int64_t)(call_23_2);
                if (x21 != 0) {
                    auto call_24_1 = sub_61f5a0();
                    auto vcall_24_2 = x21->vfunc_4(call_24_1);
                    if (((vcall_24_2) & 1) != 0) {
                        *(__int128*)(&local_10) = *(__int128*)((x21 + 492));
                    }
                }
            }
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 20;
            local_39 = 26478;
            local_3b = 0;
            auto call_26_1 = sub_6622f0(x20, &local_30);
            x20 = (int64_t)(call_26_1);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            auto call_28_1 = operator_new@plt(48);
            local_40 = (int64_t)(call_28_1);
            *(uint16_t*)((char*)(call_28_1) + 0x20) = 22598;
            *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
            *(__int128*)(call_28_1) = *(__int128*)("POPANIM_EMPOWERMINTS_PLANT_MINT_FX");
            *(__int128*)((char*)(call_28_1) + 0x10) = *(__int128*)((char*)("POPANIM_EMPOWERMINTS_PLANT_MINT_FX") + 0x10);
            *(uint8_t*)((char*)(call_28_1) + 0x22) = 0;
            sub_105cef0(&local_30, /* sret_x8= */ &local_8);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_6614f0(x20, x21);
            auto call_32_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_32_3);
            if (((local_30) & 1) != 0) {
                auto call_33_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_33_1);
            }
            sub_127c900(x0, x20);
            auto call_34_2 = sub_661b1c(x20);
            call_34_2->vfunc_13(&local_10);
            local_38 = 0;
            *(double*)(&local_30) = -134217728.0 /* rodata 0x1bec8b8: f32x2={0.0f, -20.0f} */;
            x20->vfunc_3(arg0, &local_30, -1);
            auto call_34_5 = RtWeakPtr_Reset_0x14d9154(&local_28);
            x0 = (int64_t)(call_34_5);
        }
        loc_127c758:
        return x0;
        loc_127c50c:
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 10;
        local_31 = 0x7274756f;
        local_35 = 111;
        auto call_15_1 = sub_661dc8(x19, &local_30, 2);
        x0 = (int64_t)(call_15_1);
        if (((local_30) & 1) != 0) {
            auto call_16_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_16_1);
        }
        goto loc_127c758;
        // 0x127c360..0x127c84c: 315 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 61 basic blocks (13 unwind)
    }

    // helper @ 0x127c900 (424 bytes, 106 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127c900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0, local_9 = 0, local_d = 0;
        local_8 = 0;
        local_10 = 0;
        local_8 = 10;
        local_9 = 0x72746e69;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_d = 111;
        sub_1230928(&local_20, &local_8, 0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 8;
        local_9 = 0x706f6f6c;
        local_d = 0;
        sub_1230b0c(&local_20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_4_1 = sub_661e1c(arg1, &local_20);
        x0 = (int64_t)(call_4_1);
        if (arg1 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != arg1) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (arg1 != x8);
                x0 = (int64_t)(local_20);
                goto loc_127ca00;
            }
            x0 = (int64_t)(arg1);
            loc_127ca00:
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x127c900..0x127caa8: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x1365acc (444 bytes, 111 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1365acc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_1365c0c;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1365c00;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1365c0c;
                    }
                    if (x20 == 0) goto loc_1365c0c;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_1365c0c;
                }
                loc_1365c00:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_1365c0c:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return ((int32_t)x19);
        // 0x1365acc..0x1365c88: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x14e9910 (356 bytes, 89 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e9910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_14 = 0, local_8 = 0;
        auto v0_1 = (((int32_t)(((int64_t)((*(int64_t*)((char*)((arg0 + 0x18)) + 0x8) - *(int64_t*)((arg0 + 0x18)))) >> 3))) + ((int32_t)(arg1)));
        local_14 = (int64_t)(((int32_t)(((int64_t)((*(int64_t*)((char*)((arg0 + 0x18)) + 0x8) - *(int64_t*)((arg0 + 0x18)))) >> 3))));
        x8 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
        x9 = (int64_t)(v0_1);
        x20 = (int64_t)((arg0 + 0x18));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x18)) + 0x8));
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)((arg0 + 0x18)) + 0x8) - *(int64_t*)((arg0 + 0x18)))) >> 3));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3)) < (uint64_t)(x9)) {
            sub_5c29b4(arg0, (x9 - x24));
        } else {
            if ((nzcv & 6u) == 2u) {
                x25 = (int64_t)((x8 + (x9 << 3)));
                if (x25 != x22) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x22 - 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x25 != x22);
                }
                *(int64_t*)((char*)(arg0) + 0x20) = x25;
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
            *(int32_t*)(x8) = ((int32_t)x24);
            *(int64_t*)((char*)(arg0) + 0x8) = (x8 + 0x4);
        } else {
            sub_14f7458(arg0, &local_14);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x58));
        x22 = (int64_t)((arg2 + 80));
        if (x21 != x22) {
            x24 = 0;
            x25 = 0xaaaaaaab;
            do {
                sub_14d9108(&local_8, *(int32_t*)(arg2), (((int32_t)(((uint64_t)((x21 - *(int64_t*)((char*)(arg2) + 0x8))) >> 4))) * ((int32_t)x25)), *(int32_t*)((char*)(x21) + 0x18));
                sub_14d91c8((*(int64_t*)(arg0) + (((uint32_t)(((int32_t)((((int32_t)x24) + ((int32_t)(local_14))))))) << 3)), &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                x24 = (int64_t)((((int32_t)x24) + 1));
            } while (x21 != x22);
        }
        x0 = (int64_t)(local_14);
        return x0;
        // 0x14e9910..0x14e9a74: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2469398) ---
    //   [0] 0xf18600  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf18784  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x101df28  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf18988  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xf18990  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xf19948  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xf1995c  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xf19b44  own implementation (rendered above); introduced by PlantFramework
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
    //   [57] 0xf19b70  own implementation (rendered above); introduced by PlantFramework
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
    //   [73] 0x101df4c  own implementation (rendered above); introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0xf18cf4  own implementation (rendered above); introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0xf18b40  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0xf18c88  own implementation (rendered above); introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0xf18c90  own implementation (rendered above); introduced by PlantFramework
    //   [86] 0xf18f64  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0xf18ce0  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [110] 0xf18e90  own implementation (rendered above); introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0xf18d04  own implementation (rendered above); introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
