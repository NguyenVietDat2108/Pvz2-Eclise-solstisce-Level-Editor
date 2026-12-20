// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ChallengeScoringUI | VTable: 0x2391a30 (48 virtual slots) | type_info 0x2391c10
// C++ name: ChallengeScoringUI
// Inheritance (RTTI primary bases): ChallengeScoringUI -> ChallengeUI -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x2391bc0 (offset_to_top -16, 4 slots): 0x71310c, 0x71328c, 0x81154c, 0x5c2384
// Secondary vtable 0x2391bf0 (offset_to_top -24, 3 slots): 0x71318c, 0x713314, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class ChallengeScoringUI : public ChallengeUI {
public:
    // Member Fields (17 RtClass / accessed offsets):
    __int128 u8_10; // +0x10
    int32_t i32_60; // +0x60
    float f32_1e0; // +0x1e0
    float f32_1e4; // +0x1e4
    int64_t ptr_1e8; // +0x1e8
    int32_t i32_1f0; // +0x1f0
    uint8_t u8_1f4; // +0x1f4
    uint8_t u8_1f5; // +0x1f5
    uint8_t u8_1f6; // +0x1f6
    uint8_t u8_1f7; // +0x1f7
    uint8_t u8_1f8; // +0x1f8
    uint8_t u8_1f9; // +0x1f9
    uint8_t u8_200; // +0x200
    int64_t ptr_210; // +0x210
    uint8_t u8_218; // +0x218
    int64_t ptr_228; // +0x228
    int64_t ptr_230; // +0x230

    // vtable[0] @ 0x7126b4 (104 bytes, 26 instructions)
    // strings: ["ChallengeScoringUI"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e640));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256e640) = call_1_1;
            auto call_1_2 = sub_810408();
            call_1_1->vfunc_8("ChallengeScoringUI", call_1_2, g_data_0x71271c);
            sub_71275c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e640));
        }
        return x0;
        // 0x7126b4..0x71271c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x712824 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x712824..0x71282c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x713090 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ChallengeScoringUI + 416)), 1, (&vtable_ChallengeScoringUI + 464));
        this->vtable = &vtable_ChallengeScoringUI;
        this->u8_10 = fv0_1;
        x0 = (int64_t)(this->ptr_230);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_230 = 0;
        }
        if (((this->u8_218) & 1) != 0) {
            operator_delete@plt(this->ptr_228);
        }
        if (((this->u8_200) & 1) != 0) {
            operator_delete@plt(this->ptr_210);
        }
        return ChallengeUI_vfunc_2_0x810ce4(this);
        // 0x713090..0x71310c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x713208 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ChallengeScoringUI + 416)), 1, (&vtable_ChallengeScoringUI + 464));
        this->vtable = &vtable_ChallengeScoringUI;
        this->u8_10 = fv0_1;
        x0 = (int64_t)(this->ptr_230);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_230 = 0;
        }
        if (((this->u8_218) & 1) != 0) {
            operator_delete@plt(this->ptr_228);
        }
        if (((this->u8_200) & 1) != 0) {
            operator_delete@plt(this->ptr_210);
        }
        ChallengeUI_vfunc_2_0x810ce4(this);
        return operator_delete@plt(this);
        // 0x713208..0x71328c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x713398 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_230);
        if (x0->ptr_230 != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            return sub_9dcc10(x19, *(float*)((char*)(x20) + 0x18), *(float*)((char*)(x20) + 0x1c));
        }
        return x0;
        // 0x713398..0x713410: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x713424 (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        auto call_0_1 = sub_153bc20(&local_20, 255, 255, 255, 255);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->u8_1f4)) != 0) {
            auto call_1_1 = sub_153bc20(&local_10, 255, 200, 200, 255);
            *(__int128*)(&local_20) = *(__int128*)(&local_10);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(this->u8_1f8)) != 0) {
            auto call_3_1 = sub_713518(this, arg1, &local_20);
            x0 = (int64_t)(call_3_1);
        }
        if (((int32_t)(this->u8_1f5)) != 0) {
            sub_153bb9c(&local_10, &local_20);
            if (((int32_t)(this->u8_1f7)) != 0) {
                sub_153bc20(sp, 0, 255, 0, 255);
                *(__int128*)(&local_10) = *(__int128*)(&local_0);
            }
            auto call_7_1 = sub_713bd8(this, arg1, &local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x713424..0x713518: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ecacc (424 bytes, 106 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ecacc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)(0x2574500));
        x24 = 0x2574500;
        x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2574500)) + 0x1e0));
        if (((int32_t)(x20)) != 0) {
            *(int32_t*)((char*)(x22) + 0x1e0) = ((int32_t)x20);
        }
        auto call_2_1 = sub_1641c4c();
        auto call_2_2 = sub_1644e7c(x22, call_2_1, arg0);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x21 = (int64_t)(call_2_2);
        if (x21 != 0) {
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x21 + 32));
        }
        if (((int32_t)x20) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x24)) + 0x1e0) = ((int32_t)x25);
        }
        auto call_6_1 = RtWeakPtr_IsNull_0x14d926c(sret_x8);
        x0 = (int64_t)(call_6_1);
        if (((x0) & 1) != 0) {
            local_0 = 0;
            local_10 = 0;
            auto call_7_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_7_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_7_1) + 0xf) = *(int64_t*)((char*)("POPANIM_MISSING_POPANIM") + 0xf);
            *(__int128*)(call_7_1) = *(__int128*)("POPANIM_MISSING_POPANIM");
            *(uint8_t*)((char*)(call_7_1) + 0x17) = 0;
            auto call_7_2 = sub_1641c4c();
            auto call_7_3 = sub_1644e7c(*(int64_t*)(x24), call_7_2, sp);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            x20 = (int64_t)(call_7_3);
            if (x20 != 0) {
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x20 + 32));
            }
            sub_14d91c8(sret_x8, &local_20);
            auto call_9_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_9_2);
            if (((local_0) & 1) != 0) {
                auto call_10_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0x5ecacc..0x5ecc74: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x71275c (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71275c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ChallengeScoringUI";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x71282c, 568, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x71275c..0x712824: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x713518 (1728 bytes, 432 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_713518(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_98 = 0;
        sub_153bc20(&local_80, 100, 100, 100, 255);
        sub_153bc20(&local_70, 255, 255, 255, 255);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(this);
        x27 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(x23->u8_1f4)) != 0) {
            sub_153bc20(&local_58, 128, 20, 20, 255);
            *(__int128*)(&local_80) = *(__int128*)(&local_58);
            sub_153bc20(&local_58, 255, 80, 80, 255);
            *(__int128*)(&local_70) = *(__int128*)(&local_58);
        }
        auto call_2_1 = sub_6d0e74(*(int64_t*)(0x25a4618), -42);
        auto call_2_2 = sub_6d0e74(*(int64_t*)(0x25a4618), -6);
        x20 = (int64_t)((((int32_t)(call_2_1)) + ((int32_t)(this->i32_60))));
        x21 = (int64_t)(((int32_t)(call_2_2)));
        x28 = 0x25a4618;
        if (((int32_t)(this->u8_1f9)) != 0) {
            if (this->ptr_230 != 0) goto loc_713890;
            auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x5ec96c(g_data_0x256e5f0, /* sret_x8= */ &local_40);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, &local_40, /* sret_x8= */ &local_58);
            auto call_4_4 = RtWeakPtr_IsNull_0x14d926c(&local_58);
            x24 = (int64_t)(call_4_1);
            if (((call_4_4) & 1) != 0) goto loc_7137bc;
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_58);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 == 0) goto loc_7137bc;
            auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_58);
            x24 = (int64_t)(call_6_1);
            goto loc_7137c0;
        }
        auto call_7_1 = sub_5e7aa4(g_data_0x256e550);
        sub_154fec4(arg1, call_7_1, ((int32_t)x20), ((int32_t)x21));
        sub_5d7904(g_data_0x256e550);
        auto call_7_4 = sub_1523624();
        sub_5d7904(g_data_0x256e550);
        auto call_7_6 = sub_152362c();
        nzcv = arm64_fcmp_nzcv(this->f32_1e4, 0.0f); // 0x7136bc
        x22 = (int64_t)(x27);
        x24 = (int64_t)(((int32_t)(call_7_4)));
        x25 = (int64_t)(((int32_t)(call_7_6)));
        s8 = (float)(this->f32_1e4);
        if (s8 == 0.0f) {
            s8 = (float)(((((int32_t)(this->i32_1f0)) > 1) ? 1.0f : s8)); // 0x7136d0
        }
        auto v9_1 = ((int32_t)((((1.0f - s8) * ((float)((int32_t)x25))) + ((float)((int32_t)x21)))));
        sub_154e9ac(arg1, (((1.0f - s8) * ((float)((int32_t)x25))) + ((float)((int32_t)x21))), ((1.0f - s8) * ((float)((int32_t)x25))));
        sub_1551b30(arg1, ((int32_t)x20), ((int32_t)(v9_1)), ((int32_t)x24), ((int32_t)((((int32_t)x25) - ((int32_t)(v9_1))))));
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_80);
        auto call_9_4 = sub_5e7aa4(g_data_0x256e578);
        sub_154fec4(arg1, call_9_4, ((int32_t)x20), ((int32_t)x21));
        sub_154eb48(arg1);
        auto v9_7 = (((int32_t)x25) - ((int32_t)(((int32_t)(((1.0f - (s8 * this->f32_1e0)) * ((float)((int32_t)x25))))))));
        sub_154e9ac(arg1, ((1.0f - (s8 * this->f32_1e0)) * ((float)((int32_t)x25))));
        sub_1551b30(arg1, ((int32_t)x20), ((int32_t)(((int32_t)(((1.0f - (s8 * this->f32_1e0)) * ((float)((int32_t)x25))))))), ((int32_t)x24), ((int32_t)(v9_7)));
        *(__int128*)((arg1 + 56)) = *(__int128*)(&local_70);
        auto call_9_10 = sub_5e7aa4(g_data_0x256e578);
        sub_154fec4(arg1, call_9_10, ((int32_t)x20), ((int32_t)x21));
        sub_154eb48(arg1);
        x27 = (int64_t)(x22);
        loc_7138f8:
        if (((int32_t)(this->u8_1f9)) != 0) {
            auto call_17_1 = sub_5e7aa4(g_data_0x256e578);
            sub_154fec4(arg1, call_17_1, ((int32_t)x20), ((int32_t)x21));
            sub_154e9ac(arg1);
            sub_1551d24(arg1, 2.0f, 2.0f, 0.0f, 0.0f);
            auto call_17_5 = sub_5e7aa4(g_data_0x256e5c8);
            auto call_17_6 = sub_6d0e74(*(int64_t*)(x28), 7);
            auto call_17_7 = sub_6d0e74(*(int64_t*)(x28), 10);
            auto v17_8 = ((((int32_t)((((int32_t)(((int32_t)(call_17_6)))) + ((int32_t)x20)))) >= 0) ? ((int32_t)((((int32_t)(((int32_t)(call_17_6)))) + ((int32_t)x20)))) : (((int32_t)((((int32_t)(((int32_t)(call_17_6)))) + ((int32_t)x20)))) + 1));
            auto v17_9 = ((((int32_t)((((int32_t)(call_17_7)) + ((int32_t)x21)))) >= 0) ? ((int32_t)((((int32_t)(call_17_7)) + ((int32_t)x21)))) : (((int32_t)((((int32_t)(call_17_7)) + ((int32_t)x21)))) + 1));
            sub_154fec4(arg1, call_17_5, ((int32_t)(((int32_t)(v17_8))) >> 1), ((int32_t)(((int32_t)(v17_9))) >> 1));
            auto call_17_11 = sub_154eb48(arg1);
            x0 = (int64_t)(call_17_11);
        } else {
            std_to_wstring@plt(this->i32_1f0, /* sret_x8= */ &local_40);
            sub_14a4c04((this + 536), "{", &local_40, /* sret_x8= */ &local_58);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            auto call_20_1 = sub_78dc64(*(int64_t*)(0x2575a08));
            auto call_20_2 = sub_6d0e74(*(int64_t*)(x28), 0);
            auto call_20_3 = sub_6d0e74(*(int64_t*)(x28), 7);
            sub_5d7904(g_data_0x256e550);
            auto call_20_5 = sub_1523624();
            local_20 = 0;
            local_30 = 0;
            x23 = (int64_t)(call_20_1);
            x24 = (int64_t)(((int32_t)(call_20_2)));
            x25 = (int64_t)(((int32_t)(call_20_3)));
            x26 = (int64_t)(((int32_t)(call_20_5)));
            if (((local_58) & 1) == 0) {
                local_30 = (int64_t)(local_68);
                *(__int128*)(&local_20) = *(__int128*)(&local_58);
            } else {
                sub_5b5b84(&local_20, local_68, local_60);
            }
            sub_153bb9c(&local_10, x22);
            auto call_23_2 = sub_16b3a3c(x23, arg1, &local_20, 1, &local_10, 0, ((float)((int32_t)(((int32_t)((((int32_t)x24) + ((int32_t)x20))))))), ((float)((int32_t)(((int32_t)((((int32_t)x25) + ((int32_t)x21))))))), ((float)((int32_t)x26)));
            x0 = (int64_t)(call_23_2);
            if (((local_20) & 1) != 0) {
                auto call_24_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_24_1);
            }
            if (((local_58) & 1) != 0) {
                auto call_26_1 = operator_delete@plt(local_68);
                x0 = (int64_t)(call_26_1);
            }
        }
        return x0;
        loc_7137bc:
        x24 = 0;
        loc_7137c0:
        RtWeakPtr_Reset_0x14d9154(&local_58);
        if (x24 != 0) {
            auto call_12_1 = sub_154076c();
            auto vcall_12_2 = x24->vfunc_4(call_12_1);
            x24 = (int64_t)(((((vcall_12_2) & 1) != 0) ? x24 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        auto call_13_2 = sub_9d8dac();
        auto call_13_3 = sub_9da30c(x24, call_13_2);
        this->ptr_230 = call_13_3;
        sub_153bc90(&local_58, 1);
        sub_9e06dc(call_13_3, &local_58);
        local_58 = 0;
        local_60 = 0;
        local_58 = 20;
        local_68 = 0;
        std::string sso_58 = "animation2";
        local_98 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(this->ptr_230, &sso_58, 0, &local_98);
        loc_713890:
        sub_154e9ac(arg1);
        auto call_15_2 = sub_6d0e74(*(int64_t*)(x28), -45);
        auto call_15_3 = sub_6d0e74(*(int64_t*)(x28), -44);
        float fv15_4 = (*(float*)((char*)(arg1) + 0x10) + ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_15_2)))) + ((int32_t)x20))))))));
        float fv15_5 = (*(float*)((char*)(arg1) + 0x14) + ((float)((int32_t)(((int32_t)((((int32_t)(call_15_3)) + ((int32_t)x21))))))));
        *(float*)((char*)(arg1) + 0x10) = fv15_4;
        *(float*)((char*)(arg1) + 0x14) = fv15_5;
        sub_9dcc7c(this->ptr_230, arg1, fv15_4, fv15_5, ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_15_2)))) + ((int32_t)x20))))))), ((float)((int32_t)(((int32_t)((((int32_t)(call_15_3)) + ((int32_t)x21))))))));
        sub_9dbcd0(this->ptr_230, 0.9f);
        sub_154eb48(arg1);
        goto loc_7138f8;
        // 0x713518..0x713bd8: 432 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 44 basic blocks (8 unwind)
    }

    // helper @ 0x713bd8 (452 bytes, 113 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_713bd8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        sub_14d2968(this->ptr_1e8, /* sret_x8= */ &local_28);
        sub_14a4c04((this + 512), "{", &local_28, /* sret_x8= */ &local_40);
        x21 = (int64_t)(this);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_2_1 = sub_78dc64(*(int64_t*)(0x2575a08));
        auto call_2_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_2_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        auto call_2_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 230);
        local_10 = 0;
        local_20 = 0;
        x21 = (int64_t)(call_2_1);
        x22 = (int64_t)(((int32_t)(call_2_2)));
        x23 = (int64_t)(((int32_t)(call_2_3)));
        x24 = (int64_t)(((int32_t)(call_2_4)));
        x26 = (int64_t)(this->u8_1f6);
        if (((local_40) & 1) == 0) {
            local_20 = (int64_t)(local_50);
            *(__int128*)(&local_10) = *(__int128*)(&local_40);
        } else {
            sub_5b5b84(&local_10, local_50, local_48);
        }
        sub_153bb9c(sp, arg2);
        auto call_5_2 = sub_16b3a3c(x21, arg1, &local_10, (((int32_t)((((int32_t)x26) ^ 1))) & 255), sp, 0, ((float)((int32_t)x22)), ((float)((int32_t)x23)), ((float)((int32_t)x24)));
        x0 = (int64_t)(call_5_2);
        if (((local_10) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_6_1);
        }
        if (((local_40) & 1) != 0) {
            auto call_8_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x713bd8..0x713d9c: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0x810408 (104 bytes, 26 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_810408(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25718a8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25718a8) = call_1_1;
            auto call_1_2 = sub_5bb1e0();
            call_1_1->vfunc_8("ChallengeUI", call_1_2, g_data_0x8104d8);
            sub_810518();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25718a8));
        }
        return x0;
        // 0x810408..0x810470: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x810518 (200 bytes, 50 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_810518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ChallengeUI";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x8105e8, 0x1e0, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x810518..0x8105e0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9dbcd0 (12 bytes, 3 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dbcd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x28) = farg0;
        return;
        // 0x9dbcd0..0x9dbcdc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14d2968 (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d2968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1558fa0(arg0);
        // 0x14d2968..0x14d296c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1551d24 (24 bytes, 6 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x18) = farg0;
        *(float*)((char*)(arg0) + 0x1c) = farg1;
        double fv0_1 = simd_pack_f32x2((farg2 + *(float*)((char*)(arg0) + 0x10)), (farg3 + *(float*)((char*)(arg0) + 0x14)));
        *(float*)((char*)(arg0) + 0x20) = (farg2 + *(float*)((char*)(arg0) + 0x10));
        *(float*)((char*)(arg0) + 0x24) = (farg3 + *(float*)((char*)(arg0) + 0x14));
        return;
        // 0x1551d24..0x1551d3c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1558fa0 (188 bytes, 47 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1558fa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if ((x0 & (1ULL << 63)) == 0) {
            auto call_1_1 = sub_155905c(/* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_1);
        } else {
            sub_155905c((-x0), /* sret_x8= */ sp);
            auto call_2_2 = sub_7bd5d8(sp, 0, "-", 1);
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_2_2) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(call_2_2);
            *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
            *(int64_t*)(call_2_2) = 0;
            x0 = (int64_t)(call_2_2);
            if (((local_0) & 1) != 0) {
                auto call_3_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_3_1);
            }
        }
        return x0;
        // 0x1558fa0..0x155905c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x16b3a3c (352 bytes, 88 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3a3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x2 = (int64_t)(arg2);
        x21 = (int64_t)(arg4);
        x22 = (int64_t)(((int32_t)(arg3)));
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x2);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x2) + 0x10), *(int64_t*)((char*)(x2) + 0x8));
        }
        auto call_3_1 = sub_16b3b9c(arg0, sp, ((int32_t)x22), arg4, farg0, farg1, farg2);
        x21 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (arg5 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)(arg5), 1.0f); // 0x16b3afc
            s0 = (float)(*(float*)(arg5));
            s1 = (float)(*(float*)((char*)(arg5) + 0x4));
            s2 = (float)(1.0f);
            if (s0 == s2) {
                nzcv = arm64_fcmp_nzcv(s1, s2); // 0x16b3b04
                if (s1 == s2) goto loc_16b3b24;
            }
            sub_16b613c(x21, s0, s1, farg0, farg1);
        }
        loc_16b3b24:
        auto call_9_1 = sub_16b6be0(x21, arg1, 0, -1);
        x0 = (int64_t)(call_9_1);
        if (x21 != 0) {
            sub_16b5c2c(x21);
            auto call_10_2 = operator_delete@plt(x21);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        // 0x16b3a3c..0x16b3b9c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x16b3b9c (600 bytes, 150 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3b9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x3 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_378 = 0, local_3c = 0, local_40 = 0, local_50 = 0;
        auto call_0_1 = sub_153c064(arg3);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg3);
        if (((call_0_1) & 1) != 0) {
            sub_153bba8(&local_40, *(int32_t*)((char*)(arg0) + 0x270));
        } else {
            sub_153bb9c(&local_40, arg3);
        }
        sub_16df248(&local_378, 0);
        sub_16db750(&local_50, 0);
        local_30 = 0;
        local_20 = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_6_1 = sub_16b4688(arg0, &local_20, ((int32_t)(farg2)), &local_3c);
        x20 = (int64_t)(call_6_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        *(int32_t*)((char*)(x20) + 0x290) = ((int32_t)x21);
        local_10 = 0;
        local_0 = 0;
        x22 = (int64_t)(*(int32_t*)((char*)(x20) + 0x290));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_11_1 = sub_16b76cc(sp);
        x1 = (int64_t)(call_11_1);
        x3 = (int64_t)((x20 + 8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (((x8) & 1) == 0) {
            x2 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x2 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        sub_16e3494(&local_378, x1, x2, x3, &local_50, 127, farg0, farg1, (farg0 + farg2), farg1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(int32_t*)((char*)(x20) + 0x290) = ((int32_t)x22);
        sub_16b706c();
        auto call_16_2 = sub_16b7c84();
        auto call_16_3 = sub_153be9c(&local_40);
        sub_16b6160(call_16_2, ((int32_t)(call_16_3)));
        sub_16b60f8(call_16_2, &local_50);
        sub_16b6154(call_16_2, 0);
        sub_16b619c(call_16_2, 1.0f);
        sub_16b4550(&local_50);
        sub_16df530(&local_378);
        x19 = (int64_t)(call_16_2);
        return x19;
        // 0x16b3b9c..0x16b3df4: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (48 slots of 0x2391a30) ---
    //   [0] 0x7126b4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x712824  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x713090  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x713208  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x810efc  inherited, implemented by ChallengeUI; introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0x5c2364  inherited, implemented by UIWidget; introduced by UIWidget
    //   [16] 0x5c2368  inherited, implemented by UIWidget; introduced by UIWidget
    //   [17] 0x5c236c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x5bf128  inherited, implemented by UIWidget; introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x713398  own implementation (rendered above); introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x5c2380  inherited, implemented by UIWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0x5c2318  inherited, implemented by UIWidget; introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x5c2320  inherited, implemented by UIWidget; introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x5c2334  inherited, implemented by UIWidget; introduced by UIWidget
    //   [35] 0x5c2338  inherited, implemented by UIWidget; introduced by UIWidget
    //   [36] 0x5c233c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [37] 0x5c2340  inherited, implemented by UIWidget; introduced by UIWidget
    //   [38] 0x5c2344  inherited, implemented by UIWidget; introduced by UIWidget
    //   [39] 0x5c2348  inherited, implemented by UIWidget; introduced by UIWidget
    //   [40] 0x5c234c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [41] 0x5c2350  inherited, implemented by UIWidget; introduced by UIWidget
    //   [42] 0x5c2354  inherited, implemented by UIWidget; introduced by UIWidget
    //   [43] 0x5c2358  inherited, implemented by UIWidget; introduced by UIWidget
    //   [44] 0x5c235c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [45] 0x5c2360  inherited, implemented by UIWidget; introduced by UIWidget
    //   [46] 0x8117c8  inherited, implemented by ChallengeUI; introduced by ChallengeUI
    //   [47] 0x713424  own implementation (rendered above); introduced by ChallengeUI
};
