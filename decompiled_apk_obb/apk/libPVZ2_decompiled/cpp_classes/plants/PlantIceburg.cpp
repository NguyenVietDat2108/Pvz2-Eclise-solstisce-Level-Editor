// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantIceburg | VTable: 0x244d0e8 (121 virtual slots) | type_info 0x244d4b0
// C++ name: PlantIceburg
// Inheritance (RTTI primary bases): PlantIceburg -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantIceburg : public PlantFramework {
public:
    // Member Fields (2 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    uint8_t u8_10; // +0x10

    // vtable[0] @ 0xe28878 (104 bytes, 26 instructions)
    // strings: ["PlantIceburg"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25862a8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25862a8) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantIceburg", call_1_2, g_data_0xe288e0);
            sub_e28948();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25862a8));
        }
        return x0;
        // 0xe28878..0xe288e0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe28a14 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe28a14..0xe28a1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1013f44 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantIceburg;
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1013f44..0x1013f78: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1013f78 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantIceburg;
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1013f78..0x1013fb4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe28d48 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_10 = 0;
        return;
        // 0xe28d48..0xe28d50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xe28d50 (432 bytes, 108 instructions)
    // floats: [7e-323]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        x0 = (int64_t)(this->m_plant);
        x8 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) != 2) {
            if (((int32_t)x8) != 4) goto loc_e28ea4;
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
            goto loc_e28ea4;
        }
        Plant_GetAnimRig_0x783f8c();
        auto call_8_2 = sub_9dc500();
        x0 = (int64_t)(call_8_2);
        if (((x0) & 1) == 0) {
            auto call_9_1 = sub_1273244(this->m_plant, 0x800000000, 0);
            x0 = (int64_t)(call_9_1);
        }
        loc_e28ea4:
        return x0;
        // 0xe28d50..0xe28f00: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[40] @ 0xe298f4 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 4);
        // 0xe298f4..0xe29908: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe29908 (488 bytes, 122 instructions)
    // strings: ["Play_IcebergLettuce_Freeze_PF"]
    // floats: [0,0.7,1]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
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
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25862c0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_e299a4: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25862d8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_e29a64;
            loc_e299b4: // loop header
            sub_153bb9c(&local_10, g_data_0x25862b0);
            sub_1077780(x19, 1, &local_10, 2, 0.7f);
            sub_153bb9c(sp, g_data_0x25862c8);
            auto call_4_4 = sub_1077780(x19, 0, sp, 2, 1.0f);
            x0 = (int64_t)(call_4_4);
            return x0;
        }
        auto call_6_1 = __cxa_guard_acquire@plt(g_data_0x25862c0);
        if (((int32_t)(call_6_1)) == 0) goto loc_e299a4;
        sub_153bc20(g_data_0x25862b0, 70, 180, 250, 50);
        __cxa_guard_release@plt(g_data_0x25862c0);
        goto loc_e299a4;
        loc_e29a64:
        auto call_8_1 = __cxa_guard_acquire@plt(g_data_0x25862d8);
        if (((int32_t)(call_8_1)) == 0) goto loc_e299b4;
        sub_153bc20(g_data_0x25862c8, 255, 255, 255, 50);
        __cxa_guard_release@plt(g_data_0x25862d8);
        goto loc_e299b4;
        // 0xe29908..0xe29af0: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[42] @ 0xe29af0 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PlantFramework_vfunc_42_0x7c8cc4(this);
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 4;
        return call_0_1;
        // 0xe29af0..0xe29b1c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0xe29120 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 5;
        // 0xe29120..0xe29128: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[73] @ 0x1013fb4 (12 bytes, 3 instructions)
    // floats: [0.7]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1013fb4..0x1013fc0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0xe29110 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->u8_10)) == 0);
        // 0xe29110..0xe29120: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0xe28f00 (420 bytes, 105 instructions)
    // floats: [7e-323]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0->m_plant) + 0x9c))) == 4) {
            if (arg1 != 0) {
                auto call_2_1 = sub_c36fe4();
                auto vcall_2_2 = arg1->vfunc_4(call_2_1);
                if (((vcall_2_2) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 8));
                    sub_14d90fc(&local_8, sp);
                    sub_14d91c8((this + 24), &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    *(int32_t*)((char*)(this->m_plant) + 0x9c) = 2;
                    PlantAnimRig* props_3_7 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                    sub_14d90e4(&local_10, 0);
                    local_18 = 0;
                    local_28 = 0;
                    props_3_7->vfunc_34(&local_10);
                    if (((local_18) & 1) != 0) {
                        operator_delete@plt(local_28);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    PlantAnimRig* props_5_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                    x0 = (int64_t)(props_5_2);
                    if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) == 14) goto loc_e29038;
                    *(double*)((x0 + 588)) = 7e-323;
                    goto loc_e29038;
                }
            }
            auto call_7_1 = PlantFramework_vfunc_81_0x7c8e18(this, arg1);
            x0 = (int64_t)(call_7_1);
        }
        loc_e29038:
        return x0;
        // 0xe28f00..0xe290a4: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // vtable[83] @ 0xe290a4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_83(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe290a4..0xe290ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[85] @ 0xe290ac (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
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
        // 0xe290ac..0xe290fc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xe291ac (1864 bytes, 466 instructions)
    // strings: ["freeze","Play_IcebergLettuce_Freeze"," ;\\","iceberg"]
    // floats: [0,100]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_88 = 0, local_a0 = 0, local_b8 = 0, local_c0 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x19 = (int64_t)(this);
        if (v0_1 == 6) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "freeze", 6);
            if (((int32_t)(call_1_1)) == 0) goto loc_e29244;
        }
        x0 = 0;
        loc_e29218: // loop header
        return x0;
        loc_e29244:
        x8 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
        x20 = (int64_t)(this->m_plant);
        if (((int32_t)(x8)) != 5) {
            if (((int32_t)x8) != 2) goto loc_e293e8;
            this->u8_10 = 1;
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x20 + 312));
            auto call_7_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_3, &local_20, /* sret_x8= */ &local_30);
            auto call_7_5 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x19 = (int64_t)(call_7_3);
            if (((call_7_5) & 1) != 0) goto loc_e29324;
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 == 0) goto loc_e29324;
            auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x19 = (int64_t)(call_9_1);
            goto loc_e29328;
        }
        x20 = (int64_t)RtWeakPtr_Resolve((x20 + 312));
        sub_1272260(this->m_plant, (*(int64_t*)((char*)(x20) + 0x98) + 120), /* sret_x8= */ &local_58);
        auto vcall_26_4 = this->vfunc_58(1) /* PlantFramework::vfunc_58 */;
        local_68 = (int64_t)(((vcall_26_4 | local_68) | 0x1000));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_27_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_27_1;
            *(int32_t*)((char*)(call_27_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_27_1) + 0x88) = 0;
            *(int64_t*)(call_27_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_27_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_27_1 + 0x80)) = 0;
            memset@plt((call_27_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_27_1) + 0x78) = (call_27_1 + 0x80);
            *(int64_t*)((call_27_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_27_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_27_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_27_1) + 0x90) = (call_27_1 + 0x98);
            *(int32_t*)((char*)(call_27_1) + 0xa8) = 141;
            x20 = (int64_t)(call_27_1);
        }
        sub_11beef0(x20, 67, /* sret_x8= */ &local_30);
        x21 = 0;
        loc_e294d4: // loop header
        auto call_29_1 = sub_14ea3cc(&local_30);
        if (((call_29_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_30, /* sret_x8= */ &local_28);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_28);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
            auto call_34_2 = sub_c56b90(x20, 8197, this->m_plant);
            if (((call_34_2) & 1) == 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
                x20->vfunc_35(&local_58);
                x21 = (int64_t)((((int32_t)x21) + 1));
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14ea3b0(&local_30);
            goto loc_e294d4;
        }
        sub_14ea1fc(&local_30);
        if (((int32_t)x21) > 19) {
            auto call_42_1 = sub_8a52f4();
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            auto call_42_2 = strlen@plt(*(int64_t*)(0x25131b8));
            x19 = (int64_t)(call_42_1);
            x20 = (int64_t)(*(int64_t*)(0x25131b8));
            x21 = (int64_t)(call_42_2);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e29734;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_30 | 1));
                if (x21 != 0) goto loc_e29678;
                goto loc_e29688;
            }
            auto call_46_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_46_1);
            loc_e29678:
            memcpy@plt(x22, x20, x21);
            loc_e29688:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            sub_8a8538(x19, &local_30, 100.0f);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sub_8a52f4();
            sub_8a8674();
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_c0);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_b8);
                goto loc_e296f8;
            }
            x0 = (int64_t)(x19);
            loc_e296f8:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_a0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_88);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_70);
        if (x0 == 0) goto loc_e293e8;
        goto loc_e293e4;
        loc_e29324:
        x19 = 0;
        loc_e29328:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_1275ad4(x20, *(int64_t*)((char*)(x19) + 0x98), 0, 2, /* sret_x8= */ &local_58);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (x19 != x21) {
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            x22 = (int64_t)("Play_IcebergLettuce_Freeze");
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    local_30 = 0;
                    local_38 = 0;
                    local_40 = 0;
                    auto call_17_1 = operator_new@plt(32);
                    local_40 = (int64_t)(call_17_1);
                    *(__int128*)((char*)(call_17_1) + 0xa) = *(__int128*)((char*)(x22) + 0xa);
                    *(__int128*)(call_17_1) = *(__int128*)(x22);
                    *(__int128*)(&local_30) = *(__int128*)(&local_0);
                    *(uint8_t*)((char*)(call_17_1) + 0x1a) = 0;
                    sub_10b0608(x20, &local_30, 0.0f);
                    if (((local_30) & 1) != 0) {
                        operator_delete@plt(local_40);
                    }
                }
                x19 = (int64_t)((x19 + 8));
            } while (x21 != x19);
        }
        if (x19 != 0) {
            x0 = (int64_t)(x19);
            loc_e293e4: // loop header
            operator_delete@plt(x0);
        }
        loc_e293e8: // loop header
        x0 = 1;
        goto loc_e29218;
        loc_e29734:
        throw_length_error_0x5ac64c(&local_30);
        // 0xe291ac..0xe298f4: 466 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 119 basic blocks (14 unwind)
    }

    // vtable[87] @ 0xe290fc (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 2);
        // 0xe290fc..0xe29110: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[88] @ 0x1013fc0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint64_t)(arg1) >> 9) & 0x1);
        // 0x1013fc0..0x1013fc8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[110] @ 0xe29128 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = arg1->vfunc_76();
        if (((vcall_0_1) & 1) == 0) {
            auto call_1_1 = sub_c3e44c(arg1, 1);
            if (((call_1_1) & 1) == 0) {
                auto call_2_1 = sub_c3e44c(arg1, 3);
                if (((call_2_1) & 1) == 0) {
                    if (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 2) goto loc_e291a4;
                    auto vcall_4_1 = arg1->vfunc_70();
                    if (((vcall_4_1) & 1) == 0) goto loc_e291a4;
                }
            }
        }
        x0 = 0;
        loc_e29198: // loop header
        return x0;
        loc_e291a4:
        x0 = 1;
        goto loc_e29198;
        // 0xe29128..0xe291ac: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xe28948 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e28948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantIceburg";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe28a1c, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe28948..0xe28a14: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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

    // helper @ 0x1275ad4 (812 bytes, 203 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1275ad4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_24 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        local_24 = (int64_t)(((int32_t)(arg2)));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_58(((int32_t)(arg2)));
        sub_1272260(arg0, arg1, /* sret_x8= */ &local_28);
        local_38 = (int64_t)((local_38 | vcall_0_1));
        sub_1275e00(arg0, arg1, &local_24, ((int32_t)(((int32_t)(arg3)))), /* sret_x8= */ &local_8);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(local_8);
        x20 = (int64_t)(arg0);
        if (local_10 == x0) {
            loc_1275b6c: // loop header
            if (x0 != 0) {
                local_10 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            if (sret_x8 == 0) goto loc_1275ccc;
            x8 = (int64_t)(local_90);
            if (x8 == sret_x8) goto loc_1275cc0;
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
            } while (sret_x8 != x8);
            x0 = (int64_t)(local_88);
            goto loc_1275cc4;
        }
        x22 = 0;
        do {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + (x22 << 3)));
            if (x21 != 0) {
                auto call_12_1 = sub_c36fe4();
                auto vcall_12_2 = x21->vfunc_4(call_12_1);
                if (((vcall_12_2) & 1) != 0) {
                    auto call_13_1 = sub_c56b90(x21, 8197, arg0);
                    if (((call_13_1) & 1) != 0) goto loc_1275ca4;
                    x21->vfunc_35(&local_28);
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) goto loc_1275c84;
                    sub_8724e8(sret_x8, sp);
                    goto loc_1275ca4;
                }
                x0 = (int64_t)(local_8);
            }
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + (x22 << 3)));
            if (x21 != 0) {
                auto call_18_1 = sub_8051ec();
                auto vcall_18_2 = x21->vfunc_4(call_18_1);
                if (((vcall_18_2) & 1) != 0) {
                    auto vcall_19_1 = x21->vfunc_52();
                    if (((vcall_19_1) & 1) != 0) {
                        x21->vfunc_35(&local_28);
                        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                            loc_1275c84:
                            *(int64_t*)(x8) = x21;
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        } else {
                            sub_8724e8(sret_x8, sp);
                        }
                    }
                }
            }
            loc_1275ca4:
            x0 = (int64_t)(local_8);
            x22 = (int64_t)((x22 + 1));
        } while ((uint64_t)(((int64_t)((local_10 - x0)) >> 3)) > (uint64_t)(x22));
        goto loc_1275b6c;
        loc_1275cc0:
        x0 = (int64_t)(sret_x8);
        loc_1275cc4:
        operator_delete@plt(x0);
        loc_1275ccc:
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            auto call_32_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_32_1);
        }
        return x0;
        // 0x1275ad4..0x1275e00: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 60 basic blocks (4 unwind)
    }

    // helper @ 0x1275e00 (836 bytes, 209 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1275e00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        double d1 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x10));
        x20 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        s0 = (float)(*(float*)((char*)(arg0) + 0x1c));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(6)) {
            s8 = (float)((s0 + -30.0f));
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c2c270) + (x8 << 2)) + g_data_0x1c2c270)))))) { // jump table @ 0x1c2c270
                case 0: goto loc_1275e70;
                case 1: goto loc_1275f4c;
                case 2: goto loc_1275f24;
                case 3: goto loc_1275f88;
                case 4: goto loc_1275ed0;
                case 5: goto loc_1275fc8;
                case 6: goto loc_1275fec;
                default: goto loc_12760ac;
            }
            loc_1275e70:
            nzcv = arm64_fcmp_nzcv(sqrtf(*(float*)((char*)(arg1) + 0x14)), sqrtf(*(float*)((char*)(arg1) + 0x14))); // 0x1275e78
            s0 = (float)(sqrtf(*(float*)((char*)(arg1) + 0x14)));
            s1 = (float)(*(float*)((char*)(arg1) + 0x14));
            if __overflow(s0, s0) {
                auto call_3_1 = sqrtf@plt(d1);
                s0 = (float)(call_3_1);
            }
            auto v4_1 = ((((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0x14))))) >= 0) ? ((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0x14))))) : (((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0x14))))) + 1));
            local_18 = (int64_t)(((int32_t)x24));
            *(float*)(&local_1c) = s8;
            auto call_4_2 = sub_86fae0(sret_x8, ((int32_t)x20), &local_18, (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))) - ((int32_t)(((int32_t)(((int32_t)(v4_1))) >> 1)))), (((int32_t)(((int32_t)(((int32_t)(v4_1))) >> 1))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8)))), (s0 * 64.0f), *(float*)((char*)(arg1) + 0x14), 64.0f);
            x0 = (int64_t)(call_4_2);
        }
        loc_12760ac:
        return x0;
        loc_1275ed0:
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0xbc))); // 0x1275ee8
        local_18 = (int64_t)(((int32_t)(((int32_t)((s0 - *(float*)((char*)(arg1) + 0x14)))))));
        local_1c = 0;
        local_20 = (int64_t)(((int32_t)(((int32_t)(((*(float*)((char*)(arg1) + 0x14) + *(float*)((char*)(arg1) + 0x14)) + 1.0f))))));
        local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc))));
        auto call_5_1 = sub_86f180(sret_x8, (((int32_t)x20) & 2), &local_18, (s0 - *(float*)((char*)(arg1) + 0x14)), ((*(float*)((char*)(arg1) + 0x14) + *(float*)((char*)(arg1) + 0x14)) + 1.0f), 1.0f);
        x0 = (int64_t)(call_5_1);
        goto loc_12760ac;
        loc_1275f24:
        local_18 = 0;
        local_1c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))));
        *(double*)(&local_20) = 2.1219957954e-314;
        auto call_6_1 = sub_86f180(sret_x8, (((int32_t)x20) & 2), &local_18);
        x0 = (int64_t)(call_6_1);
        goto loc_12760ac;
        loc_1275f4c:
        local_18 = (int64_t)(((int32_t)x24));
        auto v7_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))) - ((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0x14))))));
        auto v7_2 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0x14))))));
        *(float*)(&local_1c) = s8;
        auto call_7_3 = sub_86fae0(sret_x8, ((int32_t)x20), &local_18, v7_1, v7_2, (*(float*)((char*)(arg1) + 0x14) * 64.0f), 64.0f);
        x0 = (int64_t)(call_7_3);
        goto loc_12760ac;
        loc_1275f88:
        local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xbc))));
        *(double*)(&local_1c) = 2.121995791e-314;
        local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc))));
        auto call_8_1 = sub_86f180(sret_x8, (((int32_t)x20) & 2), &local_18);
        x0 = (int64_t)(call_8_1);
        goto loc_12760ac;
        loc_1275fc8:
        *(double*)(&local_20) = simd_splat_imm(0x100000001);
        local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xbc))));
        local_1c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))));
        auto call_9_1 = sub_86f180(sret_x8, (((int32_t)x20) & 2), &local_18);
        x0 = (int64_t)(call_9_1);
        goto loc_12760ac;
        loc_1275fec:
        *(double*)(&local_10) = 2.121995791e-314;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_22(*(int32_t*)((char*)(arg0) + 0xb8), *(int32_t*)(x2), 0, &local_10, /* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
            *(int64_t*)(x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
        } else {
            sub_8724e8(sret_x8, sp);
        }
        auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_17_1);
        goto loc_12760ac;
        // 0x1275e00..0x1276144: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 34 basic blocks (7 unwind)
    }

    // helper @ 0x12b73b8 (76 bytes, 19 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b73b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_6aaefc(arg0);
        x0 = (int64_t)(call_0_1);
        if ((arg0 + 8) != x0) {
            x8 = (int64_t)((x0 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_12b73f4;
            x0 = (int64_t)((x8 + 1));
            goto loc_12b73f8;
        }
        x0 = 0;
        loc_12b73f8:
        return x0;
        loc_12b73f4:
        x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
        goto loc_12b73f8;
        // 0x12b73b8..0x12b7404: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x135ba3c (8 bytes, 2 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135ba3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_166d8b0(arg1);
        // 0x135ba3c..0x135ba44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x166d8b0 (204 bytes, 51 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166d8b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        auto vcall_0_2 = call_0_1->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x38), 0);
        x20 = 0;
        x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
        if (((int32_t)((((int32_t)(vcall_0_2)) & 255))) != 1) {
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x38));
        }
        sub_1668abc(arg0, /* sret_x8= */ sp);
        sub_166d97c(g_data_0x25a4ed0, x20, local_0, farg0);
        auto call_2_3 = sub_1668c30(sp);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0x166d8b0..0x166d97c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x244d0e8) ---
    //   [0] 0xe28878  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe28a14  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1013f44  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1013f78  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe28d48  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xe28d50  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe298f4  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe29908  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe29af0  own implementation (rendered above); introduced by PlantFramework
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
    //   [57] 0xe29120  own implementation (rendered above); introduced by PlantFramework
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
    //   [73] 0x1013fb4  own implementation (rendered above); introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0xe29110  own implementation (rendered above); introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0xe28f00  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0xe290a4  own implementation (rendered above); introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0xe290ac  own implementation (rendered above); introduced by PlantFramework
    //   [86] 0xe291ac  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0xe290fc  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x1013fc0  own implementation (rendered above); introduced by PlantFramework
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
    //   [110] 0xe29128  own implementation (rendered above); introduced by PlantFramework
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
