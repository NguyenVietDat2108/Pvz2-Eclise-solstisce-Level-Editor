// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GameAssetWidget | VTable: 0x248ec60 (99 virtual slots) | type_info 0x248ef80
// C++ name: GameAssetWidget
// Inheritance (RTTI primary bases): GameAssetWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class GameAssetWidget : public Sexy_Widget {
public:
    // Member Fields (19 RtClass / accessed offsets):
    uint8_t u8_b6; // +0xb6
    uint8_t u8_b7; // +0xb7
    uint8_t u8_b8; // +0xb8
    __int128 u8_bc; // +0xbc
    float f32_c0; // +0xc0
    float f32_c4; // +0xc4
    float f32_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    float f32_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    int64_t ptr_f0; // +0xf0
    float f32_f8; // +0xf8
    float f32_fc; // +0xfc
    int64_t ptr_100; // +0x100
    double f64_108; // +0x108
    float f32_10c; // +0x10c
    double f64_110; // +0x110
    float f32_114; // +0x114

    // vtable[2] @ 0x1095678 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_GameAssetWidget;
        if (((int32_t)(this->u8_b8)) != 0) {
            x0 = (int64_t)(this->ptr_e0);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_e0 = 0;
            }
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x1095678..0x10956c8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10956c8 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_GameAssetWidget;
        if (((int32_t)(this->u8_b8)) != 0) {
            x0 = (int64_t)(this->ptr_e0);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_e0 = 0;
            }
        }
        Sexy_Widget_vfunc_2_0x14cbea0(this);
        return operator_delete@plt(this);
        // 0x10956c8..0x1095720: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1095e60 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double d0 = 0.0, d1 = 0.0;
        auto call_0_1 = Sexy_WidgetContainer_vfunc_9_0x163e4bc(this);
        d1 = (double)(simd_sub_2s(*(double*)(sret_x8), this->f64_108)); // 0x1095e84
        *(double*)(sret_x8) = d1;
        d0 = (double)(simd_add_2s(this->f64_110, this->f64_108)); // 0x1095e90
        d0 = (double)(simd_add_2s(d0, *(double*)((char*)(sret_x8) + 0x8))); // 0x1095e94
        *(double*)((char*)(sret_x8) + 0x8) = d0;
        return call_0_1;
        // 0x1095e60..0x1095ea4: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x1095de0 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_b6)) != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0xe0));
            if (x19 != 0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                return sub_9dcc10(x19, *(float*)((char*)(x20) + 0x18), *(float*)((char*)(x20) + 0x1c));
            }
        }
        return x0;
        // 0x1095de0..0x1095e60: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x1095be8 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s2 = 0.0f;
        double d2 = 0.0;
        int64_t local_8 = 0;
        *(__int128*)((char*)(arg1) + 0x38) = this->u8_bc;
        x0 = (int64_t)(this);
        x2 = (int64_t)(this->ptr_e0);
        x8 = (int64_t)(this->ptr_d0);
        x9 = (int64_t)(this->ptr_e8);
        x10 = (int64_t)(this->ptr_f0);
        s2 = (float)(this->f32_d8);
        if (x0->ptr_e0 != 0) {
            local_8 = (int64_t)(x9);
            auto call_1_1 = sub_1095720(x0, arg1, x2, &local_8);
            x0 = (int64_t)(call_1_1);
        } else {
            if (x8 != 0) {
                *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                auto call_3_1 = sub_1095a1c(x0, arg1, x8, d2);
                *(uint8_t*)((char*)(arg1) + 0x54) = 0;
                x0 = (int64_t)(call_3_1);
            }
        }
        return x0;
        // 0x1095be8..0x1095c84: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x1095c84 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_d0 = arg1;
        this->f32_d8 = farg0;
        return;
        // 0x1095c84..0x1095c90: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x1095c90 (284 bytes, 71 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        if (((int32_t)(this->u8_b8)) != 0) {
            x0 = (int64_t)(this->ptr_e0);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_e0 = 0;
            }
        }
        this->ptr_e0 = arg1;
        this->f32_f8 = farg0;
        this->f32_fc = farg1;
        this->u8_e8 = *(__int128*)(arg2);
        x22 = (int64_t)RtWeakPtr_Resolve(arg3);
        this->ptr_100 = x21;
        this->u8_b8 = ((int32_t)((((int32_t)x20) & 1)));
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x1095c90..0x1095dac: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[94] @ 0x1095dac (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_d0 = arg5;
        this->f32_d8 = farg2;
        this->ptr_e0 = arg2;
        this->u8_bc = *(__int128*)(arg1);
        this->f32_f8 = farg0;
        this->f32_fc = farg1;
        this->ptr_100 = arg4;
        this->u8_e8 = *(__int128*)(arg3);
        return;
        // 0x1095dac..0x1095dd4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x1095dd4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_b6 = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x1095dd4..0x1095de0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0x1095ea4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_b7 = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x1095ea4..0x1095eb0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[97] @ 0x1095eb0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (this->ptr_e0 != 0);
        // 0x1095eb0..0x1095ec0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x1095ec0 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_97() /* GameAssetWidget::vfunc_97 */;
        return (((int32_t)((~((int32_t)(vcall_0_1))))) & 1);
        // 0x1095ec0..0x1095ee4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ac2b0 (648 bytes, 162 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ac2b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(arg2);
        if (((int32_t)(x19)) <= 1) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
            auto call_1_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_1_3) & 1) == 0) goto loc_5ac3e8;
            auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_8, /* sret_x8= */ &local_10);
            auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_2_1);
            if (((call_2_3) & 1) != 0) goto loc_5ac3fc;
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 == 0) goto loc_5ac3fc;
            auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_4_1);
            goto loc_5ac400;
        }
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2569d00));
        if (x22 == 0) {
            operator_new@plt(40);
            sub_1094f04();
            x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd00));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
        auto call_7_3 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
        if (((call_7_3) & 1) != 0) {
            auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, sp, /* sret_x8= */ &local_10);
            auto call_8_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x23 = (int64_t)(call_8_1);
            if (((call_8_3) & 1) != 0) goto loc_5ac410;
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 == 0) goto loc_5ac410;
            auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x23 = (int64_t)(call_10_1);
            goto loc_5ac414;
        }
        x23 = 0;
        loc_5ac41c:
        auto call_17_1 = sub_1095064(x22, ((int32_t)x21));
        auto call_17_2 = sub_130d338(call_17_1, arg3, ((int32_t)x19));
        x21 = (int64_t)(call_17_2);
        x22 = (int64_t)(call_17_1);
        if (x21 == 0) {
            auto vcall_18_1 = x23->vfunc_0();
            auto call_18_2 = sub_8ae6d4(x23, vcall_18_1, 65, 1);
            sub_130db80(x22, call_18_2, ((int32_t)x19));
            sub_130d53c(x22, call_18_2, arg3, ((int32_t)x19));
            x21 = (int64_t)(call_18_2);
        }
        loc_5ac494:
        RtWeakPtr_Reset_0x14d9154();
        return x21;
        loc_5ac3e8:
        x21 = 0;
        goto loc_5ac494;
        loc_5ac3fc:
        x21 = 0;
        loc_5ac400:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_5ac494;
        loc_5ac410:
        x23 = 0;
        loc_5ac414:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_5ac41c;
        // 0x5ac2b0..0x5ac538: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

    // helper @ 0x8ae6d4 (180 bytes, 45 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8ae6d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_8ae4cc(arg1, ((int32_t)(arg2)), ((int32_t)(arg3)));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_0_1 + 8));
        sub_14ffca8(arg0, call_0_1);
        RtWeakPtr_CopyAssign_0x14d920c((call_0_1 + 8), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(call_0_1);
        return x19;
        // 0x8ae6d4..0x8ae788: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xa931c0 (104 bytes, 26 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a931c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577f00));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2577f00) = call_1_1;
            auto call_1_2 = sub_107385c();
            call_1_1->vfunc_8("CollectablePresentType", call_1_2, g_data_0xa93290);
            sub_a932e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577f00));
        }
        return x0;
        // 0xa931c0..0xa93228: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa932e4 (192 bytes, 48 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a932e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CollectablePresentType";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa933ac, 352, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa932e4..0xa933a4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1067c54 (104 bytes, 26 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1067c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589920));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589920) = call_1_1;
            auto call_1_2 = sub_9c69dc();
            call_1_1->vfunc_8("ZombieType", call_1_2, g_data_0x1067d24);
            sub_1067d64();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589920));
        }
        return x0;
        // 0x1067c54..0x1067cbc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1067d64 (856 bytes, 214 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1067d64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_18 = 12;
        local_28 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        std::string sso_18 = "flag_normal";
        local_30 = 1;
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
        sso_18 = "flag_veteran";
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
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                sso_18 = "ZombieFlagType";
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
                goto loc_1067f8c;
            }
            x0 = (int64_t)(x20);
            loc_1067f8c:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        x0 = (int64_t)(call_23_1);
        if (x0 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            if (x0 != 0) {
                sso_18 = "ZombieType";
                auto vcall_25_1 = x0->vfunc_5(&sso_18, g_data_0x106828c, 248, 0);
                x0 = (int64_t)(vcall_25_1);
            }
        }
        return x0;
        // 0x1067d64..0x10680bc: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 49 basic blocks (5 unwind)
    }

    // helper @ 0x1095064 (404 bytes, 101 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1095064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(((arg0 + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 3)) + 0x10));
        if (*(int64_t*)(((arg0 + (((int64_t)(int32_t)(((int32_t)(x1)))) << 3)) + 0x10)) != 0) {
            loc_1095090: // loop header
            x0 = (int64_t)(*(int64_t*)(x21));
            return x0;
        }
        if (((int32_t)x1) != 2) {
            if (((int32_t)x1) != 1) {
                if (((int32_t)x1) != 0) goto loc_1095090;
                auto call_6_1 = operator_new@plt(72);
                std::string sso_0 = "OverrideZombieLevel";
                sub_130d164(call_6_1, sp);
                x19 = (int64_t)(call_6_1);
                goto loc_10951a8;
            }
            auto call_7_1 = operator_new@plt(72);
            sso_0 = "OverrideGridItemLevel";
            sub_130d164(call_7_1, sp);
            x19 = (int64_t)(call_7_1);
            goto loc_10951a8;
        }
        auto call_8_1 = operator_new@plt(72);
        local_0 = 0;
        local_10 = 0;
        auto call_8_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_8_2) + 0xe) = *(__int128*)((char*)("OverridePlantMasteryLevelOnAll") + 0xe);
        *(__int128*)(call_8_2) = *(__int128*)("OverridePlantMasteryLevelOnAll");
        *(uint8_t*)((char*)(call_8_2) + 0x1e) = 0;
        sub_130d164(call_8_1, sp);
        x19 = (int64_t)(call_8_1);
        loc_10951a8:
        *(int64_t*)(x21) = x19;
        if (((local_0) & 1) == 0) goto loc_1095090;
        operator_delete@plt(local_10);
        goto loc_1095090;
        // 0x1095064..0x10951f8: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x1095720 (764 bytes, 191 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1095720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d1 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        sub_14cd32c(&local_10);
        sub_14cd340(&local_10);
        auto v0_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(arg3) + 0x8)))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(arg3) + 0x8)))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(arg3) + 0x8)))))) + 1));
        float fv0_4 = ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_3))) >> 1))) - ((int32_t)(*(int32_t*)(arg3)))))))));
        float fv0_5 = (*(float*)(&local_18) + ((((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c)))))) * farg1) + fv0_4));
        *(float*)(&local_18) = fv0_5;
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x50))); // 0x10957b8
        *(float*)(&local_24) = ((s1 * farg0) + *(float*)(&local_24));
        x22 = (int64_t)(arg4);
        if (x22 != 0) {
            auto call_1_1 = sub_c6bb70();
            auto vcall_1_2 = arg4->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                auto call_2_1 = sub_c6cd8c(arg4, -1, -1, 0);
                auto call_2_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(call_2_1) + 0xe4));
                *(float*)(&local_18) = (*(float*)(&local_18) + 0.0f);
                s0 = (float)((*(float*)(&local_24) - call_2_2));
            } else {
                auto call_3_1 = sub_1067c54();
                auto vcall_3_2 = arg4->vfunc_4(call_3_1);
                if (((vcall_3_2) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg4 + 224));
                    auto call_4_3 = sub_5ac2b0((arg4 + 244), 0, &local_8, (arg4 + 8), 1);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    auto call_4_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(call_4_3) + 0xe8));
                    *(float*)(&local_18) = (*(float*)(&local_18) + 0.0f);
                    *(float*)(&local_24) = (*(float*)(&local_24) - call_4_5);
                    auto call_4_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(call_4_3) + 0x64), *(float*)(&local_24), 0.0f);
                    auto call_4_7 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(call_4_3) + 0x68), *(float*)((char*)(call_4_3) + 0x68));
                    *(float*)(&local_18) = (call_4_6 + *(float*)(&local_18));
                    *(float*)(&local_24) = (call_4_7 + *(float*)(&local_24));
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(call_4_3) + 0x60), 0.0f); // 0x10958ec
                    s0 = (float)((call_4_7 + *(float*)(&local_24)));
                    s1 = (float)(*(float*)((char*)(call_4_3) + 0x60));
                    s2 = (float)((call_4_6 + *(float*)(&local_18)));
                    if (s1 <= 0.0f) goto loc_10959b8;
                    *(float*)(&local_18) = (s2 * s1);
                    *(float*)(&local_10) = (*(float*)(&local_10) * s1);
                    *(float*)(&local_14) = (*(float*)(&local_14) * s1);
                    s0 = (float)((s0 * s1));
                    d1 = (double)(simd_pack_f32x2((*(float*)(&local_1c) * s1), (*(float*)(&local_20) * s1)));
                    goto loc_10959b0;
                }
                auto call_6_1 = sub_a931c0();
                auto vcall_6_2 = arg4->vfunc_4(call_6_1);
                if (((vcall_6_2) & 1) == 0) {
                    auto call_7_1 = sub_107385c();
                    auto vcall_7_2 = arg4->vfunc_4(call_7_1);
                    if (((vcall_7_2) & 1) == 0) goto loc_10959b8;
                }
                auto call_8_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), 60.0f);
                auto call_8_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), 15.0f);
                double fv8_3 = simd_pack_f32x2((*(float*)(&local_10) * 0x3f0000003f000000), (*(float*)(&local_14) * 0x3f0000003f000000));
                *(float*)(&local_10) = (*(float*)(&local_10) * 0x3f0000003f000000);
                *(float*)(&local_14) = (*(float*)(&local_14) * 0x3f0000003f000000);
                *(float*)(&local_18) = ((call_8_1 + *(float*)(&local_18)) * 0.5f);
                double fv8_4 = simd_pack_f32x2((*(float*)(&local_1c) * 0x3f0000003f000000), (*(float*)(&local_20) * 0x3f0000003f000000));
                s0 = (float)(((call_8_2 + *(float*)(&local_24)) * 0.5f));
                d1 = (double)(fv8_4);
                loc_10959b0:
                *(double*)(&local_1c) = d1;
            }
            *(float*)(&local_24) = s0;
        }
        loc_10959b8:
        sub_9e06dc(arg2, (arg0 + 188));
        auto call_11_2 = sub_9dd6b0(arg2, arg1, &local_10);
        x0 = (int64_t)(call_11_2);
        return x0;
        // 0x1095720..0x1095a1c: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1095a1c (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1095a1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        s0 = (float)(farg0);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb7))) != 0) {
            s8 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x50))); // 0x1095a4c
            auto call_1_1 = sub_152362c(arg2, *(float*)((char*)(arg0) + 0x50));
            s9 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0x1095a64
            auto call_1_2 = sub_1523624(arg2, *(float*)((char*)(arg0) + 0x4c), ((float)((int32_t)(((int32_t)(call_1_1))))));
            nzcv = arm64_fcmp_nzcv((s9 / ((float)((int32_t)(((int32_t)(call_1_2)))))), (s8 / ((float)((int32_t)(((int32_t)(call_1_1))))))); // 0x1095a78
            s0 = (float)((((s9 / ((float)((int32_t)(((int32_t)(call_1_2)))))) < (s8 / ((float)((int32_t)(((int32_t)(call_1_1))))))) ? (s9 / ((float)((int32_t)(((int32_t)(call_1_2)))))) : (s8 / ((float)((int32_t)(((int32_t)(call_1_1)))))))); // 0x1095a7c
            s1 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x48))); // 0x1095a80
            s2 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x4c))); // 0x1095a84
            s3 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0x1095aa0
            float prev_s2_1_3 = s2;
            s2 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x50))); // 0x1095aa4
            return sub_15506a8(arg1, arg2, ((int32_t)(((s3 - (s0 * s1)) * 0.5f))), ((int32_t)(((s2 - (s0 * prev_s2_1_3)) * 0.5f))), ((int32_t)((s0 * s1))), ((int32_t)((s0 * prev_s2_1_3))), (s0 * prev_s2_1_3), ((s2 - (s0 * prev_s2_1_3)) * 0.5f), (s2 - (s0 * prev_s2_1_3)), ((s3 - (s0 * s1)) * 0.5f));
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x1095adc
        if (s0 > 0.0f) {
            s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x50))); // 0x1095af4
            float prev_s1_3_1 = s1;
            s1 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x4c))); // 0x1095b00
            auto v3_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(arg2) + 0x48)))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(arg2) + 0x48)))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(arg2) + 0x48)))))) + 1));
        } else {
            auto v4_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(arg2) + 0x48)))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(arg2) + 0x48)))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(arg2) + 0x48)))))) + 1));
            auto v4_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4c)))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4c)))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4c)))))) + 1));
        }
        return sub_154fec4(arg1, arg2);
        // 0x1095a1c..0x1095b60: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x130d338 (308 bytes, 77 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130d338(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0;
        auto call_0_1 = sub_130df04();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (x0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
            if (x8 != 0) {
                x9 = (int64_t)((x8 - 1));
                x10 = (int64_t)(((x8 - 1) & x8));
                x11 = (int64_t)(((int32_t)(x19)));
                if ((x9 & x8) != 0) {
                    x12 = (int64_t)(x11);
                    if ((uint64_t)(x8) > (uint64_t)(x12)) goto loc_130d394;
                    x12 = (int64_t)((x11 - (((uint64_t)(x11) / (uint64_t)(x8)) * x8)));
                    goto loc_130d394;
                }
                x12 = (int64_t)((x9 & x11));
                loc_130d394:
                x13 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x28)) + (x12 << 3)));
                if (x13 != 0) {
                    x13 = (int64_t)(*(int64_t*)(x13));
                    if (x13 != 0) {
                        loc_130d3a8: // loop header
                        x14 = (int64_t)(*(int64_t*)((char*)(x13) + 0x8));
                        if (x14 == x11) {
                            if (((int32_t)(*(int32_t*)((char*)(x13) + 0x10))) != ((int32_t)x19)) goto loc_130d3e0;
                            goto loc_130d420;
                        }
                        if (x10 != 0) {
                            if ((uint64_t)(x14) < (uint64_t)(x8)) goto loc_130d3f0;
                            if ((x14 - (((uint64_t)(x14) / (uint64_t)(x8)) * x8)) != x12) goto loc_130d3f8;
                            loc_130d3e0: // loop header
                            x13 = (int64_t)(*(int64_t*)(x13));
                            if (x13 != 0) goto loc_130d3a8;
                            goto loc_130d3f8;
                        }
                        x14 = (int64_t)((x14 & x9));
                        loc_130d3f0:
                        if (x14 == x12) goto loc_130d3e0;
                    }
                }
            }
        }
        loc_130d3f8:
        x19 = 0;
        loc_130d3fc: // loop header
        return x19;
        loc_130d420:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_21_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, (x13 + 24));
        auto call_21_3 = sub_130d46c(call_21_2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(call_21_3);
        goto loc_130d3fc;
        // 0x130d338..0x130d46c: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x130d53c (212 bytes, 53 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130d53c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_c = 0;
        local_c = (int64_t)(((int32_t)(arg3)));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 8));
        auto call_0_3 = sub_130d610(arg0, arg2);
        auto call_0_4 = sub_130d96c(call_0_3, &local_c);
        sub_14d90fc(&local_10, sp);
        sub_14d91c8(call_0_4, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_8 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0x130d53c..0x130d610: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x130db80 (96 bytes, 24 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130db80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        if (x21 != x23) {
            do {
                auto call_1_1 = sub_130dbe0(arg0, arg1, ((int32_t)x19), x21);
                x0 = (int64_t)(call_1_1);
                x21 = (int64_t)((x21 + 40));
            } while (x23 != x21);
        }
        return x0;
        // 0x130db80..0x130dbe0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (99 slots of 0x248ec60) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x1095678  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x10956c8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x1095e60  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x1095de0  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x1095be8  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x1095c84  own implementation (rendered above); introduced by GameAssetWidget
    //   [93] 0x1095c90  own implementation (rendered above); introduced by GameAssetWidget
    //   [94] 0x1095dac  own implementation (rendered above); introduced by GameAssetWidget
    //   [95] 0x1095dd4  own implementation (rendered above); introduced by GameAssetWidget
    //   [96] 0x1095ea4  own implementation (rendered above); introduced by GameAssetWidget
    //   [97] 0x1095eb0  own implementation (rendered above); introduced by GameAssetWidget
    //   [98] 0x1095ec0  own implementation (rendered above); introduced by GameAssetWidget
};
