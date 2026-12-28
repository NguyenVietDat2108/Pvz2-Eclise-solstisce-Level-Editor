// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantMelonpult | VTable: 0x2448508 (124 virtual slots) | type_info 0x24488f0 | sizeof: 0x30 (48 bytes)
// C++ name: PlantMelonpult
// Inheritance (RTTI primary bases): PlantMelonpult -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantMelonpult : public PlantFramework {
public:
    // Member Fields (5 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int64_t m_targetedBoardEntities; // +0x10 (PlantMelonpult :: std::vector<RtWeakPtr<BoardEntity>>, default=[])
    int64_t m_targetedBoardEntities_end; // +0x18 (PlantMelonpult::m_targetedBoardEntities.__end_ :: int64_t)
    int64_t m_targetedBoardEntities_cap; // +0x20 (PlantMelonpult::m_targetedBoardEntities.__end_cap_ :: int64_t)
    int32_t m_timesSpecialFired; // +0x28 (PlantMelonpult :: long)

    // vtable[0] @ 0xe06d68 (104 bytes, 26 instructions)
    // strings: ["PlantMelonpult"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25860b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25860b0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantMelonpult", call_1_2, &PlantMelonpult_construct_0xe06dd0);
            PlantMelonpult_registerClass_0xe06e28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25860b0));
        }
        return x0;
        // 0xe06d68..0xe06dd0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe06eec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe06eec..0xe06ef4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1012ac8 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantMelonpult;
        x21 = (int64_t)(this->m_targetedBoardEntities);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_targetedBoardEntities_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_targetedBoardEntities);
                goto loc_1012b20;
            }
            x0 = (int64_t)(x21);
            loc_1012b20:
            this->m_targetedBoardEntities_end = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1012ac8..0x1012b3c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1012b3c (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantMelonpult;
        x21 = (int64_t)(this->m_targetedBoardEntities);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_targetedBoardEntities_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_targetedBoardEntities);
                goto loc_1012b94;
            }
            x0 = (int64_t)(x21);
            loc_1012b94:
            this->m_targetedBoardEntities_end = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1012b3c..0x1012bb8: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe071d8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_timesSpecialFired = 0;
        return;
        // 0xe071d8..0xe071e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xe07c74 (2264 bytes, 566 instructions)
    // strings: [" ;\\"," ;\\"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_8 = 0;
        if (((int32_t)(this->m_timesSpecialFired)) == 0) {
            this->vfunc_123() /* PlantMelonpult::vfunc_123 */;
        }
        auto call_2_1 = sub_aa1398(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto call_2_2 = sub_aa1594(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto v2_3 = (((int32_t)((((int32_t)(call_2_2)) + ((int32_t)(((int32_t)(call_2_1))))))) - ((int64_t)((*(int64_t*)((char*)((this + 0x10)) + 0x8) - *(int64_t*)((this + 0x10)))) >> 3));
        x20 = (int64_t)((this + 0x10));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x22 = (int64_t)(v2_3);
        x24 = (int64_t)((4 - *(int32_t*)((char*)((this + 0x10)) + 0x18)));
        x25 = (int64_t)(((int64_t)((*(int64_t*)((char*)((this + 0x10)) + 0x8) - *(int64_t*)((this + 0x10)))) >> 3));
        if (x21 == 0) {
            auto call_3_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_3_1) + 0x8) = 100;
            *(int64_t*)((char*)(x28) + 0xd8) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x88) = 0;
            *(int64_t*)(call_3_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_3_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_3_1 + 0x80)) = 0;
            memset@plt((call_3_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_3_1) + 0x78) = (call_3_1 + 0x80);
            *(int64_t*)((call_3_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_3_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_3_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x90) = (call_3_1 + 0x98);
            *(int32_t*)((char*)(call_3_1) + 0xa8) = 141;
            x21 = (int64_t)(call_3_1);
        }
        sub_11beef0(x21, 67, /* sret_x8= */ &local_28);
        int64_t prev_x24_4 = x24;
        x24 = 1;
        x26 = (int64_t)(((uint64_t)(x22) / (uint64_t)(prev_x24_4)));
        x27 = 0;
        loc_e07dac: // loop header
        auto call_5_1 = sub_14ea3cc(&local_28);
        auto v5_2 = (((int32_t)(call_5_1)) & ((int32_t)(((uint64_t)(x26) > (uint64_t)(((int64_t)(int32_t)(((int32_t)x27))))))));
        if (((v5_2) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_8);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
            auto call_10_2 = sub_c56b90(x21, 525, this->m_plant);
            if (((call_10_2) & 1) == 0) {
                x8 = (int64_t)(this->m_targetedBoardEntities);
                if (x8_end != x8) {
                    x21 = 0;
                    x22 = 0;
                    do {
                        auto call_13_1 = sub_5ab660((x8 + x21), &local_18);
                        if (((call_13_1) & 1) != 0) goto loc_e08024;
                        x8 = (int64_t)(this->m_targetedBoardEntities);
                        x21 = (int64_t)((x21 + 8));
                        x22 = (int64_t)((x22 + 1));
                    } while ((uint64_t)(((int64_t)((x8_end - x8)) >> 3)) > (uint64_t)(x22));
                }
                this->m_plant->m_currentPlantActionIdx = ((int32_t)x24);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                local_8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                local_10 = 0x42480000;
                x22 = (int64_t)(call_19_2);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                auto call_23_2 = sub_1276144(x21, x22, 1);
                *(int64_t*)((char*)(call_23_2) + 0xf8) = (*(int64_t*)((char*)(call_23_2) + 0xf8) | 0x1000);
                this->vfunc_121(call_23_2, &local_8, 1) /* PlantMelonpult::vfunc_121 */;
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
                RtWeakPtr_CopyAssign_0x14d920c((call_23_2 + 304), &local_20);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                this->m_plant->m_currentPlantActionIdx = -1;
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
                x0 = (int64_t)(this->m_targetedBoardEntities_end);
                if ((uint64_t)(x0) < (uint64_t)(this->m_targetedBoardEntities_cap)) {
                    sub_14d90ec(x0, &local_20);
                    this->m_targetedBoardEntities_end = (this->m_targetedBoardEntities_end + 8);
                } else {
                    sub_7ca3c0(x20, &local_20);
                }
                RtWeakPtr_Reset_0x14d9154(&local_20);
                x27 = (int64_t)((((int32_t)x27) + 1));
            }
            loc_e08024:
            RtWeakPtr_Reset_0x14d9154(&local_18);
            sub_14ea3b0(&local_28);
            goto loc_e07dac;
        }
        sub_14ea1fc(&local_28);
        x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0xd8));
        if (x21 == 0) {
            auto call_29_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_29_1) + 0x8) = 100;
            *(int64_t*)((char*)(x28) + 0xd8) = call_29_1;
            *(int64_t*)((char*)(call_29_1) + 0x88) = 0;
            *(int64_t*)(call_29_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_29_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_29_1 + 0x80)) = 0;
            memset@plt((call_29_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_29_1) + 0x78) = (call_29_1 + 0x80);
            *(int64_t*)((call_29_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_29_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_29_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x90) = (call_29_1 + 0x98);
            *(int32_t*)((char*)(call_29_1) + 0xa8) = 141;
            x21 = (int64_t)(call_29_1);
        }
        sub_11beef0(x21, 73, /* sret_x8= */ &local_28);
        x22 = 1;
        x24 = 0x42480000;
        loc_e080d4: // loop header
        auto call_31_1 = sub_14ea3cc(&local_28);
        auto v31_2 = (((int32_t)(call_31_1)) & ((int32_t)(((uint64_t)(x26) > (uint64_t)(((int64_t)(int32_t)(((int32_t)x27))))))));
        if (((v31_2) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_8);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
            auto vcall_36_2 = x21->vfunc_52();
            if (((vcall_36_2) & 1) != 0) {
                x8 = (int64_t)(this->m_targetedBoardEntities);
                if (x8_end != x8) {
                    x21 = 0;
                    x28 = 0;
                    do {
                        auto call_39_1 = sub_5ab660((x8 + x21), &local_20);
                        if (((call_39_1) & 1) != 0) goto loc_e082e8;
                        x8 = (int64_t)(this->m_targetedBoardEntities);
                        x21 = (int64_t)((x21 + 8));
                        x28 = (int64_t)((x28 + 1));
                    } while ((uint64_t)(((int64_t)((x8_end - x8)) >> 3)) > (uint64_t)(x28));
                }
                x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                this->m_plant->m_currentPlantActionIdx = ((int32_t)x22);
                local_8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                local_10 = (int64_t)(((int32_t)x24));
                auto call_45_2 = sub_1276144(this->m_plant, 0, 1);
                *(int64_t*)((char*)(call_45_2) + 0xf8) = (*(int64_t*)((char*)(call_45_2) + 0xf8) | 0x1000);
                this->vfunc_121(call_45_2, &local_8, 1) /* PlantMelonpult::vfunc_121 */;
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
                RtWeakPtr_CopyAssign_0x14d920c((call_45_2 + 304), &local_18);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                this->m_plant->m_currentPlantActionIdx = -1;
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
                x0 = (int64_t)(this->m_targetedBoardEntities_end);
                if ((uint64_t)(x0) < (uint64_t)(this->m_targetedBoardEntities_cap)) {
                    sub_14d90ec(x0, &local_18);
                    this->m_targetedBoardEntities_end = (this->m_targetedBoardEntities_end + 8);
                } else {
                    sub_7ca3c0(x20, &local_18);
                }
                RtWeakPtr_Reset_0x14d9154(&local_18);
                x27 = (int64_t)((((int32_t)x27) + 1));
            }
            loc_e082e8:
            RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_14ea3b0(&local_28);
            goto loc_e080d4;
        }
        auto call_50_1 = sub_14ea1fc(&local_28);
        x0 = (int64_t)(call_50_1);
        if (x25 == ((int64_t)((this->m_targetedBoardEntities_end - this->m_targetedBoardEntities)) >> 3)) {
            this->m_plant->m_currentPlantActionIdx = 1;
            x20 = 20;
            x22 = 0x2593760;
            loc_e0832c: // loop header
            auto call_52_1 = sub_14cee00();
            auto v52_2 = (*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0xd8) - ((int64_t)(int32_t)(((int32_t)(this->m_plant->m_column)))));
            auto call_52_3 = sub_14cee00();
            auto v52_4 = (*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8) + ((int64_t)(int32_t)(((int32_t)(((call_52_1 - (((uint64_t)(call_52_1) / (uint64_t)(v52_2)) * v52_2)) + this->m_plant->m_column)))) * (int64_t)(int32_t)(((int32_t)x20))));
            auto v52_5 = ((uint64_t)(call_52_3) / (uint64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0xdc)));
            auto v52_6 = ((call_52_3 - (v52_5 * *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0xdc))) << 32);
            x8 = (int64_t)((call_52_3 - (v52_5 * *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0xdc))));
            x9 = (int64_t)(*(int32_t*)((char*)((v52_4 + ((int64_t)(v52_6) >> 30))) + 0x200));
            x21 = (int64_t)(((call_52_1 - (((uint64_t)(call_52_1) / (uint64_t)(v52_2)) * v52_2)) + this->m_plant->m_column));
            if (((int32_t)(x9)) == 0) goto loc_e0832c;
            if (((int32_t)x9) == 3) goto loc_e0832c;
            *(float*)(&local_28) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x21) << 6))) + 232))))));
            *(float*)(&local_2c) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) * 76))) + 222))))));
            auto call_54_1 = sub_1276144(this->m_plant, 0, 1);
            *(int64_t*)((char*)(call_54_1) + 0xf8) = (*(int64_t*)((char*)(call_54_1) + 0xf8) | 0x1000);
            auto vcall_54_2 = this->vfunc_121(call_54_1, &local_28, 1) /* PlantMelonpult::vfunc_121 */;
            this->m_plant->m_currentPlantActionIdx = -1;
            x0 = (int64_t)(vcall_54_2);
        }
        this->m_timesSpecialFired = ((int32_t)((((int32_t)(this->m_timesSpecialFired)) + 1)));
        return x0;
        // 0xe07c74..0xe0854c: 566 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 101 basic blocks (30 unwind)
    }

    // vtable[18] @ 0xe074b4 (788 bytes, 197 instructions)
    // floats: [2.1219957954e-314,32,600]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        if (((vcall_0_1) & 1) != 0) {
            this->vfunc_16() /* PlantMelonpult::vfunc_16 */;
            x21 = 0;
        } else {
            sub_1276144(this->m_plant, arg1, ((int32_t)x20));
            auto vcall_2_2 = this->vfunc_112(0) /* PlantFramework::vfunc_112 */;
            local_20 = (int64_t)(vcall_2_2);
            this->vfunc_74(0, /* sret_x8= */ &local_10) /* PlantFramework::vfunc_74 */;
            this->vfunc_21(&local_10, 0, &local_20, /* sret_x8= */ &local_8) /* PlantFramework::vfunc_21 */;
            *(double*)(&local_18) = 2.1219957954e-314;
            local_10 = (int64_t)(((int32_t)(this->m_plant->m_column)));
            local_14 = (int64_t)(((int32_t)(this->m_plant->m_row)));
            this->vfunc_24(&local_10, ((int32_t)x20), /* sret_x8= */ &local_20) /* PlantFramework::vfunc_24 */;
            x22 = (int64_t)(call_2_6);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            local_10 = 0;
            local_18 = 0;
            auto call_6_3 = sub_5d8abc(&local_8);
            if (((call_6_3) & 1) != 0) {
                auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, &local_8, /* sret_x8= */ &local_20);
                auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x22 = (int64_t)(call_7_1);
                if (((call_7_3) & 1) != 0) goto loc_e07690;
                auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_8_1)));
                x0 = (int64_t)(call_8_2);
                if (x0 == 0) goto loc_e07690;
                auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x22 = (int64_t)(call_9_1);
                goto loc_e07694;
            }
            if (x22 != 0) {
                auto call_11_1 = sub_e077c8(this);
                auto vcall_11_2 = x22->vfunc_58(*(float*)((char*)(call_11_1) + 0x1cc));
                *(float*)(&local_10) = vcall_11_2;
                *(float*)(&local_14) = s1;
                *(float*)(&local_18) = s2;
            } else {
                *(float*)(&local_10) = (this->m_plant->m_position + 600.0f);
                local_14 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x1c))));
                local_18 = 0;
            }
            loc_e07704:
            this->vfunc_122() /* PlantMelonpult::vfunc_122 */;
            this->vfunc_121(x21, &local_10, ((int32_t)x20)) /* PlantMelonpult::vfunc_121 */;
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        return x21;
        loc_e07690:
        x22 = 0;
        loc_e07694:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_13_2 = sub_e077c8(this);
        auto vcall_13_3 = x22->vfunc_90(*(float*)((char*)(call_13_2) + 0x1cc));
        *(float*)(&local_10) = vcall_13_3;
        *(float*)(&local_14) = s1;
        *(float*)(&local_18) = s2;
        nzcv = arm64_fcmp_nzcv(vcall_13_3, this->m_plant->m_position); // 0xe076c8
        s1 = (float)(this->m_plant->m_position);
        if (vcall_13_3 < s1) {
            *(float*)(&local_10) = (s1 + 32.0f);
        }
        goto loc_e07704;
        // 0xe074b4..0xe077c8: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (6 unwind)
    }

    // vtable[40] @ 0xe071e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xe071e0..0xe071e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe071e8 (640 bytes, 160 instructions)
    // strings: ["onPlantfoodLoopedCallback"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        x19 = (int64_t)(this->m_targetedBoardEntities_end);
        x20 = (int64_t)(this);
        x22 = (int64_t)(this->m_targetedBoardEntities);
        if (x19 != x20->m_targetedBoardEntities) {
            do {
                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                x19 = (int64_t)((x19 - 8));
            } while (x22 != x19);
        }
        this->m_targetedBoardEntities_end = x22;
        this->m_timesSpecialFired = 0;
        sub_14d90e4(&local_e0, 0);
        local_f8 = 0;
        local_e8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        local_0 = 0;
        local_10 = 0;
        auto call_2_5 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_5);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_2_5) + 0x9) = *(__int128*)((char*)("onPlantfoodLoopedCallback") + 0x9);
        *(__int128*)(call_2_5) = *(__int128*)("onPlantfoodLoopedCallback");
        *(uint8_t*)((char*)(call_2_5) + 0x19) = 0;
        sub_68c408(&local_88, &local_28, sp);
        sub_14d90e4(&local_30, 0);
        local_38 = 0;
        local_48 = 0;
        sub_1277aec(this->m_plant, &local_e0, &local_88, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_88);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_e8) & 1) != 0) {
            operator_delete@plt(local_f8);
        }
        auto call_10_1 = RtWeakPtr_Reset_0x14d9154(&local_e0);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0xe071e8..0xe07468: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (5 unwind)
    }

    // vtable[99] @ 0xe07468 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->m_targetedBoardEntities_end);
        x21 = (int64_t)(this->m_targetedBoardEntities);
        if (x0->m_targetedBoardEntities_end != x0->m_targetedBoardEntities) {
            do {
                auto call_1_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x0 = (int64_t)(call_1_1);
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        this->m_targetedBoardEntities_end = x21;
        this->m_timesSpecialFired = 0;
        return x0;
        // 0xe07468..0xe074b4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[121] @ 0xe07a44 (560 bytes, 140 instructions)
    // floats: [0.1,0,2.3283064e-10]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_121(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = sub_e077c8();
        x21 = (int64_t)(call_0_1);
        if (((int32_t)(((int32_t)(arg3)))) == 1) {
            auto call_1_1 = sub_14ceebc((*(float*)((char*)(x21) + 0x1d0) * 0.1f));
            auto v1_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_1_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v1_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_1_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v1_4 = *(int64_t*)((char*)(call_1_1) + (((*(int64_t*)((char*)(call_1_1) + 0x1380) + 1) - (((uint64_t)(v1_2) >> 1) * 624)) << 3));
            auto v1_5 = *(int64_t*)((char*)(call_1_1) + (((*(int64_t*)((char*)(call_1_1) + 0x1380) + 397) - (((uint64_t)(v1_3) >> 1) * 624)) << 3));
            auto v1_6 = ((v1_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_1_1) + (*(int64_t*)((char*)(call_1_1) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_1_1) + (*(int64_t*)((char*)(call_1_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v1_4)) & 1)))) & 0x9908b0df) ^ v1_5) ^ ((uint64_t)(v1_6) >> 1));
            *(int64_t*)((char*)(call_1_1) + 0x1380) = ((*(int64_t*)((char*)(call_1_1) + 0x1380) + 1) - (((uint64_t)(v1_2) >> 1) * 624));
            float fv1_7 = (fmaxf((*(float*)((char*)(x21) + 0x1d0) * 0.1f), 0.0f) - fminf((*(float*)((char*)(x21) + 0x1d0) * 0.1f), 0.0f));
            auto v1_8 = (((uint64_t)(*(int64_t*)((char*)(call_1_1) + (*(int64_t*)((char*)(call_1_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v1_9 = (0x9d2c5680 & ((v1_8 ^ *(int64_t*)((char*)(call_1_1) + (*(int64_t*)((char*)(call_1_1) + 0x1380) << 3))) << 7));
            auto v1_10 = (0xefc60000 & ((v1_9 ^ (v1_8 ^ *(int64_t*)((char*)(call_1_1) + (*(int64_t*)((char*)(call_1_1) + 0x1380) << 3)))) << 15));
            auto v1_11 = (v1_10 ^ (v1_9 ^ (v1_8 ^ *(int64_t*)((char*)(call_1_1) + (*(int64_t*)((char*)(call_1_1) + 0x1380) << 3)))));
            float fv1_12 = (fminf((*(float*)((char*)(x21) + 0x1d0) * 0.1f), 0.0f) + (fv1_7 * (((float)((uint64_t)((v1_11 ^ ((uint64_t)(v1_11) >> 18))))) * 2.3283064e-10f)));
            auto call_1_13 = sub_14ceebc(fv1_12, (*(float*)((char*)(x21) + 0x1cc) * 0.1f));
            float fv1_14 = (fmaxf((*(float*)((char*)(x21) + 0x1cc) * 0.1f), 0.0f) - fminf((*(float*)((char*)(x21) + 0x1cc) * 0.1f), 0.0f));
            auto v1_15 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_1_13) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v1_16 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_1_13) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v1_17 = *(int64_t*)((char*)(call_1_13) + (((*(int64_t*)((char*)(call_1_13) + 0x1380) + 1) - (((uint64_t)(v1_15) >> 1) * 624)) << 3));
            auto v1_18 = *(int64_t*)((char*)(call_1_13) + (((*(int64_t*)((char*)(call_1_13) + 0x1380) + 397) - (((uint64_t)(v1_16) >> 1) * 624)) << 3));
            auto v1_19 = ((v1_17 & 0x7ffffffe) | (*(int64_t*)((char*)(call_1_13) + (*(int64_t*)((char*)(call_1_13) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_1_13) + (*(int64_t*)((char*)(call_1_13) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v1_17)) & 1)))) & 0x9908b0df) ^ v1_18) ^ ((uint64_t)(v1_19) >> 1));
            *(int64_t*)((char*)(call_1_13) + 0x1380) = ((*(int64_t*)((char*)(call_1_13) + 0x1380) + 1) - (((uint64_t)(v1_15) >> 1) * 624));
            auto v1_20 = (((uint64_t)(*(int64_t*)((char*)(call_1_13) + (*(int64_t*)((char*)(call_1_13) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v1_21 = (0x9d2c5680 & ((v1_20 ^ *(int64_t*)((char*)(call_1_13) + (*(int64_t*)((char*)(call_1_13) + 0x1380) << 3))) << 7));
            auto v1_22 = (0xefc60000 & ((v1_21 ^ (v1_20 ^ *(int64_t*)((char*)(call_1_13) + (*(int64_t*)((char*)(call_1_13) + 0x1380) << 3)))) << 15));
            auto v1_23 = (v1_22 ^ (v1_21 ^ (v1_20 ^ *(int64_t*)((char*)(call_1_13) + (*(int64_t*)((char*)(call_1_13) + 0x1380) << 3)))));
            float fv1_24 = (fminf((*(float*)((char*)(x21) + 0x1cc) * 0.1f), 0.0f) + (fv1_14 * (((float)((uint64_t)((v1_23 ^ ((uint64_t)(v1_23) >> 18))))) * 2.3283064e-10f)));
            s8 = (float)((*(float*)((char*)(x21) + 0x1d0) + fv1_12));
        } else {
            s8 = (float)(*(float*)((char*)(x21) + 0x1c8));
        }
        sub_ca2d50(arg1, arg2, d8);
        return arg1;
        // 0xe07a44..0xe07c74: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 17 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[122] @ 0xe078dc (180 bytes, 45 instructions)
    // strings: ["Play_Plant_MelonPult_Attack"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_122(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xb) = *(__int128*)((char*)("Play_Plant_MelonPult_Attack") + 0xb);
        *(__int128*)(call_0_1) = *(__int128*)("Play_Plant_MelonPult_Attack");
        *(uint8_t*)((char*)(call_0_1) + 0x1b) = 0;
        auto call_0_2 = sub_10b0608(this->m_plant, sp, 0.0f);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xe078dc..0xe07990: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[123] @ 0xe07990 (180 bytes, 45 instructions)
    // strings: ["Play_Plant_MelonPult_Nitro"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_123(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xa) = *(__int128*)((char*)("Play_Plant_MelonPult_Nitro") + 0xa);
        *(__int128*)(call_0_1) = *(__int128*)("Play_Plant_MelonPult_Nitro");
        *(uint8_t*)((char*)(call_0_1) + 0x1a) = 0;
        auto call_0_2 = sub_10b0608(this->m_plant, sp, 0.0f);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xe07990..0xe07a44: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xaa1398 (508 bytes, 127 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1398(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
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
        sub_11beef0(x19, 67, /* sret_x8= */ &local_18);
        x19 = 0;
        loc_aa145c:
        auto call_4_1 = sub_14ea3cc(&local_18);
        if (((call_4_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_9_2 = sub_c3e204(x20);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            x20 = (int64_t)(((int32_t)(call_9_2)));
            goto loc_aa1450;
        }
        sub_14ea1fc(&local_18);
        return ((int32_t)x19);
        loc_aa1450: // loop header
        x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)((~((int32_t)x20)))) & 1)))));
        goto loc_aa145c;
        // 0xaa1398..0xaa1594: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (5 unwind)
    }

    // helper @ 0xaa1594 (512 bytes, 128 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1594(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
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
        sub_11beef0(x19, 73, /* sret_x8= */ &local_18);
        x19 = 0;
        loc_aa1654:
        auto call_4_1 = sub_14ea3cc(&local_18);
        if (((call_4_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto vcall_9_2 = x20->vfunc_51();
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            x20 = (int64_t)(((int32_t)(vcall_9_2)));
            goto loc_aa164c;
        }
        sub_14ea1fc(&local_18);
        return ((int32_t)x19);
        loc_aa164c: // loop header
        x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)x20) & 1)))));
        goto loc_aa1654;
        // 0xaa1594..0xaa1794: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (5 unwind)
    }

    // helper @ 0xe06d00 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantMelonpult_getRtClass_0xe06d00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25860b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25860b0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantMelonpult", call_1_2, &PlantMelonpult_construct_0xe06dd0);
            PlantMelonpult_registerClass_0xe06e28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25860b0));
        }
        return x0;
        // 0xe06d00..0xe06d68: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe06dd0 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto PlantMelonpult_construct_0xe06dd0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantMelonpult;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        return call_0_1;
        // 0xe06dd0..0xe06e28: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe06e28 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantMelonpult_registerClass_0xe06e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantMelonpult";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantMelonpult_buildSymbols_0xe06ef4, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe06e28..0xe06eec: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe06ef4 (740 bytes, 185 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantMelonpult_buildSymbols_0xe06ef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25860b0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25860b0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantMelonpult", call_1_2, &PlantMelonpult_construct_0xe06dd0);
            PlantMelonpult_registerClass_0xe06e28();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25860b0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25860b0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25860b0) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantMelonpult", call_3_2, &PlantMelonpult_construct_0xe06dd0);
            PlantMelonpult_registerClass_0xe06e28();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25860b0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x17) = 0;
        local_0 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0xf) = *(int64_t*)((char*)("m_targetedBoardEntities") + 0xf);
        *(__int128*)(call_6_2) = *(__int128*)("m_targetedBoardEntities");
        local_10 = 0;
        auto call_6_3 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_3);
        *(int32_t*)((char*)(call_6_3) + 0x20) = ((int32_t)(0x3e203e79 /* 0.15648831f */));
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_6_3) = *(__int128*)("std::vector<RtWeakPtr<BoardEntity> >");
        *(__int128*)((char*)(call_6_3) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<BoardEntity> >") + 0x10);
        *(uint8_t*)((char*)(call_6_3) + 0x24) = 0;
        auto call_6_4 = sub_d9db8c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 16, call_6_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_timesSpecialFired";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        auto vcall_10_2 = arg0->vfunc_13(arg1, &sso_20, 40, vcall_10_1);
        x0 = (int64_t)(vcall_10_2);
        return x0;
        // 0xe06ef4..0xe071d8: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0xe077c8 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e077c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            auto call_5_1 = MelonpultProps_getRtClass_0x6166ac();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xe077c8..0xe078dc: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1060eac (212 bytes, 53 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1060eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_18 = 0;
        std::string sso_0 = "plantfood_on";
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_9dbce4(arg0, sp, 0, &local_18);
        *(int32_t*)((char*)(arg0) + 0x24c) = 1;
        return 1;
        // 0x1060eac..0x1060f80: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x126b93c (4 bytes, 1 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126b93c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x126b93c..0x126b940: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12777bc (816 bytes, 204 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12777bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x128))) == 0) {
            *(uint8_t*)((char*)(arg0) + 0x128) = 1;
            x21 = (int64_t)(call_1_1);
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 288));
            sub_153bc90(sp, 1);
            sub_9e06dc(x21, sp);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_1060eac(x20);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
            if (x20 == 0) {
                auto call_10_1 = operator_new@plt(104);
                memset@plt(call_10_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_10_1;
                *(int64_t*)(call_10_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_10_1);
            }
            s8 = (float)((*(float*)((char*)(x20) + 0x24) + 0.75f));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x4))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x44), s8); // 0x127791c
                if (*(float*)((char*)(x21) + 0x44) >= s8) goto loc_1277990;
            }
            if (x20 == 0) {
                auto call_14_1 = operator_new@plt(104);
                memset@plt(call_14_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_14_1;
                *(int64_t*)(call_14_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_14_1);
            }
            *(float*)((char*)(x21) + 0x44) = s8;
            *(int32_t*)((char*)(x21) + 0x40) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x24)));
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x4) = 1;
            sub_1279f84(arg0);
            arg0->vfunc_52(4);
            loc_1277990:
            auto vcall_16_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x126b93c);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_16_1));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_16_1) + 0x8));
            if (x21 != x23) {
                do {
                    x21->vfunc_5(arg0);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            auto vcall_21_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_29(*(int32_t*)((char*)(arg0) + 0x12c), *(int32_t*)((char*)(arg0) + 0x130), *(int32_t*)((char*)(arg0) + 0x134));
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xa8), ((float)((int32_t)(((int32_t)(vcall_21_1)))))); // 0x1277a30
            auto v21_2 = ((*(float*)((char*)(arg0) + 0xa8) > ((float)((int32_t)(((int32_t)(vcall_21_1)))))) ? ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0xa8))))) : ((int32_t)(vcall_21_1)));
            *(float*)((char*)(arg0) + 0xa4) = ((float)((int32_t)(((int32_t)(v21_2)))));
            std::string sso_0 = "Play_FoodApply";
            auto call_21_3 = sub_10b0608(arg0, sp, 0.0f, ((float)((int32_t)(((int32_t)(vcall_21_1))))));
            x0 = (int64_t)(call_21_3);
        }
        return x0;
        // 0x12777bc..0x1277aec: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (3 unwind)
    }

    // helper @ 0x1277aec (2888 bytes, 722 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1277aec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_140 = 0, local_148 = 0, local_158 = 0, local_18 = 0, local_198 = 0, local_1a0 = 0, local_1b0 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_6c = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_e8 = 0, local_f0 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0;
        sub_12777bc(arg0);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(call_0_4);
        x28 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        x8 = (int64_t)(*(uint8_t*)((char*)(x23) + 0x60));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_1277bb8;
            goto loc_1277c20;
        }
        if (*(int64_t*)((char*)(x23) + 0x68) != 0) {
            loc_1277bb8:
            x23 = (int64_t)RtWeakPtr_Resolve(&local_28);
            sub_10b0608(arg0, (x23 + 96), 0.0f);
        }
        loc_1277c20:
        auto vcall_13_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_28();
        x23 = (int64_t)(((int32_t)(vcall_13_1)));
        x26 = (int64_t)(&local_90);
        if (((int32_t)(x23)) >= 1) {
            x24 = (int64_t)TimeMgr::GetInstance();
            auto call_16_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_1, (arg0 + 280), /* sret_x8= */ &local_30);
            auto call_16_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            int64_t prev_x24_16 = x24;
            x24 = (int64_t)((arg0 + 280));
            x25 = (int64_t)(call_16_1);
            s8 = (float)(*(float*)((char*)(prev_x24_16) + 0x24));
            if (((call_16_3) & 1) == 0) {
                auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x25, ((int32_t)(call_17_1)));
                x0 = (int64_t)(call_17_2);
                if (x0 != 0) {
                    auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x25 = (int64_t)(call_18_1);
                    goto loc_1277cd4;
                }
            }
            x25 = 0;
            loc_1277cd4:
            RtWeakPtr_Reset_0x14d9154(&local_30);
            auto vcall_20_2 = x25->vfunc_49(((int32_t)x23));
            *(float*)((char*)(arg0) + 0xd4) = (s8 + vcall_20_2);
            x22 = (int64_t)RtWeakPtr_Resolve(x24);
            sub_14d90fc(&local_m60, arg1);
            local_m50 = 0;
            local_m48 = 0;
            local_m58 = 0;
            x0 = (int64_t)(((char*)(&local_m60) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_1277dec;
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
            x22 = (int64_t)(x28);
            goto loc_1277fec;
        }
        x24 = (int64_t)(call_26_1);
        x23 = (int64_t)RtWeakPtr_Resolve((arg0 + 280));
        auto vcall_34_2 = x24->vfunc_49(0);
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        d8 = (double)(vcall_34_2);
        if (x24 == 0) {
            auto call_35_1 = operator_new@plt(104);
            memset@plt(call_35_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_35_1;
            *(int64_t*)(call_35_1) = &vtable_TimeMgr;
            x24 = (int64_t)(call_35_1);
        }
        auto call_36_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_36_1, &local_28, /* sret_x8= */ &local_30);
        auto call_36_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        int64_t prev_x24_36 = x24;
        x24 = (int64_t)(call_36_1);
        s9 = (float)(*(float*)((char*)(prev_x24_36) + 0x24));
        if (((call_36_3) & 1) == 0) {
            auto call_37_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_37_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_37_1)));
            x0 = (int64_t)(call_37_2);
            if (x0 != 0) {
                auto call_38_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x24 = (int64_t)(call_38_1);
                goto loc_1277ed0;
            }
        }
        x24 = 0;
        loc_1277ed0:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        *(float*)((char*)(arg0) + 0xd4) = ((s8 + s9) + *(float*)((char*)(x24) + 0x54));
        auto call_40_2 = RtObjectIdMgr_GetInstance_0x14ead90(((s8 + s9) + *(float*)((char*)(x24) + 0x54)), (s8 + s9));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_40_2, x23, /* sret_x8= */ &local_30);
        auto call_40_4 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x22 = (int64_t)(call_40_2);
        if (((call_40_4) & 1) == 0) {
            auto call_41_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_41_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_41_1)));
            x0 = (int64_t)(call_41_2);
            if (x0 != 0) {
                auto call_42_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x22 = (int64_t)(call_42_1);
                goto loc_1277f38;
            }
        }
        x22 = 0;
        loc_1277f38:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_14d90fc(&local_e8, arg1);
        local_100 = 0;
        local_f0 = 0;
        x0 = (int64_t)(((char*)(&local_e8) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x120));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_12784b4;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_f0 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((x0 + 1));
                if (x23 != 0) goto loc_1278234;
                goto loc_1278244;
            }
            auto call_78_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_f0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_78_1);
            x26 = (int64_t)(&local_90);
            loc_1278234:
            memcpy@plt(x25, x24, x23);
            loc_1278244:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(__int128*)((char*)(x26) + 0x8c) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((char*)(&local_90) + 0x80) = *(__int128*)((char*)(arg1) + 0x28);
        sub_14d90fc(&local_90, arg2);
        local_a8 = 0;
        local_98 = 0;
        x0 = (int64_t)(((char*)(&local_90) + 8));
        x8 = (int64_t)((arg2 + 0x8));
        x26 = (int64_t)(&vtable_Sexy_Delegate0);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12784b8;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_98 = (int64_t)(((int32_t)((x21 << 1))));
                x24 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_1278304;
                goto loc_1278314;
            }
            auto call_87_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_98 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_87_1);
            loc_1278304:
            memcpy@plt(x24, x23, x21);
            loc_1278314:
            *(uint8_t*)((char*)(x24) + x21) = 0;
        }
        *(__int128*)((char*)(&local_90) + 0x34) = *(__int128*)((char*)(arg2) + 0x34);
        *(__int128*)((char*)(&local_90) + 0x28) = *(__int128*)((char*)(arg2) + 0x28);
        sub_14d90fc(&local_38, arg3);
        local_50 = 0;
        local_40 = 0;
        x0 = (int64_t)(((char*)(&local_38) + 8));
        x8 = (int64_t)((arg3 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12784bc;
            x21 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x20 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_12783cc;
                goto loc_12783dc;
            }
            auto call_96_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_96_1);
            loc_12783cc:
            memcpy@plt(x23, x21, x20);
            loc_12783dc:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(__int128*)(&local_6c) = *(__int128*)((char*)(arg3) + 0x34);
        *(__int128*)(&local_60) = *(__int128*)((char*)(arg3) + 0x28);
        ((auto(*)(...))(x27))(x22, -1, &local_e8, &local_90, &local_38);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_90);
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        loc_1278464:
        RtWeakPtr_Reset_0x14d9154();
        auto call_106_2 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_106_2);
        return x0;
        loc_1277dec:
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((uint64_t)(x24) < (uint64_t)(-16)) {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_m58 = (int64_t)(((int32_t)((x24 << 1))));
                x22 = (int64_t)(x28);
                x26 = (int64_t)((x0 + 1));
                if (x24 != 0) goto loc_1277fd4;
                goto loc_1277fe4;
            }
            auto call_50_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_m50 = (int64_t)(x24);
            local_m48 = (int64_t)(call_50_1);
            local_m58 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(x28);
            x26 = (int64_t)(call_50_1);
            loc_1277fd4:
            memcpy@plt(x26, x25, x24);
            loc_1277fe4:
            *(uint8_t*)((char*)(x26) + x24) = 0;
            x26 = (int64_t)(&local_90);
            loc_1277fec:
            *(__int128*)((char*)(&local_198) + 0x8c) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)((char*)(&local_198) + 0x80) = *(__int128*)((char*)(arg1) + 0x28);
            sub_14d90fc(&local_198, arg2);
            local_1b0 = 0;
            local_1a0 = 0;
            x0 = (int64_t)(((char*)(&local_198) + 8));
            x8 = (int64_t)((arg2 + 0x8));
            x27 = (int64_t)(&vtable_Sexy_Delegate0);
            x28 = (int64_t)(&local_198);
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12784ac;
                x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_1a0 = (int64_t)(((int32_t)((x21 << 1))));
                    x25 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_12780ac;
                    goto loc_12780bc;
                }
                auto call_59_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_1a0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_59_1);
                x26 = (int64_t)(&local_90);
                loc_12780ac:
                memcpy@plt(x25, x24, x21);
                loc_12780bc:
                *(uint8_t*)((char*)(x25) + x21) = 0;
            }
            *(__int128*)((char*)(x28) + 0x34) = *(__int128*)((char*)(arg2) + 0x34);
            *(__int128*)((char*)(x28) + 0x28) = *(__int128*)((char*)(arg2) + 0x28);
            sub_14d90fc(&local_140, arg3);
            local_158 = 0;
            local_148 = 0;
            x0 = (int64_t)(((char*)(&local_140) + 8));
            x8 = (int64_t)((arg3 + 0x8));
            x28 = (int64_t)(x22);
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12784b0;
                x21 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x18));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_148 = (int64_t)(((int32_t)((x20 << 1))));
                    x24 = (int64_t)((x0 + 1));
                    if (x20 != 0) goto loc_1278174;
                    goto loc_1278184;
                }
                auto call_68_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_148 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_68_1);
                loc_1278174:
                memcpy@plt(x24, x21, x20);
                loc_1278184:
                *(uint8_t*)((char*)(x24) + x20) = 0;
            }
            *(__int128*)((char*)(x26) + 0xe4) = *(__int128*)((char*)(arg3) + 0x34);
            *(__int128*)((char*)(x26) + 0xd8) = *(__int128*)((char*)(arg3) + 0x28);
            ((auto(*)(...))(local_10))(local_18, ((int32_t)x23), &local_m60, &local_198, &local_140);
            if (((local_148) & 1) != 0) {
                operator_delete@plt(local_158);
            }
            RtWeakPtr_Reset_0x14d9154(&local_140);
            if (((local_1a0) & 1) != 0) {
                operator_delete@plt(local_1b0);
            }
            RtWeakPtr_Reset_0x14d9154(&local_198);
            if (((local_m58) & 1) != 0) {
                operator_delete@plt(local_m48);
            }
            goto loc_1278464;
        }
        throw_length_error_0x5ac64c();
        loc_12784ac:
        throw_length_error_0x5ac64c();
        loc_12784b0:
        throw_length_error_0x5ac64c();
        loc_12784b4:
        throw_length_error_0x5ac64c();
        loc_12784b8:
        throw_length_error_0x5ac64c();
        loc_12784bc:
        throw_length_error_0x5ac64c();
        // 0x1277aec..0x1278634: 722 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 161 basic blocks (27 unwind)
    }

    // --- Complete Virtual Slot Table (124 slots of 0x2448508) ---
    //   [0] 0xe06d68  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe06eec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1012ac8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1012b3c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe071d8  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0xe07c74  own implementation (rendered above); introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xe074b4  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0x7c9dc0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe071e0  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe071e8  own implementation (rendered above); introduced by PlantFramework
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
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0x7ca0ec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0xe07468  own implementation (rendered above); introduced by PlantFramework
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
    //   [121] 0xe07a44  own implementation (rendered above); introduced by PlantMelonpult
    //   [122] 0xe078dc  own implementation (rendered above); introduced by PlantMelonpult
    //   [123] 0xe07990  own implementation (rendered above); introduced by PlantMelonpult
};
