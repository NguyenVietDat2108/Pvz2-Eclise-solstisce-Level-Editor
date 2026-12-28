// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerUpUIButton | VTable: 0x2490970 (104 virtual slots) | type_info 0x2490d70
// C++ name: PowerUpUIButton
// Inheritance (RTTI primary bases): PowerUpUIButton -> PVZ2UIButton -> Sexy::ButtonWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: PVZ2UIButton@+0x0, Sexy::ButtonListener@+0x2c8
// Secondary vtable 0x2490cc0 (offset_to_top -384, 3 slots): 0x10b8b30, 0x10b8b90, 0x12ba8f8
// Secondary vtable 0x2490ce8 (offset_to_top -712, 9 slots): 0x10b8bf8, 0x10b8c5c, 0x5daf20, 0x5afa04, 0x10b88e0, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class PowerUpUIButton : public PVZ2UIButton {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint8_t u8_20; // +0x20
    int64_t ptr_148; // +0x148
    uint8_t u8_168; // +0x168
    int64_t ptr_180; // +0x180
    int64_t ptr_2c8; // +0x2c8
    uint8_t u8_2d0; // +0x2d0
    int64_t ptr_2e0; // +0x2e0
    uint8_t u8_2e8; // +0x2e8
    int64_t ptr_2f8; // +0x2f8
    float f32_304; // +0x304

    // vtable[2] @ 0x10b8a68 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PowerUpUIButton;
        this->ptr_180 = (&vtable_PowerUpUIButton + 864);
        this->ptr_2c8 = (&vtable_PowerUpUIButton + 904);
        if (((this->u8_2e8) & 1) != 0) {
            operator_delete@plt(this->ptr_2f8);
        }
        if (((this->u8_2d0) & 1) != 0) {
            operator_delete@plt(this->ptr_2e0);
        }
        return PVZ2UIButton_vfunc_2_0x12ba2a4(this);
        // 0x10b8a68..0x10b8ac8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10b8ac8 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PowerUpUIButton;
        this->ptr_180 = (&vtable_PowerUpUIButton + 864);
        this->ptr_2c8 = (&vtable_PowerUpUIButton + 904);
        if (((this->u8_2e8) & 1) != 0) {
            operator_delete@plt(this->ptr_2f8);
        }
        if (((this->u8_2d0) & 1) != 0) {
            operator_delete@plt(this->ptr_2e0);
        }
        PVZ2UIButton_vfunc_2_0x12ba2a4(this);
        return operator_delete@plt(this);
        // 0x10b8ac8..0x10b8b30: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x10b8074 (928 bytes, 232 instructions)
    // strings: ["Saturation"]
    // floats: [1,5e-324]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(this->f32_304, 1.0f); // 0x10b80a8
        if (this->f32_304 < 1.0f) {
            sub_154e9ac(arg1);
            auto call_1_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x6b05dc(g_data_0x258a430, /* sret_x8= */ &local_20);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_2, &local_20, /* sret_x8= */ &local_8);
            auto call_1_5 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            x22 = (int64_t)(call_1_2);
            if (((call_1_5) & 1) != 0) goto loc_10b8128;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_10b8128;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
            x22 = (int64_t)(call_3_1);
            goto loc_10b812c;
        }
        auto call_4_1 = PVZ2UIButton_vfunc_37_0x12bbc34(this, arg1);
        x0 = (int64_t)(call_4_1);
        loc_10b8338:
        return x0;
        loc_10b8128:
        x22 = 0;
        loc_10b812c:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (x22 != 0) {
            auto call_7_1 = sub_15341b4();
            auto vcall_7_2 = x22->vfunc_4(call_7_1);
            x22 = (int64_t)(((((vcall_7_2) & 1) != 0) ? x22 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_8_2 = sub_1554b20(x21, x22);
        local_8 = 0;
        local_8 = 14;
        local_18 = 0;
        call_8_2->vfunc_7(&local_8, 1);
        x22 = (int64_t)(call_8_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std::string sso_8 = "Saturation";
        local_20 = (int64_t)(((int32_t)(this->i32_304)));
        x22->vfunc_4(&sso_8, &local_20, 1);
        *(double*)(&local_18) = 5e-324;
        local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
        auto vcall_12_1 = x22->vfunc_9(((char*)(&local_8) + 8), &local_20);
        local_18 = (int64_t)(((int32_t)(vcall_12_1)));
        x0 = (int64_t)(vcall_12_1);
        x2 = (int64_t)(local_1c);
        x21 = (int64_t)(((char*)(&local_8) + 8));
        if (((int32_t)(x2)) < ((int32_t)(x0))) {
            local_8->vfunc_10(x21);
            x0 = (int64_t)(local_18);
            x2 = (int64_t)(local_1c);
        }
        if (((int32_t)x2) < ((int32_t)x0)) {
            do {
                PVZ2UIButton_vfunc_37_0x12bbc34(this, arg1);
                x0 = (int64_t)(local_8);
                x2 = (int64_t)(local_1c);
                if (x0 != 0) {
                    x8 = (int64_t)(local_18);
                    if (((int32_t)x2) >= ((int32_t)(x8))) goto loc_10b82e8;
                    x0->vfunc_11(x21);
                    local_1c = (int64_t)(((int32_t)((((int32_t)(local_1c)) + 1))));
                    x0 = (int64_t)(local_8);
                    x2 = (int64_t)((((int32_t)(local_1c)) + 1));
                    if (x0 == 0) goto loc_10b830c;
                    if (((int32_t)x2) < ((int32_t)(local_18))) goto loc_10b82f8;
                    goto loc_10b830c;
                }
                local_1c = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
                x2 = (int64_t)((((int32_t)x2) + 1));
                loc_10b830c:
            } while (((int32_t)x2) < ((int32_t)(local_18)));
        }
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            x0->vfunc_12(x21);
        }
        auto call_26_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_26_1);
        goto loc_10b8338;
        loc_10b82e8:
        local_1c = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
        x2 = (int64_t)((((int32_t)x2) + 1));
        if (((int32_t)(x2)) < ((int32_t)x8)) {
            loc_10b82f8:
            x0->vfunc_10(x21);
            x2 = (int64_t)(local_1c);
        }
        goto loc_10b830c;
        // 0x10b8074..0x10b8414: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 43 basic blocks (5 unwind)
    }

    // vtable[103] @ 0x10b8414 (808 bytes, 202 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0;
        auto call_0_1 = sub_69c6ac(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(x0)) <= 0) {
            auto call_1_1 = sub_138b7bc();
            auto call_1_2 = sub_8bf6fc();
            sub_8a293c(&local_68, call_1_2, call_1_1);
            auto call_1_4 = operator_new@plt(336);
            sub_69c6b8();
            auto call_1_6 = sub_138c988(call_1_1, (this + 720));
            auto call_1_7 = sub_138e924(call_1_6, (this + 744));
            sub_14cfa34((call_1_7 + 96), /* sret_x8= */ &local_30);
            sub_14a2e4c(&local_30, /* sret_x8= */ &local_50);
            sub_69ca1c(call_1_4, &local_50);
            x20 = (int64_t)(call_1_4);
            x21 = (int64_t)(call_1_7);
            x22 = (int64_t)((this + 720));
            x23 = (int64_t)((this + 744));
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            local_50 = 0;
            local_60 = 0;
            auto call_5_1 = sub_8a4280(&local_68, x23, x22);
            if (((call_5_1) & 1) != 0) {
                x8 = (int64_t)((x21 + 120));
                if (&local_50 == x8) goto loc_10b8558;
                auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x78))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x88) : (x8 + 1));
                auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x78))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x78)) >> 1) : *(int64_t*)((char*)(x21) + 0x80));
                sub_5afa28(&local_50, v7_1, v7_2);
                goto loc_10b8558;
            }
            x8 = (int64_t)((x21 + 144));
            if (&local_50 != x8) {
                auto v9_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x90))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0xa0) : (x8 + 1));
                auto v9_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x90))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x90)) >> 1) : *(int64_t*)((char*)(x21) + 0x98));
                sub_5afa28(&local_50, v9_1, v9_2);
            }
            loc_10b8558:
            sub_14cfa34(&local_50, /* sret_x8= */ &local_18);
            sub_14a2e4c(&local_18, /* sret_x8= */ &local_30);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            local_0 = 0;
            local_10 = 0;
            if (((local_30) & 1) == 0) {
                local_10 = (int64_t)(local_40);
                *(__int128*)(&local_0) = *(__int128*)(&local_30);
            } else {
                sub_5b5b84(sp, local_40, local_38);
            }
            sub_10b873c(this, sp, /* sret_x8= */ &local_18);
            if (((local_30) & 1) == 0) {
                local_30 = 0;
            } else {
                *(int32_t*)(local_40) = 0;
                local_38 = 0;
            }
            sub_5b5f6c(&local_30, 0);
            local_18 = 0;
            local_40 = (int64_t)(local_28);
            *(__int128*)(&local_30) = *(__int128*)(&local_18);
            local_28 = 0;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_69ca58(x20, &local_30);
            sub_69ca94(x20, this);
            auto call_20_3 = sub_81c4fc(x20);
            x0 = (int64_t)(call_20_3);
            if (((local_30) & 1) != 0) {
                auto call_21_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_21_1);
            }
            if (((local_50) & 1) != 0) {
                auto call_23_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_23_1);
            }
        }
        return x0;
        // 0x10b8414..0x10b873c: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 50 basic blocks (8 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x69c6ac (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto sub_69c6ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)(&g_data_0x256ceb8);
        // 0x69c6ac..0x69c6b8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x69c6b8 (100 bytes, 25 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69c6b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_81c094(arg0);
        *(int64_t*)(arg0) = &vtable_ArcadeTooltipAdaptor;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_ArcadeTooltipAdaptor + 840)), 1, (&vtable_ArcadeTooltipAdaptor + 928));
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int32_t*)(&g_data_0x256ceb8) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x256ceb8))) + 1)));
        return call_0_1;
        // 0x69c6b8..0x69c71c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x69ca1c (60 bytes, 15 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69ca1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 288));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x69ca1c..0x69ca58: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x69ca58 (60 bytes, 15 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69ca58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 312));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x69ca58..0x69ca94: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x69ca94 (136 bytes, 34 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69ca94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        arg1->vfunc_26(/* sret_x8= */ &local_10);
        auto vcall_0_2 = arg1->vfunc_8(/* sret_x8= */ sp);
        *(int64_t*)((char*)(arg0) + 0x118) = local_8;
        *(int64_t*)((char*)(arg0) + 0x110) = local_10;
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x69ca94..0x69cb1c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x75ebcc (196 bytes, 49 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75ebcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x90))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) != 0) goto loc_75ec30;
            loc_75ebec: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) != 0) goto loc_75ec40;
            loc_75ebf4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) != 0) goto loc_75ec50;
            loc_75ebfc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_75ec60;
            loc_75ec04: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_75ec70;
            loc_75ec0c: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_75ec80;
            loc_75ec14: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xa0));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) == 0) goto loc_75ebec;
        loc_75ec30:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x88));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) == 0) goto loc_75ebf4;
        loc_75ec40:
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) goto loc_75ebfc;
        loc_75ec50:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_75ec04;
        loc_75ec60:
        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_12_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_75ec0c;
        loc_75ec70:
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_75ec14;
        loc_75ec80:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x75ebcc..0x75ec90: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x8a4280 (24 bytes, 6 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a4280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_a929a4(arg1, arg2, (*(int64_t*)(arg0) + 1096));
        // 0x8a4280..0x8a4298: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8a4414 (252 bytes, 63 instructions, role=helper_d3, classCallers=715)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a4414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x21) >> 60) != 0) goto loc_8a44bc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 4));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x8 != x9) {
                x10 = (int64_t)(((x9 - 16) - x8));
                x11 = (int64_t)(&vtable_PowerUpProgress);
                x12 = (int64_t)(x0);
                do {
                    *(int64_t*)(x12) = x11;
                    *(int64_t*)((char*)(x12) + 0x8) = *(int64_t*)((char*)(x8) + 0x8);
                    x8 = (int64_t)((x8 + 16));
                    x12 = (int64_t)((x12 + 16));
                } while (x9 != x8);
                *(int64_t*)((char*)(arg0) + 0x8) = ((x0 + (x10 & 0xfffffffffffffff0)) + 16);
            }
        }
        return x0;
        loc_8a44bc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8a4414..0x8a4510: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xa929a4 (428 bytes, 107 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a929a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_4 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_3, 0x811c9dc5);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        x20 = (int64_t)(((int32_t)(call_0_4)));
        x22 = (int64_t)(__tp_idr_el0());
        x24 = (int64_t)(*(int64_t*)(arg2));
        x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x24 != x25) {
            x21 = (int64_t)(((char*)(&local_10) + 16));
            x26 = (int64_t)(&vtable_PowerUpCollectionProgress);
            do {
                local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x24) + 0x8))));
                sub_8a4414(x21, (x24 + 16));
                x8 = (int64_t)(local_18);
                if (((int32_t)(x8)) == ((int32_t)x19)) {
                    x9 = (int64_t)(x28);
                    if (x9 == x8) goto loc_a92aa0;
                    do {
                        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x8))) == ((int32_t)x20)) goto loc_a92afc;
                        x9 = (int64_t)((x9 + 16));
                    } while (x8 != x9);
                    goto loc_a92aa0;
                }
                loc_a92aa0:
                x23 = 0;
                loc_a92aa4: // loop header
                local_10 = (int64_t)((x26 + 16));
                if (x28 != 0) {
                    if (x22 != x28) {
                        do {
                            ((RtObject*)((x22 - 0x10)))->vfunc_0();
                            x22 = (int64_t)((x22 - 0x10));
                        } while (x28 != x22);
                        x0 = (int64_t)(local_20);
                        goto loc_a92ae0;
                    }
                    x0 = (int64_t)(x28);
                    loc_a92ae0:
                    operator_delete@plt(x0);
                }
                if (((int32_t)x23) != 0) goto loc_a92b0c;
                x24 = (int64_t)((x24 + 40));
            } while (x24 != x25);
            goto loc_a92b14;
        }
        x0 = 0;
        loc_a92b1c:
        return x0;
        loc_a92afc:
        x23 = 1;
        goto loc_a92aa4;
        loc_a92b0c:
        x0 = 1;
        loc_a92b18:
        goto loc_a92b1c;
        loc_a92b14:
        x0 = 0;
        goto loc_a92b18;
        // 0xa929a4..0xa92b50: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x10b873c (420 bytes, 105 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto sub_10b873c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = sub_138b7bc(this);
        auto call_0_2 = sub_138d804(call_0_1, (this + 744), (this + 720), /* sret_x8= */ &local_20);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(this);
        if (x21 != x8) {
            x2 = 0;
            x9 = (int64_t)(x21);
            do {
                if (((int32_t)(*(int32_t*)(x9))) == 1) {
                    x2 = (int64_t)(*(int32_t*)((char*)(x21) + 0x20));
                }
                x9 = (int64_t)((x9 + 40));
            } while (x8 != x9);
            if (((int32_t)x2) > 0) {
                sub_14a4dc8(arg1, "{", /* sret_x8= */ &local_8);
                if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                    *(int32_t*)((char*)(arg1) + 0x4) = 0;
                    *(uint8_t*)(arg1) = 0;
                } else {
                    *(int32_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
                    *(int64_t*)((char*)(arg1) + 0x8) = 0;
                }
                auto call_9_1 = sub_5b5f6c(arg1, 0);
                *(int64_t*)((char*)(arg1) + 0x10) = local_18;
                *(__int128*)(arg1) = *(__int128*)(&local_8);
                x0 = (int64_t)(call_9_1);
                x21 = (int64_t)(local_20);
            }
        }
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(arg1);
        *(int64_t*)(arg1) = 0;
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        if (x21 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != x21) {
                do {
                    x19 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x19);
                } while (x21 != x8);
                x0 = (int64_t)(local_20);
                goto loc_10b8858;
            }
            x0 = (int64_t)(x21);
            loc_10b8858:
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0x10b873c..0x10b88e0: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x10b88e0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto PowerUpUIButton_0x2c8_vfunc_4_0x10b88e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PowerUpUIButton_vfunc_103_0x10b8414((this - 712));
        // 0x10b88e0..0x10b88e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10b8b30 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto PowerUpUIButton_0x180_vfunc_0_0x10b8b30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 384)) = &vtable_PowerUpUIButton;
        this->vtable = (&vtable_PowerUpUIButton + 864);
        this->ptr_148 = (&vtable_PowerUpUIButton + 904);
        x19 = (int64_t)((this - 384));
        if (((this->u8_168) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x2f8));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2d0))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x2e0));
        }
        return PVZ2UIButton_vfunc_2_0x12ba2a4(x19);
        // 0x10b8b30..0x10b8b90: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x10b8b90 (104 bytes, 26 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto PowerUpUIButton_0x180_vfunc_1_0x10b8b90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 384)) = &vtable_PowerUpUIButton;
        this->vtable = (&vtable_PowerUpUIButton + 864);
        this->ptr_148 = (&vtable_PowerUpUIButton + 904);
        x19 = (int64_t)((this - 384));
        if (((this->u8_168) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x2f8));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2d0))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x2e0));
        }
        PVZ2UIButton_vfunc_2_0x12ba2a4(x19);
        return operator_delete@plt(x19);
        // 0x10b8b90..0x10b8bf8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x10b8bf8 (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto PowerUpUIButton_0x2c8_vfunc_0_0x10b8bf8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 712)) = &vtable_PowerUpUIButton;
        *(int64_t*)((this - 328)) = (&vtable_PowerUpUIButton + 864);
        this->vtable = (&vtable_PowerUpUIButton + 904);
        x19 = (int64_t)((this - 712));
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x2f8));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2d0))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x2e0));
        }
        return PVZ2UIButton_vfunc_2_0x12ba2a4(x19);
        // 0x10b8bf8..0x10b8c5c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x10b8c5c (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto PowerUpUIButton_0x2c8_vfunc_1_0x10b8c5c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 712)) = &vtable_PowerUpUIButton;
        *(int64_t*)((this - 328)) = (&vtable_PowerUpUIButton + 864);
        this->vtable = (&vtable_PowerUpUIButton + 904);
        x19 = (int64_t)((this - 712));
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x2f8));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2d0))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x2e0));
        }
        PVZ2UIButton_vfunc_2_0x12ba2a4(x19);
        return operator_delete@plt(x19);
        // 0x10b8c5c..0x10b8cc8: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12ba8f8 (92 bytes, 23 instructions, role=secondary_vtable, classCallers=8)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto ProfilesListEntry_0x180_vfunc_2_0x12ba8f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0;
        x0 = (int64_t)(this);
        if (*(int64_t*)((x0 - 352)) != 0) {
            auto call_1_1 = sub_1482b60(((x0 - 384) + 384));
            x8 = (int64_t)(*(int64_t*)((char*)((x0 - 384)) + 0x20));
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)((x0 - 384)) + 0x20)));
            x19 = (int64_t)((x0 - 384));
            if (((call_1_1) & 1) == 0) goto loc_12ba93c;
            x2 = (int64_t)(*(int64_t*)((char*)(x9) + 0x70));
            goto loc_12ba940;
        }
        return x0;
        loc_12ba93c:
        x2 = (int64_t)(*(int64_t*)((char*)(x9) + 0x78));
        loc_12ba940:
        return ((auto(*)(...))(x2))(x8, x19);
        // 0x12ba8f8..0x12ba954: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x138c988 (24 bytes, 6 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138c988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_138ca24((arg0 + 64));
        return call_0_1;
        // 0x138c988..0x138c9a0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x138ca24 (292 bytes, 73 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138ca24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x19 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x19)) >> 1) : *(int64_t*)((char*)(x19) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x19)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x19));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x10) : (x19 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x20 == 0) {
                            loc_138cae8:
                            return x19;
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x19 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x21) + x9)))) goto loc_138cac4;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_138cae8;
                    }
                    if (x20 == 0) goto loc_138cae8;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_138cae8;
                }
                loc_138cac4:
                x19 = (int64_t)((x19 + 48));
            } while (x19 != x22);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2592900), __ATOMIC_ACQUIRE))) & 1) != 0) {
            x19 = (int64_t)(g_data_0x25928d0);
            goto loc_138cae8;
        }
        auto call_15_1 = __cxa_guard_acquire@plt(g_data_0x2592900);
        x19 = (int64_t)(g_data_0x25928d0);
        if (((int32_t)(call_15_1)) == 0) goto loc_138cae8;
        *(__int128*)((char*)(x19) + 0x10) = 0.0;
        *(__int128*)((char*)(x19) + 0x20) = 0.0;
        *(__int128*)(x19) = 0.0;
        __cxa_atexit@plt(g_data_0x138c9a8, x19, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2592900);
        goto loc_138cae8;
        // 0x138ca24..0x138cb48: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x138d804 (1792 bytes, 448 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138d804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x23 = (int64_t)(arg2);
        x27 = (int64_t)(sret_x8);
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x30)) {
            local_30 = (int64_t)(((char*)(&local_60) + 8));
            do {
                auto v11_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x30)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x30))) >> 1) : *(int64_t*)((char*)((x21 + 0x30)) + 0x8));
                auto v11_2 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x2 = (int64_t)(v11_1);
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x21 + 0x30))) >> 1));
                x9 = (int64_t)(*(uint8_t*)((x21 + 0x30)));
                x10 = (int64_t)((x21 + 0x30));
                x11 = (int64_t)(*(uint8_t*)(x23));
                if (x2 == v11_2) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x40) : (x10 + 1)));
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? local_28 : *(int64_t*)((char*)(x23) + 0x10)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_138d988;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x21 + x9)) + 0x31))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_138dda8;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_138d988;
                    }
                    if (x2 != 0) {
                        auto call_19_1 = memcmp@plt();
                        x0 = (int64_t)(call_19_1);
                        if (((int32_t)(x0)) != 0) goto loc_138dda8;
                    }
                    loc_138d988:
                    auto v20_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x80)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x80))) >> 1) : *(int64_t*)((char*)((x21 + 0x80)) + 0x8));
                    auto v20_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    x2 = (int64_t)(v20_1);
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x21 + 0x80))) >> 1));
                    x9 = (int64_t)(*(uint8_t*)((x21 + 0x80)));
                    x10 = (int64_t)((x21 + 0x80));
                    x11 = (int64_t)(*(uint8_t*)(arg1));
                    if (x2 == v20_2) {
                        x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? local_40 : *(int64_t*)((char*)(arg1) + 0x10)));
                        if ((((int32_t)x9) & 1) == 0) {
                            if (x2 == 0) goto loc_138da14;
                            x9 = 0;
                            do {
                                if (((int32_t)(*(uint8_t*)((char*)((x21 + x9)) + 0x81))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_138db18;
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != x9);
                            goto loc_138da14;
                        }
                        if (x2 != 0) {
                            auto call_28_1 = memcmp@plt();
                            if (((int32_t)(call_28_1)) != 0) goto loc_138db18;
                        }
                        loc_138da14:
                        local_60 = 1;
                        *(int64_t*)((char*)(local_30) + 0x8) = 0;
                        *(int64_t*)((char*)(local_30) + 0x10) = 0;
                        *(int64_t*)(local_30) = 0;
                        x8 = (int64_t)((x21 + 0x68));
                        x10 = (int64_t)(local_30);
                        x19 = (int64_t)(*(int32_t*)((char*)(x21) + 0x98));
                        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                            *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                            *(__int128*)(x10) = *(__int128*)(x8);
                            x9 = (int64_t)(x10);
                        } else {
                            x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x70));
                            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_138ddfc;
                            x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x78));
                            if ((uint64_t)(x24) < (uint64_t)(23)) {
                                local_68 = (int64_t)(((int32_t)((x24 << 1))));
                                if (x24 != 0) goto loc_138daa0;
                                goto loc_138dab0;
                            }
                            auto call_35_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                            local_68 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                            x26 = (int64_t)(call_35_1);
                            x27 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                            loc_138daa0:
                            memcpy@plt(x26, x25, x24);
                            loc_138dab0:
                            *(uint8_t*)((char*)(x26) + x24) = 0;
                            x9 = (int64_t)(local_30);
                        }
                        local_80 = (int64_t)(((int32_t)x19));
                        x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                        if (x20 != *(int64_t*)((char*)(x27) + 0x10)) {
                            *(int32_t*)(x20) = ((int32_t)(local_60));
                            *(int64_t*)((x20 + 0x8)) = 0;
                            *(int64_t*)((char*)(x20) + 0x10) = 0;
                            *(int64_t*)((char*)(x20) + 0x18) = 0;
                            x24 = (int64_t)((x20 + 0x8));
                            if (((local_68) & 1) != 0) goto loc_138d87c;
                            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                            *(__int128*)(x24) = *(__int128*)(x9);
                            goto loc_138d8dc;
                        }
                        sub_1390a0c(x27, &local_60);
                        if (((local_68) & 1) != 0) {
                            loc_138db0c:
                            operator_delete@plt(local_78);
                        }
                        loc_138db14:
                    }
                    loc_138db18:
                    auto call_44_1 = sub_138df04(x21, /* sret_x8= */ &local_48);
                    x0 = (int64_t)(call_44_1);
                    if (x28 == x20) {
                        if (x28 != 0) goto loc_138dd70;
                        goto loc_138dda4;
                    }
                    do {
                        if (((int32_t)(*(int32_t*)((char*)(x28) + 0xa8))) == 2) {
                            auto v57_1 = (((((int32_t)(*(uint8_t*)((x28 + 0xb0)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x28 + 0xb0))) >> 1) : *(int64_t*)((char*)((x28 + 0xb0)) + 0x8));
                            auto v57_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                            x2 = (int64_t)(v57_1);
                            x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x28 + 0xb0))) >> 1));
                            x9 = (int64_t)(*(uint8_t*)((x28 + 0xb0)));
                            x10 = (int64_t)((x28 + 0xb0));
                            x11 = (int64_t)(*(uint8_t*)(arg1));
                            if (x2 == v57_2) {
                                x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x28) + 0xc0) : (x10 + 1)));
                                x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? local_40 : *(int64_t*)((char*)(arg1) + 0x10)));
                                if ((((int32_t)x9) & 1) == 0) {
                                    if (x2 == 0) goto loc_138dc50;
                                    x9 = 0;
                                    do {
                                        if (((int32_t)(*(uint8_t*)((char*)((x28 + x9)) + 0xb1))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_138dd5c;
                                        x9 = (int64_t)((x9 + 1));
                                    } while (x8 != x9);
                                    goto loc_138dc50;
                                }
                                if (x2 != 0) {
                                    auto call_65_1 = memcmp@plt();
                                    x0 = (int64_t)(call_65_1);
                                    if (((int32_t)(x0)) != 0) goto loc_138dd5c;
                                }
                                loc_138dc50:
                                local_60 = 0;
                                *(int64_t*)((char*)(local_30) + 0x8) = 0;
                                *(int64_t*)((char*)(local_30) + 0x10) = 0;
                                *(int64_t*)(local_30) = 0;
                                x0 = (int64_t)(local_30);
                                x19 = (int64_t)(*(int64_t*)((char*)(x28) + 0x90));
                                x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0x98));
                                if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x28) + 0x10);
                                    *(__int128*)(x0) = *(__int128*)(x28);
                                } else {
                                    x24 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                                    if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_138ddf0;
                                    x25 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                                    if ((uint64_t)(x24) < (uint64_t)(23)) {
                                        local_68 = (int64_t)(((int32_t)((x24 << 1))));
                                        if (x24 != 0) goto loc_138dcd0;
                                        goto loc_138dce0;
                                    }
                                    auto call_72_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                                    local_68 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                                    x26 = (int64_t)(call_72_1);
                                    x27 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                                    loc_138dcd0:
                                    auto call_73_1 = memcpy@plt(x26, x25, x24);
                                    x0 = (int64_t)(call_73_1);
                                    loc_138dce0:
                                    *(uint8_t*)((char*)(x26) + x24) = 0;
                                }
                                local_80 = (int64_t)(((int32_t)((((int32_t)(((uint64_t)((x23 - x19)) >> 3))) * 0xaaaaaaab))));
                                x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                                if (x24 != *(int64_t*)((char*)(x27) + 0x10)) {
                                    *(int32_t*)(x24) = ((int32_t)(local_60));
                                    *(int64_t*)((x24 + 0x8)) = 0;
                                    *(int64_t*)((char*)(x24) + 0x10) = 0;
                                    *(int64_t*)((char*)(x24) + 0x18) = 0;
                                    x19 = (int64_t)((x24 + 0x8));
                                    if (((local_68) & 1) != 0) goto loc_138db38;
                                    *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(local_30) + 0x10);
                                    *(__int128*)(x19) = *(__int128*)(local_30);
                                    goto loc_138db98;
                                }
                                auto call_78_1 = sub_1390a0c(x27, &local_60);
                                x0 = (int64_t)(call_78_1);
                                if (((local_68) & 1) != 0) {
                                    loc_138dd50:
                                    auto call_79_1 = operator_delete@plt(local_78);
                                    x0 = (int64_t)(call_79_1);
                                }
                                loc_138dd58:
                            }
                        }
                        loc_138dd5c:
                        x28 = (int64_t)((x28 + 200));
                    } while (x28 != x20);
                    if (x28 != 0) {
                        loc_138dd70:
                        if (x24 != x28) {
                            do {
                                sub_686f14((x24 - 200));
                                x24 = (int64_t)((x24 - 200));
                            } while (x28 != x24);
                            x0 = (int64_t)(local_48);
                            goto loc_138dd9c;
                        }
                        x0 = (int64_t)(x28);
                        loc_138dd9c:
                        auto call_87_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_87_1);
                    }
                    loc_138dda4:
                }
                loc_138dda8:
                x21 = (int64_t)((x21 + 208));
            } while (x21 != x28);
        }
        return x0;
        loc_138d87c: // loop header
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x24 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_138d8c8;
                goto loc_138d8d8;
            }
            auto call_6_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x10) = x25;
            *(int64_t*)((char*)(x20) + 0x18) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x8) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            x27 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
            loc_138d8c8:
            memcpy@plt(x24, x26, x25);
            loc_138d8d8:
            *(uint8_t*)((char*)(x24) + x25) = 0;
            loc_138d8dc: // loop header
            *(int32_t*)((char*)(x20) + 0x20) = ((int32_t)(local_80));
            *(int64_t*)((char*)(x27) + 0x8) = (*(int64_t*)((char*)(x27) + 0x8) + 40);
            if (((local_68) & 1) == 0) {
                goto loc_138db14;
            }
            goto loc_138db0c;
        }
        throw_length_error_0x5ac64c(x24);
        loc_138db38: // loop header
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x19) = ((int32_t)((x25 << 1)));
                x19 = (int64_t)((x19 + 0x1));
                if (x25 != 0) goto loc_138db84;
                goto loc_138db94;
            }
            auto call_51_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0x10) = x25;
            *(int64_t*)((char*)(x24) + 0x18) = call_51_1;
            *(int64_t*)((char*)(x24) + 0x8) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_51_1);
            x27 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
            loc_138db84:
            auto call_52_1 = memcpy@plt(x19, x26, x25);
            x0 = (int64_t)(call_52_1);
            loc_138db94:
            *(uint8_t*)((char*)(x19) + x25) = 0;
            loc_138db98: // loop header
            *(int32_t*)((char*)(x24) + 0x20) = ((int32_t)(local_80));
            *(int64_t*)((char*)(x27) + 0x8) = (*(int64_t*)((char*)(x27) + 0x8) + 40);
            if (((local_68) & 1) == 0) {
                goto loc_138dd58;
            }
            goto loc_138dd50;
        }
        throw_length_error_0x5ac64c(x19);
        loc_138ddf0:
        throw_length_error_0x5ac64c();
        loc_138ddfc:
        throw_length_error_0x5ac64c(local_30);
        // 0x138d804..0x138df04: 448 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 42 stack-frame save/restore/adjust; 125 basic blocks (5 unwind)
    }

    // helper @ 0x138df04 (260 bytes, 65 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138df04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (*(int64_t*)((char*)(x0) + 0xb8) == *(int64_t*)((char*)(x0) + 0xc0)) {
        } else {
            loc_138df40: // loop header
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
            if (x21 != x23) {
                do {
                    auto call_4_1 = sub_75c2b8();
                    auto call_4_2 = sub_75c7c0(call_4_1, x21);
                    x0 = (int64_t)(call_4_2);
                    if (((x0) & 1) == 0) goto loc_138df34;
                    x21 = (int64_t)((x21 + 24));
                } while (x23 != x21);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if (x0 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                auto call_7_1 = sub_686818(x0, x20);
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 200);
                x0 = (int64_t)(call_7_1);
                x20 = (int64_t)((x20 + 200));
                if (x20 != x22) goto loc_138df40;
                goto loc_138dfa8;
            }
            auto call_9_1 = sub_1390c54(sret_x8, x20);
            x0 = (int64_t)(call_9_1);
            goto loc_138df34;
        }
        loc_138dfa8:
        return x0;
        loc_138df34: // loop header
        x20 = (int64_t)((x20 + 200));
        if (x20 == x22) goto loc_138dfa8;
        goto loc_138df40;
        // 0x138df04..0x138e008: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x138e924 (24 bytes, 6 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138e924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_138e93c((arg0 + 24));
        return call_0_1;
        // 0x138e924..0x138e93c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x138e93c (296 bytes, 74 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138e93c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x19 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x19)) >> 1) : *(int64_t*)((char*)(x19) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x19)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x19));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x10) : (x19 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x20 == 0) {
                            loc_138ea00:
                            return x19;
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x19 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x21) + x9)))) goto loc_138e9dc;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_138ea00;
                    }
                    if (x20 == 0) goto loc_138ea00;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_138ea00;
                }
                loc_138e9dc:
                x19 = (int64_t)((x19 + 168));
            } while (x19 != x22);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2592aa0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            x19 = (int64_t)(g_data_0x25929f8);
            goto loc_138ea00;
        }
        auto call_15_1 = __cxa_guard_acquire@plt(g_data_0x2592aa0);
        x19 = (int64_t)(g_data_0x25929f8);
        if (((int32_t)(call_15_1)) == 0) goto loc_138ea00;
        memset@plt(x19, 0, 168);
        __cxa_atexit@plt(g_data_0x75ebcc, x19, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2592aa0);
        goto loc_138ea00;
        // 0x138e93c..0x138ea64: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x1390a0c (584 bytes, 146 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1390a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = 0xcccccccccccccccd;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        x28 = 0x666666666666666;
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * x9) + 1)) <= (uint64_t)(x28)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x28 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x28 == 0) goto loc_1390c24;
            }
            auto call_3_1 = operator_new@plt(((x28 + (x28 << 2)) << 3));
            x0 = (int64_t)(call_3_1);
            x22 = (int64_t)(call_3_1);
            loc_1390aa0: // loop header
            *(int32_t*)((x22 + (x27 * 40))) = ((int32_t)(*(int32_t*)(arg1)));
            *(int64_t*)(((x22 + (x27 * 40)) + 0x8)) = 0;
            *(int64_t*)((char*)((x22 + (x27 * 40))) + 0x10) = 0;
            *(int64_t*)((char*)((x22 + (x27 * 40))) + 0x18) = 0;
            x8 = (int64_t)((arg1 + 0x8));
            x23 = (int64_t)(((x22 + (x27 * 40)) + 0x8));
            x25 = 40;
            x26 = (int64_t)((x22 + (x27 * 40)));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1390c34;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_1390b30;
                    goto loc_1390b40;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x22 + (x27 * 40))) + 0x10) = x20;
                *(int64_t*)((char*)((x22 + (x27 * 40))) + 0x18) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                x25 = 40;
                loc_1390b30:
                auto call_11_1 = memcpy@plt(x23, x24, x20);
                x0 = (int64_t)(call_11_1);
                loc_1390b40:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int32_t*)((char*)((x22 + (x27 * 40))) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
            x8 = (int64_t)((x22 + (x28 * x25)));
            x9 = (int64_t)((x26 + 40));
            if (x24 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x24));
                do {
                    *(int32_t*)((char*)((x26 + x10)) - 0x28) = ((int32_t)(*(int32_t*)((char*)((x24 + x10)) - 0x28)));
                    *(int64_t*)((char*)((x26 + x10)) - 0x10) = *(int64_t*)((char*)((x24 + x10)) - 0x10);
                    *(__int128*)((char*)((x26 + x10)) - 0x20) = *(__int128*)((char*)((x24 + x10)) - 0x20);
                    *(int64_t*)((char*)((x24 + x10)) - 0x20) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x10) = 0;
                    *(int32_t*)((char*)((x26 + x10)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x24 + x10)) - 0x8)));
                    x10 = (int64_t)((x10 - 40));
                } while (x11 != x10);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x26 = (int64_t)((x26 + x10));
            }
            *(int64_t*)(arg0) = x26;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                do {
                    x19 = (int64_t)((x24 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x20))) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                        x0 = (int64_t)(call_19_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1390c24:
        x22 = 0;
        goto loc_1390aa0;
        loc_1390c34:
        throw_length_error_0x5ac64c(x23);
        // 0x1390a0c..0x1390c54: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x1390c54 (588 bytes, 147 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1390c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8f5c28f5c28f5c29) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x8f5c28f5c28f5c29;
        x20 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8f5c28f5c28f5c29));
        x21 = (int64_t)(arg1);
        x23 = 0x147ae147ae147ae;
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0xa3d70a3d70a3d6)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_1390e78;
            }
            auto call_3_1 = operator_new@plt((x23 * 200));
            x22 = (int64_t)(call_3_1);
            loc_1390cf4: // loop header
            auto call_4_1 = sub_686818((x22 + (x20 * 200)), arg1);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x22 + (x23 * 200)));
            x9 = (int64_t)(((x22 + (x20 * 200)) + 200));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)((x22 + (x20 * 200)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x11 != x21) {
                x10 = 0;
                x12 = (int64_t)((x21 - x11));
                do {
                    *(int64_t*)((char*)((x20 + x10)) - 0xb8) = *(int64_t*)((char*)((x11 + x10)) - 0xb8);
                    *(__int128*)((char*)((x20 + x10)) - 0xc8) = *(__int128*)((char*)((x11 + x10)) - 0xc8);
                    *(int64_t*)((char*)((x11 + x10)) - 0xc0) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0xb8) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0xc8) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0xa8) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0xa0) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0xb0) = 0;
                    *(__int128*)((char*)((x20 + x10)) - 0xb0) = *(__int128*)((char*)((x11 + x10)) - 0xb0);
                    *(int64_t*)((char*)((x20 + x10)) - 0xa0) = *(int64_t*)((char*)((x11 + x10)) - 0xa0);
                    *(int64_t*)((char*)((x11 + x10)) - 0xa8) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0xa0) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0xb0) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x88) = *(int64_t*)((char*)((x11 + x10)) - 0x88);
                    *(__int128*)((char*)((x20 + x10)) - 0x98) = *(__int128*)((char*)((x11 + x10)) - 0x98);
                    *(int64_t*)((char*)((x11 + x10)) - 0x90) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x88) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x98) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x70) = *(int64_t*)((char*)((x11 + x10)) - 0x70);
                    *(__int128*)((char*)((x20 + x10)) - 0x80) = *(__int128*)((char*)((x11 + x10)) - 0x80);
                    *(int64_t*)((char*)((x11 + x10)) - 0x78) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x70) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x80) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x58) = *(int64_t*)((char*)((x11 + x10)) - 0x58);
                    *(__int128*)((char*)((x20 + x10)) - 0x68) = *(__int128*)((char*)((x11 + x10)) - 0x68);
                    *(int64_t*)((char*)((x11 + x10)) - 0x60) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x58) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x68) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x40) = *(int64_t*)((char*)((x11 + x10)) - 0x40);
                    *(__int128*)((char*)((x20 + x10)) - 0x50) = *(__int128*)((char*)((x11 + x10)) - 0x50);
                    *(int64_t*)((char*)((x11 + x10)) - 0x48) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x40) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x50) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x30) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x28) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x38) = 0;
                    *(__int128*)((char*)((x20 + x10)) - 0x38) = *(__int128*)((char*)((x11 + x10)) - 0x38);
                    *(int64_t*)((char*)((x20 + x10)) - 0x28) = *(int64_t*)((char*)((x11 + x10)) - 0x28);
                    *(int64_t*)((char*)((x11 + x10)) - 0x30) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x28) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x38) = 0;
                    *(int32_t*)((char*)((x20 + x10)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x11 + x10)) - 0x20)));
                    *(int64_t*)((char*)((x20 + x10)) - 0x8) = *(int64_t*)((char*)((x11 + x10)) - 0x8);
                    *(__int128*)((char*)((x20 + x10)) - 0x18) = *(__int128*)((char*)((x11 + x10)) - 0x18);
                    *(int64_t*)((char*)((x11 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 200));
                } while (x12 != x10);
                x20 = (int64_t)((x20 + x10));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int64_t*)(arg0));
                goto loc_1390e24;
            }
            x22 = (int64_t)(x21);
            loc_1390e24:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x21 != x22) {
                do {
                    auto call_10_1 = sub_686f14((x21 - 200));
                    x0 = (int64_t)(call_10_1);
                    x21 = (int64_t)((x21 - 200));
                } while (x22 != x21);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1390e78:
        x22 = 0;
        goto loc_1390cf4;
        // 0x1390c54..0x1390ea0: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (104 slots of 0x2490970) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x10b8a68  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10b8ac8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x12bc0e0  inherited, implemented by PVZ2UIButton; introduced by Sexy::WidgetContainer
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
    //   [33] 0x12bb7e4  inherited, implemented by PVZ2UIButton; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x10b8074  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [50] 0x165e390  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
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
    //   [65] 0x165e3e8  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [66] 0x165e488  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [67] 0x165e5ac  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [68] 0x5f897c  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [69] 0x5f8980  inherited, implemented by PVZ2UIButton; introduced by Sexy::Widget
    //   [70] 0x5f8984  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [71] 0x5f8988  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [72] 0x5f898c  inherited, implemented by PVZ2UIButton; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x12bcb48  inherited, implemented by PVZ2UIButton; introduced by Sexy::Widget
    //   [77] 0x12bcd94  inherited, implemented by PVZ2UIButton; introduced by Sexy::Widget
    //   [78] 0x12bcdd8  inherited, implemented by PVZ2UIButton; introduced by Sexy::Widget
    //   [79] 0x12bd048  inherited, implemented by PVZ2UIButton; introduced by Sexy::Widget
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
    //   [92] 0x165da50  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [93] 0x165da6c  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [94] 0x12bab80  inherited, implemented by PVZ2UIButton; introduced by Sexy::ButtonWidget
    //   [95] 0x12bae84  inherited, implemented by PVZ2UIButton; introduced by Sexy::ButtonWidget
    //   [96] 0x165da20  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [97] 0x165e780  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [98] 0x12bc134  inherited, implemented by PVZ2UIButton; introduced by PVZ2UIButton
    //   [99] 0x12bc1d4  inherited, implemented by PVZ2UIButton; introduced by PVZ2UIButton
    //   [100] 0x12ba8a0  inherited, implemented by PVZ2UIButton; introduced by PVZ2UIButton
    //   [101] 0x12bcd50  inherited, implemented by PVZ2UIButton; introduced by PVZ2UIButton
    //   [102] 0x12bcd74  inherited, implemented by PVZ2UIButton; introduced by PVZ2UIButton
    //   [103] 0x10b8414  own implementation (rendered above); introduced by PowerUpUIButton
};
