// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ModernStage | VTable: 0x248ea58 (28 virtual slots) | type_info 0x248eb40
// C++ name: ModernStage
// Inheritance (RTTI primary bases): ModernStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root StageModule)
#pragma once
#include "../../arm64_intrinsics.h"

class ModernStage : public StageModule {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint8_t u8_a3; // +0xa3
    uint8_t u8_a8; // +0xa8
    int64_t ptr_b8; // +0xb8

    // vtable[0] @ 0x10939c0 (104 bytes, 26 instructions)
    // strings: ["ModernStage"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589d60));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589d60) = call_1_1;
            auto call_1_2 = sub_8201fc();
            call_1_1->vfunc_8("ModernStage", call_1_2, g_data_0x1093a28);
            sub_1093a80();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589d60));
        }
        return x0;
        // 0x10939c0..0x1093a28: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1093b48 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1093b48..0x1093b50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1094558 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ModernStage;
        if (((this->u8_a8) & 1) != 0) {
            operator_delete@plt(this->ptr_b8);
        }
        return StageModule_vfunc_2_0x681974(this);
        // 0x1094558..0x1094598: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1094598 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ModernStage;
        if (((this->u8_a8) & 1) != 0) {
            operator_delete@plt(this->ptr_b8);
        }
        StageModule_vfunc_2_0x681974(this);
        return operator_delete@plt(this);
        // 0x1094598..0x10945e0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x109406c (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        StageModule_vfunc_7_0x820f30(this);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1094110);
        auto call_0_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0xc35730, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x109406c..0x1094110: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x1093dd4 (296 bytes, 74 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        StageModule_vfunc_17_0x820dd8(this);
        this->u8_a3 = 1;
        auto call_0_2 = sub_ce4d8c();
        x20 = (int64_t)RtWeakPtr_Resolve((call_0_2 + 984));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x1b5))) != 0) {
            sub_1330f5c();
            sub_1330ff8();
            auto call_5_3 = sub_11c2a60();
            this->u8_a3 = ((int32_t)((((int32_t)((~((int32_t)(call_5_3))))) & 1)));
        }
        auto call_6_1 = sub_1093efc(this);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x1093dd4..0x1093efc: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[26] @ 0x109436c (352 bytes, 88 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = StageModule_vfunc_26_0x823e78(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->u8_a3)) != 0) {
            double fv1_1 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) / *(float*)((char*)(arg1) + 0x18)), (*(float*)((char*)(arg1) + 0x14) / *(float*)((char*)(arg1) + 0x1c)));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) / *(float*)((char*)(arg1) + 0x18));
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) / *(float*)((char*)(arg1) + 0x1c));
            auto call_1_2 = RtObjectIdMgr_GetInstance_0x14ead90(fv1_1, *(double*)((char*)(arg1) + 0x18));
            RtObjectIdMgr_GetInstance_0x681fec(g_data_0x2589d30, /* sret_x8= */ &local_8);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_2, &local_8, /* sret_x8= */ &local_10);
            auto call_1_5 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_1_2);
            if (((call_1_5) & 1) == 0) {
                auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_2_1)));
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x20 = (int64_t)(call_3_1);
                    goto loc_109440c;
                }
            }
            x20 = 0;
            loc_109440c:
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if (x20 != 0) {
                auto call_6_1 = sub_152282c();
                auto vcall_6_2 = x20->vfunc_4(call_6_1);
                x20 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x20 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_7_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 182);
            auto call_7_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 157);
            auto call_7_4 = sub_154fec4(arg1, x20, ((int32_t)(((int32_t)(call_7_2)))), ((int32_t)(call_7_3)));
            x0 = (int64_t)(call_7_4);
        }
        return x0;
        // 0x109436c..0x10944cc: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xdd9274 (148 bytes, 37 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd9274(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(int64_t*)(&g_data_0x2575d38) = arg0;
        *(int64_t*)(arg0) = &vtable_LevelOfTheDaySystem;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        return x0;
        // 0xdd9274..0xdd9308: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xddb8bc (756 bytes, 189 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddb8bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0;
        int64_t local_4 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(sret_x8);
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_2();
        x0 = (int64_t)(vcall_2_1);
        if (((x0) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_5_1 = x0->vfunc_3();
            if (vcall_5_1 != 0) {
                auto call_6_1 = sub_1245190();
                auto call_6_2 = sub_ddbdf4(call_6_1, ((int32_t)(call_6_1)));
                local_4 = 0;
                x20 = (int64_t)(call_6_2);
                if (x20 == 0) goto loc_ddb9a0;
                if (*(int64_t*)((char*)(x20) + 0x48) == *(int64_t*)((char*)(x20) + 0x40)) goto loc_ddb9a0;
                auto call_8_1 = sub_c6fe58(*(int64_t*)((char*)(x20) + 0x18));
                auto call_8_2 = sub_ddc200(call_8_1, *(int64_t*)((char*)(x20) + 0x40), ((int32_t)(call_8_1)), &local_4);
                x0 = (int64_t)(call_8_2);
                x20 = (int64_t)(call_8_2);
                if (x0 == 0) goto loc_ddb9a0;
                x8 = (int64_t)(*(uint8_t*)((x20 + 0x58)));
                x21 = (int64_t)((x20 + 0x58));
                if (((x8) & 1) != 0) goto loc_ddbaa0;
                if (((uint64_t)(x8) >> 1) != 0) goto loc_ddbaa8;
                goto loc_ddb9a0;
            }
            local_4 = 0;
            loc_ddb9a0: // loop header
            auto call_13_1 = sub_dd7e84();
            x0 = (int64_t)(call_13_1);
            x21 = (int64_t)(call_13_1);
            if (x0 != 0) {
                auto v14_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x28))) >> 1) : *(int64_t*)((char*)((x21 + 0x28)) + 0x8));
                x8 = (int64_t)(*(uint8_t*)((x21 + 0x28)));
                x20 = (int64_t)((x21 + 0x28));
                if (v14_1 == 11) {
                    auto call_15_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x38) : (x20 + 1)), "futuretease", 11);
                    x0 = (int64_t)(call_15_1);
                    if (((int32_t)(x0)) == 0) goto loc_ddba10;
                }
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                *(int64_t*)(sret_x8) = 0;
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) goto loc_ddba40;
                *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
                d0 = (double)(*(__int128*)(x20));
                loc_ddba08: // loop header
                *(__int128*)(sret_x8) = d0;
                goto loc_ddba18;
            }
        }
        loc_ddba10:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_ddba18: // loop header
        return x0;
        loc_ddba40:
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x38));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_ddba88;
                goto loc_ddba98;
            }
            auto call_26_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_26_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_26_1);
            loc_ddba88:
            auto call_27_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_27_1);
            loc_ddba98:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_ddba18;
        }
        loc_ddbb90:
        throw_length_error_0x5ac64c(sret_x8);
        loc_ddbaa0:
        if (*(int64_t*)((char*)(x20) + 0x60) == 0) goto loc_ddb9a0;
        loc_ddbaa8:
        x9 = (int64_t)((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(x20) + 0x60)));
        if (x9 != 11) {
            if (x9 != 4) goto loc_ddbb0c;
            if (((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x68) : (x21 + 1))))) != 0x656e6f6e) goto loc_ddbb0c;
            goto loc_ddb9a0;
        }
        auto call_34_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x68) : (x21 + 1)), "futuretease", 11);
        x0 = (int64_t)(call_34_1);
        if (((int32_t)(x0)) == 0) goto loc_ddb9a0;
        loc_ddbb0c:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
            d0 = (double)(*(__int128*)(x21));
            goto loc_ddba08;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x60));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x68));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_ddbb74;
                goto loc_ddbb84;
            }
            auto call_41_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_41_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_41_1);
            loc_ddbb74:
            auto call_42_1 = memcpy@plt(x19, x20, x21);
            x0 = (int64_t)(call_42_1);
            loc_ddbb84:
            *(uint8_t*)((char*)(x19) + x21) = 0;
            goto loc_ddba18;
        }
        goto loc_ddbb90;
        // 0xddb8bc..0xddbbb0: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (1 unwind)
    }

    // helper @ 0xddc48c (240 bytes, 60 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddc48c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_dd7e84();
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if (x19 != x22) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x20 = (int64_t)(v2_1);
                x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                x23 = (int64_t)(*(uint8_t*)(arg1));
                x24 = (int64_t)((arg1 + 1));
                x25 = (int64_t)((-((uint64_t)(*(uint8_t*)(arg1)) >> 1)));
                do {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)((x19 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x19 + 0x20))) >> 1) : *(int64_t*)((char*)((x19 + 0x20)) + 0x8));
                    x8 = (int64_t)((x19 + 0x20));
                    x9 = (int64_t)(*(uint8_t*)((x19 + 0x20)));
                    if (x20 == v3_1) {
                        x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x30) : (x8 + 1)));
                        if ((((int32_t)x23) & 1) == 0) {
                            if (x20 == 0) {
                                loc_ddc560:
                                return x19;
                            }
                            x8 = (int64_t)(x25);
                            x9 = (int64_t)(x24);
                            do {
                                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_ddc550;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != 0);
                            goto loc_ddc560;
                        }
                        if (x20 == 0) goto loc_ddc560;
                        auto call_11_1 = memcmp@plt(x21, x1, x20);
                        if (((int32_t)(call_11_1)) == 0) goto loc_ddc560;
                    }
                    loc_ddc550:
                    x19 = (int64_t)((x19 + 1040));
                } while (x19 != x22);
            }
        }
        x19 = 0;
        goto loc_ddc560;
        // 0xddc48c..0xddc57c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1093a80 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1093a80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ModernStage";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1093b50, 192, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1093a80..0x1093b48: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1093efc (368 bytes, 92 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto sub_1093efc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        sub_5afa28((this + 168), g_data_0x1c7dc30, 0);
        auto call_0_2 = sub_1094264();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)((this + 168));
        if (x0 != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c((x0 + 128));
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)((prev_x0_1 + 128));
            if (((x0) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x0 = (int64_t)(call_6_1);
                if (x21 != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    x0 = (int64_t)(call_11_1);
                    x8 = (int64_t)((x20 + 152));
                    if (x19 != x8) {
                        auto v12_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x98))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0xa8) : (x8 + 1));
                        auto v12_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x98)) >> 1) : *(int64_t*)((char*)(x20) + 0xa0));
                        auto call_12_3 = sub_5afa28(x19, v12_1, v12_2);
                        x0 = (int64_t)(call_12_3);
                    }
                }
            }
        }
        return x0;
        // 0x1093efc..0x109406c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x1094264 (264 bytes, 66 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1094264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_ce4d8c();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            x19 = (int64_t)RtWeakPtr_Resolve((call_1_1 + 984));
            auto call_5_2 = sub_10945fc(x19);
            x19 = (int64_t)(call_5_2);
            goto loc_1094318;
        }
        x19 = 0;
        loc_1094318:
        return x19;
        // 0x1094264..0x109436c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x10945fc (504 bytes, 126 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10945fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        if (*(int64_t*)((char*)(arg0) + 0xa8) == x8) {
            loc_1094634: // loop header
            x20 = 0;
            loc_1094638: // loop header
            return x20;
        }
        x23 = 0;
        x24 = 0;
        do {
            x21 = (int64_t)RtWeakPtr_Resolve((x8 + x23));
            if (x21 != 0) {
                auto call_10_1 = sub_8cf870();
                auto vcall_10_2 = x21->vfunc_4(call_10_1);
                if (((vcall_10_2) & 1) != 0) {
                    auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, &local_8, /* sret_x8= */ &local_10);
                    auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x20 = (int64_t)(call_11_1);
                    if (((call_11_3) & 1) != 0) goto loc_109477c;
                    auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_12_1)));
                    x0 = (int64_t)(call_12_2);
                    if (x0 == 0) goto loc_109477c;
                    auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x20 = (int64_t)(call_13_1);
                    goto loc_1094780;
                }
            }
            x21 = 1;
            loc_1094750: // loop header
            if ((((int32_t)x21) & 1) == 0) goto loc_1094638;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            x23 = (int64_t)((x23 + 8));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xa8) - x8)) >> 3)) > (uint64_t)(x24));
        goto loc_1094634;
        loc_109477c:
        x20 = 0;
        loc_1094780:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x20 != 0) {
            auto call_20_1 = sub_8cf870();
            auto vcall_20_2 = x20->vfunc_4(call_20_1);
            x20 = (int64_t)(((((vcall_20_2) & 1) != 0) ? x20 : 0));
            x21 = 0;
            goto loc_1094750;
        }
        x21 = 0;
        goto loc_1094750;
        // 0x10945fc..0x10947f4: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0x11c2a60 (128 bytes, 32 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c2a60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x8 = (int64_t)(*(uint8_t*)((x0 + 0xf0)));
            if (((x8) & 1) != 0) goto loc_11c2ab8;
            if (((uint64_t)(x8) >> 1) == 0) {
                loc_11c2ac0:
                return 0;
            }
            loc_11c2a84: // loop header
            x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x108));
            if (((x8) & 1) != 0) goto loc_11c2acc;
            if (((uint64_t)(x8) >> 1) == 0) {
                loc_11c2ad4:
                return 0;
            }
            loc_11c2a94: // loop header
            auto call_5_1 = sub_7b8278(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x7c8));
            x0 = (int64_t)((call_5_1 != 0));
        }
        return x0;
        loc_11c2ab8:
        if (*(int64_t*)((char*)(x0) + 0xf8) != 0) goto loc_11c2a84;
        goto loc_11c2ac0;
        loc_11c2acc:
        if (*(int64_t*)((char*)(x0) + 0x110) != 0) goto loc_11c2a94;
        goto loc_11c2ad4;
        // 0x11c2a60..0x11c2ae0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (28 slots of 0x248ea58) ---
    //   [0] 0x10939c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1093b48  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1094558  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1094598  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x109406c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x822284  inherited, implemented by StageModule; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x1093dd4  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x823a30  inherited, implemented by StageModule; introduced by StageModule
    //   [20] 0x8229b0  inherited, implemented by StageModule; introduced by StageModule
    //   [21] 0x823a68  inherited, implemented by StageModule; introduced by StageModule
    //   [22] 0x8226b0  inherited, implemented by StageModule; introduced by StageModule
    //   [23] 0x681a40  inherited, implemented by StageModule; introduced by StageModule
    //   [24] 0x681a48  inherited, implemented by StageModule; introduced by StageModule
    //   [25] 0x681a50  inherited, implemented by StageModule; introduced by StageModule
    //   [26] 0x109436c  own implementation (rendered above); introduced by StageModule
    //   [27] 0x821ca4  inherited, implemented by StageModule; introduced by StageModule
};
