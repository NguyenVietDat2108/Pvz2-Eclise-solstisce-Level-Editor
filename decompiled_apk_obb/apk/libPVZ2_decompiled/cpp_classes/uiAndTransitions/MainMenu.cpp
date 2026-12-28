// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MainMenu | VTable: 0x2388368 (93 virtual slots) | type_info 0x23886f0
// C++ name: MainMenu
// Inheritance (RTTI primary bases): MainMenu -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: Sexy::Widget@+0x0, Sexy::ButtonListener@+0xb8
// Secondary vtable 0x2388660 (offset_to_top -184, 9 slots): 0x6a45f4, 0x6a4620, 0x5daf20, 0x5afa04, 0x6a7304, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class MainMenu : public Sexy_Widget {
public:
    // Member Fields (20 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    float f32_4c; // +0x4c
    float f32_50; // +0x50
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int64_t ptr_e8; // +0xe8
    int64_t ptr_f0; // +0xf0
    int64_t ptr_f8; // +0xf8
    int64_t ptr_100; // +0x100
    int64_t ptr_108; // +0x108
    uint16_t u16_118; // +0x118
    uint8_t u8_119; // +0x119
    uint8_t u8_11a; // +0x11a
    uint8_t u8_11b; // +0x11b
    uint8_t u8_11c; // +0x11c
    uint8_t u8_11d; // +0x11d
    uint8_t u8_11e; // +0x11e
    int32_t i32_120; // +0x120

    // vtable[2] @ 0x6a4544 (176 bytes, 44 instructions) - destructor (called by the deleting destructor in slot 3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_MainMenu;
        this->ptr_b8 = (&vtable_MainMenu + 776);
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x0 = (int64_t)(this->ptr_e8);
        if (x0 != 0) {
            x0->vfunc_16(1, 0);
        }
        x0 = (int64_t)(this->ptr_100);
        if (x0 != 0) {
            x0->vfunc_16(1, 0);
        }
        this->vfunc_16(1, 0) /* Sexy::WidgetContainer::vfunc_16 */;
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x6a4544..0x6a45f4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x6a45fc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        MainMenu_vfunc_2_0x6a4544(this);
        return operator_delete@plt(this);
        // 0x6a45fc..0x6a4620: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x6a5d80 (1328 bytes, 332 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_58 = 0, local_8 = 0;
        if (((int32_t)(this->u8_119)) != 0) {
            this->u8_11a = 1;
            this->u16_118 = 1;
            x20 = (int64_t)(this->ptr_10);
            x21 = (int64_t)((this + 8));
            if (x21 != x20) {
                do {
                    ((RtObject*)(*(int64_t*)((char*)(x20) + 0x10)))->vfunc_50(1);
                    x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                } while (x21 != x20);
            }
            sub_cad40c(*(int64_t*)(0x2574520));
        }
        auto call_4_1 = sub_5c05bc();
        x0 = (int64_t)(call_4_1);
        if (((int32_t)(this->u8_11b)) == 0) {
            if (((int32_t)(this->u8_11c)) == 0) {
                if (((int32_t)(this->u8_11d)) == 0) {
                    if (((int32_t)(this->u8_11a)) == 0) {
                        if (((int32_t)(this->u8_11e)) == 0) {
                            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d230));
                            if (x0 == 0) {
                                auto call_10_1 = operator_new@plt(16);
                                *(int64_t*)(call_10_1) = 0;
                                *(int64_t*)((char*)(call_10_1) + 0x8) = 0;
                                *(int64_t*)((char*)(x23) + 0x230) = call_10_1;
                                *(int64_t*)(call_10_1) = &vtable_ProgressiveRegistrationMgr;
                                *(int32_t*)((char*)(call_10_1) + 0x8) = 0;
                                x0 = (int64_t)(call_10_1);
                            }
                            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) == 0) goto loc_6a5e90;
                        }
                    }
                }
            }
        }
        loc_6a5e64: // loop header
        return x0;
        loc_6a5e90:
        sub_6a5c94(this);
        if (this->ptr_e8 != 0) {
            auto call_15_1 = sub_140d670();
            if (((call_15_1) & 1) == 0) {
                ((RtObject*)(this->ptr_e8))->vfunc_44(0);
            }
        }
        x1 = (int64_t)(this->ptr_c0);
        if (x1 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x70))) == 0) {
                this->vfunc_12() /* Sexy::WidgetContainer::vfunc_12 */;
                sub_1555bc4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380), this->ptr_c0);
                x0 = (int64_t)(this->ptr_c0);
                if (x0 != 0) {
                    x0->vfunc_3();
                }
                this->ptr_c0 = 0;
            }
        }
        auto v22_1 = ((uint64_t)((*(int64_t*)((char*)(this->ptr_d0) + 0xc0) - *(int64_t*)((char*)(this->ptr_d0) + 0xb8))) >> 3);
        if (((int32_t)(v22_1)) == 0) {
            if (this->ptr_f0 == 0) {
                sub_6a4e14(this);
            }
        }
        x1 = (int64_t)(this->ptr_c8);
        if (x1 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x70))) == 0) {
                this->vfunc_12() /* Sexy::WidgetContainer::vfunc_12 */;
                x0 = (int64_t)(this->ptr_c8);
                if (x0 != 0) {
                    x0->vfunc_3();
                }
                this->ptr_c8 = 0;
            }
        }
        auto call_30_1 = sub_954174(*(int64_t*)(0x2593760));
        x24 = 0x2593760;
        if (((call_30_1) & 1) != 0) {
            if (this->ptr_c8 == 0) {
                auto call_32_1 = operator_new@plt(200);
                sub_939d50();
                this->ptr_c8 = call_32_1;
                this->vfunc_11(call_32_1) /* Sexy::WidgetContainer::vfunc_11 */;
            }
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_35_1 = sub_9ef548();
        if (((int32_t)(call_35_1)) >= 1) {
            if (this->ptr_f0 == 0) goto loc_6a60a0;
            x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xfa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xfa8));
            }
            auto vcall_39_1 = x0->vfunc_2();
            if (((vcall_39_1) & 1) == 0) goto loc_6a60a0;
            x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xfa8));
            x20 = (int64_t)(this->ptr_f0);
            x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(this->ptr_f0)) + 0x2f0));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xfa8));
            }
            x0->vfunc_3();
            sub_123e544(/* sret_x8= */ &local_10);
            ((auto(*)(...))(x26))(x20, &local_10);
            if (((local_10) & 1) == 0) goto loc_6a60a0;
            operator_delete@plt(local_20);
            x0 = (int64_t)(this->ptr_108);
            if (x0 != 0) goto loc_6a60a8;
            goto loc_6a60c8;
        }
        auto v45_1 = ((uint64_t)((*(int64_t*)((char*)(this->ptr_d0) + 0xc0) - *(int64_t*)((char*)(this->ptr_d0) + 0xb8))) >> 3);
        if (((int32_t)(v45_1)) == 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            sub_6a4ca0(this, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        loc_6a60a0:
        x0 = (int64_t)(this->ptr_108);
        if (x0 != 0) {
            loc_6a60a8:
            x0->vfunc_44(1);
            ((RtObject*)(this->ptr_108))->vfunc_33();
        }
        loc_6a60c8:
        if (*(int64_t*)((char*)(x25) + 0xfa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_51_1 = sub_9ef548();
        x0 = (int64_t)(call_51_1);
        if (((int32_t)(x0)) != 0) {
            loc_6a60ec: // loop header
            x8 = (int64_t)(*(int64_t*)(x24));
            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0xb30));
            if (*(int64_t*)((char*)(x8) + 0xb30) != 0) {
                auto v53_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0xb10)) + (((uint64_t)(((x9 + *(int64_t*)((char*)(x8) + 0xb28)) - 1)) >> 6) & 0x3fffffffffffff8));
                if (*(int64_t*)((char*)(v53_1) + ((((x9 + *(int64_t*)((char*)(x8) + 0xb28)) - 1) & 0x1ff) << 3)) != 0) goto loc_6a5e64;
            }
            if (*(int64_t*)((char*)(this->ptr_d0) + 0x18) != 0) goto loc_6a5e64;
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x230));
            if (x0 == 0) {
                auto call_56_1 = operator_new@plt(16);
                *(int64_t*)(call_56_1) = 0;
                *(int64_t*)((char*)(call_56_1) + 0x8) = 0;
                *(int64_t*)((char*)(x23) + 0x230) = call_56_1;
                *(int64_t*)(call_56_1) = &vtable_ProgressiveRegistrationMgr;
                *(int32_t*)((char*)(call_56_1) + 0x8) = 0;
                x0 = (int64_t)(call_56_1);
            }
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) != 0) goto loc_6a5e64;
            x8 = (int64_t)(this->ptr_c0);
            if (x8 != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x70))) != 0) goto loc_6a5e64;
            }
            sub_1419774();
            auto call_60_2 = sub_141b804();
            if (((call_60_2) & 1) == 0) goto loc_6a6224;
            local_28 = (int64_t)(&vtable_Sexy_Delegate0);
            local_58 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_61_1 = sub_953bb8(*(int64_t*)(x24), &local_58, &local_28, 0);
            x0 = (int64_t)(call_61_1);
            goto loc_6a5e64;
        }
        x20 = (int64_t)(this->ptr_f0);
        if (x20 == 0) goto loc_6a60ec;
        local_10 = 0;
        local_20 = 0;
        sub_5b5b84(&local_10, g_data_0x1c48058, 0);
        auto vcall_63_2 = x20->vfunc_94(&local_10);
        x0 = (int64_t)(vcall_63_2);
        if (((local_10) & 1) == 0) goto loc_6a60ec;
        auto call_64_1 = operator_delete@plt(local_20);
        x0 = (int64_t)(call_64_1);
        goto loc_6a60ec;
        loc_6a6224:
        sub_1419774();
        auto call_65_2 = sub_141b8b4();
        x0 = (int64_t)(call_65_2);
        if (((x0) & 1) == 0) goto loc_6a5e64;
        auto call_66_1 = sub_ce4720();
        x0 = (int64_t)(call_66_1);
        goto loc_6a5e64;
        // 0x6a5d80..0x6a62b0: 332 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 74 basic blocks (2 unwind)
    }

    // vtable[37] @ 0x6a656c (540 bytes, 135 instructions)
    // floats: [1,0.5]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        sub_6a6788(g_data_0x256cf80);
        auto call_0_2 = sub_1523624();
        sub_6a6788(g_data_0x256cf80);
        auto call_0_4 = sub_152362c();
        auto call_0_5 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x681fec(g_data_0x256cf80, /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_5, &local_8, /* sret_x8= */ &local_10);
        auto call_0_8 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(call_0_2)));
        x22 = (int64_t)(((int32_t)(call_0_4)));
        x23 = (int64_t)(call_0_5);
        s8 = (float)(this->f32_4c);
        if (((call_0_8) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x23 = (int64_t)(call_2_1);
                goto loc_6a6628;
            }
        }
        x23 = 0;
        loc_6a6628:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x23 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x23->vfunc_4(call_5_1);
            x23 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x23 : 0));
        }
        s1 = (float)(simd_scvtf(s8)); // 0x6a6658
        RtWeakPtr_Reset_0x14d9154(&local_8, ((float)((int32_t)x21)), fmaxf((s1 / ((float)((int32_t)x21))), 1.0f), 1.0f, ((float)((int32_t)x22)));
        auto v6_2 = ((int32_t)((fmaxf((s1 / ((float)((int32_t)x21))), 1.0f) * ((float)((int32_t)x21)))));
        auto v6_3 = ((int32_t)((fmaxf((s1 / ((float)((int32_t)x21))), 1.0f) * ((float)((int32_t)x22)))));
        s0 = (float)(simd_scvtf(this->f32_4c)); // 0x6a668c
        float prev_s1_6_4 = s1;
        s1 = (float)(simd_scvtf(this->f32_50)); // 0x6a6690
        float fv6_5 = (s0 - (fmaxf((prev_s1_6_4 / ((float)((int32_t)x21))), 1.0f) * ((float)((int32_t)x21))));
        float fv6_6 = (s1 - (fmaxf((prev_s1_6_4 / ((float)((int32_t)x21))), 1.0f) * ((float)((int32_t)x22))));
        sub_15506a8(arg1, x23, ((int32_t)((fv6_5 * 0.5f))), ((int32_t)((fv6_6 * 0.5f))), v6_2, v6_3, (fv6_5 * 0.5f), (fv6_6 * 0.5f), 0.5f);
        auto call_6_8 = sub_5e7aa4(g_data_0x256d110);
        sub_5d7904(g_data_0x256d110);
        auto call_6_10 = sub_1523624();
        auto v6_11 = ((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_6_10))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_6_10))))) : (((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_6_10))))) + 1));
        auto call_6_12 = sub_6d0e74(*(int64_t*)(0x25a4618), 160);
        sub_5d7904(g_data_0x256d110);
        auto call_6_14 = sub_152362c();
        sub_154fec4(arg1, call_6_8, ((int32_t)(((int32_t)(((int32_t)(v6_11))) >> 1))), (((int32_t)(((int32_t)(call_6_12)))) - ((int32_t)(call_6_14))));
        auto call_6_16 = sub_5c1334(arg1);
        x0 = (int64_t)(call_6_16);
        return x0;
        // 0x6a656c..0x6a6788: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // vtable[38] @ 0x6a6890 (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_72474c(sp);
        auto call_0_2 = sub_7248b0(sp);
        Sexy_WidgetContainer_vfunc_38_0x163f75c(this, arg1, call_0_2);
        sub_724cf4(sp, this->i32_120);
        sub_7249a0(sp, arg2);
        auto call_0_6 = sub_724838(sp);
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x6a6890..0x6a6938: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x6a7710 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        auto call_0_1 = Sexy_WidgetContainer_vfunc_41_0x163fb64(this);
        if (((call_0_1) & 1) == 0) {
            auto v1_1 = ((uint64_t)((*(int64_t*)((char*)(this->ptr_d0) + 0xc0) - *(int64_t*)((char*)(this->ptr_d0) + 0xb8))) >> 3);
            x8 = (int64_t)(*(int64_t*)((char*)(this->ptr_d0) + 0xc0));
            x9 = (int64_t)(v1_1);
            if (((int32_t)(x9)) != 0) {
                if (((int32_t)x9) != 1) goto loc_6a7768;
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0xc8)) + 0xb4))) == 0) goto loc_6a7768;
            }
            sub_9401f4(*(int64_t*)(0x2593760));
        }
        loc_6a776c:
        return 1;
        loc_6a7768:
        sub_12bdf4c();
        goto loc_6a776c;
        // 0x6a7710..0x6a777c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x6a81d4 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_c0 != 0) {
            loc_6a81f0: // loop header
            return x0;
        }
        x0 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x10));
        x1 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x14));
        x8 = (int64_t)(this->ptr_d0);
        if (x8 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x70))) != 0) goto loc_6a81f0;
        }
        auto call_4_1 = sub_5c011c(x0, x1, 200);
        x0 = (int64_t)(call_4_1);
        if (((x0) & 1) != 0) goto loc_6a81f0;
        return Sexy_Widget_vfunc_76_0x14cd124(this, arg1);
        // 0x6a81d4..0x6a8230: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[77] @ 0x6a8260 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_c0 != 0) {
            loc_6a827c: // loop header
            return x0;
        }
        x0 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x10));
        x1 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x14));
        x8 = (int64_t)(this->ptr_d0);
        if (x8 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x70))) != 0) goto loc_6a827c;
        }
        sub_5c03a4(x0, x1, 200);
        return Sexy_Widget_vfunc_77_0x14cd13c(this, arg1);
        // 0x6a8260..0x6a82b8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[78] @ 0x6a82b8 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_c0 != 0) {
            loc_6a82d4: // loop header
            return x0;
        }
        x0 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x10));
        x1 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x14));
        x8 = (int64_t)(this->ptr_d0);
        if (x8 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x70))) != 0) goto loc_6a82d4;
        }
        auto call_4_1 = sub_5c01f8(x0, x1, 200);
        x0 = (int64_t)(call_4_1);
        if (((x0) & 1) != 0) goto loc_6a82d4;
        sub_96c79c(*(int64_t*)(0x2513070), g_data_0x6a7224);
        return Sexy_Widget_vfunc_78_0x14cd150(this, arg1);
        // 0x6a82b8..0x6a832c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x6a6938 (2284 bytes, 571 instructions)
    // strings: ["NimbleAccountLinkButton","CarouselItem","Merchandise","false","true","CloudConnection"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0, local_m10 = 0, local_m20 = 0, local_m28 = 0, local_m38 = 0, local_m40 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0, local_m68 = 0, local_m70 = 0, local_m80 = 0, local_m88 = 0, local_m98 = 0, local_ma0 = 0, local_mb0 = 0, local_mb8 = 0, local_mc8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0->u8_118)) != 0) {
            loc_6a696c: // loop header
            return x0;
        }
        auto call_3_1 = sub_96c79c(*(int64_t*)(0x2513070), g_data_0x6a7224);
        x0 = (int64_t)(call_3_1);
        if ((uint64_t)(((int32_t)x20)) <= (uint64_t)(7)) {
            x21 = (int64_t)(&local_a0);
            switch (((uint32_t)(((int32_t)x20)))) { // jump table @ 0x1b99c34
                case 0: goto loc_6a69d0;
                case 1: goto loc_6a6d44;
                case 2: goto loc_6a6a94;
                case 3: goto loc_6a6b2c;
                case 4: goto loc_6a6bb4;
                case 5: goto loc_6a6ddc;
                case 6: goto loc_6a6e1c;
                case 7: goto loc_6a6bf8;
                default: goto loc_6a6c90;
            }
            loc_6a69d0:
            local_m20 = 0;
            local_m20 = 16;
            local_m10 = 0;
            *(int64_t*)((char*)(&local_m38) + 0x19) = 0x756e654d6e69614d;
            local_m38 = 0;
            local_m38 = 8;
            local_m28 = 0;
            *(int32_t*)((char*)(&local_m38) + 0x1) = 0x79616c50;
            sub_115ed0c(&local_m20, &local_m38, /* sret_x8= */ &local_m38);
            if (((local_m38) & 1) != 0) {
                operator_delete@plt(local_m28);
            }
            if (((local_m20) & 1) != 0) {
                operator_delete@plt(local_m10);
            }
            this->u8_118 = 1;
            x20 = (int64_t)(this->ptr_10);
            x21 = (int64_t)((this + 8));
            if (x21 != x20) {
                do {
                    ((RtObject*)(*(int64_t*)((char*)(x20) + 0x10)))->vfunc_50(1);
                    x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                } while (x21 != x20);
            }
            auto call_11_1 = sub_cad40c(*(int64_t*)(0x2574520));
            x0 = (int64_t)(call_11_1);
            goto loc_6a696c;
        }
        loc_6a6c90:
        x20 = (int64_t)((((int32_t)x20) - 9));
        if (x20 < 0) goto loc_6a696c;
        local_58 = 0;
        local_58 = 16;
        local_40 = 0;
        local_40 = 24;
        local_68 = 0;
        local_50 = 0;
        std::string sso_40 = "CarouselItem";
        sub_12b2088(this->ptr_108, ((int32_t)x20), /* sret_x8= */ &local_28);
        std_to_string@plt(((int32_t)x20), /* sret_x8= */ &local_10);
        auto call_29_3 = sub_115f60c(&local_58, &sso_40, &local_28, &local_10);
        x0 = (int64_t)(call_29_3);
        if (((local_10) & 1) == 0) {
            if (((local_28) & 1) != 0) goto loc_6a7018;
            loc_6a6d30: // loop header
            if (((local_40) & 1) != 0) goto loc_6a7028;
            loc_6a6d38: // loop header
            if (((local_58) & 1) == 0) goto loc_6a696c;
            goto loc_6a7038;
        }
        auto call_53_1 = operator_delete@plt(local_20);
        x0 = (int64_t)(call_53_1);
        if (((local_28) & 1) == 0) goto loc_6a6d30;
        loc_6a7018:
        auto call_54_1 = operator_delete@plt(local_38);
        x0 = (int64_t)(call_54_1);
        if (((local_40) & 1) == 0) goto loc_6a6d38;
        loc_6a7028:
        auto call_55_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_55_1);
        if (((local_58) & 1) == 0) goto loc_6a696c;
        loc_6a7038:
        auto call_56_1 = operator_delete@plt(local_68);
        x0 = (int64_t)(call_56_1);
        goto loc_6a696c;
        loc_6a6a94:
        local_m50 = 0;
        local_m50 = 16;
        local_m40 = 0;
        *(int64_t*)((char*)(x21) + 0xf1) = 0x756e654d6e69614d;
        local_m68 = 0;
        local_m60 = 0;
        local_m68 = 14;
        local_m58 = 0;
        *(uint16_t*)((char*)(x21) + 0xdd) = 28257;
        *(int32_t*)((char*)(x21) + 0xd9) = 0x706d6f43;
        local_m60 = 0;
        sub_115ed0c(&local_m50, &local_m68);
        if (((local_m68) & 1) != 0) {
            operator_delete@plt(local_m58);
        }
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        auto call_16_1 = sub_944618(*(int64_t*)(0x2593760));
        x0 = (int64_t)(call_16_1);
        goto loc_6a696c;
        loc_6a6b2c:
        local_88 = 0;
        local_88 = 16;
        local_70 = 0;
        local_78 = 0;
        local_70 = 14;
        local_98 = 0;
        local_80 = 0;
        local_78 = 0;
        auto call_17_1 = sub_115ed0c(&local_88, &local_70);
        x0 = (int64_t)(call_17_1);
        if (((local_70) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_80);
            x0 = (int64_t)(call_18_1);
        }
        if (((local_88) & 1) == 0) goto loc_6a696c;
        auto call_20_1 = operator_delete@plt(local_98);
        x0 = (int64_t)(call_20_1);
        goto loc_6a696c;
        loc_6a6bb4:
        auto call_21_1 = operator_new@plt(296);
        sub_a0ec6c();
        this->ptr_c0 = call_21_1;
        this->vfunc_11(call_21_1) /* Sexy::WidgetContainer::vfunc_11 */;
        auto call_21_4 = sub_1555b3c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380), this->ptr_c0);
        x0 = (int64_t)(call_21_4);
        goto loc_6a696c;
        loc_6a6bf8:
        auto call_22_1 = sub_75c2b8();
        auto call_22_2 = operator_new@plt(32);
        local_e0 = (int64_t)(call_22_2);
        *(__int128*)(&local_d0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_22_2) + 0xf) = *(int64_t*)((char*)("NimbleAccountLinkButton") + 0xf);
        *(__int128*)(call_22_2) = *(__int128*)("NimbleAccountLinkButton");
        *(uint8_t*)((char*)(call_22_2) + 0x17) = 0;
        auto call_22_3 = sub_75c7c0(call_22_1, &local_d0);
        x19 = (int64_t)(((int32_t)(call_22_3)));
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        if ((((int32_t)x19) & 1) != 0) {
            if (*(int64_t*)(&g_data_0x256d230) == 0) {
                auto call_26_1 = operator_new@plt(16);
                *(int64_t*)(call_26_1) = 0;
                *(int64_t*)((char*)(call_26_1) + 0x8) = 0;
                *(int64_t*)((char*)(x19) + 0x230) = call_26_1;
                *(int64_t*)(call_26_1) = &vtable_ProgressiveRegistrationMgr;
                *(int32_t*)((char*)(call_26_1) + 0x8) = 0;
            }
            auto call_27_1 = sub_1258790();
            x0 = (int64_t)(call_27_1);
            goto loc_6a696c;
        }
        sub_ce4a38();
        local_b8 = 0;
        local_c8 = 0;
        local_b8 = 16;
        *(int64_t*)((char*)(x21) + 0x19) = 0x756e654d6e69614d;
        local_a0 = 0;
        local_a8 = 0;
        local_a0 = 30;
        local_a8 = (int64_t)(*(int64_t*)((char*)("CloudConnection") + 0x7));
        local_b0 = 0;
        *(int64_t*)((char*)(x21) + 0x1) = *(int64_t*)("CloudConnection");
        local_b0 = 0;
        auto call_45_2 = sub_115ed0c(&local_b8, &local_a0);
        x0 = (int64_t)(call_45_2);
        if (((local_a0) & 1) != 0) {
            auto call_46_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_46_1);
        }
        if (((local_b8) & 1) == 0) goto loc_6a696c;
        auto call_48_1 = operator_delete@plt(local_c8);
        x0 = (int64_t)(call_48_1);
        goto loc_6a696c;
        loc_6a6d44:
        local_m80 = 0;
        local_m70 = 0;
        local_m80 = 16;
        *(int64_t*)((char*)(x21) + 0xc1) = 0x756e654d6e69614d;
        local_m98 = 0;
        local_m98 = 22;
        local_m88 = 0;
        *(int32_t*)((char*)(x21) + 0xb1) = 0x657369;
        *(int64_t*)((char*)(x21) + 0xa9) = *(int64_t*)("Merchandise");
        sub_115ed0c(&local_m80, &local_m98);
        if (((local_m98) & 1) != 0) {
            operator_delete@plt(local_m88);
        }
        if (((local_m80) & 1) != 0) {
            operator_delete@plt(local_m70);
        }
        auto call_38_1 = sub_94508c(*(int64_t*)(0x2593760), 1);
        x0 = (int64_t)(call_38_1);
        goto loc_6a696c;
        loc_6a6ddc:
        *(uint8_t*)((char*)(this->ptr_d0) + 0xf0) = 1;
        auto call_39_1 = operator_new@plt(208);
        sub_5f80dc();
        sub_12bdcd0(this->ptr_d0, call_39_1);
        auto vcall_39_4 = this->vfunc_22(this->ptr_d0) /* Sexy::WidgetContainer::vfunc_22 */;
        x0 = (int64_t)(vcall_39_4);
        goto loc_6a696c;
        loc_6a6e1c:
        auto call_40_1 = operator_new@plt(296);
        sub_a0ec6c();
        this->ptr_c0 = call_40_1;
        this->vfunc_11(call_40_1) /* Sexy::WidgetContainer::vfunc_11 */;
        sub_1555b3c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380), this->ptr_c0);
        sub_a13204(this->ptr_c0);
        sub_a13028(this->ptr_c0);
        local_mb0 = 0;
        local_mb0 = 16;
        local_ma0 = 0;
        *(int64_t*)((char*)(x21) + 0x91) = 0x756e654d6e69614d;
        local_mc8 = 0;
        local_mc8 = 10;
        local_mb8 = 0;
        *(int32_t*)((char*)(x21) + 0x79) = 0x6f626e49;
        *(uint16_t*)((char*)(x21) + 0x7d) = 120;
        auto call_40_7 = sub_140d670();
        local_100 = 0;
        local_110 = 0;
        local_100 = (int64_t)(((int32_t)((((((call_40_7) & 1) != 0) ? 4 : (4 + 1)) << 1))));
        memcpy@plt((&local_100 | 1), ((((call_40_7) & 1) != 0) ? "true" : "false"), ((((call_40_7) & 1) != 0) ? 4 : (4 + 1)));
        *(uint8_t*)((char*)((&local_100 | 1)) + ((((call_40_7) & 1) != 0) ? 4 : (4 + 1))) = 0;
        local_e8 = 0;
        local_f8 = 0;
        auto call_40_9 = sub_115f60c(&local_mb0, &local_mc8, &local_100, &local_e8);
        x0 = (int64_t)(call_40_9);
        if (((local_e8) & 1) == 0) {
            if (((local_100) & 1) != 0) goto loc_6a6fdc;
            loc_6a6f34: // loop header
            if (((local_mc8) & 1) != 0) goto loc_6a6fec;
            loc_6a6f3c: // loop header
            if (((local_mb0) & 1) == 0) goto loc_6a696c;
            goto loc_6a6ffc;
        }
        auto call_49_1 = operator_delete@plt(local_f8);
        x0 = (int64_t)(call_49_1);
        if (((local_100) & 1) == 0) goto loc_6a6f34;
        loc_6a6fdc:
        auto call_50_1 = operator_delete@plt(local_110);
        x0 = (int64_t)(call_50_1);
        if (((local_mc8) & 1) == 0) goto loc_6a6f3c;
        loc_6a6fec:
        auto call_51_1 = operator_delete@plt(local_mb8);
        x0 = (int64_t)(call_51_1);
        if (((local_mb0) & 1) == 0) goto loc_6a696c;
        loc_6a6ffc:
        auto call_52_1 = operator_delete@plt(local_ma0);
        x0 = (int64_t)(call_52_1);
        goto loc_6a696c;
        // 0x6a6938..0x6a7224: 571 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 107 basic blocks (12 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bfdbc (560 bytes, 140 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bfdbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(arg0)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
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
            x22 = (int64_t)(call_1_1);
        }
        sub_11beef0(x22, 62, /* sret_x8= */ &local_18);
        loc_5bfe7c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto vcall_8_2 = x22->vfunc_19(((int32_t)x21), ((int32_t)x20));
            if (((vcall_8_2) & 1) != 0) {
                auto call_9_1 = sub_5bffec(x22);
                if ((uint64_t)(((int32_t)((((int32_t)(call_9_1)) & 255)))) <= (uint64_t)(((uint8_t)(((int32_t)x19))))) goto loc_5bff54;
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5bfe7c;
        }
        x22 = 0;
        loc_5bff5c:
        sub_14ea1fc(&local_18);
        return x22;
        loc_5bff54:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_5bff5c;
        // 0x5bfdbc..0x5bffec: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (5 unwind)
    }

    // helper @ 0x5bffec (208 bytes, 52 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bffec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xaa))) != 0) {
            x8 = (int64_t)((arg0 + 169));
        } else {
            x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 80));
            x8 = (int64_t)((x19 + 210));
        }
        x0 = (int64_t)(*(uint8_t*)(x8));
        return x0;
        // 0x5bffec..0x5c00bc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x5c011c (220 bytes, 55 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c011c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5bfdbc(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(((int32_t)(arg0)));
        if (x0 != 0) {
            x0->vfunc_16(((int32_t)x20), ((int32_t)x19));
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x0 + 0x8));
            sub_14d90fc(&local_10, &local_8);
            sub_14d91c8(g_data_0x256a050, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = 1;
        }
        return x0;
        // 0x5c011c..0x5c01f8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x5c01f8 (428 bytes, 107 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c01f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(g_data_0x256a050);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(((int32_t)(arg0)));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(g_data_0x256a050);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(g_data_0x256a050);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8(g_data_0x256a050, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_11_5 = x21->vfunc_19(((int32_t)x20), ((int32_t)x19));
        if (((vcall_11_5) & 1) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x199))) == 0) goto loc_5c0374;
        }
        x21->vfunc_17(((int32_t)x20), ((int32_t)x19));
        x0 = 1;
        loc_5c034c: // loop header
        *(uint16_t*)((char*)(x21) + 0x198) = 0;
        goto loc_5c0350;
        loc_5c0374:
        x0 = 0;
        goto loc_5c034c;
        // 0x5c01f8..0x5c03a4: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x5c03a4 (232 bytes, 58 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c03a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5be054(g_data_0x256a050);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(((int32_t)(arg0)));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(g_data_0x256a050);
            auto vcall_5_2 = x21->vfunc_15(((int32_t)x20), ((int32_t)x19));
            x0 = (int64_t)(vcall_5_2);
        }
        return x0;
        // 0x5c03a4..0x5c048c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x5c05bc (552 bytes, 138 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c05bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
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
        sub_11beef0(x19, 62, /* sret_x8= */ &local_18);
        loc_5c066c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x20 = (int64_t)((x19 + 280));
            x22 = (int64_t)(*(int32_t*)((char*)(x19) + 0xe0));
            do {
                if (*(int64_t*)((char*)(x19) + 0x130) == 0) {
                    if (*(int64_t*)((char*)(x19) + 0x120) == 0) goto loc_5c072c;
                }
                x20->vfunc_40();
                bool cond_11 = (((int32_t)(*(int32_t*)((char*)(x19) + 0xe0))) != ((int32_t)x22));
                x22 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0xe0))));
            } while (cond_11);
            loc_5c072c:
            x19->vfunc_25();
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5c066c;
        }
        auto call_13_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0x5c05bc..0x5c07e4: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (6 unwind)
    }

    // helper @ 0x5c1128 (524 bytes, 131 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c1128(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
            x20 = (int64_t)(call_1_1);
        }
        sub_11beef0(x20, 62, /* sret_x8= */ &local_18);
        loc_5c11dc: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto vcall_8_2 = x20->vfunc_21();
            if (((vcall_8_2) & 1) != 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x90))) & (1ULL << 1)) == 0) {
                    x20->vfunc_14(arg0);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5c11dc;
        }
        auto call_12_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x5c1128..0x5c1334: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (5 unwind)
    }

    // helper @ 0x5c1334 (268 bytes, 67 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c1334(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 0;
        auto call_0_1 = operator_new@plt(5600);
        local_10 = (int64_t)(call_0_1);
        local_18 = (int64_t)(call_0_1);
        local_20 = (int64_t)((call_0_1 + 5600));
        sub_5c1128(&local_8);
        auto call_0_3 = sub_135a674(&local_8);
        x20 = (int64_t)(*(int64_t*)(call_0_3));
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x8));
        if (x20 != x22) {
            do {
                sub_154e9ac(arg0);
                x20->vfunc_5(arg0);
                sub_154eb48(arg0);
                x20 = (int64_t)((x20 + 56));
            } while (x22 != x20);
        }
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            auto call_3_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x5c1334..0x5c1440: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // helper @ 0x5f6310 (388 bytes, 97 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f6310(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        sub_5b5b84(&local_20, g_data_0x1c48058, 0);
        sub_153bc90(&local_10, 1);
        auto call_0_3 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(arg0, ((int32_t)(((int32_t)(arg2)))), arg3, &local_20, &local_10, call_0_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        *(int64_t*)(arg0) = &vtable_ProfilesListEntry;
        *(int64_t*)((char*)(arg0) + 0x180) = (&vtable_ProfilesListEntry + 864);
        *(int64_t*)((char*)(arg0) + 0x2c8) = (&vtable_ProfilesListEntry + 904);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 720));
        Sexy_Widget_vfunc_53_0x14cc404(arg0, arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg4);
        sub_5f6494(arg0, &local_8);
        auto call_2_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_2_6);
        return x0;
        // 0x5f6310..0x5f6494: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // helper @ 0x5f6494 (508 bytes, 127 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f6494(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_30 = 0, local_40 = 0, local_8 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 720));
        auto call_0_2 = sub_5d8abc((arg0 + 720));
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) != 0) {
            auto call_1_1 = operator_new@plt(712);
            local_30 = 0;
            local_40 = 0;
            sub_5b5b84(&local_30, g_data_0x1c48058, 0);
            sub_153bc90(&local_8, 1);
            auto call_1_4 = sub_78dc64(*(int64_t*)(0x2575a10));
            sub_12b9e5c(call_1_1, 0, (arg0 + 712), &local_30, &local_8, call_1_4);
            x19 = (int64_t)(call_1_1);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sub_637758(&local_30, g_data_0x256ac58, 1);
            sub_637758(&local_8, g_data_0x256ac80, 1);
            sub_12ba628(x19, &local_30, &local_8);
            auto call_3_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 14);
            sub_5d7904(g_data_0x256ac58);
            auto call_3_6 = sub_1523624();
            auto v3_7 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_3_4))))) - ((int32_t)(call_3_6)));
            sub_5d7904(g_data_0x256ac58);
            auto call_3_9 = sub_152362c();
            auto v3_10 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_3_9))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_3_9))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_3_9))))) + 1));
            sub_5d7904(g_data_0x256ac58);
            auto call_3_12 = sub_1523624();
            auto call_3_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 14);
            sub_5d7904(g_data_0x256ac58);
            auto call_3_15 = sub_152362c();
            x19->vfunc_52(((int32_t)(v3_7)), ((int32_t)(((int32_t)(((int32_t)(v3_10))) >> 1))), ((int32_t)((((int32_t)(call_3_13)) + ((int32_t)(((int32_t)(call_3_12))))))), ((int32_t)(call_3_15)));
            auto vcall_3_17 = arg0->vfunc_11(x19);
            x0 = (int64_t)(vcall_3_17);
        }
        return x0;
        // 0x5f6494..0x5f6690: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x5f6d04 (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f6d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)(arg0) = &vtable_ProfilesListContainer;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_ProfilesListContainer + 784);
        *(int64_t*)((arg0 + 0xc0)) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = arg1;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x5f6e48);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x9d3f24, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x5f6ee8);
        auto call_0_3 = sub_96c4d8(*(int64_t*)(0x2513070), 0x9d3f28, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x5f6d04..0x5f6e48: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x5f6e48 (160 bytes, 40 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f6e48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_5f6494(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc8)) - 0x8), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_5 = sub_5f7694(arg0);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x5f6e48..0x5f6ee8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x5f6ee8 (516 bytes, 129 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f6ee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x20 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(arg0) + 0xc8) == x8) {
            loc_5f6f24: // loop header
            auto call_1_1 = sub_5f7694(arg0);
            x0 = (int64_t)(call_1_1);
            return x0;
        }
        x22 = 0;
        x24 = 0;
        x25 = 0;
        x26 = 0x100000000;
        loc_5f6f68: // loop header
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(x8) + x22) + 720));
        auto call_4_3 = sub_5ab660(sp, arg1);
        RtWeakPtr_Reset_0x14d9154(sp);
        if ((((int32_t)(((int32_t)(call_4_3)))) & 1) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            x22 = (int64_t)((x22 + 8));
            x24 = (int64_t)((x24 + x26));
            x25 = (int64_t)((x25 + 1));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - x8)) >> 3)) > (uint64_t)(x25)) goto loc_5f6f68;
            goto loc_5f6f24;
        }
        auto v7_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0))) >> 3))) - 1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x9 = (int64_t)(v7_1);
        x11 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0))) >> 3));
        if (((int32_t)(x9)) > ((int32_t)x25)) {
            int64_t prev_x9_8 = x9;
            x9 = (int64_t)(((int64_t)(x24) >> 32));
            x10 = 0xfffffffe00000000;
            x12 = (int64_t)(((int32_t)(prev_x9_8)));
            do {
                *(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x12 << 3))) + 0xb8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x12 << 3))) + 0xb8))) - 1)));
                *(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x12 << 3))) + 0x48) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + ((int64_t)((x10 + (x11 << 32))) >> 29))) + 0x48)));
                x11 = (int64_t)(x12);
                x12 = (int64_t)((x12 - 1));
            } while ((x11 - 1) > x9);
        }
        arg0->vfunc_12(*(int64_t*)((char*)(x8) + x22));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + x22));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x0 != 0) {
            x0->vfunc_3();
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        }
        x20 = (int64_t)((x8 + x22));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - ((x8 + x22) + 8))) >> 3));
        if ((*(int64_t*)((char*)(arg0) + 0xc8) - (x20 + 8)) != 0) {
            memmove@plt(x20);
        }
        *(int64_t*)((char*)(arg0) + 0xc8) = (x20 + (x21 << 3));
        auto call_14_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 65);
        auto v14_2 = ((((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0))) >> 3))) > 5) ? ((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0))) >> 3))) : 5);
        arg0->vfunc_52(((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))), ((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))), ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))), (((int32_t)(v14_2)) * ((int32_t)(call_14_1))));
        sub_1692a48(*(int64_t*)((char*)(arg0) + 0x28));
        goto loc_5f6f24;
        // 0x5f6ee8..0x5f70ec: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x5f71d0 (924 bytes, 231 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f71d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        Sexy_Widget_vfunc_52_0x14cc354(arg0);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
            x20 = (int64_t)(call_1_1);
        }
        sub_11beef0(x20, 84, /* sret_x8= */ &local_48);
        loc_5f729c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_48);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_48, /* sret_x8= */ &local_20);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_20);
            x0 = (int64_t)(local_38);
            if ((uint64_t)(x0) < (uint64_t)(local_40)) {
                sub_14d90ec(x0, &local_28);
                local_38 = (int64_t)((local_38 + 8));
            } else {
                sub_5f8a00(&local_30, &local_28);
            }
            RtWeakPtr_Reset_0x14d9154(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_14ea3b0(&local_48);
            goto loc_5f729c;
        }
        sub_14ea1fc(&local_48);
        local_48 = (int64_t)(g_data_0x5f756c);
        sub_5f8bf0(local_30, local_38, &local_48);
        auto call_8_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 65);
        x20 = (int64_t)(((int32_t)(call_8_3)));
        if (x8 == x28) {
            loc_5f7358: // loop header
            auto call_9_1 = sub_5f7694(arg0);
            x0 = (int64_t)(call_9_1);
            if (x20 == 0) goto loc_5f7474;
            if (arg0 == x20) goto loc_5f7468;
            do {
                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                x19 = (int64_t)((x19 - 8));
            } while (x20 != x19);
            x0 = (int64_t)(local_30);
            goto loc_5f746c;
        }
        local_8 = (int64_t)((arg0 + 192));
        local_10 = (int64_t)((arg0 + 184));
        x25 = 0;
        x26 = 0;
        x27 = 0;
        do {
            auto call_14_1 = operator_new@plt(728);
            local_48 = 0;
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x28 + x25));
            sub_5f6310(call_14_1, &local_48, ((uint64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0))) >> 3), local_10, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
            x23 = (int64_t)(call_14_1);
            if (x8 != *(int64_t*)((char*)(arg0) + 0xd0)) {
                *(int64_t*)(x8) = x23;
                *(int64_t*)((char*)(arg0) + 0xc8) = (*(int64_t*)((char*)(arg0) + 0xc8) + 8);
            } else {
                sub_5fa3bc(local_8, &local_28);
            }
            arg0->vfunc_11(local_28);
            x25 = (int64_t)((x25 + 8));
            x26 = (int64_t)((x26 + 1));
            x27 = (int64_t)((((int32_t)x27) + ((int32_t)x20)));
        } while ((uint64_t)(((int64_t)((x8 - x28)) >> 3)) > (uint64_t)(x26));
        goto loc_5f7358;
        loc_5f7468:
        x0 = (int64_t)(x20);
        loc_5f746c:
        auto call_20_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_20_1);
        loc_5f7474:
        return x0;
        // 0x5f71d0..0x5f756c: 231 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 47 basic blocks (8 unwind)
    }

    // helper @ 0x5f756c (296 bytes, 74 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f756c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_5f75e0;
            }
        }
        x20 = 0;
        loc_5f75e0:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_2, arg1, /* sret_x8= */ sp);
        auto call_4_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x20_4 = x20;
        x20 = (int64_t)(call_4_2);
        x21 = (int64_t)(*(int32_t*)((char*)(prev_x20_4) + 0xec));
        if (((call_4_4) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_6_1);
                goto loc_5f7638;
            }
        }
        x19 = 0;
        loc_5f7638:
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)((((int32_t)x21) < ((int32_t)(*(int32_t*)((char*)(x19) + 0xec)))));
        return x0;
        // 0x5f756c..0x5f7694: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x5f7694 (516 bytes, 129 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f7694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x20 = (int64_t)((arg0 + 0xc0));
        x22 = (int64_t)((*(int64_t*)((char*)((arg0 + 0xc0)) + 0x8) - *(int64_t*)((arg0 + 0xc0))));
        if ((*(int64_t*)((char*)(x20) + 0x8) - *(int64_t*)(x20)) != 0) {
            auto call_1_1 = sub_75c2b8();
            auto call_1_2 = operator_new@plt(32);
            local_20 = (int64_t)(call_1_2);
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
            *(__int128*)((char*)(call_1_2) + 0xd) = *(__int128*)((char*)("AllowCreatingMultipleProfiles") + 0xd);
            *(__int128*)(call_1_2) = *(__int128*)("AllowCreatingMultipleProfiles");
            *(uint8_t*)((char*)(call_1_2) + 0x1d) = 0;
            auto call_1_3 = sub_75c7c0(call_1_1, &local_10);
            x21 = (int64_t)(((int32_t)(call_1_3)));
            x22 = (int64_t)(((int64_t)(x22) >> 3));
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            if ((uint64_t)(x22) < (uint64_t)((((((int32_t)x21) & 1) != 0) ? 5 : (0 + 1)))) {
                auto call_4_1 = sub_5d8abc((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc8)) - 0x8) + 720));
                x0 = (int64_t)(call_4_1);
                if (((x0) & 1) == 0) goto loc_5f7768;
                goto loc_5f7774;
            }
        }
        x0 = 0;
        if ((0 & 1) == 0) {
            loc_5f7768:
            if (*(int64_t*)((char*)(arg0) + 0xc8) != *(int64_t*)((char*)(arg0) + 0xc0)) goto loc_5f7830;
        }
        loc_5f7774:
        auto call_8_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 65);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        x22 = (int64_t)(((int32_t)(call_8_1)));
        x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0)));
        if ((x8 - *(int64_t*)((char*)(arg0) + 0xc0)) != 0) {
            x25 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x48))) + ((int32_t)x22)));
        } else {
            x25 = 0;
        }
        auto call_11_1 = operator_new@plt(728);
        local_10 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_5f6310(call_11_1, &local_10, ((uint64_t)(x24) >> 3), (arg0 + 184), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        x21 = (int64_t)(call_11_1);
        if (x8 != *(int64_t*)((char*)(arg0) + 0xd0)) {
            *(int64_t*)(x8) = x21;
            *(int64_t*)((char*)(arg0) + 0xc8) = (*(int64_t*)((char*)(arg0) + 0xc8) + 8);
        } else {
            sub_5fa3bc(arg0, &local_8);
        }
        auto vcall_14_1 = arg0->vfunc_11(local_8);
        x0 = (int64_t)(vcall_14_1);
        loc_5f7830:
        return x0;
        // 0x5f7694..0x5f7898: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x5f80dc (1104 bytes, 276 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f80dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x26 = 0;
        int64_t local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        sub_14cbe14(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_ProfilesDialog + 792)), 1, (&vtable_ProfilesDialog + 848));
        *(__int128*)((arg0 + 0xb8)) = fv0_2;
        *(int64_t*)(arg0) = &vtable_ProfilesDialog;
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 500);
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 425);
        auto v0_6 = (((int32_t)(*(int32_t*)((char*)(vcall_0_3) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(vcall_0_3) + 0x8))));
        arg0->vfunc_52(0, 0, ((int32_t)(call_0_5)), (((int32_t)(((int32_t)(call_0_4)))) - ((int32_t)(v0_6))));
        auto call_0_8 = operator_new@plt(224);
        sub_5f6d04(call_0_8, arg0);
        *(int64_t*)((char*)(arg0) + 0xc8) = call_0_8;
        auto call_0_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 373);
        auto call_0_11 = operator_new@plt(528);
        sub_12bd3d0(call_0_11, (arg0 + 0xb8));
        sub_637758(&local_40, g_data_0x256ab68, 5);
        *(__int128*)((call_0_11 + 504)) = *(__int128*)(&local_50);
        *(__int128*)((call_0_11 + 488)) = *(__int128*)(&local_40);
        *(int64_t*)((char*)(call_0_11) + 0x208) = local_60;
        auto v0_14 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(((int32_t)(call_0_10))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(((int32_t)(call_0_10))))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(((int32_t)(call_0_10))))))) + 1));
        auto call_0_15 = sub_6d0e74(*(int64_t*)(0x25a4618), 89);
        auto call_0_16 = sub_6d0e74(*(int64_t*)(0x25a4618), 65);
        call_0_11->vfunc_52(((int32_t)(((int32_t)(v0_14))) >> 1), ((int32_t)(((int32_t)(call_0_15)))), ((int32_t)(((int32_t)(call_0_10)))), (((int32_t)(call_0_16)) + (((int32_t)(call_0_16)) << 2)));
        sub_1692a6c(call_0_11, 2);
        auto call_0_19 = sub_5e7aa4(g_data_0x256aaf0);
        auto call_0_20 = sub_5e7aa4(g_data_0x256ab18);
        sub_1692ea4(call_0_11, call_0_19, call_0_20);
        auto call_0_22 = sub_6d0e74(*(int64_t*)(0x25a4618), -1);
        auto call_0_23 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffffd);
        auto call_0_24 = sub_6d0e74(*(int64_t*)(0x25a4618), -1);
        sub_155dfd0(&local_40, 0, ((int32_t)(((int32_t)(call_0_22)))), ((int32_t)(((int32_t)(call_0_23)))), ((int32_t)(call_0_24)));
        sub_1692eac(call_0_11, &local_40);
        sub_1692ed4(call_0_11, 1);
        call_0_11->vfunc_11(*(int64_t*)((char*)(arg0) + 0xc8));
        sub_5f71d0(*(int64_t*)((char*)(arg0) + 0xc8), 0, 0, *(int32_t*)((char*)(call_0_11) + 0x4c), *(int32_t*)((char*)(call_0_11) + 0x50));
        arg0->vfunc_11(call_0_11);
        auto call_0_31 = operator_new@plt(712);
        local_40 = 0;
        local_50 = 0;
        sub_5b5b84(&local_40, g_data_0x1c48058, 0);
        sub_153bc90(&local_8, 1);
        auto call_0_34 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_31, 0, (arg0 + 0xc0), &local_40, &local_8, call_0_34);
        x21 = (int64_t)(((int32_t)(call_0_10)));
        x22 = (int64_t)(call_0_31);
        x26 = 0x25a4618;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto v2_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)x21)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)x21)))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)x21)))) + 1));
        sub_5d7904(g_data_0x256aca8);
        auto call_2_3 = sub_1523624();
        auto call_2_4 = sub_6d0e74(*(int64_t*)(x26), 27);
        auto call_2_5 = sub_5d7904(g_data_0x256aca8);
        auto call_2_6 = sub_5d7904(g_data_0x256aca8);
        auto v2_7 = (((int32_t)((((int32_t)x21) + ((int32_t)(((int32_t)(v2_1))) >> 1)))) - ((int32_t)(((int32_t)(call_2_3)))));
        local_30 = (int64_t)(((int32_t)(v2_7)));
        x22->vfunc_53(&local_30);
        sub_637758(&local_40, g_data_0x256aca8, 1);
        sub_637758(&local_8, g_data_0x256acd0, 1);
        sub_12ba628(x22, &local_40, &local_8);
        sub_12ba800(x22, "Play_UI_Button_X_Close_Press", "Play_UI_Button_X_Close_Release");
        auto vcall_2_13 = arg0->vfunc_11(x22);
        x0 = (int64_t)(vcall_2_13);
        return x0;
        // 0x5f80dc..0x5f852c: 276 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (13 unwind)
    }

    // helper @ 0x5f89a4 (28 bytes, 7 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5f89a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x5f89a4..0x5f89c0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5f8a00 (496 bytes, 124 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5f8a00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_5f8b6c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_5f8aac;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_5f8aac:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_5f8ab8: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_5f8b0c;
            }
            x24 = (int64_t)(x23);
            loc_5f8b0c:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_5f8b6c:
        x19 = 0;
        goto loc_5f8ab8;
        // 0x5f8a00..0x5f8bf0: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x5f8bf0 (2272 bytes, 568 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5f8bf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        x26 = 7993;
        x27 = (int64_t)(__tp_idr_el0());
        loc_5f8c48: // loop header
        x20 = (int64_t)((x22 - 8));
        x21 = (int64_t)(x23);
        x28 = (int64_t)((x22 - 16));
        loc_5f8c6c:
        x8 = (int64_t)(((int64_t)((x22 - x21)) >> 3));
        x9 = (int64_t)((x22 - x21));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 55) goto loc_5f9288;
            x23 = (int64_t)((x21 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x26) {
                auto call_7_1 = sub_5f9b28(x21, (x21 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x23, (x23 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x20, x19);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_5f94d0(x21, x23, x20, x19);
                x0 = (int64_t)(call_8_1);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_98);
            RtWeakPtr_CopyAssign_0x14d920c(&local_98, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_90);
            RtWeakPtr_CopyAssign_0x14d920c(&local_90, x23);
            auto vcall_9_5 = ((auto(*)(...))(*(int64_t*)(x19)))(&local_98, &local_90);
            RtWeakPtr_Reset_0x14d9154(&local_90);
            RtWeakPtr_Reset_0x14d9154(&local_98);
            x24 = (int64_t)(((int32_t)x0));
            if ((((int32_t)(((int32_t)(vcall_9_5)))) & 1) != 0) {
                x26 = (int64_t)(x20);
                loc_5f8d40: // loop header
                x25 = (int64_t)((x21 + 8));
                if ((uint64_t)(x25) >= (uint64_t)(x26)) goto loc_5f8ee8;
                loc_5f8d58: // loop header
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, x25);
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, x23);
                auto vcall_14_5 = ((auto(*)(...))(*(int64_t*)(x19)))(&local_38, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_Reset_0x14d9154(&local_38);
                if ((((int32_t)(((int32_t)(vcall_14_5)))) & 1) != 0) goto loc_5f8d54;
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x26 - 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, x23);
                    auto vcall_15_5 = ((auto(*)(...))(*(int64_t*)(x19)))(&local_28, &local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    x26 = (int64_t)((x26 - 8));
                    x27 = (int64_t)(((int32_t)(vcall_15_5)));
                } while (((x27) & 1) == 0);
                if ((uint64_t)(x25) > (uint64_t)(x26)) goto loc_5f8ee4;
                sub_14d90ec(&local_b0, x25);
                sub_14d91c8(x25, x26);
                sub_14d91c8(x26, &local_b0);
                RtWeakPtr_Reset_0x14d9154(&local_b0);
                x23 = (int64_t)(((x23 == x25) ? x26 : x23));
                x24 = (int64_t)((((int32_t)x24) + 1));
                x25 = (int64_t)((x25 + 8));
                goto loc_5f8d58;
            }
            x26 = (int64_t)(x28);
            if (x21 != x26) {
                loc_5f8e50: // loop header
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, x26);
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, x23);
                auto vcall_19_5 = ((auto(*)(...))(*(int64_t*)(x19)))(&local_48, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_Reset_0x14d9154(&local_48);
                if ((((int32_t)(((int32_t)(vcall_19_5)))) & 1) == 0) {
                    x26 = (int64_t)((x26 - 8));
                    if (x21 != x26) goto loc_5f8e50;
                    goto loc_5f8fbc;
                }
                sub_14d90ec(&local_b0, x21);
                sub_14d91c8(x21, x26);
                sub_14d91c8(x26, &local_b0);
                RtWeakPtr_Reset_0x14d9154(&local_b0);
                x24 = (int64_t)((((int32_t)x24) + 1));
                goto loc_5f8d40;
            }
            loc_5f8fbc:
            RtWeakPtr_InitNull_0x14d90dc(&local_88);
            RtWeakPtr_CopyAssign_0x14d920c(&local_88, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_80);
            RtWeakPtr_CopyAssign_0x14d920c(&local_80, x20);
            auto vcall_32_5 = ((auto(*)(...))(*(int64_t*)(x19)))(&local_88, &local_80);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            auto call_32_7 = RtWeakPtr_Reset_0x14d9154(&local_88);
            x0 = (int64_t)(call_32_7);
            x23 = (int64_t)((x21 + 8));
            x26 = 7993;
            if ((((int32_t)(((int32_t)(vcall_32_5)))) & 1) != 0) {
                if (x23 != x20) goto loc_5f90cc;
                goto loc_5f9298;
            }
            if (x23 == x20) goto loc_5f9298;
            x23 = (int64_t)((x21 + 16));
            loc_5f902c: // loop header
            RtWeakPtr_InitNull_0x14d90dc(&local_78);
            RtWeakPtr_CopyAssign_0x14d920c(&local_78, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_70);
            RtWeakPtr_CopyAssign_0x14d920c(&local_70, (x23 - 8));
            auto vcall_37_5 = ((auto(*)(...))(*(int64_t*)(x19)))(&local_78, &local_70);
            RtWeakPtr_Reset_0x14d9154(&local_70);
            auto call_37_7 = RtWeakPtr_Reset_0x14d9154(&local_78);
            x0 = (int64_t)(call_37_7);
            x24 = (int64_t)((x23 - 8));
            if ((((int32_t)(((int32_t)(vcall_37_5)))) & 1) == 0) {
                x23 = (int64_t)((x23 + 8));
                if (x22 != x23) goto loc_5f902c;
                goto loc_5f9298;
            }
            sub_14d90ec(&local_b0, x24);
            sub_14d91c8(x24, x20);
            sub_14d91c8(x20, &local_b0);
            auto call_40_4 = RtWeakPtr_Reset_0x14d9154(&local_b0);
            x0 = (int64_t)(call_40_4);
            if (x23 == x20) {
                goto loc_5f9298;
            }
            loc_5f90cc: // loop header
            RtWeakPtr_InitNull_0x14d90dc(&local_68);
            RtWeakPtr_CopyAssign_0x14d920c(&local_68, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, x23);
            auto vcall_43_5 = ((auto(*)(...))(*(int64_t*)(x19)))(&local_68, &local_60);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            RtWeakPtr_Reset_0x14d9154(&local_68);
            if ((((int32_t)(((int32_t)(vcall_43_5)))) & 1) == 0) goto loc_5f90c8;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, x21);
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x20 - 8));
                auto vcall_44_5 = ((auto(*)(...))(*(int64_t*)(x19)))(&local_58, &local_50);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                auto call_44_7 = RtWeakPtr_Reset_0x14d9154(&local_58);
                x0 = (int64_t)(call_44_7);
                x20 = (int64_t)((x20 - 8));
            } while ((((int32_t)(((int32_t)(vcall_44_5)))) & 1) != 0);
            if ((uint64_t)(x23) < (uint64_t)(x20)) {
                sub_14d90ec(&local_b0, x23);
                sub_14d91c8(x23, x20);
                sub_14d91c8(x20, &local_b0);
                RtWeakPtr_Reset_0x14d9154(&local_b0);
                x23 = (int64_t)((x23 + 8));
                goto loc_5f90cc;
            }
            x8 = 4;
            goto loc_5f91c8;
        }
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1b9089c) + (x8 << 2)) + g_data_0x1b9089c)))))) { // jump table @ 0x1b9089c
            case 0: case 1: goto loc_5f9298;
            case 2: goto loc_5f9208;
            case 3: goto loc_5f92c8;
            case 4: goto loc_5f92e0;
            default: goto loc_5f9298;
        }
        loc_5f9298: // loop header
        return x0;
        loc_5f8c30: // loop header
        auto call_1_1 = sub_5f8bf0((x25 + 8), x22, x19);
        x0 = (int64_t)(call_1_1);
        x22 = (int64_t)(x25);
        x23 = (int64_t)(x21);
        goto loc_5f8c48;
        do {
            auto call_3_1 = sub_5f8bf0(x21, x25, x19);
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)((x25 + 8));
            goto loc_5f8c6c;
            loc_5f8d54: // loop header
            x25 = (int64_t)((x25 + 8));
            goto loc_5f8d58;
            loc_5f8ee4:
            loc_5f8ee8:
            if (x25 != x23) {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, x23);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, x25);
                auto vcall_25_5 = ((auto(*)(...))(*(int64_t*)(x19)))(&local_18, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                if ((((int32_t)(((int32_t)(vcall_25_5)))) & 1) != 0) {
                    sub_14d90ec(&local_b0, x25);
                    sub_14d91c8(x25, x23);
                    sub_14d91c8(x23, &local_b0);
                    RtWeakPtr_Reset_0x14d9154(&local_b0);
                    x24 = (int64_t)((((int32_t)x24) + 1));
                }
            }
            x26 = 7993;
            if (((int32_t)x24) == 0) {
                auto call_28_1 = sub_5fa06c(x21, x25, x19);
                auto call_28_2 = sub_5fa06c((x25 + 8), x22, x19);
                x0 = (int64_t)(call_28_2);
                x23 = (int64_t)((x25 + 8));
                x24 = (int64_t)(((int32_t)(call_28_1)));
                if (((x0) & 1) != 0) goto loc_5f91ac;
                if ((((int32_t)x24) & 1) != 0) goto loc_5f91c4;
            }
        } while ((x25 - x21) < (x22 - x25));
        goto loc_5f8c30;
        loc_5f90c8: // loop header
        x23 = (int64_t)((x23 + 8));
        goto loc_5f90cc;
        loc_5f91ac:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x22 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x22 : x25));
        x23 = (int64_t)(x21);
        loc_5f91c8: // loop header
        x8 = (int64_t)((((int32_t)x8) & 7));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_5f8c48;
        }
        goto loc_5f9298;
        loc_5f91c4:
        x8 = 2;
        goto loc_5f91c8;
        loc_5f9208:
        RtWeakPtr_InitNull_0x14d90dc(&local_a8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a8, x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_a0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a0, x21);
        auto vcall_54_5 = ((auto(*)(...))(*(int64_t*)(x19)))(&local_a8, &local_a0);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        auto call_54_7 = RtWeakPtr_Reset_0x14d9154(&local_a8);
        x0 = (int64_t)(call_54_7);
        if ((((int32_t)(((int32_t)(vcall_54_5)))) & 1) != 0) {
            sub_14d90ec(&local_b0, x21);
            sub_14d91c8(x21, x20);
            sub_14d91c8(x20, &local_b0);
            auto call_55_4 = RtWeakPtr_Reset_0x14d9154(&local_b0);
            x0 = (int64_t)(call_55_4);
        }
        goto loc_5f9298;
        loc_5f9288:
        auto call_56_1 = sub_5f9e78(x21, x22, x19);
        x0 = (int64_t)(call_56_1);
        goto loc_5f9298;
        loc_5f92c8:
        auto call_59_1 = sub_5f94d0(x21, (x21 + 8), x20, x19);
        x0 = (int64_t)(call_59_1);
        goto loc_5f9298;
        loc_5f92e0:
        auto call_60_1 = sub_5f9894(x21, (x21 + 8), (x21 + 16), x20, x19);
        x0 = (int64_t)(call_60_1);
        goto loc_5f9298;
        // 0x5f8bf0..0x5f94d0: 568 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 111 basic blocks (25 unwind)
    }

    // helper @ 0x5f94d0 (964 bytes, 241 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5f94d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, arg0);
        auto vcall_0_5 = ((auto(*)(...))(*(int64_t*)(arg3)))(&local_48, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        x25 = (int64_t)(*(int64_t*)(arg3));
        if ((((int32_t)(((int32_t)(vcall_0_5)))) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg2);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
            auto vcall_1_5 = ((auto(*)(...))(x25))(&local_18, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if ((((int32_t)(((int32_t)(vcall_1_5)))) & 1) == 0) goto loc_5f96c8;
            sub_14d90ec();
            sub_14d91c8(arg0, arg2);
            sub_14d91c8(arg2, &local_50);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            goto loc_5f9770;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg2);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg1);
        auto vcall_3_5 = ((auto(*)(...))(x25))(&local_38, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if ((((int32_t)(((int32_t)(vcall_3_5)))) & 1) != 0) {
            sub_14d90ec(&local_50, arg1);
            sub_14d91c8(arg1, arg2);
            sub_14d91c8(arg2, &local_50);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg1);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg0);
            auto vcall_4_9 = ((auto(*)(...))(*(int64_t*)(arg3)))(&local_28, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if ((((int32_t)(((int32_t)(vcall_4_9)))) & 1) != 0) {
                sub_14d90ec(&local_50, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, &local_50);
                loc_5f9760:
                RtWeakPtr_Reset_0x14d9154(&local_50);
                x0 = 2;
                goto loc_5f977c;
            }
            loc_5f9770:
            x0 = 1;
            goto loc_5f977c;
        }
        x0 = 0;
        loc_5f977c:
        return x0;
        loc_5f96c8:
        sub_14d90ec();
        sub_14d91c8(arg0, arg1);
        sub_14d91c8(arg1, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto vcall_6_9 = ((auto(*)(...))(*(int64_t*)(arg3)))(&local_8, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if ((((int32_t)(((int32_t)(vcall_6_9)))) & 1) != 0) {
            sub_14d90ec(&local_50, arg1);
            sub_14d91c8(arg1, arg2);
            sub_14d91c8(arg2, &local_50);
            goto loc_5f9760;
        }
        goto loc_5f9770;
        // 0x5f94d0..0x5f9894: 241 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (13 unwind)
    }

    // helper @ 0x5f9894 (660 bytes, 165 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5f9894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_5f94d0(arg0, arg1, arg2, arg4);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg3);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg2);
        auto vcall_0_6 = ((auto(*)(...))(*(int64_t*)(arg4)))(&local_28, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg4);
        x24 = (int64_t)(arg3);
        if ((((int32_t)(((int32_t)(vcall_0_6)))) & 1) != 0) {
            sub_14d90ec(&local_30, arg2);
            sub_14d91c8(arg2, arg3);
            sub_14d91c8(arg3, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg2);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
            auto vcall_1_9 = ((auto(*)(...))(*(int64_t*)(arg4)))(&local_18, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if ((((int32_t)(((int32_t)(vcall_1_9)))) & 1) != 0) {
                sub_14d90ec(&local_30, arg1);
                sub_14d91c8(arg1, arg2);
                sub_14d91c8(arg2, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
                auto vcall_2_9 = ((auto(*)(...))(*(int64_t*)(arg4)))(&local_8, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if ((((int32_t)(((int32_t)(vcall_2_9)))) & 1) == 0) goto loc_5f9a60;
                sub_14d90ec(&local_30, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                x19 = (int64_t)((((int32_t)x19) + 3));
                goto loc_5f9a64;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_5f9a64:
        return ((int32_t)x19);
        loc_5f9a60:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_5f9a64;
        // 0x5f9894..0x5f9b28: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (7 unwind)
    }

    // helper @ 0x5f9b28 (848 bytes, 212 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5f9b28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_5f9894(arg0, arg1, arg2, arg3, arg5);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg4);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg3);
        auto vcall_0_6 = ((auto(*)(...))(*(int64_t*)(arg5)))(&local_38, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg5);
        x24 = (int64_t)(arg3);
        x25 = (int64_t)(arg4);
        if ((((int32_t)(((int32_t)(vcall_0_6)))) & 1) != 0) {
            sub_14d90ec(&local_40, arg3);
            sub_14d91c8(arg3, arg4);
            sub_14d91c8(arg4, &local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg3);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg2);
            auto vcall_1_9 = ((auto(*)(...))(*(int64_t*)(arg5)))(&local_28, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if ((((int32_t)(((int32_t)(vcall_1_9)))) & 1) != 0) {
                sub_14d90ec(&local_40, arg2);
                sub_14d91c8(arg2, arg3);
                sub_14d91c8(arg3, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg2);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
                auto vcall_2_9 = ((auto(*)(...))(*(int64_t*)(arg5)))(&local_18, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                if ((((int32_t)(((int32_t)(vcall_2_9)))) & 1) == 0) goto loc_5f9d78;
                sub_14d90ec(&local_40, arg1);
                sub_14d91c8(arg1, arg2);
                sub_14d91c8(arg2, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
                auto vcall_3_9 = ((auto(*)(...))(*(int64_t*)(arg5)))(&local_8, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if ((((int32_t)(((int32_t)(vcall_3_9)))) & 1) == 0) goto loc_5f9d80;
                sub_14d90ec(&local_40, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                x19 = (int64_t)((((int32_t)x19) + 4));
                goto loc_5f9d84;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_5f9d84:
        return ((int32_t)x19);
        loc_5f9d78:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_5f9d84;
        loc_5f9d80:
        x19 = (int64_t)((((int32_t)x19) + 3));
        goto loc_5f9d84;
        // 0x5f9b28..0x5f9e78: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 32 basic blocks (10 unwind)
    }

    // helper @ 0x5f9e78 (500 bytes, 125 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5f9e78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_5f94d0(arg0, (arg0 + 8), (arg0 + 16), arg2);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((arg0 + 24));
        x23 = (int64_t)((arg0 + 16));
        if (x8 != arg1) {
            x25 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, x8);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, x23);
                auto vcall_2_5 = ((auto(*)(...))(*(int64_t*)(arg2)))(&local_20, &local_18);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                auto call_2_7 = RtWeakPtr_Reset_0x14d9154(&local_20);
                x0 = (int64_t)(call_2_7);
                x22 = (int64_t)(x8);
                if ((((int32_t)(((int32_t)(vcall_2_5)))) & 1) != 0) {
                    sub_14d90ec(&local_10, x22);
                    x8 = (int64_t)(x25);
                    loc_5f9f34: // loop header
                    sub_14d91c8(((arg0 + x8) + 24), ((arg0 + x8) + 16));
                    x26 = (int64_t)(x8);
                    if (x26 != -16) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, ((arg0 + x26) + 8));
                        auto vcall_5_5 = ((auto(*)(...))(*(int64_t*)(arg2)))(&local_8, sp);
                        RtWeakPtr_Reset_0x14d9154(sp);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        x8 = (int64_t)((x26 - 8));
                        if ((((int32_t)(((int32_t)(vcall_5_5)))) & 1) != 0) goto loc_5f9f34;
                    }
                    sub_14d91c8(((arg0 + x26) + 16), &local_10);
                    auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_10);
                    x0 = (int64_t)(call_6_2);
                }
                x8 = (int64_t)((x22 + 8));
                x23 = (int64_t)(x22);
                x25 = (int64_t)((x25 + 8));
            } while (x8 != arg1);
        }
        return x0;
        // 0x5f9e78..0x5fa06c: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (5 unwind)
    }

    // helper @ 0x5fa06c (848 bytes, 212 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fa06c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x24 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1b908b4) + (x8 << 2)) + g_data_0x1b908b4)))))) { // jump table @ 0x1b908b4
                case 0: case 1: goto loc_5fa2f4;
                case 2: goto loc_5fa0cc;
                case 3: goto loc_5fa150;
                case 4: goto loc_5fa2b8;
                case 5: goto loc_5fa2d4;
                default: goto loc_5fa168;
            }
            loc_5fa2f4:
            return ((int32_t)x24);
        }
        loc_5fa168:
        sub_5f94d0(arg0, (arg0 + 8), (arg0 + 16), arg2);
        x8 = (int64_t)((arg0 + 24));
        x23 = (int64_t)((arg0 + 16));
        if (x8 != arg1) {
            x26 = 0;
            x27 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, x8);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, x23);
                auto vcall_7_5 = ((auto(*)(...))(*(int64_t*)(arg2)))(&local_18, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                x22 = (int64_t)(x8);
                if ((((int32_t)(((int32_t)(vcall_7_5)))) & 1) != 0) {
                    sub_14d90ec(&local_30, x22);
                    x8 = (int64_t)(x26);
                    loc_5fa1f8: // loop header
                    sub_14d91c8(((arg0 + x8) + 24), ((arg0 + x8) + 16));
                    x24 = (int64_t)(x8);
                    if (x24 != -16) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_30);
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, ((arg0 + x24) + 8));
                        auto vcall_10_5 = ((auto(*)(...))(*(int64_t*)(arg2)))(&local_8, sp);
                        RtWeakPtr_Reset_0x14d9154(sp);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        x8 = (int64_t)((x24 - 8));
                        if ((((int32_t)(((int32_t)(vcall_10_5)))) & 1) != 0) goto loc_5fa1f8;
                    }
                    sub_14d91c8(((arg0 + x24) + 16), &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    x24 = (int64_t)(((x22 + 8) == arg1));
                    x27 = (int64_t)((((int32_t)x27) + 1));
                    if (((int32_t)(x27)) == 8) goto loc_5fa2f4;
                }
                x8 = (int64_t)((x22 + 8));
                x23 = (int64_t)(x22);
                x24 = 1;
                x26 = (int64_t)((x26 + 8));
            } while (x8 != arg1);
            goto loc_5fa2f4;
        }
        loc_5fa2f0:
        x24 = 1;
        goto loc_5fa2f4;
        loc_5fa0cc:
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (arg1 - 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg0);
        auto vcall_2_5 = ((auto(*)(...))(*(int64_t*)(arg2)))(&local_28, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x20 = (int64_t)((arg1 - 8));
        if ((((int32_t)(((int32_t)(vcall_2_5)))) & 1) != 0) {
            sub_14d90ec(&local_30, arg0);
            sub_14d91c8(arg0, x20);
            sub_14d91c8(x20, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
        }
        goto loc_5fa2f0;
        loc_5fa150:
        sub_5f94d0(arg0, (arg0 + 8), (arg1 - 8), arg2);
        goto loc_5fa2f0;
        loc_5fa2b8:
        sub_5f9894(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8), arg2);
        goto loc_5fa2f0;
        loc_5fa2d4:
        sub_5f9b28(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24), (arg1 - 8), arg2);
        goto loc_5fa2f0;
        // 0x5fa06c..0x5fa3bc: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 38 basic blocks (7 unwind)
    }

    // helper @ 0x5fa3bc (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fa3bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_5fa4dc;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_5fa468;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_5fa468:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_5fa474: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_5fa4dc:
        x23 = 0;
        goto loc_5fa474;
        // 0x5fa3bc..0x5fa500: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x67e7c4 (100 bytes, 25 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67e7c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_16690b4(arg0, &local_4);
        auto v0_2 = ((((call_0_1) & 1) != 0) ? ((int32_t)((((int32_t)(local_4)) != 0))) : ((int32_t)(((int32_t)(arg1)))));
        x8 = (int64_t)(v0_2);
        return (((int32_t)x8) & 1);
        // 0x67e7c4..0x67e828: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x69921c (2232 bytes, 558 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69921c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_28 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0;
        local_10 = (int64_t)(((int32_t)(arg4)));
        local_14 = (int64_t)(((int32_t)(arg3)));
        *(int32_t*)((char*)(arg0) + 0x120) = ((int32_t)(((((arg2) & 1) != 0) ? 305 : 351)));
        auto call_0_1 = operator_new@plt(0x1c0);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 26);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 91);
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 373);
        auto call_0_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
        sub_5d7904(g_data_0x256cd08);
        auto call_0_8 = sub_152362c();
        local_50 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_0_3)))) + ((int32_t)(((int32_t)(call_0_2))))))));
        local_58 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_0_5)))) - ((int32_t)(((int32_t)(call_0_6))))))));
        auto call_0_9 = sub_5d8abc((arg0 + 224));
        sub_12bd1fc(call_0_1, &local_50, 0, (arg0 + 192), arg1, (((int32_t)((~((int32_t)(call_0_9))))) & 1));
        *(int64_t*)((char*)(arg0) + 0xd0) = call_0_1;
        call_0_1->vfunc_47(2, 0x25758c8);
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xd0));
        auto call_0_13 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_13, (arg0 + 224), /* sret_x8= */ &local_50);
        auto call_0_15 = RtWeakPtr_IsNull_0x14d926c(&local_50);
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(call_0_13);
        x28 = 0x25a4618;
        if (((call_0_15) & 1) != 0) {
            x21 = (int64_t)(local_14);
        } else {
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            x21 = (int64_t)(local_14);
            if (x0 != 0) {
                auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                x20 = (int64_t)(call_3_1);
                goto loc_6993b8;
            }
        }
        x20 = 0;
        loc_6993b8:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        sub_145517c(x20);
        if ((((int32_t)x22) & 1) != 0) {
            auto call_6_1 = operator_new@plt(208);
            sub_1650e44();
            sub_14a2f54("[", /* sret_x8= */ &local_50);
            auto call_6_4 = sub_78dc64(*(int64_t*)(0x2575a28));
            auto call_6_5 = sub_6d0e74(*(int64_t*)(x28), 350);
            auto v6_6 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_6_5))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_6_5))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_6_5))))) + 1));
            auto call_6_7 = sub_6d0e74(*(int64_t*)(x28), 320);
            auto call_6_8 = sub_6d0e74(*(int64_t*)(x28), 350);
            auto call_6_9 = sub_6d0e74(*(int64_t*)(x28), 30);
            local_d0 = 0;
            local_e0 = 0;
            x20 = (int64_t)(v6_6);
            x23 = (int64_t)(call_6_1);
            x24 = (int64_t)(call_6_4);
            x25 = (int64_t)(((int32_t)(call_6_7)));
            x26 = (int64_t)(((int32_t)(call_6_8)));
            x27 = (int64_t)(((int32_t)(call_6_9)));
            if (((local_50) & 1) == 0) {
                local_e0 = (int64_t)(local_60);
                *(__int128*)(&local_d0) = *(__int128*)(&local_50);
            } else {
                sub_5b5b84(&local_d0, local_60, local_58);
            }
            sub_153bc90(&local_c0, 1);
            auto call_9_2 = sub_16b8ef0(x24, &local_d0, 1, 1, &local_c0, ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)x20)) >> 1)))))), ((float)((int32_t)x25)), ((float)((int32_t)x26)), ((float)((int32_t)x27)));
            sub_1650f00(x23, call_9_2);
            if (((local_d0) & 1) != 0) {
                operator_delete@plt(local_e0);
            }
            arg0->vfunc_11(x23);
            local_a8 = 0;
            local_b8 = 0;
            sub_5b5b84(&local_a8, "[", 24);
            auto call_11_3 = sub_6d0e74(*(int64_t*)(x28), 115);
            auto call_11_4 = sub_699ad8(arg0, 2, &local_a8, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_11_3))));
            arg0->vfunc_11(call_11_4);
            if (((local_a8) & 1) != 0) {
                operator_delete@plt(local_b8);
            }
            local_90 = 0;
            local_a0 = 0;
            sub_5b5b84(&local_90, "[", 22);
            auto call_13_2 = sub_6d0e74(*(int64_t*)(x28), 87);
            auto call_13_3 = sub_699ad8(arg0, 3, &local_90, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_13_2))));
            arg0->vfunc_11(call_13_3);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_78 = 0;
        local_88 = 0;
        sub_5b5b84(&local_78, (((((int32_t)x22) & 1) != 0) ? "[" : "["), (((((int32_t)x22) & 1) != 0) ? 17 : 15));
        auto call_17_2 = operator_new@plt(712);
        sub_153bc90(&local_50, 1);
        auto call_17_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_17_2, 4, (arg0 + 184), &local_78, &local_50, call_17_4);
        *(int64_t*)((char*)(arg0) + 0xc8) = call_17_2;
        sub_637758(&local_50, g_data_0x256cce0, 3);
        sub_637758(&local_28, g_data_0x256cd08, 3);
        sub_12ba628(call_17_2, &local_50, &local_28);
        auto call_17_9 = sub_6d0e74(*(int64_t*)(x28), 43);
        x0 = (int64_t)(*(int64_t*)(x28));
        x23 = (int64_t)((arg0 + 184));
        x24 = (int64_t)(((int32_t)(call_17_9)));
        x27 = 0x2575a10;
        if ((((int32_t)x21) & 1) != 0) {
            auto call_18_1 = sub_6d0e74(x0, 108);
            x25 = (int64_t)(((int32_t)(call_18_1)));
            loc_69969c: // loop header
            x0 = (int64_t)(*(int64_t*)(x28));
            if ((((int32_t)x22) & 1) == 0) goto loc_6996e4;
            auto call_20_1 = sub_6d0e74(x0, 48);
            x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4c));
            x22 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_20_1))));
            if ((((int32_t)x21) & 1) != 0) goto loc_6996f8;
            loc_6996bc: // loop header
            auto v21_1 = ((((int32_t)((((int32_t)x20) - ((int32_t)x25)))) >= 0) ? ((int32_t)((((int32_t)x20) - ((int32_t)x25)))) : (((int32_t)((((int32_t)x20) - ((int32_t)x25)))) + 1));
            x1 = (int64_t)(((int32_t)(((int32_t)(v21_1))) >> 1));
            x26 = 0;
            goto loc_699730;
        }
        auto call_22_1 = sub_6d0e74(x0, 144);
        x25 = (int64_t)(((int32_t)(call_22_1)));
        goto loc_69969c;
        loc_6996e4:
        auto call_23_1 = sub_6d0e74(x0, 400);
        x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4c));
        x22 = (int64_t)(((int32_t)(call_23_1)));
        if ((((int32_t)x21) & 1) == 0) goto loc_6996bc;
        loc_6996f8:
        auto call_24_1 = sub_6d0e74(*(int64_t*)(x28), 39);
        auto v24_2 = ((((int32_t)((((int32_t)((((int32_t)x20) - (((int32_t)x25) << 1)))) - ((int32_t)(call_24_1))))) >= 0) ? ((int32_t)((((int32_t)((((int32_t)x20) - (((int32_t)x25) << 1)))) - ((int32_t)(call_24_1))))) : (((int32_t)((((int32_t)((((int32_t)x20) - (((int32_t)x25) << 1)))) - ((int32_t)(call_24_1))))) + 1));
        auto call_24_3 = sub_6d0e74(*(int64_t*)(x28), 39);
        auto v24_4 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v24_2))) >> 1))) + ((int32_t)x25)))) + ((int32_t)(call_24_3)));
        x1 = (int64_t)(v24_4);
        x26 = (int64_t)(((int32_t)(((int32_t)(v24_2))) >> 1));
        loc_699730:
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc8)))->vfunc_52(x1, ((int32_t)x22), ((int32_t)x25), ((int32_t)x24));
        auto vcall_25_2 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xc8));
        x0 = (int64_t)(vcall_25_2);
        if ((((int32_t)x21) & 1) != 0) {
            auto call_26_1 = operator_new@plt(712);
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            sub_5b5b84(&local_50, "[", 25);
            sub_153bc90(&local_28, 1);
            auto call_26_4 = sub_78dc64(*(int64_t*)(x27));
            sub_12b9e5c(call_26_1, 6, x23, &local_50, &local_28, call_26_4);
            x21 = (int64_t)(call_26_1);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            sub_637758(&local_50, g_data_0x256cdf8, 3);
            sub_637758(&local_28, g_data_0x256ce20, 3);
            sub_12ba628(x21, &local_50, &local_28);
            x21->vfunc_52(((int32_t)x26), ((int32_t)x22), ((int32_t)x25), ((int32_t)x24));
            auto vcall_28_5 = arg0->vfunc_11(x21);
            x0 = (int64_t)(vcall_28_5);
        }
        if (((local_10) & 1) != 0) {
            auto call_30_1 = operator_new@plt(712);
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            sub_5b5b84(&local_50, g_data_0x1c48058, 0);
            sub_153bc90(&local_28, 1);
            auto call_30_4 = sub_78dc64(*(int64_t*)(x27));
            sub_12b9e5c(call_30_1, 5, x23, &local_50, &local_28, call_30_4);
            x20 = (int64_t)(call_30_1);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            auto call_32_1 = sub_6d0e74(*(int64_t*)(x28), 373);
            auto v32_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_32_1))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_32_1))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_32_1))))) + 1));
            auto call_32_3 = sub_6d0e74(*(int64_t*)(x28), 27);
            auto call_32_4 = sub_5d7904(g_data_0x256cd30);
            auto call_32_5 = sub_5d7904(g_data_0x256cd30);
            local_18 = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v32_2))) >> 1))));
            x20->vfunc_53(&local_18);
            sub_637758(&local_50, g_data_0x256cd30, 1);
            sub_637758(&local_28, g_data_0x256cdd0, 1);
            sub_12ba628(x20, &local_50, &local_28);
            auto vcall_32_10 = arg0->vfunc_11(x20);
            x0 = (int64_t)(vcall_32_10);
        }
        if (((local_78) & 1) != 0) {
            auto call_34_1 = operator_delete@plt(local_88);
            x0 = (int64_t)(call_34_1);
        }
        return x0;
        // 0x69921c..0x699ad4: 558 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 76 basic blocks (19 unwind)
    }

    // helper @ 0x699ad8 (640 bytes, 160 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_699ad8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = operator_new@plt(712);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, g_data_0x1c48058, 0);
        sub_153bc90(&local_48, 1);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_1, ((int32_t)(((int32_t)(arg1)))), (arg0 + 184), sp, &local_48, call_0_4);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_153bc10(&local_38, 239, 231, 198);
        sub_12bae74(x19, &local_38);
        auto call_2_3 = sub_78dc64(*(int64_t*)(0x2575a28));
        x19->vfunc_95(call_2_3);
        sub_14a2e4c(arg2, /* sret_x8= */ sp);
        auto call_2_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 320);
        auto call_2_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 30);
        local_28 = 0;
        sub_12bb13c(x19, sp, &local_28, -1);
        x25 = 0x25a4618;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_637758(sp, g_data_0x256cd58, 1);
        auto call_4_2 = sub_6d0e74(*(int64_t*)(x25), 320);
        auto call_4_3 = sub_6d0e74(*(int64_t*)(x25), 300);
        auto call_4_4 = sub_6d0e74(*(int64_t*)(x25), 30);
        local_48 = (int64_t)(((int32_t)(((int32_t)(call_4_2)))));
        sub_12ba664(x19, sp, &local_48);
        auto v4_6 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) + 1));
        auto call_4_7 = sub_6d0e74(*(int64_t*)(x25), 175);
        auto call_4_8 = sub_6d0e74(*(int64_t*)(x25), 350);
        auto call_4_9 = sub_6d0e74(*(int64_t*)(x25), 30);
        x19->vfunc_52(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v4_6))) >> 1))) - ((int32_t)(call_4_7))))), ((int32_t)x20), ((int32_t)(((int32_t)(call_4_8)))), ((int32_t)(call_4_9)));
        return x19;
        // 0x699ad8..0x699d58: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x699da8 (1308 bytes, 327 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_699da8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        sub_14cbe14(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_EditProfileWidget + 816)), 1, (&vtable_EditProfileWidget + 904));
        *(int64_t*)(arg0) = &vtable_EditProfileWidget;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 224));
        *(int64_t*)((arg0 + 0xe8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xe8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xe8)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xe8)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0xe8)) + 0x30) = 0;
        *(int64_t*)(((arg0 + 0xe8) + 0x20)) = 0;
        auto vcall_0_4 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 500);
        auto call_0_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 425);
        auto v0_7 = (((int32_t)(*(int32_t*)((char*)(vcall_0_4) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(vcall_0_4) + 0x8))));
        arg0->vfunc_52(0, 0, ((int32_t)(call_0_6)), (((int32_t)(((int32_t)(call_0_5)))) - ((int32_t)(v0_7))));
        *(uint8_t*)((char*)(arg0) + 0x100) = 1;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 224), arg1);
        auto call_0_10 = sub_5d8abc((arg0 + 224));
        x20 = (int64_t)((arg0 + 224));
        x21 = (int64_t)((arg0 + 0xe8));
        x22 = (int64_t)(((arg0 + 0xe8) + 0x20));
        if (((call_0_10) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, x20, /* sret_x8= */ &local_20);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x23 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_69a178;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_69a178;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x23 = (int64_t)(call_3_1);
            goto loc_69a17c;
        }
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        sub_5b5b84(&local_38, g_data_0x1c48058, 0);
        loc_699f18: // loop header
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xf8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        }
        sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_48;
        *(__int128*)(arg0) = *(__int128*)(&local_38);
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        auto call_8_2 = sub_5d8abc(x20);
        if (((call_8_2) & 1) != 0) {
            *(int32_t*)((char*)(arg0) + 0x124) = 1;
            sub_5ba964(arg0, "[", 23);
            x23 = 1;
            x27 = 0;
        } else {
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                auto call_11_1 = operator_new@plt(232);
                sub_9ea554(call_11_1);
            }
            auto call_12_1 = sub_9ef548();
            if (((int32_t)(call_12_1)) == 0) goto loc_69a1b0;
            *(int32_t*)((char*)(arg0) + 0x124) = 2;
            sub_5ba964(arg0, "[", 22);
            x23 = 0;
            x27 = 0;
        }
        x24 = 1;
        loc_699fdc: // loop header
        auto call_15_1 = sub_5d8abc(x20);
        if (((call_15_1) & 1) != 0) {
            auto call_16_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_1, x20, /* sret_x8= */ &local_38);
            auto call_16_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
            x25 = (int64_t)(call_16_1);
            if (((call_16_3) & 1) != 0) goto loc_69a194;
            auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x25, ((int32_t)(call_17_1)));
            x0 = (int64_t)(call_17_2);
            if (x0 == 0) goto loc_69a194;
            auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
            x25 = (int64_t)(call_18_1);
            goto loc_69a198;
        }
        sub_14a2f54("[", /* sret_x8= */ &local_20);
        loc_69a044: // loop header
        if (((int32_t)x27) != 0) {
            auto call_21_1 = sub_75c2b8();
            local_8 = 0;
            local_18 = 0;
            local_8 = 14;
            auto call_21_2 = sub_75c7c0(call_21_1, &local_8);
            x8 = (int64_t)((((int32_t)(call_21_2)) ^ 1));
            x25 = 1;
        } else {
            x8 = 0;
            x25 = 0;
        }
        sub_69921c(arg0, &local_20, (((int32_t)x8) & 1), ((int32_t)x23), ((int32_t)x24));
        if (((int32_t)x25) != 0) {
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
        }
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x124))) | 2))) == 2) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc8)))->vfunc_50(1);
        }
        local_38 = (int64_t)(&vtable_Sexy_Delegate2_PlayerInfo_const_Sexy_MemoryImage);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x69a2c4);
        auto call_28_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x927bc8, &local_38);
        x0 = (int64_t)(call_28_1);
        if (((local_20) & 1) != 0) {
            auto call_29_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        loc_69a178:
        x23 = 0;
        loc_69a17c:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_123e544(x23, /* sret_x8= */ &local_38);
        goto loc_699f18;
        loc_69a194:
        x25 = 0;
        loc_69a198:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        sub_123e544(x25, /* sret_x8= */ &local_20);
        goto loc_69a044;
        loc_69a1b0:
        *(int32_t*)((char*)(arg0) + 0x124) = 0;
        sub_5ba964(arg0, "[", 18);
        x23 = 0;
        x24 = 0;
        x27 = 1;
        goto loc_699fdc;
        // 0x699da8..0x69a2c4: 327 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 68 basic blocks (10 unwind)
    }

    // helper @ 0x69a2c4 (172 bytes, 43 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69a2c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 224), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            }
        }
        auto call_3_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0x69a2c4..0x69a370: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x69ba48 (28 bytes, 7 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69ba48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x69ba48..0x69ba64: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6a45f4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto MainMenu_0xb8_vfunc_0_0x6a45f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return MainMenu_vfunc_2_0x6a4544((this - 184));
        // 0x6a45f4..0x6a45fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6a4620 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto MainMenu_0xb8_vfunc_1_0x6a4620(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        MainMenu_vfunc_2_0x6a4544((this - 184));
        return operator_delete@plt((this - 184));
        // 0x6a4620..0x6a4648: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6a4ca0 (372 bytes, 93 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a4ca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_10 = "ProfileSkipFirstNaming";
        auto call_0_2 = sub_75c7c0(call_0_1, &sso_10);
        x21 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x21) & 1) != 0) {
            if (*(int64_t*)(&g_data_0x2569fa8) != 0) {
                auto call_4_1 = sub_9ef548();
                if (((int32_t)(call_4_1)) == 0) goto loc_6a4d5c;
                loc_6a4d28: // loop header
                auto call_5_1 = sub_6a7494();
                x0 = (int64_t)(call_5_1);
                x21 = 0;
                if (((x0) & 1) == 0) goto loc_6a4d6c;
                loc_6a4d34: // loop header
                *(uint8_t*)((char*)(arg0) + 0x119) = 1;
                goto loc_6a4d98;
            }
            operator_new@plt(232);
            sub_9ea554();
            auto call_7_3 = sub_9ef548(*(int64_t*)((char*)(x23) + 0xfa8));
            if (((int32_t)(call_7_3)) != 0) goto loc_6a4d28;
            loc_6a4d5c:
            auto call_8_1 = sub_6a730c();
            auto call_8_2 = sub_6a7494();
            x0 = (int64_t)(call_8_2);
            x21 = (int64_t)(((int32_t)(call_8_1)));
            if (((x0) & 1) != 0) goto loc_6a4d34;
            loc_6a4d6c:
            if ((((int32_t)x21) & 1) != 0) goto loc_6a4d98;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_6a7550(arg0, &local_8);
        auto call_10_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_10_4);
        loc_6a4d98:
        return x0;
        // 0x6a4ca0..0x6a4e14: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x6a4e14 (2788 bytes, 697 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a4e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_1c = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_84 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        local_1c = (int64_t)(((int32_t)(*(int32_t*)((char*)(vcall_0_1) + 0x20))));
        sub_6a777c();
        auto call_0_3 = operator_new@plt(712);
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        sub_5b5b84(&local_a0, "[", 15);
        sub_153bc90(&local_78, 1);
        auto call_0_6 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_3, 0, (arg0 + 184), &local_a0, &local_78, call_0_6);
        x20 = (int64_t)(call_0_3);
        x21 = (int64_t)((arg0 + 184));
        x24 = (int64_t)(*(int32_t*)((char*)(vcall_0_1) + 0x24));
        x25 = (int64_t)(*(int32_t*)((char*)(vcall_0_1) + 0x2c));
        x26 = 0x2575a10;
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        sub_637758(&local_a0, g_data_0x256d160, 3);
        sub_637758(&local_78, g_data_0x256d188, 3);
        sub_12ba628(x20, &local_a0, &local_78);
        auto call_2_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 144);
        auto v2_5 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(((int32_t)(call_2_4))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(((int32_t)(call_2_4))))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(((int32_t)(call_2_4))))))) + 1));
        auto call_2_6 = sub_6d0e74(*(int64_t*)(0x25a4618), -78);
        float fv2_7 = (((float)((int32_t)(((int32_t)((((int32_t)x25) + ((int32_t)x24))))))) + ((float)((int32_t)(((int32_t)(call_2_6))))));
        sub_5d7904(g_data_0x256d160, fv2_7);
        auto call_2_9 = sub_152362c();
        x20->vfunc_52(((int32_t)(((int32_t)(((int32_t)(v2_5))) >> 1))), ((int32_t)(((int32_t)(fv2_7)))), ((int32_t)(((int32_t)(call_2_4)))), ((int32_t)(call_2_9)));
        sub_12ba800(x20, "Play_UI_Menu_Button_Profile_Play_Press", "Play_UI_Menu_Button_Profile_Play_Release");
        *(uint8_t*)((char*)(x20) + 0x289) = 0;
        sub_12baec0(x20);
        arg0->vfunc_11(x20);
        auto call_2_14 = sub_6d0e74(*(int64_t*)(0x25a4618), 270);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(((int32_t)(call_2_14)));
        x28 = 0x25a4618;
        s8 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x25) + ((int32_t)x24))))))));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        x8->vfunc_3();
        sub_123e544(/* sret_x8= */ &local_60);
        auto call_4_3 = operator_new@plt(712);
        sub_153bc90(&local_a0, 0);
        auto call_4_5 = sub_78dc64(*(int64_t*)(x26));
        sub_12b9e5c(call_4_3, 5, x21, &local_60, &local_a0, call_4_5);
        *(int64_t*)((char*)(arg0) + 0xf0) = call_4_3;
        auto call_4_7 = sub_78dc64(*(int64_t*)(0x2575a00));
        call_4_3->vfunc_95(call_4_7);
        sub_637758(&local_a0, g_data_0x256d070, 3);
        sub_63773c(&local_78, 0, 1);
        sub_12baa54(*(int64_t*)((char*)(arg0) + 0xf0), &local_a0, &local_78);
        sub_637758(&local_a0, g_data_0x256d098, 1);
        auto call_4_13 = sub_6d0e74(*(int64_t*)(x28), 6);
        sub_5d7904(g_data_0x256d098);
        auto call_4_15 = sub_1523624();
        auto call_4_16 = sub_6d0e74(*(int64_t*)(x28), 45);
        sub_5d7904(g_data_0x256d098);
        auto call_4_18 = sub_152362c();
        auto v4_19 = ((((int32_t)((((int32_t)(((int32_t)(call_4_16)))) - ((int32_t)(call_4_18))))) >= 0) ? ((int32_t)((((int32_t)(((int32_t)(call_4_16)))) - ((int32_t)(call_4_18))))) : (((int32_t)((((int32_t)(((int32_t)(call_4_16)))) - ((int32_t)(call_4_18))))) + 1));
        sub_5d7904(g_data_0x256d098);
        auto call_4_21 = sub_1523624();
        sub_5d7904(g_data_0x256d098);
        auto call_4_23 = sub_152362c();
        auto v4_24 = (((int32_t)((((int32_t)x20) - ((int32_t)(((int32_t)(call_4_13))))))) - ((int32_t)(((int32_t)(call_4_15)))));
        local_78 = (int64_t)(((int32_t)(v4_24)));
        local_7c = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v4_19))) >> 1))));
        local_80 = (int64_t)(((int32_t)(((int32_t)(call_4_21)))));
        local_84 = (int64_t)(((int32_t)(call_4_23)));
        sub_12ba664(*(int64_t*)((char*)(arg0) + 0xf0), &local_a0, &local_78);
        auto v4_26 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)x20)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)x20)))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)x20)))) + 1));
        auto call_4_27 = sub_6d0e74(*(int64_t*)(x28), -136);
        auto call_4_28 = sub_6d0e74(*(int64_t*)(x28), 45);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xf0)))->vfunc_52(((int32_t)(((int32_t)(v4_26))) >> 1), ((int32_t)((s8 + ((float)((int32_t)(((int32_t)(((int32_t)(call_4_27)))))))))), ((int32_t)x20), ((int32_t)(call_4_28)), (s8 + ((float)((int32_t)(((int32_t)(((int32_t)(call_4_27)))))))));
        sub_12ba800(*(int64_t*)((char*)(arg0) + 0xf0), "Play_UI_Button_Click_Press", "Play_UI_Button_Click_Release");
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xf0)) + 0x289) = 0;
        sub_12baec0(*(int64_t*)((char*)(arg0) + 0xf0));
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xf0));
        auto call_4_33 = sub_75c2b8();
        std::string sso_a0 = "DraperFeaturePlacement";
        *(int64_t*)((char*)(&sso_a0) + 0xf) = *(int64_t*)((char*)("DraperFeaturePlacement") + 0xe);
        auto call_4_34 = sub_75c7c0(call_4_33, &sso_a0);
        x20 = (int64_t)(&sso_a0);
        x21 = (int64_t)(((int32_t)(call_4_34)));
        x23 = 0x2593760;
        auto call_6_1 = sub_75c2b8();
        sso_a0 = "LinkToPopcapWebsite";
        *(int32_t*)((char*)(x20) + 0x11) = 0x657469;
        auto call_6_2 = sub_75c7c0(call_6_1, &sso_a0);
        x22 = (int64_t)(((int32_t)(call_6_2)));
        auto call_8_1 = sub_75c2b8();
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        auto call_8_2 = operator_new@plt(32);
        local_b0 = (int64_t)(call_8_2);
        *(__int128*)(&local_a0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_8_2) + 0x10) = *(int64_t*)((char*)("LinkToMerchandiseWebsite") + 0x10);
        *(__int128*)(call_8_2) = *(__int128*)("LinkToMerchandiseWebsite");
        *(uint8_t*)((char*)(call_8_2) + 0x18) = 0;
        auto call_8_3 = sub_75c7c0(call_8_1, &local_a0);
        x20 = (int64_t)(((int32_t)(call_8_3)));
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        if ((((int32_t)x21) & 1) != 0) {
            auto call_11_1 = sub_6d0e74(*(int64_t*)(x28), 46);
            auto call_11_2 = sub_5e7aa4(g_data_0x256cfa8);
            sub_6a7dd0(arg0, ((int32_t)(((int32_t)(call_11_1)))), 3, call_11_2, 1, "Play_UI_Button_Click_Press", "Play_UI_Button_Click_Release");
        } else {
            auto call_12_1 = sub_94452c(*(int64_t*)(x23));
            if ((((int32_t)((((int32_t)x22) & ((int32_t)(call_12_1))))) & 1) != 0) {
                auto call_13_1 = sub_6d0e74(*(int64_t*)(x28), 46);
                auto call_13_2 = sub_5e7aa4(g_data_0x256cfa8);
                sub_6a7dd0(arg0, ((int32_t)(((int32_t)(call_13_1)))), 2, call_13_2, 1, "Play_UI_Button_Click_Press", "Play_UI_Button_Click_Release");
            }
        }
        auto call_14_1 = sub_94452c(*(int64_t*)(x23));
        if ((((int32_t)((((int32_t)x20) & ((int32_t)(call_14_1))))) & 1) != 0) {
            auto call_15_1 = sub_6d0e74(*(int64_t*)(x28), 148);
            auto call_15_2 = sub_5e7aa4(g_data_0x256cff8);
            sub_6a7dd0(arg0, ((int32_t)(((int32_t)(call_15_1)))), 1, call_15_2, 1, "Play_UI_Button_Almanac_BuyTshirt_Press", "Play_UI_Button_Almanac_BuyTshirt_Release");
        }
        auto call_16_1 = sub_75c2b8();
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        auto call_16_2 = operator_new@plt(32);
        local_b0 = (int64_t)(call_16_2);
        *(__int128*)(&local_a0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_16_2) + 0xb) = *(__int128*)((char*)("InboxReleaseNotesInSettings") + 0xb);
        *(__int128*)(call_16_2) = *(__int128*)("InboxReleaseNotesInSettings");
        *(uint8_t*)((char*)(call_16_2) + 0x1b) = 0;
        auto call_16_3 = sub_75c7c0(call_16_1, &local_a0);
        x20 = (int64_t)(((int32_t)(call_16_3)));
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        if ((((int32_t)x20) & 1) != 0) {
            auto call_19_1 = sub_6d0e74(*(int64_t*)(x28), 148);
            auto call_19_2 = sub_5e7aa4(g_data_0x256d020);
            float fv19_3 = (((float)((int32_t)(((int32_t)(local_1c))))) + ((float)((int32_t)(((int32_t)(((int32_t)(call_19_1))))))));
            auto call_19_4 = sub_6a7dd0(arg0, ((int32_t)(fv19_3)), 6, call_19_2, 1, "Play_UI_Button_Settings_Press", "Play_UI_Button_Settings_Release", fv19_3, ((float)((int32_t)(((int32_t)(((int32_t)(call_19_1))))))));
            *(int64_t*)((char*)(arg0) + 0xe0) = call_19_4;
            auto call_19_5 = sub_5beae8();
            sub_5d7904(g_data_0x256d200);
            auto call_19_7 = sub_1523624();
            auto call_19_8 = sub_6d0e88(*(int64_t*)(x28), (call_19_5 + call_19_5));
            auto call_19_9 = sub_6d0e88(*(int64_t*)(x28), (call_19_5 * -2.0f));
            sub_5d7904(g_data_0x256d200);
            auto call_19_11 = sub_152362c();
            auto v19_12 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xe0)) + 0x4c))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xe0)) + 0x44))));
            float fv19_13 = (call_19_9 + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xe0)) + 0x48)))))));
            float fv19_14 = (((float)((int32_t)(((int32_t)(v19_12))))) - (((float)((int32_t)(((int32_t)(((int32_t)(call_19_7))))))) * 0.6f));
            local_78 = (int64_t)(((int32_t)(((int32_t)((call_19_8 + ((float)((int32_t)(((int32_t)(((int32_t)(fv19_14)))))))))))));
            local_7c = (int64_t)(((int32_t)(((int32_t)(fv19_13)))));
            local_80 = (int64_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(((int32_t)(call_19_7))))))) * 0.6f))))));
            local_84 = (int64_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(call_19_11))))) * 0.6f))))));
            auto call_19_15 = operator_new@plt(232, (call_19_8 + ((float)((int32_t)(((int32_t)(((int32_t)(fv19_14)))))))), fv19_14, (((float)((int32_t)(((int32_t)(call_19_11))))) * 0.6f));
            sub_637758(&local_a0, g_data_0x256d200, 2);
            sub_c2eed4(call_19_15, &local_a0, &local_78);
            *(int64_t*)((char*)(arg0) + 0xe8) = call_19_15;
            sub_5d7904(g_data_0x256d200);
            auto call_19_19 = sub_152362c();
            auto call_19_20 = operator_new@plt(208);
            auto call_19_21 = sub_78dc64(*(int64_t*)(0x2575a38));
            local_48 = 0;
            local_50 = 0;
            local_38 = 0;
            sub_5b5b84(&local_38, "!", 1, (((float)((int32_t)(((int32_t)(((int32_t)(call_19_19))))))) * 0.6f));
            sub_153bc90(&local_28, 1);
            auto call_19_24 = sub_16b8dec(call_19_21, &local_50, &local_38, 1, 1, &local_28);
            sub_1650ea0(call_19_20, call_19_24);
            x20 = (int64_t)(call_19_20);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xe8)))->vfunc_11(x20);
            arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xe8));
        }
        auto call_22_1 = sub_75c2b8();
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        auto call_22_2 = operator_new@plt(32);
        local_b0 = (int64_t)(call_22_2);
        *(__int128*)(&local_a0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_22_2) + 0xf) = *(int64_t*)((char*)("NimbleAccountLinkButton") + 0xf);
        *(__int128*)(call_22_2) = *(__int128*)("NimbleAccountLinkButton");
        *(uint8_t*)((char*)(call_22_2) + 0x17) = 0;
        auto call_22_3 = sub_75c7c0(call_22_1, &local_a0);
        x20 = (int64_t)(((int32_t)(call_22_3)));
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        if ((((int32_t)x20) & 1) != 0) {
            auto call_25_1 = sub_5e7aa4(g_data_0x256d048);
            auto call_25_2 = sub_6d0e74(*(int64_t*)(x28), 46);
            auto v25_3 = ((int32_t)((((float)((int32_t)(((int32_t)(local_1c))))) + ((float)((int32_t)(((int32_t)(call_25_2))))))));
            auto call_25_4 = sub_6a7dd0(arg0, v25_3, 7, call_25_1, 1, "Play_UI_Button_Settings_Press", "Play_UI_Button_Settings_Release", (((float)((int32_t)(((int32_t)(local_1c))))) + ((float)((int32_t)(((int32_t)(call_25_2)))))), ((float)((int32_t)(((int32_t)(call_25_2))))));
            *(int64_t*)((char*)(arg0) + 0xf8) = call_25_4;
        }
        auto call_26_1 = sub_6d0e74(*(int64_t*)(x28), 148);
        auto call_26_2 = sub_5e7aa4(g_data_0x256cfd0);
        sub_6a7dd0(arg0, ((int32_t)(((int32_t)(call_26_1)))), 4, call_26_2, 0, "Play_UI_Button_Settings_Press", "Play_UI_Button_Settings_Release");
        sub_12a3de4();
        auto call_26_5 = sub_12a3fb0();
        x0 = (int64_t)(call_26_5);
        if (((x0) & 1) != 0) {
            auto call_27_1 = sub_6a7f78(arg0);
            x0 = (int64_t)(call_27_1);
        }
        if (((local_60) & 1) != 0) {
            auto call_29_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        // 0x6a4e14..0x6a58f8: 697 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 74 basic blocks (28 unwind)
    }

    // helper @ 0x6a5c94 (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto sub_6a5c94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8(this);
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_2) + 0xf) = *(int64_t*)((char*)("NimbleAccountLinkButton") + 0xf);
        *(__int128*)(call_0_2) = *(__int128*)("NimbleAccountLinkButton");
        *(uint8_t*)((char*)(call_0_2) + 0x17) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)x20) & 1) != 0) {
            x19 = (int64_t)(this->ptr_f8);
            if (x19 != 0) {
                sub_12a3de4();
                auto call_4_2 = sub_12a3fb0();
                auto vcall_4_3 = x19->vfunc_44((((int32_t)(call_4_2)) & 1));
                x0 = (int64_t)(vcall_4_3);
            }
        }
        return x0;
        // 0x6a5c94..0x6a5d80: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x6a6360 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a6360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1419774();
        return sub_141b7b0();
        // 0x6a6360..0x6a6374: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6a6374 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a6374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1419774();
        return sub_141b7a8();
        // 0x6a6374..0x6a6388: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6a6788 (264 bytes, 66 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a6788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_GetInstance_0x681fec(arg0, /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_8, /* sret_x8= */ &local_10);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_2_1);
                goto loc_6a6808;
            }
        }
        x19 = 0;
        loc_6a6808:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x6a6788..0x6a6890: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x6a7224 (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a7224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6a7224..0x6a7228: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6a7304 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto MainMenu_0xb8_vfunc_4_0x6a7304(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return MainMenu_vfunc_92_0x6a6938((this - 184));
        // 0x6a7304..0x6a730c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6a730c (392 bytes, 98 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a730c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0;
        local_20 = 0;
        local_30 = 0;
        sub_14a2f54("[", /* sret_x8= */ sp);
        sub_8c33d0(sp, &local_20, /* sret_x8= */ &local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
        if (((call_2_1) & 1) != 0) {
            auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, &local_18, /* sret_x8= */ sp);
            auto call_3_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x19 = (int64_t)(call_3_1);
            if (((call_3_3) & 1) != 0) goto loc_6a73c0;
            auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_4_1)));
            x0 = (int64_t)(call_4_2);
            if (x0 == 0) goto loc_6a73c0;
            auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x19 = (int64_t)(call_5_1);
            goto loc_6a73c4;
        }
        x19 = 0;
        loc_6a73dc:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        return ((int32_t)x19);
        loc_6a73c0:
        x19 = 0;
        loc_6a73c4:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x19 != 0) {
            sub_8c538c(2);
            x19 = 1;
        }
        goto loc_6a73dc;
        // 0x6a730c..0x6a7494: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x6a7494 (188 bytes, 47 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a7494(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8();
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xf) = *(__int128*)((char*)("ProfileSkipFirstMainMenuRelease") + 0xf);
        *(__int128*)(call_0_2) = *(__int128*)("ProfileSkipFirstMainMenuRelease");
        *(uint8_t*)((char*)(call_0_2) + 0x1f) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & 1);
        // 0x6a7494..0x6a7550: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6a7550 (240 bytes, 60 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a7550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = operator_new@plt(296);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_699da8(call_0_1, sp);
        sub_12bdcd0(*(int64_t*)((char*)(arg0) + 0xd0), call_0_1);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_0_7 = arg0->vfunc_22(*(int64_t*)((char*)(arg0) + 0xd0));
        x0 = (int64_t)(vcall_0_7);
        return x0;
        // 0x6a7550..0x6a7640: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x6a777c (1408 bytes, 352 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a777c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_d6fb2c(0);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_cabc68(*(int64_t*)(0x2574520));
            if (((int32_t)(call_1_1)) != 12) {
                sub_5bf5f8();
                auto call_2_2 = sub_14d8788();
                auto call_2_3 = sub_14d8934(call_2_2, "U");
                local_50 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
                auto call_2_4 = sub_14d8788();
                sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
                auto call_2_6 = sub_14d8788();
                auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
                local_58 = (int64_t)(call_2_7);
                auto call_2_8 = sub_5beed8(&local_50, 1);
                auto call_2_9 = sub_14d8788();
                sub_14d89ec(call_2_9, local_50);
                local_58 = (int64_t)(g_data_0x1c48058);
                *(int32_t*)((char*)(call_2_8) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_2_8) + 0x90))) | 8)));
            }
        }
        auto call_3_1 = sub_75c2b8();
        std::string sso_38 = "PlantQuestQuickstore";
        auto call_3_2 = sub_75c7c0(call_3_1, &sso_38);
        x0 = (int64_t)(call_3_2);
        x19 = (int64_t)(((int32_t)(call_3_2)));
        if ((((int32_t)x19) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            auto call_6_2 = sub_d6e584();
            auto call_6_3 = sub_d7920c(call_6_2, 3, &local_30);
            x19 = (int64_t)(call_6_2);
            if (((call_6_3) & 1) != 0) {
                sub_d793a8(x19, 3);
                sub_d6f850();
                sub_d6f728();
                x19 = (int64_t)RtWeakPtr_Resolve(&local_30);
                sub_1314adc(x19, /* sret_x8= */ &local_28);
                x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
                sub_6c0c30(x19, /* sret_x8= */ &local_38);
                sub_7e6f20(&local_38, /* sret_x8= */ &local_60);
                auto call_15_4 = RtObjectIdMgr_GetInstance_0x14d925c(&local_60);
                if (((call_15_4) & 1) != 0) {
                    auto call_16_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_1, &local_60, /* sret_x8= */ &local_10);
                    auto call_16_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x19 = (int64_t)(call_16_1);
                    if (((call_16_3) & 1) != 0) goto loc_6a79ec;
                    auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_17_1)));
                    x0 = (int64_t)(call_17_2);
                    if (x0 == 0) goto loc_6a79ec;
                    auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x19 = (int64_t)(call_18_1);
                    goto loc_6a79f0;
                }
                x19 = 0;
                loc_6a7a00:
                RtWeakPtr_Reset_0x14d9154(&local_60);
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                RtWeakPtr_Reset_0x14d9154(&local_28);
                if (((int32_t)x19) != 0) {
                    local_38 = 0;
                    local_48 = 0;
                    local_38 = 16;
                    x20 = (int64_t)(call_25_1);
                    x19 = (int64_t)RtWeakPtr_Resolve(&local_30);
                    sub_1314adc(x20, /* sret_x8= */ &local_8);
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_6c0c30(x20, /* sret_x8= */ &local_10);
                    sub_9442dc(x19, &local_38, 1, &local_10, 0);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    if (((local_38) & 1) != 0) {
                        operator_delete@plt(local_48);
                    }
                }
            }
            auto call_37_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        loc_6a79ec:
        x19 = 0;
        loc_6a79f0:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)((x19 != 0));
        goto loc_6a7a00;
        // 0x6a777c..0x6a7cfc: 352 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 75 basic blocks (15 unwind)
    }

    // helper @ 0x6a7dd0 (424 bytes, 106 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a7dd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        sub_6a80a4(arg0, (((int32_t)(arg4)) & 1), ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_40);
        x24 = (int64_t)(((int32_t)(arg2)));
        if ((((int32_t)(((int32_t)(arg7)))) & 1) != 0) {
            auto call_1_1 = operator_new@plt(728);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            *(__int128*)(&local_30) = *(__int128*)(&local_40);
            sub_5b5b84(&local_18, g_data_0x1c48058, 0);
            sub_111aacc(call_1_1, 0, &local_30, ((int32_t)x24), (arg0 + 184), 1, &local_18);
            x19 = (int64_t)(call_1_1);
        } else {
            auto call_2_1 = operator_new@plt(712);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            *(__int128*)(&local_0) = *(__int128*)(&local_40);
            sub_5b5b84(&local_18, g_data_0x1c48058, 0);
            sub_12ba0f0(call_2_1, sp, ((int32_t)x24), (arg0 + 184), 1, &local_18, arg3);
            x19 = (int64_t)(call_2_1);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sub_12ba800(x19, arg5, arg6);
        *(uint8_t*)((char*)(x19) + 0x289) = 0;
        sub_12baec0(x19);
        arg0->vfunc_11(x19);
        return x19;
        // 0x6a7dd0..0x6a7f78: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x6a7f78 (300 bytes, 75 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a7f78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x110) == 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
            auto call_1_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 46);
            auto call_1_3 = sub_6d0e74(*(int64_t*)(0x25a4618), -78);
            auto call_1_4 = operator_new@plt(232);
            sub_6cf228();
            auto v1_6 = (((int32_t)(*(int32_t*)((char*)(vcall_1_1) + 0x28))) + ((int32_t)(*(int32_t*)((char*)(vcall_1_1) + 0x20))));
            auto v1_7 = (((int32_t)(*(int32_t*)((char*)(vcall_1_1) + 0x2c))) + ((int32_t)(*(int32_t*)((char*)(vcall_1_1) + 0x24))));
            auto v1_8 = ((int32_t)((((float)((int32_t)(((int32_t)(v1_6))))) - ((float)((int32_t)(((int32_t)(((int32_t)(call_1_2))))))))));
            auto v1_9 = ((int32_t)((((float)((int32_t)(((int32_t)(v1_7))))) + ((float)((int32_t)(((int32_t)(((int32_t)(call_1_3))))))))));
            *(int64_t*)((char*)(arg0) + 0x110) = call_1_4;
            sub_6cf6a0(call_1_4, sp, (((float)((int32_t)(((int32_t)(v1_6))))) - ((float)((int32_t)(((int32_t)(((int32_t)(call_1_2)))))))), (((float)((int32_t)(((int32_t)(v1_7))))) + ((float)((int32_t)(((int32_t)(((int32_t)(call_1_3)))))))), ((float)((int32_t)(((int32_t)(v1_6))))), ((float)((int32_t)(((int32_t)(v1_7))))));
            auto vcall_1_11 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x110));
            x0 = (int64_t)(vcall_1_11);
        }
        return x0;
        // 0x6a7f78..0x6a80a4: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6a80a4 (228 bytes, 57 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a80a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        auto v0_2 = (((int32_t)(*(int32_t*)((char*)(vcall_0_1) + 0x2c))) + ((int32_t)(*(int32_t*)((char*)(vcall_0_1) + 0x24))));
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), -78);
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)((((float)((int32_t)(((int32_t)(v0_2))))) + ((float)((int32_t)(((int32_t)(call_0_3)))))))));
        x24 = (int64_t)(*(int32_t*)((char*)(vcall_0_1) + 0x20));
        x25 = (int64_t)(*(int32_t*)((char*)(vcall_0_1) + 0x28));
        if ((((int32_t)(((int32_t)(arg1)))) & 1) != 0) {
            s0 = (float)(((float)((int32_t)x21)));
        } else {
            float fv2_1 = (((float)((int32_t)(((int32_t)((((int32_t)x25) + ((int32_t)x24))))))) - ((float)((int32_t)x21)));
            auto call_2_2 = sub_1523624(arg3, ((float)((int32_t)(((int32_t)((((int32_t)x25) + ((int32_t)x24))))))), ((float)((int32_t)x21)));
            s0 = (float)((fv2_1 - ((float)((int32_t)(((int32_t)(call_2_2)))))));
        }
        sub_5d7904(g_data_0x256d160);
        auto call_3_2 = sub_152362c();
        auto call_3_3 = sub_1523624(arg3);
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(s0))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)x23);
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(call_3_3));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)(call_3_2))));
        return call_3_3;
        // 0x6a80a4..0x6a8188: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x6a9ba8 (4 bytes, 1 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a9ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6a9ba8..0x6a9bac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6a9bf4 (364 bytes, 91 instructions, role=helper_d2, classCallers=18)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a9bf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_5dc6b8(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_6a9d48;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_6a9cb8;
                    goto loc_6a9cc8;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_6a9cb8:
                memcpy@plt(x24, x23, x22);
                loc_6a9cc8:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)((char*)(x19) + 0x40) = 0;
            *(int64_t*)((char*)(x19) + 0x48) = 0;
            *(int64_t*)((char*)(x19) + 0x38) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_6a9d48:
        throw_length_error_0x5ac64c();
        // 0x6a9bf4..0x6a9d60: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x6b27dc (324 bytes, 81 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b27dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_6b28fc;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_6b2888;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_6b2888:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_6b2894: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6b28fc:
        x23 = 0;
        goto loc_6b2894;
        // 0x6b27dc..0x6b2920: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x6c0c30 (176 bytes, 44 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c0c30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x108))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)((x0 + 264)) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)((x0 + 264));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x110));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_6c0cd8;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x118));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_6c0cb4;
                goto loc_6c0cc4;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_6c0cb4:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_6c0cc4:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_6c0cd8:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x6c0c30..0x6c0ce0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x6cf228 (88 bytes, 22 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cf228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_MainMenu_GameCenterControl;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_MainMenu_GameCenterControl + 776);
        *(uint8_t*)((char*)(arg0) + 0xe0) = 0;
        auto call_0_2 = sub_6cf280(arg0);
        return call_0_2;
        // 0x6cf228..0x6cf280: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6cf280 (612 bytes, 153 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cf280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 130);
        local_20 = 0;
        auto call_0_2 = sub_5e7aa4(g_data_0x256d748);
        auto call_0_3 = sub_5e7aa4(g_data_0x256d720);
        auto call_0_4 = sub_12bf2a4(1, (arg0 + 184), &local_20, call_0_2, call_0_3, "Play_UI_Button_Click_Press", "Play_UI_Button_Click_Release");
        *(int64_t*)((char*)(arg0) + 0xc0) = call_0_4;
        arg0->vfunc_11(call_0_4);
        local_18 = 0;
        auto call_0_6 = sub_5e7aa4(g_data_0x256d748);
        auto call_0_7 = sub_5e7aa4(g_data_0x256d720);
        auto call_0_8 = sub_12bf2a4(2, (arg0 + 184), &local_18, call_0_6, call_0_7, "Play_UI_Button_Click_Press", "Play_UI_Button_Click_Release");
        *(int64_t*)((char*)(arg0) + 0xc8) = call_0_8;
        arg0->vfunc_11(call_0_8);
        auto call_0_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        sub_5d7904(g_data_0x256d798);
        auto call_0_12 = sub_152362c();
        local_10 = 0;
        auto call_0_13 = sub_5e7aa4(g_data_0x256d798);
        auto call_0_14 = sub_5e7aa4(g_data_0x256d770);
        auto call_0_15 = sub_12bf2a4(3, (arg0 + 184), &local_10, call_0_13, call_0_14, "Play_UI_Button_Click_Press", "Play_UI_Button_Click_Release");
        *(int64_t*)((char*)(arg0) + 0xd8) = call_0_15;
        arg0->vfunc_11(call_0_15);
        auto call_0_17 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        auto v0_18 = (((int32_t)((((int32_t)((((int32_t)(((int32_t)(call_0_1)))) - ((int32_t)(call_0_10))))) - ((int32_t)(call_0_12))))) - ((int32_t)(call_0_17)));
        sub_5d7904(g_data_0x256d7e8);
        auto call_0_20 = sub_152362c();
        local_8 = 0;
        auto call_0_21 = sub_5e7aa4(g_data_0x256d7e8);
        auto call_0_22 = sub_5e7aa4(g_data_0x256d7c0);
        auto call_0_23 = sub_12bf2a4(4, (arg0 + 184), &local_8, call_0_21, call_0_22, "Play_UI_Button_Click_Press", "Play_UI_Button_Click_Release");
        *(int64_t*)((char*)(arg0) + 0xd0) = call_0_23;
        auto vcall_0_24 = arg0->vfunc_11(call_0_23);
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0x4c)));
        auto v0_25 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0x50))) + ((int32_t)(((int32_t)(call_0_1)))));
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)(v0_25));
        x0 = (int64_t)(vcall_0_24);
        return x0;
        // 0x6cf280..0x6cf4e4: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6cf6a0 (80 bytes, 20 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cf6a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0x4c))));
        *(int32_t*)((char*)(arg0) + 0x44) = ((int32_t)(v0_1));
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 130);
        *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) - ((int32_t)(call_0_2)))));
        return call_0_2;
        // 0x6cf6a0..0x6cf6f0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x72474c (236 bytes, 59 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_72474c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = 255;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)(&g_data_0x256eca0) == 0) {
            auto call_1_1 = operator_new@plt(344);
            sub_150a278(call_1_1, *(int64_t*)(0x2593760));
            *(int64_t*)(&g_data_0x256eca0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x18))) | 16)));
            *(int64_t*)((char*)(call_1_1) + 0x78) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = *(int64_t*)((*(int64_t*)(0x2593760) + 1820));
            auto vcall_1_3 = call_1_1->vfunc_34(1, 1);
            x0 = (int64_t)(vcall_1_3);
        }
        if (((int32_t)(*(uint8_t*)(&g_data_0x256ec98))) == 0) {
            *(int64_t*)(arg0) = *(int64_t*)(&g_data_0x256eca0);
            *(uint8_t*)((char*)(x8) + 0xc98) = 1;
        }
        return x0;
        // 0x72474c..0x724838: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x724838 (60 bytes, 15 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_724838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)(&g_data_0x256ec98))) != 0) {
            if (*(int64_t*)(x0) != 0) {
                *(uint8_t*)((char*)(x8) + 0xc98) = 0;
                *(int64_t*)(x0) = 0;
            }
        }
        *(int64_t*)((char*)(x0) + 0x8) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if (x8 != 0) {
            return x8->vfunc_1();
        }
        return x0;
        // 0x724838..0x724874: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x7248b0 (240 bytes, 60 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7248b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        if (((int32_t)(*(uint8_t*)(&g_data_0x256ec98))) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == 0) {
                auto call_2_1 = sub_150a014(0x2599f48, 168);
                sub_154e5cc(call_2_1, *(int64_t*)(&g_data_0x256eca0));
                *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    x0->vfunc_1();
                    x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                }
            }
            sub_153bc20(&local_8, 0, 0, 0, 0);
            sub_1554138(*(int64_t*)((char*)(x20) + 0x70), &local_8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_724958;
        }
        x0 = 0;
        loc_724958:
        return x0;
        // 0x7248b0..0x7249a0: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x7249a0 (844 bytes, 211 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7249a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)(x0) != 0) {
            sub_154e9ac(arg1);
            auto call_1_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x6b05dc(g_data_0x256ec70, /* sret_x8= */ sp);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_2, sp, /* sret_x8= */ &local_10);
            auto call_1_5 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            x22 = (int64_t)(call_1_2);
            if (((call_1_5) & 1) == 0) {
                auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_2_1)));
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x22 = (int64_t)(call_3_1);
                    goto loc_724a40;
                }
            }
            x22 = 0;
            loc_724a40:
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if (x22 != 0) {
                auto call_6_1 = sub_15341b4();
                auto vcall_6_2 = x22->vfunc_4(call_6_1);
                x22 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x22 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_7_2 = sub_1554b20(x21, x22);
            local_10 = 0;
            local_10 = 14;
            local_20 = 0;
            call_7_2->vfunc_7(&local_10, 1);
            x21 = (int64_t)(call_7_2);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            *(double*)(&local_20) = 5e-324;
            if (x21 != 0) {
                local_0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
                auto vcall_10_1 = x21->vfunc_9(((char*)(&local_10) + 8), sp);
                local_20 = (int64_t)(((int32_t)(vcall_10_1)));
                x0 = (int64_t)(vcall_10_1);
                x2 = (int64_t)(local_24);
                x22 = (int64_t)(((char*)(&local_10) + 8));
                if (((int32_t)(x2)) < ((int32_t)(x0))) {
                    local_10->vfunc_10(x22);
                    x0 = (int64_t)(local_20);
                    x2 = (int64_t)(local_24);
                }
                if (((int32_t)x2) >= ((int32_t)x0)) goto loc_724c08;
            }
            x21 = (int64_t)(((char*)(&local_10) + 8));
            x22 = (int64_t)((arg1 + 56));
            x24 = 1;
            do {
                sub_153bc20(sp, 255, 255, 255, *(int32_t*)((char*)(arg0) + 0x10));
                *(__int128*)(x22) = *(__int128*)(&local_0);
                *(uint8_t*)((char*)(arg1) + 0x54) = ((int32_t)x24);
                sub_154fec4(arg1, *(int64_t*)(arg0), 0, 0);
                x0 = (int64_t)(local_10);
                x2 = (int64_t)(local_24);
                if (x0 != 0) {
                    x8 = (int64_t)(local_20);
                    if (((int32_t)x2) >= ((int32_t)(x8))) goto loc_724bd8;
                    x0->vfunc_11(x21);
                    local_24 = (int64_t)(((int32_t)((((int32_t)(local_24)) + 1))));
                    x0 = (int64_t)(local_10);
                    x2 = (int64_t)((((int32_t)(local_24)) + 1));
                    if (x0 == 0) goto loc_724bfc;
                    if (((int32_t)x2) < ((int32_t)(local_20))) goto loc_724be8;
                    goto loc_724bfc;
                }
                local_24 = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
                x2 = (int64_t)((((int32_t)x2) + 1));
                loc_724bfc:
            } while (((int32_t)x2) < ((int32_t)(local_20)));
            loc_724c08:
            x0 = (int64_t)(local_10);
            if (x0 != 0) {
                x0->vfunc_12(((char*)(&local_10) + 8));
            }
            auto call_25_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        loc_724bd8:
        local_24 = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
        x2 = (int64_t)((((int32_t)x2) + 1));
        if (((int32_t)(x2)) < ((int32_t)x8)) {
            loc_724be8:
            x0->vfunc_10(x21);
            x2 = (int64_t)(local_24);
        }
        goto loc_724bfc;
        // 0x7249a0..0x724cec: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 38 basic blocks (2 unwind)
    }

    // helper @ 0x724cf4 (20 bytes, 5 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_724cf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) < ((int32_t)(arg1))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) : ((int32_t)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(v0_1));
        return;
        // 0x724cf4..0x724d08: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7fdd54 (348 bytes, 87 instructions, role=helper_d9, classCallers=9)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7fdd54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(vcall_0_1);
        x25 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_7fde8c;
            x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((sp | 1));
                if (x24 != 0) goto loc_7fde18;
                goto loc_7fde28;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_6_1);
            loc_7fde18:
            memcpy@plt(x26, x25, x24);
            loc_7fde28:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        auto call_9_1 = sub_7ffb84(arg0, arg1, x23, sp, ((int32_t)x20), arg4);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_7fde8c:
        throw_length_error_0x5ac64c(sp);
        // 0x7fdd54..0x7fdeb0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x7ffb84 (372 bytes, 93 instructions, role=helper_d10, classCallers=9)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ffb84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(*(int64_t*)(arg2));
        x24 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x22 != x28) {
            x27 = (int64_t)((&local_10 | 1));
            do {
                local_10 = 0;
                local_20 = 0;
                auto call_2_1 = strlen@plt(arg5);
                x24 = (int64_t)(call_2_1);
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_7ffcd0;
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x24 << 1))));
                    x25 = (int64_t)(x27);
                    if (x24 != 0) goto loc_7ffc3c;
                    goto loc_7ffc4c;
                }
                auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_6_1);
                loc_7ffc3c:
                memcpy@plt(x25, arg5, x24);
                loc_7ffc4c:
                *(uint8_t*)((char*)(x25) + x24) = 0;
                auto vcall_8_1 = x22->vfunc_5(arg3, ((int32_t)x21), &local_10);
                x0 = (int64_t)(vcall_8_1);
                if (((local_10) & 1) != 0) {
                    auto call_9_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_9_1);
                }
                x22 = (int64_t)((x22 + 48));
            } while (x28 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_13_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        loc_7ffcd0:
        throw_length_error_0x5ac64c(&local_10);
        // 0x7ffb84..0x7ffcf8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x81ac2c (52 bytes, 13 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81ac2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
        x10 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x110) - *(int64_t*)((char*)(x0) + 0x108))) >> 3)) > (uint64_t)(x10)) {
            return ((RtObject*)(*(int64_t*)((char*)(x9) + (x10 << 3))))->vfunc_94();
        }
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        return x0;
        // 0x81ac2c..0x81ac60: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8c33d0 (512 bytes, 128 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c33d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(arg1);
        if (v0_2 != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                auto call_2_1 = operator_new@plt(232);
                sub_9ea554(call_2_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
            }
            sub_9edebc(x0, arg0, /* sret_x8= */ &local_8);
            auto call_3_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_3_2) & 1) == 0) goto loc_8c34c0;
            auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, &local_8, /* sret_x8= */ &local_10);
            auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x22 = (int64_t)(call_4_1);
            if (((call_4_3) & 1) != 0) goto loc_8c34cc;
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 == 0) goto loc_8c34cc;
            auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x22 = (int64_t)(call_6_1);
            goto loc_8c34d0;
        }
        auto call_7_1 = sub_5ba964(arg1, "[", 16);
        x0 = (int64_t)(call_7_1);
        loc_8c353c:
        return x0;
        loc_8c34c0:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_8c34fc:
        x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
        if (x0 == 0) {
            auto call_13_1 = operator_new@plt(232);
            sub_9ea554(call_13_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
        }
        sub_9ef7fc(x0, arg0, /* sret_x8= */ &local_10);
        sub_14d91c8(sret_x8, &local_10);
        auto call_14_3 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_14_3);
        goto loc_8c353c;
        loc_8c34cc:
        x22 = 0;
        loc_8c34d0:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (x22 != 0) {
            auto call_11_1 = sub_5ba964(arg1, "[", 15);
            x0 = (int64_t)(call_11_1);
            goto loc_8c353c;
        }
        goto loc_8c34fc;
        // 0x8c33d0..0x8c35d0: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (5 unwind)
    }

    // helper @ 0x8f61a8 (12 bytes, 3 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f61a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12bcfc4(*(int64_t*)((char*)(arg0) + 0x248), (((int32_t)(arg1)) & 1));
        // 0x8f61a8..0x8f61b4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x927bc8 (4 bytes, 1 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_927bc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x927bc8..0x927bcc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x939d50 (284 bytes, 71 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_939d50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s2 = 0.0f;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_DownloadProgressDropdown;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_DownloadProgressDropdown + 776);
        auto call_0_2 = sub_6d0e88(*(int64_t*)(0x25a4618), 600.0f);
        auto call_0_3 = sub_6d0e88(*(int64_t*)(0x25a4618), 100.0f);
        s2 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))); // 0x939de0
        auto vcall_0_4 = arg0->vfunc_52(((int32_t)(((s2 - call_0_2) * 0.5f))), ((int32_t)((0.0f - call_0_3))), ((int32_t)(call_0_2)), ((int32_t)(call_0_3)), call_0_3, ((s2 - call_0_2) * 0.5f), (s2 - call_0_2), *(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf4));
        x0 = (int64_t)(vcall_0_4);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(uint8_t*)((char*)(arg0) + 0xc4) = 0;
        *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x939d50..0x939e6c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x93ee58 (40 bytes, 10 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93ee58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 14;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x64696f72646e61;
        return;
        // 0x93ee58..0x93ee80: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x93ef58 (112 bytes, 28 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93ef58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_93efc8(/* sret_x8= */ sp);
        x20 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)((x20 != 0));
        return x0;
        // 0x93ef58..0x93efc8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x93efc8 (368 bytes, 92 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93efc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_60 = 0, local_70 = 0;
        sub_1419804(arg0, /* sret_x8= */ &local_60);
        local_28 = 0;
        local_18 = 0;
        sub_66f5bc(&local_60, "*.rsb", /* sret_x8= */ sp);
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x28)))->vfunc_42(sp, &local_18);
        x0 = (int64_t)(vcall_0_3);
        x21 = (int64_t)(vcall_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if (x21 != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x28)))->vfunc_45(x21);
            auto call_3_2 = sub_655b84(&local_60, &local_18, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_3_2);
            if (((local_18) & 1) != 0) {
                loc_93f078: // loop header
                auto call_4_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_4_1);
            }
            loc_93f080: // loop header
            if (((local_60) & 1) != 0) {
                auto call_6_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_6_1);
            }
            return x0;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if (((local_18) & 1) != 0) goto loc_93f078;
        goto loc_93f080;
        // 0x93efc8..0x93f138: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x9401f4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9401f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14d5a1c("Killing Android Application");
        return sub_166a864();
        // 0x9401f4..0x940210: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x940984 (788 bytes, 197 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_940984(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_48 = 0, local_78 = 0, local_8 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 0x1e0);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 290);
        auto call_0_3 = sub_940650(*(int64_t*)(0x2593760), 0, ((float)((int32_t)(((int32_t)(call_0_1))))), ((float)((int32_t)(((int32_t)(call_0_2))))));
        x19 = (int64_t)(call_0_3);
        x20 = 0x2593760;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2574710))) & 1) == 0) {
            std::string sso_0 = "DownloadableBuild";
            auto call_1_1 = sub_7b8278(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x7c8), sp);
            x20 = (int64_t)(call_1_1);
            x22 = 1;
            if (x20 != 0) goto loc_940a60;
            *(uint8_t*)(&g_data_0x2574710) = ((int32_t)x22);
        }
        x22 = 0;
        loc_940a60:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 30);
        sub_10dd91c(x19, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, ((((int32_t)x22) != 0) ? "[" : "["), ((((int32_t)x22) != 0) ? 40 : 24));
        sub_10dd9c0(x19, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)x22) != 0) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            sub_5b5b84(sp, "[", 11);
            local_78 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_10dd298(x19, sp, &local_78, 0);
            x20 = (int64_t)(&vtable_Sexy_Delegate0);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            sub_5b5b84(sp, "[", 15);
            local_48 = (int64_t)((x20 + 16));
            sub_10dd298(x19, sp, &local_48, 1);
            goto loc_940c0c;
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 11);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd298(x19, sp, &local_18, 1);
        loc_940c0c:
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_10dda78(x19, 1);
        auto vcall_17_2 = x19->vfunc_92();
        x0 = (int64_t)(vcall_17_2);
        return x0;
        // 0x940984..0x940c98: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0x940c98 (16 bytes, 4 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_940c98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_940818(*(int64_t*)(0x2593760));
        // 0x940c98..0x940ca8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9442dc (4 bytes, 1 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9442dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9442dc..0x9442e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x94452c (236 bytes, 59 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_94452c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_1674d74(/* sret_x8= */ sp);
        x8 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x19 = (int64_t)(local_10);
        x20 = (int64_t)(((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        x22 = (int64_t)(local_0);
        if (x8 >= 2) {
            x0 = (int64_t)(x20);
            x23 = (int64_t)((x20 + x8));
            x24 = 29286;
            loc_94458c: // loop header
            if ((x8 - 1) != 0) {
                auto call_3_1 = memchr@plt(x0, 102);
                x0 = (int64_t)(call_3_1);
                if (x0 != 0) {
                    if (((int32_t)(*(uint16_t*)(x0))) == ((int32_t)x24)) goto loc_9445f8;
                    int64_t prev_x0_5 = x0;
                    x0 = (int64_t)((x0 + 1));
                    x8 = (int64_t)((x23 - (prev_x0_5 + 1)));
                    if ((x23 - x0) >= 2) goto loc_94458c;
                }
            }
        }
        x20 = 1;
        if ((((int32_t)x22) & 1) != 0) {
            loc_9445c4: // loop header
            operator_delete@plt(x19);
        }
        loc_9445cc: // loop header
        return ((int32_t)x20);
        loc_9445f8:
        x20 = (int64_t)((((int32_t)((x0 != x20))) | ((int32_t)((x0 == x23)))));
        if ((((int32_t)x22) & 1) != 0) goto loc_9445c4;
        goto loc_9445cc;
        // 0x94452c..0x944618: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x944618 (2436 bytes, 609 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_944618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_61 = 0, local_63 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0;
        local_78 = (int64_t)(((char*)(&local_78) + 8));
        local_60 = 0;
        local_68 = 0;
        local_60 = 4;
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_a0 = 0;
        local_70 = 0;
        local_61 = 29286;
        local_63 = 0;
        auto call_0_1 = sub_5dc6b8(&local_78, &local_48, &local_60);
        x20 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_70;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_48;
            *(int64_t*)(x21) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(local_78));
            x20 = (int64_t)(call_1_1);
            if (x8 != 0) {
                local_78 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_80);
            local_88 = (int64_t)((local_88 + 1));
        }
        sub_5afa28((x20 + 56), "fr/", 3);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 4;
        local_61 = 29541;
        local_63 = 0;
        auto call_7_1 = sub_5dc6b8(&local_78, &local_48, &local_60);
        x20 = (int64_t)(*(int64_t*)(call_7_1));
        x21 = (int64_t)(call_7_1);
        if (x20 == 0) {
            auto call_8_1 = operator_new@plt(80);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x48) = 0;
            *(int64_t*)(call_8_1) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x8) = 0;
            *(__int128*)((char*)(call_8_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_8_1) + 0x30) = local_70;
            *(int64_t*)((char*)(call_8_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = local_48;
            *(int64_t*)(x21) = call_8_1;
            x8 = (int64_t)(*(int64_t*)(local_78));
            x20 = (int64_t)(call_8_1);
            if (x8 != 0) {
                local_78 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_80);
            local_88 = (int64_t)((local_88 + 1));
        }
        sub_5afa28((x20 + 56), "es/", 3);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 4;
        local_61 = 29801;
        local_63 = 0;
        auto call_14_1 = sub_5dc6b8(&local_78, &local_48, &local_60);
        x20 = (int64_t)(*(int64_t*)(call_14_1));
        x21 = (int64_t)(call_14_1);
        if (x20 == 0) {
            auto call_15_1 = operator_new@plt(80);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x48) = 0;
            *(int64_t*)(call_15_1) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
            *(__int128*)((char*)(call_15_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_15_1) + 0x30) = local_70;
            *(int64_t*)((char*)(call_15_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x10) = local_48;
            *(int64_t*)(x21) = call_15_1;
            x8 = (int64_t)(*(int64_t*)(local_78));
            x20 = (int64_t)(call_15_1);
            if (x8 != 0) {
                local_78 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_80);
            local_88 = (int64_t)((local_88 + 1));
        }
        sub_5afa28((x20 + 56), "it/", 3);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 4;
        local_61 = 25956;
        local_63 = 0;
        auto call_21_1 = sub_5dc6b8(&local_78, &local_48, &local_60);
        x20 = (int64_t)(*(int64_t*)(call_21_1));
        x21 = (int64_t)(call_21_1);
        if (x20 == 0) {
            auto call_22_1 = operator_new@plt(80);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int64_t*)((char*)(call_22_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x48) = 0;
            *(int64_t*)(call_22_1) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x8) = 0;
            *(__int128*)((char*)(call_22_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_22_1) + 0x30) = local_70;
            *(int64_t*)((char*)(call_22_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x10) = local_48;
            *(int64_t*)(x21) = call_22_1;
            x8 = (int64_t)(*(int64_t*)(local_78));
            x20 = (int64_t)(call_22_1);
            if (x8 != 0) {
                local_78 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_80);
            local_88 = (int64_t)((local_88 + 1));
        }
        sub_5afa28((x20 + 56), "de/", 3);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 4;
        local_61 = 29808;
        local_63 = 0;
        auto call_28_1 = sub_5dc6b8(&local_78, &local_48, &local_60);
        x20 = (int64_t)(*(int64_t*)(call_28_1));
        x21 = (int64_t)(call_28_1);
        if (x20 == 0) {
            auto call_29_1 = operator_new@plt(80);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int64_t*)((char*)(call_29_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x48) = 0;
            *(int64_t*)(call_29_1) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x8) = 0;
            *(__int128*)((char*)(call_29_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_29_1) + 0x30) = local_70;
            *(int64_t*)((char*)(call_29_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x10) = local_48;
            *(int64_t*)(x21) = call_29_1;
            x8 = (int64_t)(*(int64_t*)(local_78));
            x20 = (int64_t)(call_29_1);
            if (x8 != 0) {
                local_78 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_80);
            local_88 = (int64_t)((local_88 + 1));
        }
        sub_5afa28((x20 + 56), "pt-br/", 6);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sub_1674d74(/* sret_x8= */ &local_60);
        x8 = (int64_t)(local_60);
        if ((uint64_t)(((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_68)) >= (uint64_t)(3)) {
            x9 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (&local_60 | 1) : local_70));
            if ((((int32_t)x8) & 1) == 0) {
                local_60 = 4;
            } else {
                local_68 = 2;
            }
            *(uint8_t*)((char*)(x9) + 0x2) = 0;
        }
        auto call_40_1 = sub_6a9bf4(&local_78, &local_60);
        x0 = (int64_t)(call_40_1);
        if (&local_90 != x0) {
            auto v41_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
            sub_5afa28(&local_90, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v41_1);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sub_5afb78(&local_78, local_80);
        local_78 = 0;
        local_80 = 0;
        local_88 = 0;
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        sub_5afa28(&local_78, "android", 7);
        auto call_44_3 = sub_1674d14();
        if (((call_44_3) & 1) != 0) {
            sub_5afa28(&local_60, "tablet", 6);
        } else {
            sub_5afa28(&local_60, "phone", 5);
        }
        sub_14a2f54("[", /* sret_x8= */ &local_30);
        sub_14cf760(&local_30, 0, /* sret_x8= */ &local_48);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        if (((local_48) & 1) == 0) {
            local_40 = (int64_t)(local_58);
            *(__int128*)(&local_30) = *(__int128*)(&local_48);
        } else {
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_944e4c;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_30 | 1));
                if (x20 != 0) goto loc_944bd0;
                goto loc_944be0;
            }
            auto call_55_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_55_1);
            loc_944bd0:
            memcpy@plt(x22, x21, x20);
            loc_944be0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        std::string sso_0 = "{LOCALEINSERT}";
        sub_14a4a78(&local_30, sp, &local_90, /* sret_x8= */ &local_18);
        if (((local_30) & 1) == 0) {
            local_30 = 0;
        } else {
            *(uint8_t*)(local_40) = 0;
            local_38 = 0;
        }
        sub_5c4644(&local_30, 0);
        local_18 = 0;
        local_20 = 0;
        local_40 = (int64_t)(local_28);
        *(__int128*)(&local_30) = *(__int128*)(&local_18);
        local_28 = 0;
        sso_0 = "{PLATFORM}";
        sub_14a4a78(&local_30, sp, &local_78, /* sret_x8= */ &local_18);
        if (((local_30) & 1) == 0) {
            local_30 = 0;
        } else {
            *(uint8_t*)(local_40) = 0;
            local_38 = 0;
        }
        sub_5c4644(&local_30, 0);
        local_18 = 0;
        local_20 = 0;
        local_40 = (int64_t)(local_28);
        *(__int128*)(&local_30) = *(__int128*)(&local_18);
        local_28 = 0;
        sso_0 = "{DEVICETYPE}";
        sub_14a4a78(&local_30, sp, &local_60, /* sret_x8= */ &local_18);
        if (((local_30) & 1) == 0) {
            local_30 = 0;
        } else {
            *(uint8_t*)(local_40) = 0;
            local_38 = 0;
        }
        sub_5c4644(&local_30, 0);
        local_18 = 0;
        local_20 = 0;
        local_40 = (int64_t)(local_28);
        *(__int128*)(&local_30) = *(__int128*)(&local_18);
        local_28 = 0;
        auto vcall_73_1 = arg0->vfunc_44(&local_30, 0);
        x0 = (int64_t)(vcall_73_1);
        if (((local_30) & 1) == 0) {
            if (((local_48) & 1) != 0) goto loc_944e14;
            loc_944dbc: // loop header
            if (((local_60) & 1) != 0) goto loc_944e24;
            loc_944dc4: // loop header
            if (((local_78) & 1) != 0) goto loc_944e34;
            loc_944dcc: // loop header
            if (((local_90) & 1) != 0) {
                loc_944dd4: // loop header
                auto call_78_1 = operator_delete@plt(local_a0);
                x0 = (int64_t)(call_78_1);
            }
            loc_944ddc: // loop header
            return x0;
        }
        auto call_81_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_81_1);
        if (((local_48) & 1) == 0) goto loc_944dbc;
        loc_944e14:
        auto call_82_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_82_1);
        if (((local_60) & 1) == 0) goto loc_944dc4;
        loc_944e24:
        auto call_83_1 = operator_delete@plt(local_70);
        x0 = (int64_t)(call_83_1);
        if (((local_78) & 1) == 0) goto loc_944dcc;
        loc_944e34:
        auto call_84_1 = operator_delete@plt(local_88);
        x0 = (int64_t)(call_84_1);
        if (((local_90) & 1) != 0) goto loc_944dd4;
        goto loc_944ddc;
        loc_944e4c:
        throw_length_error_0x5ac64c(&local_30);
        // 0x944618..0x944f9c: 609 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 125 basic blocks (15 unwind)
    }

    // helper @ 0x94508c (2976 bytes, 744 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_94508c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_49 = 0, local_4b = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0;
        local_90 = 0;
        local_90 = (int64_t)(((int32_t)((((((arg1) & 1) != 0) ? 8 : 5) << 1))));
        local_a0 = 0;
        memcpy@plt((&local_90 | 1), ((((arg1) & 1) != 0) ? "MainMenu" : "Store"), ((((arg1) & 1) != 0) ? 8 : 5), /* sret_x8= */ &local_90);
        local_78 = 0;
        local_80 = 0;
        local_78 = 14;
        local_48 = 0;
        local_50 = 0;
        local_48 = 4;
        *(uint8_t*)((char*)((&local_90 | 1)) + ((((arg1) & 1) != 0) ? 8 : 5)) = 0;
        local_88 = 0;
        local_68 = 0;
        local_70 = 0;
        local_49 = 28261;
        local_58 = 0;
        local_60 = (int64_t)(((char*)(&local_60) + 8));
        local_4b = 0;
        auto call_0_2 = sub_5dc6b8(&local_60, &local_30, &local_48, /* sret_x8= */ ((char*)(&local_60) + 8));
        x20 = (int64_t)(*(int64_t*)(call_0_2));
        x21 = (int64_t)(call_0_2);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            local_50 = 0;
            local_58 = 0;
            local_48 = 0;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_48);
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_58;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(local_60));
            x20 = (int64_t)(call_1_1);
            if (x8 != 0) {
                local_60 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_68);
            local_70 = (int64_t)((local_70 + 1));
        }
        sub_5afa28((x20 + 56), "English", 7);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        local_48 = 4;
        local_49 = 29541;
        local_4b = 0;
        auto call_7_1 = sub_5dc6b8(&local_60, &local_30, &local_48);
        x20 = (int64_t)(*(int64_t*)(call_7_1));
        x21 = (int64_t)(call_7_1);
        if (x20 == 0) {
            auto call_8_1 = operator_new@plt(80);
            local_50 = 0;
            local_58 = 0;
            local_48 = 0;
            *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x48) = 0;
            *(int64_t*)(call_8_1) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x8) = 0;
            *(__int128*)((char*)(call_8_1) + 0x20) = *(__int128*)(&local_48);
            *(int64_t*)((char*)(call_8_1) + 0x30) = local_58;
            *(int64_t*)((char*)(call_8_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_8_1;
            x8 = (int64_t)(*(int64_t*)(local_60));
            x20 = (int64_t)(call_8_1);
            if (x8 != 0) {
                local_60 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_68);
            local_70 = (int64_t)((local_70 + 1));
        }
        sub_5afa28((x20 + 56), "Spanish", 7);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        local_48 = 4;
        local_49 = 29286;
        local_4b = 0;
        auto call_14_1 = sub_5dc6b8(&local_60, &local_30, &local_48);
        x20 = (int64_t)(*(int64_t*)(call_14_1));
        x21 = (int64_t)(call_14_1);
        if (x20 == 0) {
            auto call_15_1 = operator_new@plt(80);
            local_50 = 0;
            local_58 = 0;
            local_48 = 0;
            *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x48) = 0;
            *(int64_t*)(call_15_1) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
            *(__int128*)((char*)(call_15_1) + 0x20) = *(__int128*)(&local_48);
            *(int64_t*)((char*)(call_15_1) + 0x30) = local_58;
            *(int64_t*)((char*)(call_15_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_15_1;
            x8 = (int64_t)(*(int64_t*)(local_60));
            x20 = (int64_t)(call_15_1);
            if (x8 != 0) {
                local_60 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_68);
            local_70 = (int64_t)((local_70 + 1));
        }
        sub_5afa28((x20 + 56), "French", 6);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        local_48 = 4;
        local_49 = 29801;
        local_4b = 0;
        auto call_21_1 = sub_5dc6b8(&local_60, &local_30, &local_48);
        x20 = (int64_t)(*(int64_t*)(call_21_1));
        x21 = (int64_t)(call_21_1);
        if (x20 == 0) {
            auto call_22_1 = operator_new@plt(80);
            local_50 = 0;
            local_58 = 0;
            local_48 = 0;
            *(int64_t*)((char*)(call_22_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x48) = 0;
            *(int64_t*)(call_22_1) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x8) = 0;
            *(__int128*)((char*)(call_22_1) + 0x20) = *(__int128*)(&local_48);
            *(int64_t*)((char*)(call_22_1) + 0x30) = local_58;
            *(int64_t*)((char*)(call_22_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_22_1;
            x8 = (int64_t)(*(int64_t*)(local_60));
            x20 = (int64_t)(call_22_1);
            if (x8 != 0) {
                local_60 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_68);
            local_70 = (int64_t)((local_70 + 1));
        }
        sub_5afa28((x20 + 56), "Italian", 7);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        local_48 = 4;
        local_49 = 25956;
        local_4b = 0;
        auto call_28_1 = sub_5dc6b8(&local_60, &local_30, &local_48);
        x20 = (int64_t)(*(int64_t*)(call_28_1));
        x21 = (int64_t)(call_28_1);
        if (x20 == 0) {
            auto call_29_1 = operator_new@plt(80);
            local_50 = 0;
            local_58 = 0;
            local_48 = 0;
            *(int64_t*)((char*)(call_29_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x48) = 0;
            *(int64_t*)(call_29_1) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x8) = 0;
            *(__int128*)((char*)(call_29_1) + 0x20) = *(__int128*)(&local_48);
            *(int64_t*)((char*)(call_29_1) + 0x30) = local_58;
            *(int64_t*)((char*)(call_29_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_29_1;
            x8 = (int64_t)(*(int64_t*)(local_60));
            x20 = (int64_t)(call_29_1);
            if (x8 != 0) {
                local_60 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_68);
            local_70 = (int64_t)((local_70 + 1));
        }
        sub_5afa28((x20 + 56), "German", 6);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        local_48 = 4;
        local_49 = 29808;
        local_4b = 0;
        auto call_35_1 = sub_5dc6b8(&local_60, &local_30, &local_48);
        x20 = (int64_t)(*(int64_t*)(call_35_1));
        x21 = (int64_t)(call_35_1);
        if (x20 == 0) {
            auto call_36_1 = operator_new@plt(80);
            local_50 = 0;
            local_58 = 0;
            local_48 = 0;
            *(int64_t*)((char*)(call_36_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x48) = 0;
            *(int64_t*)(call_36_1) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x8) = 0;
            *(__int128*)((char*)(call_36_1) + 0x20) = *(__int128*)(&local_48);
            *(int64_t*)((char*)(call_36_1) + 0x30) = local_58;
            *(int64_t*)((char*)(call_36_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_36_1;
            x8 = (int64_t)(*(int64_t*)(local_60));
            x20 = (int64_t)(call_36_1);
            if (x8 != 0) {
                local_60 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_68);
            local_70 = (int64_t)((local_70 + 1));
        }
        sub_5afa28((x20 + 56), "BrazilianPortuguese", 19);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        sub_1674d74(/* sret_x8= */ &local_48);
        x8 = (int64_t)(local_48);
        if ((uint64_t)(((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_50)) >= (uint64_t)(3)) {
            x9 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (&local_48 | 1) : local_58));
            if ((((int32_t)x8) & 1) == 0) {
                local_48 = 4;
            } else {
                local_50 = 2;
            }
            *(uint8_t*)((char*)(x9) + 0x2) = 0;
        }
        auto call_47_1 = sub_6a9bf4(&local_60, &local_48);
        x0 = (int64_t)(call_47_1);
        if (&local_78 != x0) {
            auto v48_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
            sub_5afa28(&local_78, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v48_1);
        }
        if (((((local_78) & 1) == 0) ? ((uint64_t)(local_78) >> 1) : local_80) == 0) {
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 4;
            auto call_50_1 = sub_5dc6b8(&local_60, &local_18, &local_30);
            x20 = (int64_t)(*(int64_t*)(call_50_1));
            x21 = (int64_t)(call_50_1);
            if (x20 == 0) {
                auto call_51_1 = operator_new@plt(80);
                local_38 = 0;
                local_40 = 0;
                local_30 = 0;
                *(int64_t*)((char*)(call_51_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_51_1) + 0x48) = 0;
                *(int64_t*)(call_51_1) = 0;
                *(int64_t*)((char*)(call_51_1) + 0x8) = 0;
                *(__int128*)((char*)(call_51_1) + 0x20) = *(__int128*)(&local_30);
                *(int64_t*)((char*)(call_51_1) + 0x30) = local_40;
                *(int64_t*)((char*)(call_51_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_51_1) + 0x10) = local_18;
                *(int64_t*)(x21) = call_51_1;
                x8 = (int64_t)(*(int64_t*)(local_60));
                x20 = (int64_t)(call_51_1);
                if (x8 != 0) {
                    local_60 = (int64_t)(x8);
                } else {
                }
                sub_5ad004(local_68);
                local_70 = (int64_t)((local_70 + 1));
            }
            x8 = (int64_t)((x20 + 56));
            if (&local_78 != x8) {
                auto v56_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x38))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x48) : (x8 + 1));
                auto v56_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x38)) >> 1) : *(int64_t*)((char*)(x20) + 0x40));
                sub_5afa28(&local_78, v56_1, v56_2);
            }
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        sub_5afb78(&local_60, local_68);
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        sub_5afa28(&local_60, "android", 7);
        sub_14a2f54("[", /* sret_x8= */ &local_30);
        sub_14cf760(&local_30, 0, /* sret_x8= */ &local_48);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        if (((local_48) & 1) == 0) {
            local_40 = (int64_t)(local_58);
            *(__int128*)(&local_30) = *(__int128*)(&local_48);
        } else {
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_945aac;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_30 | 1));
                if (x20 != 0) goto loc_945828;
                goto loc_945838;
            }
            auto call_69_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_69_1);
            loc_945828:
            memcpy@plt(x22, x21, x20);
            loc_945838:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        std::string sso_0 = "{DEVICETYPE}";
        sub_14a4a78(&local_30, sp, &local_60, /* sret_x8= */ &local_18);
        if (((local_30) & 1) == 0) {
            local_30 = 0;
        } else {
            *(uint8_t*)(local_40) = 0;
            local_38 = 0;
        }
        sub_5c4644(&local_30, 0);
        local_18 = 0;
        local_20 = 0;
        local_40 = (int64_t)(local_28);
        *(__int128*)(&local_30) = *(__int128*)(&local_18);
        local_28 = 0;
        sso_0 = "{OPENEDFROM}";
        sub_14a4a78(&local_30, sp, &local_90, /* sret_x8= */ &local_18);
        if (((local_30) & 1) == 0) {
            local_30 = 0;
        } else {
            *(uint8_t*)(local_40) = 0;
            local_38 = 0;
        }
        sub_5c4644(&local_30, 0);
        local_18 = 0;
        local_20 = 0;
        local_40 = (int64_t)(local_28);
        *(__int128*)(&local_30) = *(__int128*)(&local_18);
        local_28 = 0;
        sso_0 = "{LANGUAGE}";
        sub_14a4a78(&local_30, sp, &local_78, /* sret_x8= */ &local_18);
        if (((local_30) & 1) == 0) {
            local_30 = 0;
        } else {
            *(uint8_t*)(local_40) = 0;
            local_38 = 0;
        }
        sub_5c4644(&local_30, 0);
        local_18 = 0;
        local_20 = 0;
        local_40 = (int64_t)(local_28);
        *(__int128*)(&local_30) = *(__int128*)(&local_18);
        local_28 = 0;
        auto vcall_87_1 = arg0->vfunc_44(&local_30, 0);
        x0 = (int64_t)(vcall_87_1);
        if (((local_30) & 1) == 0) {
            if (((local_48) & 1) != 0) goto loc_945a74;
            loc_945a1c: // loop header
            if (((local_60) & 1) != 0) goto loc_945a84;
            loc_945a24: // loop header
            if (((local_78) & 1) != 0) goto loc_945a94;
            loc_945a2c: // loop header
            if (((local_90) & 1) != 0) {
                loc_945a34: // loop header
                auto call_92_1 = operator_delete@plt(local_a0);
                x0 = (int64_t)(call_92_1);
            }
            loc_945a3c: // loop header
            return x0;
        }
        auto call_95_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_95_1);
        if (((local_48) & 1) == 0) goto loc_945a1c;
        loc_945a74:
        auto call_96_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_96_1);
        if (((local_60) & 1) == 0) goto loc_945a24;
        loc_945a84:
        auto call_97_1 = operator_delete@plt(local_70);
        x0 = (int64_t)(call_97_1);
        if (((local_78) & 1) == 0) goto loc_945a2c;
        loc_945a94:
        auto call_98_1 = operator_delete@plt(local_88);
        x0 = (int64_t)(call_98_1);
        if (((local_90) & 1) != 0) goto loc_945a34;
        goto loc_945a3c;
        loc_945aac:
        throw_length_error_0x5ac64c(&local_30);
        // 0x94508c..0x945c2c: 744 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 144 basic blocks (16 unwind)
    }

    // helper @ 0x9535b4 (724 bytes, 181 instructions, role=helper_d7, classCallers=58)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9535b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        local_18 = 0;
        local_28 = 0;
        auto call_0_1 = sub_d6e584();
        x19 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x20));
        x25 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x28));
        if (x19 != x25) {
            x8 = 1;
            x20 = (int64_t)("%s");
            x21 = (int64_t)("Unknown null");
            x22 = (int64_t)(", ");
            x26 = (int64_t)((sp | 1));
            do {
                if ((((int32_t)x8) & 1) == 0) {
                    sub_60fb50(&local_18, x22, 2);
                }
                auto call_4_1 = sub_5d8abc(x19);
                if (((call_4_1) & 1) != 0) {
                    auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, x19, /* sret_x8= */ sp);
                    auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                    x23 = (int64_t)(call_5_1);
                    if (((call_5_3) & 1) != 0) goto loc_953698;
                    auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_6_1)));
                    x0 = (int64_t)(call_6_2);
                    if (x0 == 0) goto loc_953698;
                    auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x23 = (int64_t)(call_7_1);
                    goto loc_95369c;
                }
                sub_60fb50(&local_18, x21, 12);
                loc_953758:
                x8 = 0;
                x19 = (int64_t)((x19 + 8));
            } while (x25 != x19);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_17_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_17_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_17_1) + 0x9) = *(__int128*)((char*)("Current Active Quest List") + 0x9);
        *(__int128*)(call_17_1) = *(__int128*)("Current Active Quest List");
        *(uint8_t*)((char*)(call_17_1) + 0x19) = 0;
        auto call_17_2 = sub_1687918(sp, &local_18);
        x0 = (int64_t)(call_17_2);
        if (((local_0) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_18_1);
        }
        if (((local_18) & 1) != 0) {
            auto call_20_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        loc_953698:
        x23 = 0;
        loc_95369c:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_68e414(x23);
        x23 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_14_2 = sub_68e414(x23);
        auto v14_3 = (((((int32_t)(*(uint8_t*)(call_14_2))) & 1) != 0) ? *(int64_t*)((char*)(call_14_2) + 0x10) : (call_14_2 + 1));
        sub_14d5764(x20, v14_3, /* sret_x8= */ sp);
        sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? x26 : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        goto loc_953758;
        // 0x9535b4..0x953888: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (6 unwind)
    }

    // helper @ 0x953bb8 (680 bytes, 170 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_953bb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x3 = (int64_t)(arg3);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa15))) != 0) {
            if ((((int32_t)x3) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa14))) == 0) goto loc_953df8;
                x0 = (int64_t)(arg1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
                goto loc_953e00;
            }
        }
        auto call_4_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 460);
        auto call_4_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 300);
        auto call_4_3 = sub_940650(arg0, 0, ((float)((int32_t)(((int32_t)(call_4_1))))), ((float)((int32_t)(((int32_t)(call_4_2))))));
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 28);
        sub_10dd91c(call_4_3, sp);
        x22 = (int64_t)(call_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 26);
        sub_10dd9c0(x22, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 12);
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x953e60);
        local_48 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd298(x22, sp, &local_48, 0);
        x24 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 11);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x953ea4);
        local_18 = (int64_t)((x24 + 16));
        sub_10dd298(x22, sp, &local_18, 1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_12_1 = sub_10dda78(x22, 1);
        *(__int128*)((arg0 + 3140)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((arg0 + 3128)) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0xc58) = *(int64_t*)((char*)(arg1) + 0x28);
        *(__int128*)((arg0 + 3188)) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)((arg0 + 3176)) = *(__int128*)((char*)(arg2) + 0x8);
        *(int64_t*)((char*)(arg0) + 0xc88) = *(int64_t*)((char*)(arg2) + 0x28);
        x0 = (int64_t)(call_12_1);
        loc_953e04:
        return x0;
        loc_953df8:
        x0 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
        loc_953e00:
        auto vcall_14_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_14_1);
        goto loc_953e04;
        // 0x953bb8..0x953e60: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x953e60 (68 bytes, 17 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_953e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_953ee8(*(int64_t*)(0x2593760), 1);
        sub_940818(*(int64_t*)(0x2593760));
        return ((RtObject*)((arg0 + 3120)))->vfunc_395(*(int64_t*)((char*)(arg0) + 0xc58));
        // 0x953e60..0x953ea4: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x953ea4 (68 bytes, 17 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_953ea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_953ee8(*(int64_t*)(0x2593760), 0);
        sub_940818(*(int64_t*)(0x2593760));
        return ((RtObject*)((arg0 + 3168)))->vfunc_401(*(int64_t*)((char*)(arg0) + 0xc88));
        // 0x953ea4..0x953ee8: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x953ee8 (384 bytes, 96 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_953ee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)((((int32_t)(arg1)) & 1));
        x22 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xa14));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xa14))) == ((int32_t)(x9))) {
            x8 = 0;
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa15))) == 0) goto loc_953f48;
            loc_953f2c: // loop header
            if (((int32_t)x8) != 0) goto loc_953f50;
            goto loc_95401c;
        }
        *(uint8_t*)((char*)(arg0) + 0xa14) = ((int32_t)x9);
        x8 = 1;
        x22 = (int64_t)(((int32_t)x9));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa15))) != 0) goto loc_953f2c;
        loc_953f48:
        *(uint8_t*)((char*)(arg0) + 0xa15) = 1;
        loc_953f50:
        auto call_6_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(call_6_1) + 0x1f) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_6_1) + 0xf) = *(__int128*)((char*)("DownloadContentPermissionOnWWAN") + 0xf);
        *(__int128*)(call_6_1) = *(__int128*)("DownloadContentPermissionOnWWAN");
        sub_14e37ec(*(int64_t*)(0x2599998), sp, (((int32_t)x22) != 0));
        x23 = 0x2599998;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_8_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)("HasAskedPermissionOnWWAN") + 0x10);
        *(__int128*)(call_8_1) = *(__int128*)("HasAskedPermissionOnWWAN");
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        sub_14e37ec(*(int64_t*)(x23), sp, *(uint8_t*)((char*)(arg0) + 0xa15));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_10_1 = arg0->vfunc_20();
        x0 = (int64_t)(vcall_10_1);
        loc_95401c:
        return x0;
        // 0x953ee8..0x954068: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x954174 (460 bytes, 115 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_954174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_1419774(arg0);
        auto call_0_2 = sub_141b8ac();
        x19 = (int64_t)(arg0);
        if (((call_0_2) & 1) != 0) {
            sub_1419774();
            auto call_1_2 = sub_141b8f4();
            if (((call_1_2) & 1) == 0) goto loc_9541e4;
        }
        x19 = 0;
        loc_9541b8: // loop header
        return ((int32_t)x19);
        loc_9541e4:
        auto call_5_1 = sub_1419774();
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(call_5_1);
        x8 = (int64_t)((call_5_1 + 0x10));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x10)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_954338;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_954260;
                goto loc_954270;
            }
            auto call_11_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_11_1);
            loc_954260:
            memcpy@plt(x22, x21, x20);
            loc_954270:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto v14_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0xa18)) >> 1) : *(int64_t*)((char*)(arg0) + 0xa20));
        x2 = (int64_t)(v14_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xa18));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(arg0) + 0xa18)) >> 1));
        x20 = (int64_t)(local_0);
        if (x2 == ((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_8)) {
            x1 = (int64_t)((((((int32_t)x20) & 1) == 0) ? (sp | 1) : local_10));
            x10 = (int64_t)((arg0 + 2584));
            if ((((int32_t)x8) & 1) != 0) goto loc_954308;
            if (x2 == 0) goto loc_954320;
            x8 = (int64_t)((x10 + 1));
            x9 = (int64_t)((-x9));
            loc_9542d8: // loop header
            if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
                if (x9 != 0) goto loc_9542d8;
                goto loc_954320;
            }
        }
        x19 = 1;
        if ((((int32_t)x20) & 1) == 0) goto loc_9541b8;
        loc_954328:
        operator_delete@plt(local_10);
        goto loc_9541b8;
        loc_954308:
        if (x2 != 0) {
            auto call_24_1 = memcmp@plt();
            x19 = (int64_t)((((int32_t)(call_24_1)) != 0));
            if ((((int32_t)x20) & 1) == 0) goto loc_9541b8;
            goto loc_954328;
        }
        loc_954320:
        x19 = 0;
        if ((((int32_t)x20) & 1) == 0) goto loc_9541b8;
        goto loc_954328;
        loc_954338:
        throw_length_error_0x5ac64c(sp);
        // 0x954174..0x954340: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x9591f0 (64 bytes, 16 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9591f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(272);
        sub_a253c8();
        return sub_81c4fc(call_0_1);
        // 0x9591f0..0x959230: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x9a84a4 (208 bytes, 52 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a84a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        x21 = (int64_t)(((int32_t)(arg2)));
        if (arg1 != 0) {
            x8 = (int64_t)(*(uint8_t*)(arg0));
            if (((x8) & 1) == 0) {
                x1 = 4;
                x22 = (int64_t)(((uint64_t)(x8) >> 1));
            } else {
                x1 = (int64_t)(((*(int64_t*)(arg0) & 0xfffffffffffffffe) - 1));
                x8 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            if ((uint64_t)((x1 - x22)) < (uint64_t)(arg1)) {
                sub_9a8328(arg0, x1, ((arg1 - x1) + x22), x22, x22, 0, 0);
                x8 = (int64_t)(*(uint8_t*)(arg0));
            }
            if ((((int32_t)x8) & 1) == 0) {
                x23 = (int64_t)((arg0 + 4));
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
            wmemset@plt((x23 + (x22 << 2)), ((int32_t)x21), arg1);
            x8 = (int64_t)((x22 + arg1));
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                *(uint8_t*)(arg0) = ((int32_t)((x8 << 1)));
            } else {
                *(int64_t*)((char*)(arg0) + 0x8) = x8;
            }
            *(int32_t*)((char*)(x23) + (x8 << 2)) = 0;
        }
        return arg0;
        // 0x9a84a4..0x9a8574: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x9a8574 (340 bytes, 85 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a8574(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)((arg0 + 64));
        if ((x0 + 64) != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5ba964(x20, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x60));
        if ((((int32_t)(x8)) & (1ULL << 3)) != 0) {
            x9 = (int64_t)(*(uint8_t*)(x20));
            if (((x9) & 1) == 0) {
                int64_t prev_x9_4 = x9;
                x9 = (int64_t)((x20 + 4));
                x10 = (int64_t)(((x20 + 4) + ((prev_x9_4 << 1) & 0x1fc)));
            } else {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x50) + (*(int64_t*)((char*)(arg0) + 0x48) << 2)));
            }
            *(int64_t*)((char*)(arg0) + 0x58) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x9;
            *(int64_t*)((char*)(arg0) + 0x20) = x10;
        }
        if ((((int32_t)x8) & (1ULL << 4)) != 0) {
            x8 = (int64_t)(*(uint8_t*)(x20));
            if (((x8) & 1) == 0) {
                *(int64_t*)((char*)(arg0) + 0x58) = ((x20 + (((uint64_t)(x8) >> 1) << 2)) + 4);
                x1 = (int64_t)((4 - ((uint64_t)(x8) >> 1)));
                x9 = 4;
                x21 = (int64_t)(((uint64_t)(x8) >> 1));
                if ((uint64_t)(x1) > (uint64_t)(0)) goto loc_9a865c;
                loc_9a861c: // loop header
                if ((((int32_t)x8) & 1) != 0) goto loc_9a867c;
                *(int32_t*)((char*)((x20 + (x9 << 2))) + 0x4) = 0;
                *(uint8_t*)(x20) = ((int32_t)((x9 << 1)));
                x9 = (int64_t)(*(uint8_t*)(x20));
                if (((x9) & 1) == 0) goto loc_9a8670;
                goto loc_9a8690;
            }
            *(int64_t*)((char*)(arg0) + 0x58) = (*(int64_t*)((char*)(arg0) + 0x50) + (*(int64_t*)((char*)(arg0) + 0x48) << 2));
            x1 = (int64_t)((((*(int64_t*)((char*)(arg0) + 0x40) & 0xfffffffffffffffe) - 1) - *(int64_t*)((char*)(arg0) + 0x48)));
            x9 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x40) & 0xfffffffffffffffe) - 1));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            if ((uint64_t)(x1) <= (uint64_t)(0)) goto loc_9a861c;
            loc_9a865c:
            auto call_14_1 = sub_9a84a4(x20, x1, 0);
            x0 = (int64_t)(call_14_1);
            x9 = (int64_t)(*(uint8_t*)(x20));
            if (((x9) & 1) == 0) {
                loc_9a8670: // loop header
                x8 = (int64_t)((x20 + 4));
                x9 = (int64_t)(((uint64_t)(x9) >> 1));
            } else {
                loc_9a8690:
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            }
            *(int64_t*)((char*)(arg0) + 0x28) = x8;
            *(int64_t*)((char*)(arg0) + 0x30) = x8;
            *(int64_t*)((char*)(arg0) + 0x38) = (x8 + (x9 << 2));
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 3) != 0) {
                *(int64_t*)((char*)(arg0) + 0x30) = (x8 + ((int64_t)((x21 << 32)) >> 30));
            }
        }
        return x0;
        loc_9a867c:
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x50)) + (x9 << 2)) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = x9;
        x9 = (int64_t)(*(uint8_t*)(x20));
        if (((x9) & 1) == 0) goto loc_9a8670;
        goto loc_9a8690;
        // 0x9a8574..0x9a86c8: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x9a89e0 (160 bytes, 40 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a89e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = (*(int64_t*)((char*)(arg0) + 0x8) + *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8))) - 0x18));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(v0_1);
        if (*(int64_t*)((char*)(x8) + 0x28) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) == 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x9))) & (1ULL << 5)) != 0) {
                    auto call_3_1 = std_uncaught_exception@plt();
                    x0 = (int64_t)(call_3_1);
                    if (((x0) & 1) == 0) {
                        auto v4_1 = (*(int64_t*)((char*)(arg0) + 0x8) + *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8))) - 0x18));
                        auto vcall_4_2 = ((RtObject*)(*(int64_t*)((char*)(v4_1) + 0x28)))->vfunc_6();
                        x0 = (int64_t)(vcall_4_2);
                        if (((int32_t)(x0)) == -1) {
                            auto v5_1 = (*(int64_t*)((char*)(arg0) + 0x8) + *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8))) - 0x18));
                            auto call_5_2 = std_ios_base_clear@plt(v5_1, (((int32_t)(*(int32_t*)((char*)(v5_1) + 0x20))) | 1));
                            x0 = (int64_t)(call_5_2);
                        }
                    }
                }
            }
        }
        loc_9a8a64: // loop header
        return x0;
        // 0x9a89e0..0x9a8a80: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // helper @ 0x9a8a80 (292 bytes, 73 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a8a80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        if (*(int64_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x28) != 0) {
            local_8 = 0;
            x9 = (int64_t)((arg0 + *(int64_t*)(x8)));
            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x20))) == 0) {
                if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                    sub_9a8a80();
                    x8 = (int64_t)((*(int64_t*)(arg0) - 24));
                }
                local_8 = 1;
                auto vcall_4_1 = ((RtObject*)(*(int64_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x28)))->vfunc_6();
                if (((int32_t)(vcall_4_1)) == -1) {
                    std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 1));
                }
            }
            sub_9a89e0(&local_8);
        }
        loc_9a8b28: // loop header
        return arg0;
        // 0x9a8a80..0x9a8ba4: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x9edebc (672 bytes, 168 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9edebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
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
            x21 = (int64_t)(call_1_1);
        }
        sub_11beef0(x21, 84, /* sret_x8= */ &local_28);
        x23 = (int64_t)((arg1 + 4));
        x24 = (int64_t)((&local_8 | 4));
        loc_9edf84: // loop header
        auto call_3_1 = sub_14ea3cc(&local_28);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_8);
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
            sub_123e544(x21, /* sret_x8= */ &local_8);
            auto v8_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x2 = (int64_t)(((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
            x8 = (int64_t)((((int32_t)(local_8)) & 1));
            x9 = (int64_t)(*(uint8_t*)(arg1));
            if (x2 == v8_3) {
                if (x2 == 0) goto loc_9ee0b0;
                auto call_10_1 = wmemcmp@plt(((((int32_t)x8) == 0) ? x24 : local_18), (((((int32_t)x9) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg1) + 0x10)));
                x21 = (int64_t)((((int32_t)(call_10_1)) == 0));
                if (((int32_t)((((int32_t)(local_8)) & 1))) != 0) goto loc_9ee090;
                goto loc_9ee098;
            }
            x21 = 0;
            if (((int32_t)x8) != 0) {
                loc_9ee090: // loop header
                operator_delete@plt(local_18);
            }
            loc_9ee098: // loop header
            if ((((int32_t)x21) & 1) != 0) goto loc_9ee0d0;
            RtWeakPtr_Reset_0x14d9154(sret_x8);
            sub_14ea3b0(&local_28);
            goto loc_9edf84;
        }
        sub_14ea1fc(&local_28);
        auto call_18_2 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_18_2);
        loc_9ee0d8:
        return x0;
        loc_9ee0b0:
        x21 = 1;
        if (((int32_t)x8) != 0) goto loc_9ee090;
        goto loc_9ee098;
        loc_9ee0d0:
        auto call_19_1 = sub_14ea1fc(&local_28);
        x0 = (int64_t)(call_19_1);
        goto loc_9ee0d8;
        // 0x9edebc..0x9ee15c: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (5 unwind)
    }

    // helper @ 0x9ee814 (248 bytes, 62 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ee814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_20 = 14;
        local_30 = 0;
        sub_14cfba4(arg1, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_14e37bc(*(int64_t*)(0x2593760), &local_20, &local_8);
        x0 = (int64_t)(call_0_2);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x9ee814..0x9ee90c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x9ee90c (228 bytes, 57 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ee90c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x20 != x21) {
            do {
                x20->vfunc_5(sp);
                x20 = (int64_t)((x20 + 48));
            } while (x21 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(arg0);
        }
        auto call_5_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x9ee90c..0x9ee9f0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x9ef548 (168 bytes, 42 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ef548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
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
        auto call_2_1 = sub_11beda0(x19, 84);
        return *(int32_t*)((char*)(call_2_1) + 0x80);
        // 0x9ef548..0x9ef5f0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9ef7fc (1280 bytes, 320 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ef7fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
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
            x22 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_11beda0(x22, 84);
        auto call_2_2 = PlayerInfo_getRtClass_0x1237fd8();
        auto vcall_2_3 = call_2_2->vfunc_3();
        sub_14edb24(call_2_1, vcall_2_3, 0, 1, 0, /* sret_x8= */ &local_28);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_28);
        x22 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_123e578(x22, arg1);
        x21 = (int64_t)TimeMgr::GetInstance();
        sub_111b214(x21);
        x22 = (int64_t)(call_8_2);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_1244b40(x22, ((int32_t)x21));
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_9efcfc(arg0, x21);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_1245d90(x21, 121, 1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) != 0) {
            sub_d6f850();
            sub_d6f728();
        }
        sub_d6f850();
        sub_d7549c();
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        *(int32_t*)((char*)(arg0) + 0xb0) = ((int32_t)(*(int32_t*)((char*)(x21) + 0xec)));
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_30_2 = sub_123e544(x21, /* sret_x8= */ &local_10);
        sub_9ee814(call_30_2, &local_10);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb9))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe0))) == 0) {
                auto call_34_1 = sub_12b0ae4(*(int64_t*)((char*)(arg0) + 0x10));
                call_34_1->vfunc_4(0);
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sret_x8);
        sub_9ee90c(*(int64_t*)(0x2513070), 0x9d3f24, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_35_5 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_35_5);
        return x0;
        // 0x9ef7fc..0x9efcfc: 320 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 61 basic blocks (16 unwind)
    }

    // helper @ 0x9efcfc (780 bytes, 195 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9efcfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0xe0) = 1;
        sub_123e004(arg1);
        sub_123e5f0(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "D");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        local_10 = (int64_t)(call_2_6);
        sub_11bedc4(x21, 10, &local_8, /* sret_x8= */ &local_18);
        auto call_2_8 = sub_14d8788();
        sub_14d89ec(call_2_8, local_8);
        local_10 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_18);
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        if (x21 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
            if (*(int64_t*)((char*)(x21) + 0x30) != x8) {
                x22 = 0;
                x24 = 0;
                x25 = 0xaaaaaaaaaaaaaaab;
                do {
                    sub_1242314(arg1, (x8 + x22), 2, 1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
                    x22 = (int64_t)((x22 + 24));
                    x24 = (int64_t)((x24 + 1));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x30) - x8)) >> 3) * x25)) > (uint64_t)(x24));
            }
        }
        sub_1245400(arg1, 3);
        sub_1245d90(arg1, 63, 1);
        sub_1245d90(arg1, 104, 1);
        *(uint8_t*)((char*)(arg0) + 0xe0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xb8) = 1;
        if ((((int32_t)((((int32_t)(*(uint8_t*)(0x25a4500))) | ((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb9)))))) & 255) == 0) {
            auto call_11_1 = sub_12b0ae4(*(int64_t*)((char*)(arg0) + 0x10));
            call_11_1->vfunc_5();
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) != 0) {
                sub_d6f850();
                sub_d6f728();
            }
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_13_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_13_2);
        return x0;
        // 0x9efcfc..0x9f0008: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (5 unwind)
    }

    // helper @ 0xa0ec6c (4860 bytes, 1215 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0ec6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s14 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_8 = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_SettingsDialog + 824)), 1, (&vtable_SettingsDialog + 880));
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)(arg0) = &vtable_SettingsDialog;
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_SettingsDialog + 968)), 1, (&vtable_SettingsDialog + 1016));
        *(__int128*)((char*)(arg0) + 0xc8) = fv0_3;
        *(int64_t*)((arg0 + 0xd8)) = 0;
        local_8 = (int64_t)((arg0 + 0xd8));
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        std::string sso_b0 = "UI_MainMenu";
        sub_949798(*(int64_t*)(0x2593760), &sso_b0);
        x20 = 0x2593760;
        local_d0 = 1;
        *(__int128*)(&local_b8) = simd_insert_u64(0.0, 0, g_data_0xa0ff68);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x1414a3c, &local_b0);
        local_d0 = 1;
        *(__int128*)(&local_b8) = simd_insert_u64(0.0, 0, g_data_0xa0ff74);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x134f07c, &local_b0);
        *(uint16_t*)((char*)(arg0) + 0x124) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        auto call_2_3 = sub_75c2b8();
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        auto call_2_4 = operator_new@plt(32);
        local_c0 = (int64_t)(call_2_4);
        *(__int128*)(&local_b0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_30) = *(__int128*)((char*)("InboxReleaseNotesInSettings") + 0xb);
        *(__int128*)((char*)(call_2_4) + 0xb) = *(__int128*)((char*)("InboxReleaseNotesInSettings") + 0xb);
        *(__int128*)(&local_10) = *(__int128*)("InboxReleaseNotesInSettings");
        *(__int128*)(call_2_4) = *(__int128*)("InboxReleaseNotesInSettings");
        *(uint8_t*)((char*)(call_2_4) + 0x1b) = 0;
        auto call_2_5 = sub_75c7c0(call_2_3, &local_b0);
        x21 = (int64_t)(((int32_t)(call_2_5)));
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        s9 = (float)((((((int32_t)x21) & 1) != 0) ? 545.0f : 415.0f)); // 0xa0ee84
        s0 = (float)((((((int32_t)x21) & 1) != 0) ? 600.0f : 470.0f)); // 0xa0ee88
        auto call_4_1 = sub_6d0e88(*(int64_t*)(0x25a4618), s0, 545.0f, 470.0f, 600.0f);
        auto call_4_2 = sub_6d0e88(*(int64_t*)(0x25a4618), 505.0f);
        s1 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(x20)) + 0xf4))); // 0xa0eec0
        s2 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(x20)) + 0xf8))); // 0xa0eec8
        arg0->vfunc_52(((int32_t)(((s1 - call_4_1) * 0.5f))), ((int32_t)(((s2 - call_4_2) * 0.5f))), ((int32_t)(call_4_1)), ((int32_t)(call_4_2)), call_4_2, ((s1 - call_4_1) * 0.5f), ((s2 - call_4_2) * 0.5f));
        auto call_4_4 = operator_new@plt(216);
        local_90 = 0;
        local_a0 = 0;
        sub_5b5b84(&local_90, "[", 16);
        sub_a160cc(call_4_4, &local_90);
        x22 = (int64_t)(call_4_4);
        x28 = 0x25a4618;
        s14 = (float)(0.5f);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        x22->vfunc_52(0, 0, *(int32_t*)((char*)(arg0) + 0x4c), *(int32_t*)((char*)(arg0) + 0x50));
        arg0->vfunc_11(local_a8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x8 != *(int64_t*)((char*)(arg0) + 0xe8)) {
            *(int64_t*)(x8) = local_a8;
            *(int64_t*)((char*)(arg0) + 0xe0) = (*(int64_t*)((char*)(arg0) + 0xe0) + 8);
        } else {
            sub_a16e4c(local_8, &local_a8);
        }
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        auto call_9_1 = operator_new@plt(240);
        sub_a163f4(call_9_1);
        *(int64_t*)((char*)(arg0) + 0xf0) = call_9_1;
        auto call_9_3 = sub_6d0e88(*(int64_t*)(x28), 31.0f);
        auto call_9_4 = sub_6d0e88(*(int64_t*)(x28), 72.0f);
        auto call_9_5 = sub_6d0e88(*(int64_t*)(x28), d9);
        auto call_9_6 = sub_6d0e88(*(int64_t*)(x28), 380.0f);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xf0)))->vfunc_52(((int32_t)(((int32_t)(call_9_3)))), ((int32_t)(((int32_t)(call_9_4)))), ((int32_t)(((int32_t)(call_9_5)))), ((int32_t)(((int32_t)(call_9_6)))));
        auto call_9_8 = sub_1674d14();
        s0 = (float)(((((call_9_8) & 1) != 0) ? 44.0f : 65.0f)); // 0xa0f044
        sub_6d0e88(*(int64_t*)(x28), s0, 44.0f);
        auto call_9_10 = sub_75c2b8();
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        auto call_9_11 = operator_new@plt(32);
        local_c0 = (int64_t)(call_9_11);
        *(uint8_t*)((char*)(call_9_11) + 0x1b) = 0;
        *(__int128*)(&local_b0) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_9_11) + 0xb) = *(__int128*)(&local_30);
        *(__int128*)(call_9_11) = *(__int128*)(&local_10);
        auto call_9_12 = sub_75c7c0(call_9_10, &local_b0);
        x21 = (int64_t)(((int32_t)(call_9_6)));
        x22 = (int64_t)(((int32_t)(call_9_5)));
        x23 = (int64_t)(((int32_t)(call_9_3)));
        x24 = (int64_t)(((int32_t)(call_9_4)));
        x25 = (int64_t)(((int32_t)(call_9_12)));
        s8 = (float)(72.0f);
        s10 = (float)(31.0f);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        if ((((int32_t)x25) & 1) != 0) {
            local_b0 = 0;
            local_b8 = 0;
            local_c0 = 0;
            sub_5b5b84(&local_b0, "[", 21);
            auto call_12_2 = sub_5e7aa4(g_data_0x2576aa0);
            auto call_12_3 = sub_5e7aa4(g_data_0x2576ac8);
            auto call_12_4 = sub_a0ff78(arg0, 3, &local_b0, call_12_2, call_12_3);
            x25 = (int64_t)(call_12_4);
            if (((local_b0) & 1) != 0) {
                operator_delete@plt(local_c0);
            }
            auto call_14_1 = sub_6d0e74(*(int64_t*)(x28), 0);
            sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_14_1))))));
        }
        auto vcall_15_1 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_59();
        local_80 = 0x3f800000;
        local_b0 = 0;
        auto v15_2 = ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(x20)) + 0xbdc))) == 0) ? ((int32_t)(std::bit_cast<uint32_t>(((float)(vcall_15_1))))) : 0);
        local_58 = (int64_t)(((int32_t)(v15_2)));
        nzcv = arm64_fcmp_nzcv(std::bit_cast<float>(((int32_t)(v15_2))), 1.0f); // 0xa0f17c
        nzcv = arm64_fcmp_nzcv(*(float*)(((std::bit_cast<float>(((int32_t)(v15_2))) < 1.0f) ? &local_58 : &local_80)), 0.0f); // 0xa0f18c
        auto v15_3 = ((*(float*)(((std::bit_cast<float>(((int32_t)(v15_2))) < 1.0f) ? &local_58 : &local_80)) > 0.0f) ? ((std::bit_cast<float>(((int32_t)(v15_2))) < 1.0f) ? &local_58 : &local_80) : &local_b0);
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        local_58 = (int64_t)(((int32_t)(*(int32_t*)(v15_3))));
        sub_5b5b84(&local_b0, "[", 21, *(float*)(((std::bit_cast<float>(((int32_t)(v15_2))) < 1.0f) ? &local_58 : &local_80)));
        auto call_15_5 = sub_a1038c(arg0, 4, &local_b0, std::bit_cast<float>(((int32_t)(*(int32_t*)(v15_3)))));
        x25 = (int64_t)(call_15_5);
        s11 = (float)(1.0f);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_17_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_17_1))))));
        auto vcall_17_3 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_60();
        local_80 = 0x3f800000;
        nzcv = arm64_fcmp_nzcv(((float)(vcall_17_3)), s11); // 0xa0f228
        *(float*)(&local_58) = ((float)(vcall_17_3));
        local_b0 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)(((((float)(vcall_17_3)) < s11) ? &local_58 : &local_80)), 0.0f); // 0xa0f240
        auto v17_4 = ((*(float*)(((((float)(vcall_17_3)) < s11) ? &local_58 : &local_80)) > 0.0f) ? ((((float)(vcall_17_3)) < s11) ? &local_58 : &local_80) : &local_b0);
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        local_58 = (int64_t)(((int32_t)(*(int32_t*)(v17_4))));
        sub_5b5b84(&local_b0, "[", 17, *(float*)(((((float)(vcall_17_3)) < s11) ? &local_58 : &local_80)));
        auto call_17_6 = sub_a1038c(arg0, 5, &local_b0, std::bit_cast<float>(((int32_t)(*(int32_t*)(v17_4)))));
        x25 = (int64_t)(call_17_6);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_19_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_19_1))))));
        auto call_19_3 = sub_1292df8((*(int64_t*)((char*)(*(int64_t*)(x20)) + 0xb68) + 112));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 24);
        auto call_19_5 = sub_a10688(arg0, 29, &local_b0, (((int32_t)(((int32_t)(call_19_3)))) & 1), 0);
        x25 = (int64_t)(call_19_5);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_21_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_21_1))))));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5ba964(&local_b0, "[", 29);
        auto call_21_4 = sub_5e7aa4(g_data_0x2576aa0);
        auto call_21_5 = sub_5e7aa4(g_data_0x2576ac8);
        auto call_21_6 = sub_a0ff78(arg0, 6, &local_b0, call_21_4, call_21_5);
        auto call_21_7 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), call_21_6, 0, ((float)((int32_t)(((int32_t)(call_21_7))))));
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 21);
        auto call_23_2 = sub_5e7aa4(g_data_0x2576c58);
        auto call_23_3 = sub_5e7aa4(g_data_0x2576c80);
        auto call_23_4 = sub_a0ff78(arg0, 7, &local_b0, call_23_2, call_23_3);
        x25 = (int64_t)(call_23_4);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_25_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_25_1))))));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 21);
        auto call_25_4 = sub_5e7aa4(g_data_0x2576c58);
        auto call_25_5 = sub_5e7aa4(g_data_0x2576c80);
        auto call_25_6 = sub_a0ff78(arg0, 8, &local_b0, call_25_4, call_25_5);
        x25 = (int64_t)(call_25_6);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_27_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_27_1))))));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 24);
        auto call_27_4 = sub_5e7aa4(g_data_0x2576c58);
        auto call_27_5 = sub_5e7aa4(g_data_0x2576c80);
        auto call_27_6 = sub_a0ff78(arg0, 9, &local_b0, call_27_4, call_27_5);
        x25 = (int64_t)(call_27_6);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_29_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_29_1))))));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 22);
        auto call_29_4 = sub_5e7aa4(g_data_0x2576c58);
        auto call_29_5 = sub_5e7aa4(g_data_0x2576c80);
        auto call_29_6 = sub_a0ff78(arg0, 10, &local_b0, call_29_4, call_29_5);
        x25 = (int64_t)(call_29_6);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_31_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_31_1))))));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 28);
        auto call_31_4 = sub_5e7aa4(g_data_0x2576aa0);
        auto call_31_5 = sub_5e7aa4(g_data_0x2576ac8);
        auto call_31_6 = sub_a0ff78(arg0, 12, &local_b0, call_31_4, call_31_5);
        x25 = (int64_t)(call_31_6);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_33_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_33_1))))));
        sub_12a3de4();
        auto call_33_4 = sub_12a4170();
        if (((call_33_4) & 1) != 0) {
            local_b0 = 0;
            local_b8 = 0;
            local_c0 = 0;
            sub_5b5b84(&local_b0, "[", 20);
            auto call_34_2 = sub_5e7aa4(g_data_0x2576aa0);
            auto call_34_3 = sub_5e7aa4(g_data_0x2576ac8);
            auto call_34_4 = sub_a0ff78(arg0, 26, &local_b0, call_34_2, call_34_3);
            x25 = (int64_t)(call_34_4);
            if (((local_b0) & 1) != 0) {
                operator_delete@plt(local_c0);
            }
            auto call_36_1 = sub_6d0e74(*(int64_t*)(x28), 0);
            sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_36_1))))));
        }
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 28);
        auto call_37_2 = sub_5e7aa4(g_data_0x2576aa0);
        auto call_37_3 = sub_5e7aa4(g_data_0x2576ac8);
        auto call_37_4 = sub_a0ff78(arg0, 24, &local_b0, call_37_2, call_37_3);
        x25 = (int64_t)(call_37_4);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_39_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_39_1))))));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 32);
        auto call_39_4 = sub_5e7aa4(g_data_0x2576aa0);
        auto call_39_5 = sub_5e7aa4(g_data_0x2576ac8);
        auto call_39_6 = sub_a0ff78(arg0, 15, &local_b0, call_39_4, call_39_5);
        x25 = (int64_t)(call_39_6);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_41_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_41_1))))));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 35);
        auto call_41_4 = sub_5e7aa4(g_data_0x2576aa0);
        auto call_41_5 = sub_5e7aa4(g_data_0x2576ac8);
        auto call_41_6 = sub_a0ff78(arg0, 18, &local_b0, call_41_4, call_41_5);
        x25 = (int64_t)(call_41_6);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_43_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_43_1))))));
        auto call_43_3 = sub_75c2b8();
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        auto call_43_4 = operator_new@plt(32);
        local_c0 = (int64_t)(call_43_4);
        *(__int128*)(&local_b0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_43_4) + 0xf) = *(__int128*)((char*)("EnableAccountDeletionForAndroid") + 0xf);
        *(__int128*)(call_43_4) = *(__int128*)("EnableAccountDeletionForAndroid");
        *(uint8_t*)((char*)(call_43_4) + 0x1f) = 0;
        auto call_43_5 = sub_75c7c0(call_43_3, &local_b0);
        x25 = (int64_t)(((int32_t)(call_43_5)));
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        if ((((int32_t)x25) & 1) != 0) {
            local_b0 = 0;
            local_b8 = 0;
            local_c0 = 0;
            sub_5b5b84(&local_b0, "[", 33);
            auto call_46_2 = sub_5e7aa4(g_data_0x2576aa0);
            auto call_46_3 = sub_5e7aa4(g_data_0x2576ac8);
            auto call_46_4 = sub_a0ff78(arg0, 21, &local_b0, call_46_2, call_46_3);
            x25 = (int64_t)(call_46_4);
            if (((local_b0) & 1) != 0) {
                operator_delete@plt(local_c0);
            }
            auto call_48_1 = sub_6d0e74(*(int64_t*)(x28), 0);
            sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_48_1))))));
        }
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (*(int64_t*)((char*)(x25) + 0xd0) != 0) {
            x25->vfunc_12();
            x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd0));
            if (x0 != 0) {
                x0->vfunc_3();
            }
            *(int64_t*)((char*)(x25) + 0xd0) = 0;
        }
        *(int64_t*)((char*)(x25) + 0xd0) = x26;
        if (x26 != 0) {
            x25->vfunc_11(x26);
        }
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xf0)))->vfunc_52(((int32_t)x23), ((int32_t)x24), ((int32_t)x22), ((int32_t)x21));
        auto call_55_2 = operator_new@plt(712);
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, g_data_0x1c48058, 0);
        sub_153bc90(&local_58, 1);
        auto call_55_5 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_55_2, 0, (arg0 + 192), &local_b0, &local_58, call_55_5);
        x20 = 0x2575a10;
        x21 = (int64_t)((arg0 + 192));
        x22 = (int64_t)(call_55_2);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_57_1 = sub_6d0e88(*(int64_t*)(x28), (s9 + s10));
        auto call_57_2 = sub_5d7904(g_data_0x2576af0);
        auto call_57_3 = sub_6d0e88(*(int64_t*)(x28), d8);
        auto call_57_4 = sub_5d7904(g_data_0x2576af0);
        auto call_57_5 = sub_5d7904(g_data_0x2576af0);
        auto call_57_6 = sub_5d7904(g_data_0x2576af0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(call_57_2) + 0x48))); // 0xa0fac8
        s1 = (float)(simd_scvtf(*(float*)((char*)(call_57_4) + 0x4c))); // 0xa0facc
        local_80 = (int64_t)(((int32_t)(((int32_t)((call_57_1 - s0))))));
        local_84 = (int64_t)(((int32_t)(((int32_t)(((call_57_3 - s1) * s14))))));
        local_88 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_57_5) + 0x48))));
        local_8c = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_57_6) + 0x4c))));
        x22->vfunc_53(&local_80, ((call_57_3 - s1) * s14), (call_57_3 - s1));
        sub_637758(&local_b0, g_data_0x2576af0, 1);
        sub_637758(&local_58, g_data_0x2576b18, 1);
        sub_12ba628(x22, &local_b0, &local_58);
        local_a8->vfunc_11(x22);
        auto call_57_12 = operator_new@plt(216);
        local_40 = 0;
        local_50 = 0;
        sub_5b5b84(&local_40, g_data_0x1c48058, 0);
        sub_a160cc(call_57_12, &local_40);
        x22 = (int64_t)(call_57_12);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x22->vfunc_52(*(int32_t*)((char*)(arg0) + 0x4c), 0, ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))), *(int32_t*)((char*)(arg0) + 0x50));
        arg0->vfunc_11(local_a8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x8 != *(int64_t*)((char*)(arg0) + 0xe8)) {
            *(int64_t*)(x8) = local_a8;
            *(int64_t*)((char*)(arg0) + 0xe0) = (*(int64_t*)((char*)(arg0) + 0xe0) + 8);
        } else {
            sub_a16e4c(local_8, &local_a8);
        }
        auto call_62_1 = operator_new@plt(712);
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, g_data_0x1c48058, 0);
        sub_153bc90(&local_58, 1);
        auto call_62_4 = sub_78dc64(*(int64_t*)(x20));
        sub_12b9e5c(call_62_1, 1, x21, &local_b0, &local_58, call_62_4);
        x22 = (int64_t)(call_62_1);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_64_1 = sub_6d0e88(*(int64_t*)(x28), 31.0f);
        auto call_64_2 = sub_6d0e88(*(int64_t*)(x28), d8);
        auto call_64_3 = sub_5d7904(g_data_0x2576a50);
        auto call_64_4 = sub_5d7904(g_data_0x2576a50);
        auto call_64_5 = sub_5d7904(g_data_0x2576a50);
        s0 = (float)(simd_scvtf(*(float*)((char*)(call_64_3) + 0x4c))); // 0xa0fcac
        local_80 = (int64_t)(((int32_t)(((int32_t)(call_64_1)))));
        local_84 = (int64_t)(((int32_t)(((int32_t)(((call_64_2 - s0) * s14))))));
        local_88 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_64_4) + 0x48))));
        local_8c = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_64_5) + 0x4c))));
        x22->vfunc_53(&local_80, ((call_64_2 - s0) * s14));
        sub_637758(&local_b0, g_data_0x2576a50, 1);
        sub_637758(&local_58, g_data_0x2576a78, 1);
        sub_12ba628(x22, &local_b0, &local_58);
        auto vcall_64_10 = local_a8->vfunc_11(x22);
        *(int32_t*)((char*)(arg0) + 0x120) = 0;
        *(int32_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = *(int64_t*)((char*)(arg0) + 0x108);
        x0 = (int64_t)(vcall_64_10);
        return x0;
        // 0xa0ec6c..0xa0ff68: 1215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 161 basic blocks (78 unwind)
    }

    // helper @ 0xa0ff68 (12 bytes, 3 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0ff68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x125) = 1;
        return;
        // 0xa0ff68..0xa0ff74: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa0ff74 (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0ff74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa0ff74..0xa0ff78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa0ff78 (716 bytes, 179 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0ff78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_38 = 0, local_4 = 0, local_44 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_1674d14(arg0);
        s8 = (float)(((((call_0_1) & 1) != 0) ? 44.0f : 65.0f)); // 0xa0ffd4
        sub_a10dcc(65.0f, 44.0f);
        auto call_0_3 = sub_6d0e88(*(int64_t*)(0x25a4618));
        auto call_0_4 = sub_6d0e88(*(int64_t*)(0x25a4618), s8);
        local_38 = 0;
        local_44 = (int64_t)(((int32_t)(((int32_t)(call_0_4)))));
        auto call_0_5 = operator_new@plt(240);
        sub_a16a0c(call_0_5, arg2);
        call_0_5->vfunc_53(&local_38);
        auto call_0_8 = operator_new@plt(232);
        sub_63773c(&local_10, arg3, 1);
        sub_a10e9c();
        auto call_0_11 = sub_6d0e88(*(int64_t*)(0x25a4618));
        auto v0_12 = ((((int32_t)((((int32_t)(local_44)) - ((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c)))))) >= 0) ? ((int32_t)((((int32_t)(local_44)) - ((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c)))))) : (((int32_t)((((int32_t)(local_44)) - ((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c)))))) + 1));
        local_0 = (int64_t)(((int32_t)(((int32_t)(call_0_11)))));
        local_4 = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v0_12))) >> 1))));
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0x48))));
        local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c))));
        sub_c2eed4(call_0_8, &local_10, sp);
        auto call_0_14 = operator_new@plt(232);
        sub_63773c(&local_10, arg4, 1);
        sub_a10e9c();
        auto call_0_17 = sub_6d0e88(*(int64_t*)(0x25a4618));
        auto v0_18 = ((((int32_t)((((int32_t)(local_44)) - ((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c)))))) >= 0) ? ((int32_t)((((int32_t)(local_44)) - ((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c)))))) : (((int32_t)((((int32_t)(local_44)) - ((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c)))))) + 1));
        local_0 = (int64_t)(((int32_t)(((int32_t)(call_0_17)))));
        local_4 = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v0_18))) >> 1))));
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0x48))));
        local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c))));
        sub_c2eed4(call_0_14, &local_10, sp);
        *(int64_t*)((char*)(call_0_5) + 0xd8) = call_0_8;
        *(int64_t*)((char*)(call_0_5) + 0xe0) = call_0_14;
        call_0_5->vfunc_11(call_0_8);
        call_0_5->vfunc_11(call_0_14);
        auto call_0_22 = operator_new@plt(712);
        local_10 = 0;
        local_20 = 0;
        sub_5b5b84(&local_10, g_data_0x1c48058, 0);
        sub_153bc90(sp, 1);
        auto call_0_25 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_22, ((int32_t)(((int32_t)(arg1)))), (arg0 + 192), &local_10, sp, call_0_25);
        x20 = (int64_t)(call_0_5);
        x22 = (int64_t)(call_0_22);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x22->vfunc_53(&local_38);
        x20->vfunc_11(x22);
        *(int64_t*)((char*)(x20) + 0xe8) = x22;
        return x20;
        // 0xa0ff78..0xa10244: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 14 basic blocks (4 unwind)
    }

    // helper @ 0xa10244 (328 bytes, 82 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a10244(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0;
        s0 = (float)(farg0);
        if (((arg2) & 1) != 0) {
            auto v1_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) + 1));
            x23 = (int64_t)(((int32_t)((((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v1_1))) >> 1)))))) + s0))));
        } else {
            x23 = 0;
        }
        auto call_3_1 = sub_1693178(*(int64_t*)((char*)(arg0) + 0xc0));
        x21 = (int64_t)(call_3_1);
        x22 = (int64_t)((arg0 + 0xc8));
        if (*(int64_t*)((char*)(x22) + 0x8) == *(int64_t*)(x22)) {
            x25 = 0;
        } else {
            x25 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        auto call_6_1 = sub_5d7904(g_data_0x2576b68);
        arg1->vfunc_54(((int32_t)x23), (((int32_t)(*(int32_t*)((char*)(call_6_1) + 0x4c))) + ((int32_t)x25)));
        x21->vfunc_11(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x8 != *(int64_t*)((char*)(arg0) + 0xd8)) {
            *(int64_t*)(x8) = arg1;
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 8);
        } else {
            sub_6b27dc(x22, sp);
        }
        auto vcall_9_1 = x21->vfunc_52(0, 0, *(int32_t*)((char*)(arg0) + 0x4c), (((int32_t)(*(int32_t*)((char*)(local_0) + 0x50))) + ((int32_t)x25)));
        x0 = (int64_t)(vcall_9_1);
        return x0;
        // 0xa10244..0xa1038c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xa1038c (764 bytes, 191 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a1038c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_c = 0;
        auto call_0_1 = sub_1674d14(arg0);
        s9 = (float)(((((call_0_1) & 1) != 0) ? 44.0f : 65.0f)); // 0xa103e4
        sub_a10dcc(65.0f, 44.0f);
        auto call_0_3 = sub_6d0e88(*(int64_t*)(0x25a4618));
        auto call_0_4 = sub_6d0e88(*(int64_t*)(0x25a4618), s9);
        local_c = (int64_t)(((int32_t)(((int32_t)(call_0_4)))));
        auto call_0_5 = operator_new@plt(240);
        sub_a16a0c(call_0_5, arg2);
        call_0_5->vfunc_53(sp);
        auto call_0_8 = operator_new@plt(368);
        auto call_0_9 = sub_5e7aa4(g_data_0x2576b90);
        auto call_0_10 = sub_5e7aa4(g_data_0x2576be0);
        sub_163b934(call_0_8, call_0_9, call_0_10, ((int32_t)(((int32_t)(arg1)))), (arg0 + 200));
        auto call_0_12 = sub_5e7aa4(g_data_0x2576bb8);
        auto call_0_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        sub_163baac(call_0_8, call_0_12, ((int32_t)(call_0_13)));
        call_0_8->vfunc_92(((double)(farg0)));
        auto call_0_16 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
        *(int32_t*)((char*)(call_0_8) + 0x164) = ((int32_t)(call_0_16));
        sub_163bed8(call_0_8, 1);
        sub_163beec(call_0_8, -8.0f);
        sub_163bef4(call_0_8, 1);
        auto call_0_20 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        auto call_0_21 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        auto v0_22 = (((uint64_t)(uint32_t)(((int32_t)(((int32_t)(((int32_t)(call_0_20)))))))) | (((uint64_t)(uint32_t)(((int32_t)(call_0_21)))) << 32));
        *(int64_t*)((char*)(call_0_8) + 0x158) = v0_22;
        auto call_0_23 = sub_5d7904(g_data_0x2576be0);
        auto call_0_24 = sub_6d0e88(*(int64_t*)(0x25a4618), 165.0f);
        auto call_0_25 = sub_75c2b8();
        auto call_0_26 = operator_new@plt(32);
        local_20 = (int64_t)(call_0_26);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_26) + 0xb) = *(__int128*)((char*)("InboxReleaseNotesInSettings") + 0xb);
        *(__int128*)(call_0_26) = *(__int128*)("InboxReleaseNotesInSettings");
        *(uint8_t*)((char*)(call_0_26) + 0x1b) = 0;
        auto call_0_27 = sub_75c7c0(call_0_25, &local_10);
        s9 = (float)(simd_scvtf(*(float*)((char*)(call_0_23) + 0x4c))); // 0xa105a0
        s0 = (float)(simd_scvtf(*(float*)(&local_c))); // 0xa105a4
        x19 = (int64_t)(call_0_5);
        x20 = (int64_t)(call_0_8);
        x21 = (int64_t)(((int32_t)(call_0_24)));
        x22 = (int64_t)(((int32_t)(call_0_27)));
        x23 = (int64_t)(((int32_t)(((s0 - s9) * 0.5f))));
        x25 = 0x25a4618;
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_0_8)) + 0x1a0));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        s0 = (float)((((((int32_t)x22) & 1) != 0) ? 345.0f : 225.0f)); // 0xa105e4
        auto call_2_1 = sub_6d0e88(*(int64_t*)(x25), s0, 345.0f);
        ((auto(*)(...))(x26))(x20, ((int32_t)x21), ((int32_t)x23), ((int32_t)(call_2_1)), ((int32_t)(s9)));
        x19->vfunc_11(x20);
        return x19;
        // 0xa1038c..0xa10688: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0xa10688 (572 bytes, 143 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a10688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        float s0 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_18 = 0, local_24 = 0, local_8 = 0;
        auto call_0_1 = sub_1674d14(arg0);
        s9 = (float)(((((call_0_1) & 1) != 0) ? 44.0f : 65.0f)); // 0xa106e4
        sub_a10dcc(65.0f, 44.0f);
        auto call_0_3 = sub_6d0e88(*(int64_t*)(0x25a4618));
        s10 = (float)(((((int32_t)(((int32_t)(arg4)))) == 0) ? call_0_3 : ((float)((int32_t)(((int32_t)(((int32_t)(arg4))))))))); // 0xa10710
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 8, ((float)((int32_t)(((int32_t)(((int32_t)(arg4))))))));
        auto call_0_5 = sub_6d0e88(*(int64_t*)(0x25a4618), s9);
        local_18 = 0;
        local_24 = (int64_t)(((int32_t)(((int32_t)(call_0_5)))));
        auto call_0_6 = operator_new@plt(240);
        sub_a16a0c(call_0_6, arg2);
        call_0_6->vfunc_53(&local_18);
        *(uint8_t*)((char*)(call_0_6) + 0xd4) = 1;
        *(int32_t*)((char*)(call_0_6) + 0xd0) = ((int32_t)(((int32_t)(s10))));
        auto call_0_9 = operator_new@plt(408);
        sub_12bd054(call_0_9, ((int32_t)(((int32_t)(arg1)))), (arg0 + 192), (arg0 + 208));
        auto call_0_11 = sub_5e7aa4(g_data_0x2576c08, (call_0_3 - s10), ((float)((int32_t)(((int32_t)(((int32_t)(call_0_4))))))));
        auto call_0_12 = sub_5e7aa4(g_data_0x2576c30);
        sub_12bd09c(call_0_9, call_0_11, call_0_12, (((int32_t)(((int32_t)(arg3)))) & 1), 0, 0);
        auto call_0_14 = sub_5d7904(g_data_0x2576c08);
        auto v0_15 = ((((int32_t)((((int32_t)(local_24)) - ((int32_t)(*(int32_t*)((char*)(call_0_14) + 0x4c)))))) >= 0) ? ((int32_t)((((int32_t)(local_24)) - ((int32_t)(*(int32_t*)((char*)(call_0_14) + 0x4c)))))) : (((int32_t)((((int32_t)(local_24)) - ((int32_t)(*(int32_t*)((char*)(call_0_14) + 0x4c)))))) + 1));
        sub_a10e9c();
        auto call_0_17 = sub_6d0e88(*(int64_t*)(0x25a4618));
        auto call_0_18 = sub_5d7904(g_data_0x2576c08);
        s0 = (float)(simd_scvtf(*(float*)((char*)(call_0_18) + 0x48))); // 0xa10814
        auto v0_19 = ((int32_t)(((call_0_17 + s0) - ((call_0_3 - s10) + ((float)((int32_t)(((int32_t)(((int32_t)(call_0_4)))))))))));
        auto call_0_20 = sub_5d7904(g_data_0x2576c08, ((call_0_17 + s0) - ((call_0_3 - s10) + ((float)((int32_t)(((int32_t)(((int32_t)(call_0_4))))))))));
        local_8 = 0;
        call_0_9->vfunc_53(&local_8);
        sub_12bd0b8(call_0_9, 1);
        call_0_6->vfunc_11(call_0_9);
        x19 = (int64_t)(call_0_6);
        return x19;
        // 0xa10688..0xa108c4: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xa10dcc (208 bytes, 52 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a10dcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8();
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xb) = *(__int128*)((char*)("InboxReleaseNotesInSettings") + 0xb);
        *(__int128*)(call_0_2) = *(__int128*)("InboxReleaseNotesInSettings");
        *(uint8_t*)((char*)(call_0_2) + 0x1b) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        s0 = (float)((((((int32_t)x19) & 1) != 0) ? 545.0f : 415.0f)); // 0xa10e60
        return x0;
        // 0xa10dcc..0xa10e9c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa10e9c (208 bytes, 52 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a10e9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8();
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xb) = *(__int128*)((char*)("InboxReleaseNotesInSettings") + 0xb);
        *(__int128*)(call_0_2) = *(__int128*)("InboxReleaseNotesInSettings");
        *(uint8_t*)((char*)(call_0_2) + 0x1b) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        s0 = (float)((((((int32_t)x19) & 1) != 0) ? 485.0f : 365.0f)); // 0xa10f30
        return x0;
        // 0xa10e9c..0xa10f6c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa11104 (268 bytes, 67 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a11104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0;
        float s0 = 0.0f;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 2) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((((int32_t)(v0_1)) - 1));
        x10 = (int64_t)(v0_1);
        s0 = (float)(farg0);
        if (x9 >= 0) {
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((int32_t)x9));
            x11 = (int64_t)(((int32_t)(prev_x10_1)));
            x12 = (int64_t)(((x8 + ((int64_t)(int32_t)(((int32_t)prev_x10_1)) * (int64_t)(int32_t)(12))) - 8));
            loc_a11144: // loop header
            nzcv = arm64_fcmp_nzcv(*(float*)(x12), s0); // 0xa11148
            if (*(float*)(x12) > s0) {
                x10 = (int64_t)((((int32_t)x10) - 1));
                x11 = (int64_t)((x11 - 1));
                x12 = (int64_t)((x12 - 12));
                if (x11 >= 1) goto loc_a11144;
                x10 = -1;
            }
            if ((((int32_t)x10) & (1ULL << 31)) == 0) {
                x19 = (int64_t)((x8 + ((int64_t)(int32_t)(((int32_t)x10)) * (int64_t)(int32_t)(12))));
                if (((int32_t)x10) == ((int32_t)x9)) goto loc_a111f8;
                float fv7_1 = (*(float*)((char*)((x8 + (((int32_t)(x10)) * 12))) + 0x10) - *(float*)((char*)((x8 + (((int32_t)(x10)) * 12))) + 0x4));
                nzcv = arm64_fcmp_nzcv(((s0 - *(float*)((char*)((x8 + (((int32_t)(x10)) * 12))) + 0x4)) / fv7_1), 0.0f); // 0xa1119c
                int64_t prev_x8_7 = x8;
                x8 = (int64_t)((x8 + (((int32_t)(x10)) * 12)));
                s0 = (float)(((s0 - *(float*)((char*)((prev_x8_7 + (((int32_t)(x10)) * 12))) + 0x4)) / fv7_1));
                if (((s0 - *(float*)((char*)(x8) + 0x4)) / fv7_1) <= 0.0f) goto loc_a111f8;
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xa111ac
                x0 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8));
                x20 = (int64_t)((x8 + 12));
                if (s0 >= 1.0f) goto loc_a111dc;
                auto call_9_1 = sub_7ca638();
                x0 = (int64_t)(call_9_1);
                goto loc_a111fc;
            }
        }
        loc_a111fc: // loop header
        return x0;
        loc_a111dc:
        if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) {
                loc_a111f8:
                goto loc_a111fc;
            }
        }
        goto loc_a111fc;
        // 0xa11104..0xa11210: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0xa13028 (476 bytes, 119 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a13028(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x120))) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xf0)) + 0xc8));
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xf0)) + 0xd0));
            if (*(int64_t*)((char*)(x8) + 0xc8) != *(int64_t*)((char*)(x8) + 0xd0)) {
                do {
                    ((RtObject*)(*(int64_t*)(x21)))->vfunc_17(1);
                    ((RtObject*)(*(int64_t*)(x21)))->vfunc_50(1);
                    x21 = (int64_t)((x21 + 0x8));
                } while (x22 != x21);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
            }
            ((RtObject*)(*(int64_t*)((char*)(x8) + 0xc0)))->vfunc_44(0);
            *(int32_t*)((char*)(arg0) + 0x120) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x120))) + 1)));
            x20 = (int64_t)((arg0 + 256));
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_6_1 = sub_a11104(x20, *(float*)((char*)(x21) + 0x18));
            *(float*)((char*)(arg0) + 0x100) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x110) = *(int64_t*)((char*)(arg0) + 0x108);
            x20 = (int64_t)((arg0 + 264));
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            d8 = (double)(call_6_1);
            if (x21 == 0) {
                auto call_7_1 = operator_new@plt(104);
                memset@plt(call_7_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_7_1;
                *(int64_t*)(call_7_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_7_1);
            }
            auto call_8_1 = sub_a171bc(x20, 1);
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) - 0xc) = s8;
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) - 0x4) = 4;
            x0 = (int64_t)(call_8_1);
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
            x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x110) - *(int64_t*)((char*)(arg0) + 0x108)));
            if (x21 == 0) {
                auto call_9_1 = operator_new@plt(104);
                auto call_9_2 = memset@plt(call_9_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_9_1;
                *(int64_t*)(call_9_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_9_2);
                x21 = (int64_t)(call_9_1);
            }
            s8 = (float)((*(float*)((char*)(x21) + 0x18) + 0.2f));
            if (x24 == -12) {
                *(int64_t*)((char*)(arg0) + 0x110) = x23;
                x8 = (int64_t)(x23);
            } else {
                auto call_12_1 = sub_a171bc(x20, 1);
                x0 = (int64_t)(call_12_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
            }
            *(int32_t*)((char*)((x23 + (x8 - x23))) - 0xc) = 0xbf800000;
            *(float*)((char*)((x23 + (x8 - x23))) - 0x8) = s8;
            *(int32_t*)((char*)((x23 + (x8 - x23))) - 0x4) = 4;
        }
        return x0;
        // 0xa13028..0xa13204: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xa13204 (2740 bytes, 685 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a13204(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        int64_t local_100 = 0, local_110 = 0, local_120 = 0, local_130 = 0, local_138 = 0, local_13c = 0, local_13e = 0, local_140 = 0, local_144 = 0, local_146 = 0, local_18 = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0;
        local_120 = 0;
        local_130 = 0;
        sub_5b5b84(&local_120, "[", 21);
        sub_14a2e4c(&local_120, /* sret_x8= */ &local_90);
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd8)) + 0x8));
        x20 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd8)) + 0x8) + 0xb8));
        if ((((int32_t)(*(uint8_t*)((x19 + 0xb8)))) & 1) == 0) {
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(x19) + 0xc8)) = 0;
            *(int64_t*)((char*)(x19) + 0xc0) = 0;
        }
        sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_a0;
        *(__int128*)(x20) = *(__int128*)(&local_90);
        if (((local_120) & 1) != 0) {
            operator_delete@plt(local_130);
        }
        auto call_5_1 = sub_6d0e88(*(int64_t*)(0x25a4618), 31.0f);
        auto call_5_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
        auto call_5_3 = sub_6d0e88(*(int64_t*)(0x25a4618), 72.0f);
        sub_a10dcc();
        auto call_5_5 = sub_6d0e88(*(int64_t*)(0x25a4618));
        auto call_5_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
        auto call_5_7 = sub_6d0e88(*(int64_t*)(0x25a4618), 380.0f);
        auto call_5_8 = operator_new@plt(240);
        sub_a163f4();
        local_38 = (int64_t)(((int32_t)(((int32_t)(call_5_7)))));
        local_3c = (int64_t)(((int32_t)(((int32_t)((call_5_1 + ((float)((int32_t)(((int32_t)(((int32_t)(call_5_2)))))))))))));
        call_5_8->vfunc_52(((int32_t)((call_5_1 + ((float)((int32_t)(((int32_t)(((int32_t)(call_5_2)))))))))), ((int32_t)(((int32_t)(call_5_3)))), ((int32_t)(((int32_t)((call_5_5 - ((float)((int32_t)(((int32_t)(((int32_t)(call_5_6)))))))))))), ((int32_t)(call_5_7)), (call_5_5 - ((float)((int32_t)(((int32_t)(((int32_t)(call_5_6)))))))));
        auto call_5_11 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
        auto v5_12 = (((int32_t)(((int32_t)((call_5_5 - ((float)((int32_t)(((int32_t)(((int32_t)(call_5_6)))))))))))) - ((int32_t)(call_5_11)));
        auto call_5_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
        auto call_5_14 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        auto call_5_15 = sub_6d0e74(*(int64_t*)(0x25a4618), 22);
        local_110 = (int64_t)(((int32_t)(((int32_t)(call_5_13)))));
        sub_94d038(*(int64_t*)(0x2593760), /* sret_x8= */ &local_e0);
        sub_140ca54(&local_e0, /* sret_x8= */ &local_f8);
        local_2c = (int64_t)(((int32_t)(((int32_t)(call_5_3)))));
        x19 = 0x25a4618;
        x20 = (int64_t)(call_5_8);
        x22 = (int64_t)(((int32_t)(call_5_3)));
        x24 = (int64_t)(((int32_t)((call_5_5 - ((float)((int32_t)(((int32_t)(((int32_t)(call_5_6)))))))))));
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        x21 = (int64_t)(local_f8);
        if (x21 != local_100) {
            local_20 = (int64_t)((&local_60 | 1));
            local_18 = (int64_t)((&local_48 | 1));
            x22 = (int64_t)("^");
            do {
                local_c8 = 0;
                local_d0 = 0;
                local_c0 = 0;
                x8 = (int64_t)((x21 + 0x8));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_d0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_c0) = *(__int128*)(x8);
                } else {
                    x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_a13ab0;
                    x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                    if ((uint64_t)(x26) < (uint64_t)(23)) {
                        local_c0 = (int64_t)(((int32_t)((x26 << 1))));
                        if (x26 != 0) goto loc_a134f0;
                        goto loc_a13500;
                    }
                    auto call_19_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
                    local_c0 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
                    x27 = (int64_t)(call_19_1);
                    loc_a134f0:
                    memcpy@plt(x27, x25, x26);
                    loc_a13500:
                    *(uint8_t*)((char*)(x27) + x26) = 0;
                }
                if (((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8) != 0) {
                    sub_105cb38(&local_c0, /* sret_x8= */ &local_138);
                    auto call_23_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_138);
                    if (((call_23_2) & 1) != 0) {
                        x26 = (int64_t)RtWeakPtr_Resolve(&local_138);
                        if (x25 != 0) {
                            auto call_29_1 = operator_new@plt(232);
                            x28 = (int64_t)(call_29_1);
                            x26 = (int64_t)RtWeakPtr_Resolve(&local_138);
                            sub_63773c(&local_90, x25, 2);
                            auto call_33_3 = sub_6d0e74(*(int64_t*)(x19), 40);
                            x27 = (int64_t)(((int32_t)(call_33_3)));
                            x26 = (int64_t)RtWeakPtr_Resolve(&local_138);
                            auto call_37_2 = sub_1523624(x25);
                            x26 = (int64_t)(((int32_t)(call_37_2)));
                            s8 = (float)(*(float*)((char*)(x21) + 0x20));
                            x25 = (int64_t)RtWeakPtr_Resolve(&local_138);
                            auto call_41_2 = sub_152362c(x25);
                            local_78 = (int64_t)(((int32_t)x27));
                            sub_c2eed4(x28, &local_90, &local_78, (*(float*)((char*)(x21) + 0x20) * ((float)((int32_t)(((int32_t)(call_41_2)))))), ((float)((int32_t)(((int32_t)(call_41_2))))), *(float*)((char*)(x21) + 0x20));
                            auto call_41_4 = sub_6d0e74(*(int64_t*)(x19), 0);
                            sub_a10244(x20, x28, 0, ((float)((int32_t)(((int32_t)(call_41_4))))));
                        }
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_138);
                }
                sub_111b898(*(int64_t*)(x21), /* sret_x8= */ &local_78);
                auto call_43_2 = sub_7bd5d8(&local_78, 0, x22, 14);
                local_a0 = (int64_t)(*(int64_t*)((char*)(call_43_2) + 0x10));
                *(__int128*)(&local_90) = *(__int128*)(call_43_2);
                *(int64_t*)(call_43_2) = 0;
                *(int64_t*)((char*)(call_43_2) + 0x8) = 0;
                *(int64_t*)((char*)(call_43_2) + 0x10) = 0;
                auto call_43_3 = sub_5b7308(&local_90, "\n", 1);
                local_146 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(call_43_3) + 0x7))));
                local_144 = (int64_t)(((int32_t)(*(uint16_t*)((char*)(call_43_3) + 0x5))));
                local_140 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_43_3) + 0x1))));
                *(int64_t*)(call_43_3) = 0;
                *(int64_t*)((char*)(call_43_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_43_3) + 0x10) = 0;
                x25 = (int64_t)(*(uint8_t*)(call_43_3));
                x26 = (int64_t)(*(int64_t*)((char*)(call_43_3) + 0x8));
                x28 = (int64_t)(*(int64_t*)((char*)(call_43_3) + 0x10));
                if (((local_90) & 1) != 0) {
                    operator_delete@plt(local_a0);
                }
                if (((local_78) & 1) != 0) {
                    operator_delete@plt(local_88);
                }
                sub_153bc10(&local_78, 0, 64, 64);
                auto call_47_2 = sub_78dc64(*(int64_t*)(0x2575978));
                local_60 = 0;
                local_70 = 0;
                x0 = (int64_t)(call_47_2);
                if ((((int32_t)x25) & 1) == 0) {
                    local_60 = (int64_t)(((int32_t)x25));
                    *(uint8_t*)((char*)(local_20) + 0x6) = ((int32_t)(local_146));
                    *(uint16_t*)((char*)(local_20) + 0x4) = ((int32_t)(local_144));
                    *(int32_t*)(local_20) = ((int32_t)(local_140));
                } else {
                    auto call_49_1 = sub_5b5b84(&local_60, x28, x26);
                    x0 = (int64_t)(call_49_1);
                }
                sub_a14eb8(x0, x1, x20, &local_60, &local_110, &local_78);
                x25 = (int64_t)((((int32_t)x25) & 1));
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
                sub_14cfa34((x21 + 40), /* sret_x8= */ &local_90);
                auto call_52_2 = sub_5b7308(&local_90, "\n", 3);
                local_13e = (int64_t)(((int32_t)(*(uint8_t*)((char*)(call_52_2) + 0x7))));
                local_13c = (int64_t)(((int32_t)(*(uint16_t*)((char*)(call_52_2) + 0x5))));
                local_138 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_52_2) + 0x1))));
                *(int64_t*)(call_52_2) = 0;
                *(int64_t*)((char*)(call_52_2) + 0x8) = 0;
                *(int64_t*)((char*)(call_52_2) + 0x10) = 0;
                x23 = (int64_t)(*(uint8_t*)(call_52_2));
                x26 = (int64_t)(*(int64_t*)((char*)(call_52_2) + 0x8));
                x27 = (int64_t)(*(int64_t*)((char*)(call_52_2) + 0x10));
                if (((local_90) & 1) != 0) {
                    operator_delete@plt(local_a0);
                }
                auto call_54_1 = sub_78dc64(*(int64_t*)(0x2575a00));
                local_48 = 0;
                local_58 = 0;
                x0 = (int64_t)(call_54_1);
                if ((((int32_t)x23) & 1) == 0) {
                    local_48 = (int64_t)(((int32_t)x23));
                    *(uint8_t*)((char*)(local_18) + 0x6) = ((int32_t)(local_13e));
                    *(uint16_t*)((char*)(local_18) + 0x4) = ((int32_t)(local_13c));
                    *(int32_t*)(local_18) = ((int32_t)(local_138));
                } else {
                    auto call_56_1 = sub_5b5b84(&local_48, x27, x26);
                    x0 = (int64_t)(call_56_1);
                }
                sub_a14eb8(x0, x1, x20, &local_48, &local_110, 0x25758c8);
                x23 = (int64_t)((((int32_t)x23) & 1));
                if (((local_48) & 1) != 0) goto loc_a13450;
                if (((int32_t)x23) != 0) goto loc_a1345c;
                loc_a13930:
                if (((int32_t)x25) != 0) goto loc_a13468;
                loc_a13934:
                if (((local_c0) & 1) != 0) {
                    loc_a1393c:
                    operator_delete@plt(local_d0);
                }
                loc_a13944:
                x21 = (int64_t)((x21 + 64));
            } while (x21 != local_100);
        }
        x20->vfunc_52(local_3c, local_2c, ((int32_t)x24), local_38);
        auto call_63_2 = sub_6d0e74(*(int64_t*)(x19), 10);
        auto call_63_3 = sub_1693178(*(int64_t*)((char*)(x20) + 0xc0));
        x0 = (int64_t)(call_63_3);
        s0 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(call_63_2))))))));
        s1 = (float)(0.0f);
        if (*(int64_t*)((char*)(x20) + 0xd0) != *(int64_t*)((char*)(x20) + 0xc8)) {
            s1 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x50))); // 0xa139a4
        }
        x0->vfunc_52(0, 0, *(int32_t*)((char*)(x20) + 0x4c), ((int32_t)((s1 + s0))), (s1 + s0));
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(local_30) + 0xd8)) + 0x8));
        if (*(int64_t*)((char*)(x19) + 0xd0) != 0) {
            x19->vfunc_12();
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xd0));
            if (x0 != 0) {
                x0->vfunc_3();
            }
            *(int64_t*)((char*)(x19) + 0xd0) = 0;
        }
        *(int64_t*)((char*)(x19) + 0xd0) = x20;
        x19->vfunc_11(x20);
        auto call_69_2 = sub_140d69c();
        x0 = (int64_t)(call_69_2);
        x19 = (int64_t)(local_f8);
        if (x19 != 0) {
            x20 = (int64_t)(local_100);
            if (x20 != x19) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x8));
                    }
                    x21 = (int64_t)((x20 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                    }
                    x20 = (int64_t)(x21);
                } while (x19 != x20);
                x0 = (int64_t)(local_f8);
                goto loc_a13a70;
            }
            x0 = (int64_t)(x19);
            loc_a13a70:
            local_100 = (int64_t)(x19);
            auto call_78_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_78_1);
        }
        return x0;
        loc_a13450: // loop header
        operator_delete@plt(local_58);
        if (((int32_t)x23) != 0) {
            loc_a1345c: // loop header
            operator_delete@plt(x27);
            if (((int32_t)x25) == 0) goto loc_a13934;
            loc_a13468: // loop header
            operator_delete@plt(x28);
            if (((local_c0) & 1) != 0) goto loc_a1393c;
            goto loc_a13944;
        }
        goto loc_a13930;
        loc_a13ab0:
        throw_length_error_0x5ac64c(&local_c0);
        // 0xa13204..0xa13cb8: 685 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 147 basic blocks (21 unwind)
    }

    // helper @ 0xa14eb8 (1724 bytes, 431 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a14eb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_138 = 0, local_14 = 0, local_148 = 0, local_160 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_9c = 0, local_a0 = 0, local_a4 = 0, local_a8 = 0, local_ac = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0;
        local_18 = (int64_t)(arg2);
        local_20 = (int64_t)(arg5);
        auto v0_1 = (ZTCNSt6_ndk118basic_stringstreamIwNS_11char_traitsIwEENS_9allocatorIwEEEE0_NS_13basic_istreamIwS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk118basic_stringstreamIwNS_11char_traitsIwEENS_9allocatorIwEEEE0_NS_13basic_istreamIwS2_EE + 64);
        local_c8 = 0;
        local_d0 = 0;
        local_d8 = 0;
        local_160 = (int64_t)(v0_2);
        *(__int128*)(&local_e0) = simd_insert_u64(0.0, 0, v0_1);
        std_ios_base_init@plt(((char*)(&local_e0) + 128), ((char*)(&local_e0) + 24));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_wchar_t + 64)), 1, (vtable_for_std_basic_streambuf_wchar_t + 16));
        local_e0 = (int64_t)((vtable_for_std_basic_stringstream_wchar_t + 24));
        local_160 = (int64_t)((vtable_for_std_basic_stringstream_wchar_t + 104));
        *(__int128*)(&local_f0) = fv0_4;
        std_locale_locale_ctor@plt(((char*)(&local_e0) + 32));
        *(__int128*)((char*)(&local_e0) + 0x48) = 0.0;
        *(__int128*)((char*)(&local_e0) + 0x38) = 0.0;
        *(__int128*)((char*)(&local_e0) + 0x28) = 0.0;
        local_f8 = (int64_t)((vtable_for_std_basic_stringbuf_wchar_t + 16));
        *(__int128*)((char*)(&local_e0) + 0x68) = 0.0;
        *(__int128*)((char*)(&local_e0) + 0x58) = 0.0;
        sub_9a8574(((char*)(&local_e0) + 24), arg3);
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        x19 = (int64_t)(((char*)(&local_e0) + 128));
        x20 = (int64_t)(((char*)(&local_e0) + 32));
        x21 = (int64_t)(&local_e0);
        x24 = (int64_t)(std_ctype_wchar_t_id);
        x26 = 5;
        x27 = (int64_t)(vtable_for_std_basic_stringbuf_wchar_t);
        x28 = (int64_t)(vtable_for_std_basic_stringstream_wchar_t);
        loc_a14ffc: // loop header
        std_ios_base_getloc@plt((x21 + *(int64_t*)((char*)(local_e0) - 0x18)), /* sret_x8= */ &local_80);
        auto call_3_2 = std_locale_use_facet@plt(&local_80, x24);
        auto vcall_3_3 = call_3_2->vfunc_11(10);
        std_locale_locale_dtor@plt(&local_80);
        auto call_3_5 = sub_a16f90(&local_e0, &local_b0, ((int32_t)(((int32_t)(vcall_3_3)))));
        if ((((int32_t)(*(uint8_t*)((char*)((call_3_5 + *(int64_t*)((char*)(*(int64_t*)(call_3_5)) - 0x18))) + 0x20))) & ((int32_t)x26)) == 0) {
            x0 = (int64_t)(local_d0);
            if (x0 != local_d8) {
                *(int64_t*)((char*)(x0) + 0x8) = 0;
                *(int64_t*)((char*)(x0) + 0x10) = 0;
                *(int64_t*)(x0) = 0;
                if (((local_b0) & 1) != 0) goto loc_a14ff0;
                *(int64_t*)((char*)(x0) + 0x10) = local_c0;
                *(__int128*)(x0) = *(__int128*)(&local_b0);
                goto loc_a14fe0;
            }
            sub_6efb8c(&local_c8, &local_b0);
            goto loc_a14ffc;
        }
        *(__int128*)(&local_a0) = *(__int128*)(arg4);
        x8 = (int64_t)(local_c8);
        if (local_d0 == x8) {
            x26 = 0;
            loc_a150b8: // loop header
            if (((local_b0) & 1) != 0) {
                operator_delete@plt(local_c0);
            }
            local_e0 = (int64_t)((x28 + 24));
            local_160 = (int64_t)((x28 + 104));
            local_f0 = (int64_t)((x28 + 64));
            local_f8 = (int64_t)((x27 + 16));
            x21 = (int64_t)(vtable_for_std_basic_streambuf_wchar_t);
            if (((local_138) & 1) != 0) {
                operator_delete@plt(local_148);
            }
            local_f8 = (int64_t)((x21 + 16));
            std_locale_locale_dtor@plt(x20);
            std_ios_base_ios_base_dtor@plt(x19);
            if (x19 == 0) goto loc_a15398;
            x8 = (int64_t)(local_d0);
            if (x8 == x19) goto loc_a1538c;
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
            } while (x19 != x8);
            x0 = (int64_t)(local_c8);
            goto loc_a15390;
        }
        x21 = 0;
        x24 = 0;
        x26 = 0;
        do {
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            x8 = (int64_t)((x8 + x24));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_90 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_80) = *(__int128*)(x8);
            } else {
                sub_5b5b84(&local_80, *(int64_t*)((char*)(x8) + 0x10), *(int64_t*)((char*)(x8) + 0x8));
            }
            auto call_25_1 = sub_78dc64(*(int64_t*)(0x2575a00));
            local_60 = 0;
            local_70 = 0;
            x25 = (int64_t)(call_25_1);
            if (((local_80) & 1) == 0) {
                local_70 = (int64_t)(local_90);
                *(__int128*)(&local_60) = *(__int128*)(&local_80);
            } else {
                sub_5b5b84(&local_60, local_90, local_88);
            }
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg4) + 0x8))); // 0xa151d8
            sub_16b5010(x25, &local_60, &local_98, &local_9c, s0);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            sub_78dc64(*(int64_t*)(0x2575a00));
            auto call_30_2 = sub_16b5470();
            s1 = (float)(simd_scvtf(*(float*)(&local_9c))); // 0xa15218
            nzcv = arm64_fcmp_nzcv(call_30_2, s1); // 0xa1521c
            local_14 = (int64_t)(((int32_t)x26));
            if (call_30_2 > s1) {
                sub_78dc64(*(int64_t*)(0x2575a00));
                auto call_31_2 = sub_16b5470();
                local_9c = (int64_t)(((int32_t)(((int32_t)(call_31_2)))));
                x8 = (int64_t)(((int32_t)(call_31_2)));
            } else {
                x8 = (int64_t)(local_9c);
            }
            local_ac = (int64_t)(((int32_t)((((int32_t)x8) + 2))));
            auto call_33_1 = operator_new@plt(208);
            sub_1650e44(call_33_1);
            call_33_1->vfunc_53(&local_a0);
            auto call_33_4 = sub_78dc64(*(int64_t*)(0x2575a00));
            local_50 = 0;
            local_40 = 0;
            x25 = (int64_t)(call_33_1);
            x26 = (int64_t)(call_33_4);
            s8 = (float)(*(float*)(&local_a0));
            s9 = (float)(*(float*)(&local_a4));
            s10 = (float)(*(float*)(&local_a8));
            s11 = (float)(*(float*)(&local_ac));
            if (((local_80) & 1) == 0) {
                local_50 = (int64_t)(local_90);
                *(__int128*)(&local_40) = *(__int128*)(&local_80);
            } else {
                sub_5b5b84(&local_40, local_90, local_88);
            }
            sub_153bb9c(&local_30, local_20);
            s0 = (float)(simd_scvtf(s8)); // 0xa152d4
            s1 = (float)(simd_scvtf(s9)); // 0xa152d8
            s2 = (float)(simd_scvtf(s10)); // 0xa152dc
            s3 = (float)(simd_scvtf(s11)); // 0xa152e0
            auto call_36_2 = sub_16b8ef0(x26, &local_40, 0, 0, &local_30, s0, s1, s2, s3);
            sub_1650f00(x25, call_36_2);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            auto call_38_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
            sub_a10244(local_18, x25, 0, ((float)((int32_t)(((int32_t)(call_38_1))))));
            x26 = (int64_t)(((((int32_t)(local_9c)) > ((int32_t)(local_14))) ? ((int32_t)(local_9c)) : ((int32_t)(local_14))));
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            x8 = (int64_t)(local_c8);
            x21 = (int64_t)((x21 + 1));
            x24 = (int64_t)((x24 + 24));
        } while ((uint64_t)((((int64_t)((local_d0 - x8)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x21));
        goto loc_a150b8;
        loc_a14fe0: // loop header
        local_d0 = (int64_t)((local_d0 + 24));
        goto loc_a14ffc;
        loc_a14ff0: // loop header
        sub_5b5b84(x0, local_c0, local_b8);
        goto loc_a14fe0;
        loc_a1538c:
        x0 = (int64_t)(x19);
        loc_a15390:
        operator_delete@plt(x0);
        loc_a15398:
        return ((int32_t)x26);
        // 0xa14eb8..0xa15574: 431 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 85 basic blocks (9 unwind)
    }

    // helper @ 0xa160cc (324 bytes, 81 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a160cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)(arg0) = &vtable_SettingsDialogPane;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)((arg0 + 0xb8));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        sub_14a2e4c(sp, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xc8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        }
        auto call_6_1 = sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_30;
        *(__int128*)(arg0) = *(__int128*)(&local_20);
        x0 = (int64_t)(call_6_1);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xa160cc..0xa16210: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0xa163f4 (464 bytes, 116 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a163f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((arg0 + 0xb8)) = (&vtable_SettingsWidgetList + 784);
        *(int64_t*)(arg0) = &vtable_SettingsWidgetList;
        *(int64_t*)((arg0 + 0xc8)) = 0;
        *(int32_t*)((char*)(arg0) + 0xe4) = 0;
        *(uint8_t*)((char*)(arg0) + 0xe8) = 0;
        *(int32_t*)((char*)(arg0) + 0xec) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(uint8_t*)((char*)(arg0) + 0xe0) = 0;
        auto call_0_2 = operator_new@plt(528);
        sub_12bd3d0(call_0_2, (arg0 + 0xb8));
        *(int64_t*)((char*)(arg0) + 0xc0) = call_0_2;
        auto call_0_4 = operator_new@plt(184);
        sub_14cbe14(call_0_4);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc0)))->vfunc_11(call_0_4);
        sub_1692a6c(*(int64_t*)((char*)(arg0) + 0xc0), 2);
        sub_1692ed4(*(int64_t*)((char*)(arg0) + 0xc0), 1);
        auto call_0_9 = sub_5e7aa4(g_data_0x2576ca8);
        auto call_0_10 = sub_5e7aa4(g_data_0x2576cd0);
        sub_1692ea4(*(int64_t*)((char*)(arg0) + 0xc0), call_0_9, call_0_10);
        auto call_0_12 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        auto call_0_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        auto call_0_14 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        sub_155dfd0(&local_8, 0, ((int32_t)(((int32_t)(call_0_12)))), ((int32_t)(((int32_t)(call_0_13)))), ((int32_t)(call_0_14)));
        sub_1692eac(*(int64_t*)((char*)(arg0) + 0xc0), &local_8);
        auto vcall_0_17 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xc0));
        x0 = (int64_t)(vcall_0_17);
        return x0;
        // 0xa163f4..0xa165c4: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0xa16a0c (236 bytes, 59 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a16a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)(arg0) = &vtable_SettingsWidget;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        sub_14a2e4c(arg1, /* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 0xb8));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xc8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        }
        auto call_3_1 = sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_10;
        *(__int128*)(arg0) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(arg0) + 0xd4) = 0;
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0xa16a0c..0xa16af8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xa16e30 (28 bytes, 7 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a16e30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xa16e30..0xa16e4c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa16e4c (324 bytes, 81 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a16e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_a16f6c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a16ef8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a16ef8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a16f04: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a16f6c:
        x23 = 0;
        goto loc_a16f04;
        // 0xa16e4c..0xa16f90: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa16f90 (556 bytes, 139 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a16f90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20));
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) != 0) {
            std_ios_base_clear@plt(x0, (((int32_t)x9) | 4));
        } else {
            if (*(int64_t*)((char*)(x0) + 0x88) != 0) {
                sub_9a8a80();
                x8 = (int64_t)(*(int64_t*)(arg0));
                if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x20))) != 0) {
                    loc_a17188:
                    return arg0;
                }
            }
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int32_t*)((arg1 + 0x4)) = 0;
                *(uint8_t*)(arg1) = 0;
                x24 = (int64_t)((arg1 + 0x10));
                x25 = (int64_t)((arg1 + 0x4));
                x26 = (int64_t)((arg1 + 8));
            } else {
                *(int32_t*)(*(int64_t*)((arg1 + 0x10))) = 0;
                *(int64_t*)((arg1 + 0x8)) = 0;
                x24 = (int64_t)((arg1 + 0x10));
                x25 = (int64_t)(((arg1 + 0x8) - 4));
                x26 = (int64_t)((arg1 + 0x8));
            }
            x23 = 0;
            x27 = 0x3fffffffffffffef;
            loc_a17044:
            bool cond_9 = (*(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28)) + 0x18) == *(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28)) + 0x20));
            x0 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28)) + 0x18));
            if (!cond_9) {
                *(int64_t*)((char*)(x0) + 0x18) = (x8 + 4);
                x22 = (int64_t)(*(int32_t*)(x8));
                if (((int32_t)(x22)) != -1) goto loc_a1708c;
                goto loc_a17130;
            }
            auto vcall_12_1 = x0->vfunc_10();
            x22 = (int64_t)(((int32_t)(vcall_12_1)));
            if (((int32_t)(x22)) != -1) {
                loc_a1708c:
                x23 = (int64_t)((x23 + 1));
                if (((int32_t)x22) == ((int32_t)x20)) goto loc_a17138;
                x8 = (int64_t)(*(uint8_t*)(arg1));
                if (((x8) & 1) != 0) {
                    x1 = (int64_t)(((*(int64_t*)(arg1) & 0xfffffffffffffffe) - 1));
                    x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    if (x28 == x1) goto loc_a170d8;
                    loc_a170b4: // loop header
                    if ((((int32_t)x8) & 1) == 0) goto loc_a170fc;
                    loc_a170b8: // loop header
                    *(int64_t*)(x26) = (x28 + 1);
                    x8 = (int64_t)(*(int64_t*)(x24));
                    goto loc_a1710c;
                }
                x1 = 4;
                x28 = (int64_t)(((uint64_t)(x8) >> 1));
                if (x28 != 4) goto loc_a170b4;
                loc_a170d8:
                sub_9a8328(arg1, x1, 1, x1, x1, 0, 0);
                if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_a170b8;
                loc_a170fc:
                *(uint8_t*)(arg1) = ((int32_t)((((int32_t)((((int32_t)x28) << 1))) + 2)));
                x8 = (int64_t)(x25);
                loc_a1710c:
                *(int32_t*)((x8 + (x28 << 2))) = ((int32_t)x22);
                *(int32_t*)((char*)((x8 + (x28 << 2))) + 0x4) = 0;
                if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_a17040;
                if (*(int64_t*)((char*)(arg1) + 0x8) != x27) goto loc_a17040;
                x8 = 4;
                goto loc_a1713c;
            }
            loc_a17130:
            x8 = 2;
            loc_a1713c:
            auto v26_1 = (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | ((int32_t)(((x23 == 0) ? ((int32_t)((((int32_t)x8) | 4))) : ((int32_t)x8)))));
            std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), v26_1);
        }
        goto loc_a17188;
        loc_a17040: // loop header
        x8 = (int64_t)(*(int64_t*)(arg0));
        goto loc_a17044;
        loc_a17138:
        x8 = 0;
        goto loc_a1713c;
        // 0xa16f90..0xa171bc: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0xa253c8 (68 bytes, 17 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a253c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorCloudConnectionError + 840)), 1, (&vtable_AdaptorCloudConnectionError + 928));
        *(int64_t*)(arg0) = &vtable_AdaptorCloudConnectionError;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        return call_0_1;
        // 0xa253c8..0xa2540c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa36500 (4 bytes, 1 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a36500(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa36500..0xa36504: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa368e0 (220 bytes, 55 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a368e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_81c094(arg0);
        *(int64_t*)(arg0) = &vtable_AdaptorAccountLink;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorAccountLink + 840)), 1, (&vtable_AdaptorAccountLink + 928));
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int32_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int32_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = &vtable_Sexy_Delegate1_bool;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x168) = &vtable_Sexy_DelegateBase;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(__int128*)((arg0 + 380)) = *(__int128*)((char*)(arg1) + 0x14);
        *(int64_t*)((char*)(arg0) + 0x168) = &vtable_Sexy_Delegate0;
        *(__int128*)((char*)(arg0) + 0x170) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x190) = *(int64_t*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x198) = &vtable_Sexy_DelegateBase;
        *(__int128*)((arg0 + 428)) = *(__int128*)((char*)(arg2) + 0x14);
        *(int64_t*)((char*)(arg0) + 0x198) = &vtable_Sexy_Delegate0;
        *(__int128*)((char*)(arg0) + 0x1a0) = *(__int128*)((char*)(arg2) + 0x8);
        *(uint8_t*)((char*)(arg0) + 0x1c8) = 1;
        *(int64_t*)((char*)(arg0) + 0x1c0) = *(int64_t*)((char*)(arg2) + 0x28);
        return call_0_1;
        // 0xa368e0..0xa369bc: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa37144 (164 bytes, 41 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a37144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c))) == 8) {
            if (*(int64_t*)((char*)(arg0) + 0x180) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x170) == 0) goto loc_a3717c;
            }
            ((RtObject*)((arg0 + 360)))->vfunc_50();
            loc_a3717c:
            sub_96c79c(*(int64_t*)(0x2513070), 0xa43858);
            x20 = 0x2513070;
            if (*(int64_t*)((char*)(arg0) + 0x1b0) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x1a0) == 0) goto loc_a371b0;
            }
            ((RtObject*)((arg0 + 408)))->vfunc_56();
            loc_a371b0:
            sub_96cad4(*(int64_t*)(x20), arg0);
            sub_81c54c(arg0);
            return sub_96c79c(*(int64_t*)(x20), g_data_0xa36500);
        }
        return x0;
        // 0xa37144..0xa371e8: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xa371e8 (800 bytes, 200 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a371e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_90 = 0;
        std::string sso_70 = "AccountLinkList";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_70);
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)(arg1);
        auto call_2_1 = operator_new@plt(432);
        sub_81c094();
        double fv2_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorAccountLinkEntry + 840)), 1, (&vtable_AdaptorAccountLinkEntry + 928));
        *(int64_t*)((char*)(call_2_1) + 0x190) = 0;
        *(int64_t*)(call_2_1) = &vtable_AdaptorAccountLinkEntry;
        *(__int128*)((char*)(call_2_1) + 0xb8) = fv2_3;
        *(int64_t*)((char*)(call_2_1) + 0x1a0) = 0;
        memset@plt((call_2_1 + 272), 0, 80);
        sub_1381f88(call_2_1, x20, arg1);
        *(__int128*)(&local_0) = simd_insert_u64(0.0, 0, g_data_0xa37144);
        sub_a377e0((sp + 24), arg1);
        local_90 = 0;
        auto call_2_7 = operator_new@plt(112);
        *(__int128*)((char*)(call_2_7) + 0x8) = *(__int128*)(&local_0);
        auto v2_8 = &vtable_std_function_func_std_bind_void_AccountLinkEntryInfo_const_AdaptorAccountLink_AdaptorAccountLink_AccountLinkEntryInfo_std_allocator_std_bind_void_AccountLinkEntryInfo_const_AdaptorAccountLink_AdaptorAccountLink_AccountLinkEntryInfo_void_AccountLinkEntryInfo_const;
        *(int64_t*)(call_2_7) = (v2_8 + 16);
        *(__int128*)((char*)(call_2_7) + 0x20) = *(__int128*)(&local_18);
        *(int64_t*)((char*)(call_2_7) + 0x18) = local_10;
        *(__int128*)((char*)(call_2_7) + 0x38) = *(__int128*)(&local_30);
        *(int64_t*)((char*)(call_2_7) + 0x30) = local_28;
        local_28 = 0;
        local_18 = 0;
        local_40 = 0;
        local_30 = 0;
        local_48 = 0;
        local_58 = 0;
        *(int64_t*)((char*)(call_2_7) + 0x48) = local_40;
        *(__int128*)((char*)(call_2_7) + 0x50) = *(__int128*)(&local_48);
        *(int64_t*)((char*)(call_2_7) + 0x60) = local_58;
        *(int64_t*)((char*)(call_2_7) + 0x68) = local_60;
        local_90 = (int64_t)(call_2_7);
        sub_1382234(call_2_1, &local_70);
        x0 = (int64_t)(local_90);
        if (&local_70 != x0) {
            if (x0 == 0) goto loc_a3739c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a37398;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a37398:
        ((auto(*)(...))(x8))(x0);
        loc_a3739c:
        if (((local_48) & 1) == 0) {
            if (((local_30) & 1) != 0) goto loc_a373f0;
            loc_a373ac: // loop header
            if (((local_18) & 1) != 0) {
                loc_a373b4: // loop header
                operator_delete@plt(local_28);
            }
            loc_a373bc: // loop header
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
            if (x8 == *(int64_t*)((char*)(arg0) + 0x120)) goto loc_a37404;
            *(int64_t*)(x8) = local_68;
            *(int64_t*)((char*)(arg0) + 0x118) = (*(int64_t*)((char*)(arg0) + 0x118) + 8);
            goto loc_a37410;
        }
        operator_delete@plt(local_58);
        if (((local_30) & 1) == 0) goto loc_a373ac;
        loc_a373f0:
        operator_delete@plt(local_40);
        if (((local_18) & 1) != 0) goto loc_a373b4;
        goto loc_a373bc;
        loc_a37404:
        sub_a37cb4((arg0 + 272), &local_68);
        loc_a37410:
        sub_81c3a0(local_68);
        sub_1382a84(local_68);
        auto call_17_3 = sub_a37508(arg0);
        x0 = (int64_t)(call_17_3);
        return x0;
        // 0xa371e8..0xa37508: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (5 unwind)
    }

    // helper @ 0xa37508 (272 bytes, 68 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a37508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        std::string sso_0 = "AccountLinkList";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x20 = (int64_t)(call_0_1);
        sub_8bc140(x20);
        sso_0 = "InnerAreaVerticalList";
        auto call_2_2 = sub_125bf1c(x19, sp);
        x19 = (int64_t)(call_2_2);
        auto call_4_1 = sub_8bc140(x19);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xa37508..0xa37618: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xa377e0 (572 bytes, 143 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a377e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_a379b8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_a37870;
                goto loc_a37880;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_a37870:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_a37880:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_a379c0;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_a378fc;
                goto loc_a3790c;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_a378fc:
            auto call_16_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_a3790c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x22 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_a379c8;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_a37984;
                goto loc_a37994;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_24_1);
            loc_a37984:
            auto call_25_1 = memcpy@plt(x22, x24, x23);
            x0 = (int64_t)(call_25_1);
            loc_a37994:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x48) = *(int64_t*)((char*)(arg1) + 0x48);
        return x0;
        loc_a379b8:
        throw_length_error_0x5ac64c(arg0);
        loc_a379c0:
        throw_length_error_0x5ac64c(x21);
        loc_a379c8:
        throw_length_error_0x5ac64c(x22);
        // 0xa377e0..0xa37a1c: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0xa37cb4 (324 bytes, 81 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a37cb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_a37dd4;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a37d60;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a37d60:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a37d6c: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a37dd4:
        x23 = 0;
        goto loc_a37d6c;
        // 0xa37cb4..0xa37df8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa43858 (4 bytes, 1 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a43858(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa43858..0xa4385c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa5a1cc (328 bytes, 82 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5a1cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_20 = 0;
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationRegisterEmail + 856)), 1, (&vtable_AdaptorProgressiveRegistrationRegisterEmail + 944));
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorProgressiveRegistrationRegisterEmail;
        *(int64_t*)((char*)(arg0) + 0x110) = (&vtable_AdaptorProgressiveRegistrationRegisterEmail + 992);
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x20 = (int64_t)((arg0 + 288));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_a5a25c;
            auto vcall_2_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_a5a274;
        }
        local_20 = 0;
        loc_a5a274:
        sub_a5b484(sp, x20);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_a5a2ac;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a5a2a8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a5a2a8:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_a5a2ac:
        return x0;
        loc_a5a25c:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_a5a274;
        // 0xa5a1cc..0xa5a314: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xa5b484 (360 bytes, 90 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5b484(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != x0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if (arg1 == x8) goto loc_a5b510;
                *(int64_t*)((char*)(arg0) + 0x20) = x8;
                *(int64_t*)((char*)(arg1) + 0x20) = x0;
                goto loc_a5b5bc;
            }
            if (*(int64_t*)((char*)(arg1) + 0x20) != arg1) {
                x0->vfunc_3(arg1);
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
                x0 = (int64_t)(vcall_5_2);
            } else {
                x0->vfunc_3(sp);
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = 0;
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(arg0);
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg1) + 0x20) = 0;
                *(int64_t*)((char*)(arg0) + 0x20) = arg0;
                sp->vfunc_3(arg1);
                auto vcall_7_6 = sp->vfunc_4();
                x0 = (int64_t)(vcall_7_6);
            }
            *(int64_t*)((char*)(arg1) + 0x20) = arg1;
        }
        loc_a5b5bc:
        return x0;
        loc_a5b510:
        x8->vfunc_3(arg0);
        auto vcall_6_2 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)(arg0) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        x0 = (int64_t)(vcall_6_2);
        goto loc_a5b5bc;
        // 0xa5b484..0xa5b5ec: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xa78320 (260 bytes, 65 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a78320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x40) - *(int64_t*)((char*)(arg0) + 0x38)));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x8 == 0) {
            loc_a78344: // loop header
            x19 = 0;
        } else {
            auto v2_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v2_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x23 = 0;
            x24 = (int64_t)((((int64_t)(x8) >> 4) * 0xcccccccccccccccd));
            x25 = 80;
            do {
                auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + (x23 * x25))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + (x23 * x25)))) >> 1) : *(int64_t*)((char*)((x22 + (x23 * x25))) + 0x8));
                x8 = (int64_t)(*(uint8_t*)((x22 + (x23 * x25))));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x22 + (x23 * x25)))) >> 1));
                x19 = (int64_t)((x22 + (x23 * x25)));
                if (v3_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)((x22 + (x23 * x25))) + 0x10) : (x19 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) {
                            loc_a78408:
                            return x19;
                        }
                        x8 = (int64_t)((x19 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_a783f8;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_a78408;
                    }
                    if (x20 == 0) goto loc_a78408;
                    auto call_11_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_11_1)) == 0) goto loc_a78408;
                }
                loc_a783f8:
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(x24) > (uint64_t)(x23));
            goto loc_a78344;
        }
        goto loc_a78408;
        // 0xa78320..0xa78424: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xa78424 (116 bytes, 29 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a78424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x1 = (int64_t)(arg1);
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28)));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x9 != 0) {
            x0 = 0;
            x8 = (int64_t)(*(int32_t*)((char*)(x1) + 0x28));
            x9 = (int64_t)((((int64_t)(x9) >> 3) * 0x2e8ba2e8ba2e8ba3));
            x10 = (int64_t)((x10 + 48));
            do {
                if (((int32_t)(*(int32_t*)((char*)(x10) - 0x8))) == ((int32_t)x8)) {
                    if (((int32_t)(*(int32_t*)((char*)(x10) - 0x4))) == ((int32_t)(*(int32_t*)((char*)(x1) + 0x2c)))) {
                        if (((int32_t)(*(int32_t*)(x10))) == ((int32_t)(*(int32_t*)((char*)(x1) + 0x30)))) {
                            loc_a78494:
                            return x0;
                        }
                    }
                }
                x0 = (int64_t)((x0 + 1));
                x10 = (int64_t)((x10 + 88));
            } while ((uint64_t)(x9) > (uint64_t)(x0));
        }
        x0 = -1;
        goto loc_a78494;
        // 0xa78424..0xa78498: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xa78498 (440 bytes, 110 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a78498(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_18 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
        sub_11beef0(x19, 3, /* sret_x8= */ &local_18);
        RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ sp);
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_14ea1fc(&local_18);
        return x19;
        // 0xa78498..0xa78650: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (4 unwind)
    }

    // helper @ 0xa94524 (328 bytes, 82 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a94524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_20 = 0;
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationLoginWithCode + 856)), 1, (&vtable_AdaptorProgressiveRegistrationLoginWithCode + 944));
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorProgressiveRegistrationLoginWithCode;
        *(int64_t*)((char*)(arg0) + 0x110) = (&vtable_AdaptorProgressiveRegistrationLoginWithCode + 992);
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x20 = (int64_t)((arg0 + 288));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_a945b4;
            auto vcall_2_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_a945cc;
        }
        local_20 = 0;
        loc_a945cc:
        sub_a95afc(sp, x20);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_a94604;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a94600;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a94600:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_a94604:
        return x0;
        loc_a945b4:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_a945cc;
        // 0xa94524..0xa9466c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xa95afc (360 bytes, 90 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a95afc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != x0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if (arg1 == x8) goto loc_a95b88;
                *(int64_t*)((char*)(arg0) + 0x20) = x8;
                *(int64_t*)((char*)(arg1) + 0x20) = x0;
                goto loc_a95c34;
            }
            if (*(int64_t*)((char*)(arg1) + 0x20) != arg1) {
                x0->vfunc_3(arg1);
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
                x0 = (int64_t)(vcall_5_2);
            } else {
                x0->vfunc_3(sp);
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = 0;
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(arg0);
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg1) + 0x20) = 0;
                *(int64_t*)((char*)(arg0) + 0x20) = arg0;
                sp->vfunc_3(arg1);
                auto vcall_7_6 = sp->vfunc_4();
                x0 = (int64_t)(vcall_7_6);
            }
            *(int64_t*)((char*)(arg1) + 0x20) = arg1;
        }
        loc_a95c34:
        return x0;
        loc_a95b88:
        x8->vfunc_3(arg0);
        auto vcall_6_2 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)(arg0) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        x0 = (int64_t)(vcall_6_2);
        goto loc_a95c34;
        // 0xa95afc..0xa95c64: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xcabf5c (104 bytes, 26 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cabf5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1208))) == 9) {
            auto call_1_1 = sub_1680390();
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
                return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 5, ((int32_t)x21), ((int32_t)x19));
            }
        }
        return x0;
        // 0xcabf5c..0xcabfc4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xcad40c (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cad40c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        auto call_0_1 = sub_947870(*(int64_t*)(0x2593760), 4);
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = 16;
        if ((((int32_t)(((int32_t)(call_0_1)))) & 1) != 0) {
            x2 = 0;
        } else {
            x2 = 6;
        }
        return sub_665140(x0, x1, x2, 0);
        // 0xcad40c..0xcad468: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xce4720 (88 bytes, 22 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_93ee80(*(int64_t*)(0x2593760));
        x19 = 0x2593760;
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_1419774();
            if (((int32_t)(*(uint8_t*)((char*)(call_1_1) + 0x2a8))) != 0) {
                x0 = 0;
                goto loc_ce476c;
            }
            auto call_3_1 = sub_1419774();
            *(uint8_t*)((char*)(call_3_1) + 0x2a8) = 1;
        }
        sub_940984(*(int64_t*)(x19));
        x0 = 1;
        loc_ce476c:
        return x0;
        // 0xce4720..0xce4778: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xce4a38 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4a38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_9591f0(*(int64_t*)(0x2593760));
        // 0xce4a38..0xce4a48: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd24354 (360 bytes, 90 instructions, role=helper_d8, classCallers=11)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d24354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != x0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if (arg1 == x8) goto loc_d243e0;
                *(int64_t*)((char*)(arg0) + 0x20) = x8;
                *(int64_t*)((char*)(arg1) + 0x20) = x0;
                goto loc_d2448c;
            }
            if (*(int64_t*)((char*)(arg1) + 0x20) != arg1) {
                x0->vfunc_3(arg1);
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
                x0 = (int64_t)(vcall_5_2);
            } else {
                x0->vfunc_3(sp);
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = 0;
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(arg0);
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg1) + 0x20) = 0;
                *(int64_t*)((char*)(arg0) + 0x20) = arg0;
                sp->vfunc_3(arg1);
                auto vcall_7_6 = sp->vfunc_4();
                x0 = (int64_t)(vcall_7_6);
            }
            *(int64_t*)((char*)(arg1) + 0x20) = arg1;
        }
        loc_d2448c:
        return x0;
        loc_d243e0:
        x8->vfunc_3(arg0);
        auto vcall_6_2 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)(arg0) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        x0 = (int64_t)(vcall_6_2);
        goto loc_d2448c;
        // 0xd24354..0xd244bc: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xd7549c (108 bytes, 27 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7549c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)(call_1_1) = &vtable_ActiveQuestMgr;
            *(int64_t*)(&g_data_0x2584cf8) = call_1_1;
            memset@plt((call_1_1 + 0x8), 0, 72);
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_d75508(x20);
        *(uint8_t*)((char*)(arg0) + 0xa0) = 1;
        return call_2_1;
        // 0xd7549c..0xd75508: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd75508 (832 bytes, 208 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d75508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_10 = 0;
        local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x19) + 0x20) != *(int64_t*)((char*)(x19) + 0x28)) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto vcall_5_2 = x21->vfunc_22();
                if (((vcall_5_2) & 1) != 0) {
                    if (x21 != x8) {
                        RtWeakPtr_InitNull_0x14d90dc(x21);
                        RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                        local_10 = (int64_t)((local_10 + 8));
                    } else {
                        sub_5daff8(&local_8, x20);
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            if (x20 != x23) {
                do {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    x21->vfunc_20();
                    x20 = (int64_t)((x20 + 8));
                } while (x23 != x20);
            }
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 != x23) {
            do {
                auto call_17_1 = sub_5d8abc(x20);
                if (((call_17_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    sub_1315930(x21);
                }
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x21 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x28) = x20;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != x23) {
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x23 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x10) = x23;
        auto call_28_1 = sub_9535b4(*(int64_t*)(0x2593760));
        x0 = (int64_t)(call_28_1);
        if (x20 != 0) {
            if (arg0 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_8);
                goto loc_d75788;
            }
            x0 = (int64_t)(x20);
            loc_d75788:
            auto call_33_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_33_1);
        }
        return x0;
        // 0xd75508..0xd75848: 208 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 55 basic blocks (8 unwind)
    }

    // helper @ 0xd7920c (412 bytes, 103 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7920c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x24) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto vcall_5_2 = x22->vfunc_14();
                if (((int32_t)(vcall_5_2)) == ((int32_t)x21)) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto vcall_10_2 = x22->vfunc_12();
                    if (((vcall_10_2) & 1) != 0) goto loc_d7936c;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8(arg2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = 0;
        loc_d79344: // loop header
        return x0;
        loc_d7936c:
        RtWeakPtr_CopyAssign_0x14d920c(arg2, x20);
        x0 = 1;
        goto loc_d79344;
        // 0xd7920c..0xd793a8: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0xd793a8 (348 bytes, 87 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d793a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto vcall_5_2 = x21->vfunc_14();
                x0 = (int64_t)(vcall_5_2);
                if (((int32_t)(x0)) == ((int32_t)x20)) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x19);
                    auto vcall_10_2 = x21->vfunc_13();
                    x0 = (int64_t)(vcall_10_2);
                }
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        return x0;
        // 0xd793a8..0xd79504: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x104ff40 (68 bytes, 17 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104ff40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x64));
        if (((int32_t)(x0)) == 3) {
            auto call_1_1 = sub_138774c((arg0 + 104));
            if (((call_1_1) & 1) != 0) {
                *(int32_t*)((char*)(arg0) + 0x64) = 7;
                x0 = 7;
            } else {
                x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x64));
            }
        }
        return x0;
        // 0x104ff40..0x104ff84: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x104ffc8 (12 bytes, 3 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104ffc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_104ffdc((arg0 + 72), 0);
        // 0x104ffc8..0x104ffd4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x104ffdc (516 bytes, 129 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104ffdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_50 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)((*(int64_t*)(arg0) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 4))) + 0x8));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((*(int64_t*)(arg0) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 4))));
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        x21->vfunc_0(/* sret_x8= */ &local_18);
        x21->vfunc_2(/* sret_x8= */ sp);
        local_50 = 0;
        auto call_3_3 = sub_1387010((arg0 + 32), &local_18, sp, 0, &local_30);
        x0 = (int64_t)(local_50);
        x20 = (int64_t)(call_3_3);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_1050098;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1050094;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1050094:
        ((auto(*)(...))(x8))(x0);
        loc_1050098:
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_10500c0;
            loc_10500a8: // loop header
            if (x19 != 0) goto loc_10500cc;
            goto loc_10500fc;
        }
        operator_delete@plt(local_10);
        if (((local_18) & 1) == 0) goto loc_10500a8;
        loc_10500c0:
        operator_delete@plt(local_28);
        if (x19 != 0) {
            loc_10500cc:
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_15_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_15_1 - 1);
                x9 = (int64_t)(excl_15_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        loc_10500fc:
        return x20;
        // 0x104ffdc..0x10501e0: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // helper @ 0x10501e0 (192 bytes, 48 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10501e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x48)));
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x48)) + 0x8));
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        auto vcall_3_1 = x0->vfunc_4();
        x0 = (int64_t)(vcall_3_1);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_1050240;
        }
        return x0;
        loc_1050240:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x10501e0..0x10502a0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x108e6ac (52 bytes, 13 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108e6ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x25a4618)) + 0x38)))->vfunc_4();
        return (((int32_t)(vcall_0_1)) == 1);
        // 0x108e6ac..0x108e6e0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x111aacc (196 bytes, 49 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111aacc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        *(__int128*)(&local_0) = *(__int128*)(arg2);
        sub_12ba0f0(arg0, sp, ((int32_t)(arg3)), arg4, ((int32_t)(arg5)), arg6, arg7);
        *(int32_t*)((char*)(arg0) + 0x2d4) = ((int32_t)(((int32_t)(arg1))));
        *(int64_t*)(arg0) = &vtable_DraperFeatureButton;
        *(int64_t*)((char*)(arg0) + 0x180) = (&vtable_DraperFeatureButton + 856);
        *(int64_t*)((char*)(arg0) + 0x2c8) = (&vtable_DraperFeatureButton + 896);
        *(int32_t*)((char*)(arg0) + 0x2d0) = 0;
        Sexy_ButtonWidget_vfunc_50_0x165e390(arg0, 1);
        auto call_0_3 = sub_111ab90(arg0);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x111aacc..0x111ab90: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x111ab90 (232 bytes, 58 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111ab90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0;
        auto call_0_1 = sub_104ff40(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x23 = 0x2593760;
        if (((int32_t)(((int32_t)(x0)))) == 7) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x2d0))) != 7) {
                arg0->vfunc_50(0);
                auto call_2_2 = sub_104ffc8(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9b0), *(int32_t*)((char*)(arg0) + 0x2d4));
                sub_12bb76c(arg0);
                sub_63773c(sp, call_2_2, 1);
                sub_12baa9c(arg0, sp, 0);
                auto call_2_6 = sub_10501e0(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9b0), *(int32_t*)((char*)(arg0) + 0x2d4));
                x0 = (int64_t)(call_2_6);
            }
        }
        *(int32_t*)((char*)(arg0) + 0x2d0) = ((int32_t)x20);
        return x0;
        // 0x111ab90..0x111ac78: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x111b898 (324 bytes, 81 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111b898(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = (int64_t)(arg0);
        auto call_0_1 = setlocale@plt(6, 0);
        sub_14d5a1c("Locale is: %s\n", call_0_1);
        auto call_0_3 = localtime@plt(&local_20);
        strftime@plt(&local_28, 255, "%Ec", call_0_3);
        local_8 = 0;
        local_18 = 0;
        auto call_0_5 = strlen@plt(&local_28);
        x20 = (int64_t)(call_0_5);
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_8 | 1));
                if (x20 != 0) goto loc_111b95c;
                goto loc_111b96c;
            }
            auto call_4_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_4_1);
            loc_111b95c:
            memcpy@plt(x21, &local_28, x20);
            loc_111b96c:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            auto call_6_1 = sub_14cfd1c(&local_8, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_6_1);
            if (((local_8) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_7_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        // 0x111b898..0x111b9dc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x113c17c (504 bytes, 126 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113c17c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_60 = 0, local_70 = 0;
        sub_8ae3a8(sret_x8);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        *(double*)((char*)(sret_x8) + 0x28) = simd_splat_imm(0xffffffffffffffff);
        *(int64_t*)(sret_x8) = &vtable_PVZVersion;
        *(int32_t*)((char*)(sret_x8) + 0x30) = -1;
        sub_1419804(/* sret_x8= */ &local_60);
        local_28 = 0;
        local_18 = 0;
        sub_66f5bc(&local_60, "*.rsb", /* sret_x8= */ sp);
        auto vcall_0_4 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x28)))->vfunc_42(sp, &local_18);
        x0 = (int64_t)(vcall_0_4);
        x20 = (int64_t)(vcall_0_4);
        x22 = 0x2593760;
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if (x20 != 0) {
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x28)))->vfunc_45(x20);
            auto call_3_2 = sub_113bbb0(sret_x8, &local_18);
            x0 = (int64_t)(call_3_2);
        }
        if (((local_18) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_60) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x113c17c..0x113c374: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0x123e004 (800 bytes, 200 instructions, role=helper_d5, classCallers=712)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x3d8) = 0;
        *(int64_t*)((char*)(arg0) + 0x3d0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x3dc) = 0;
        *(int64_t*)((char*)(arg0) + 0x3e0) = 0;
        *(int32_t*)((char*)(arg0) + 0x180) = 0;
        *(int32_t*)((char*)(arg0) + 0xe8) = 0;
        *(uint8_t*)((char*)(arg0) + 0x2e0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x2e8) = 0;
        *(int32_t*)((char*)(arg0) + 0x14c) = 0;
        *(__int128*)((arg0 + 316)) = 0.0;
        *(__int128*)((arg0 + 300)) = 0.0;
        *(int64_t*)((arg0 + 292)) = 0;
        *(__int128*)((char*)(arg0) + 0x3f0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x400) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x410) = 0;
        *(__int128*)((arg0 + 1240)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x4e8) = 0;
        *(int32_t*)((char*)(arg0) + 0x2e4) = 0x3f800000;
        *(double*)((char*)(arg0) + 0x3c8) = 0.0f;
        *(uint8_t*)((char*)(arg0) + 0x250) = 0;
        *(int64_t*)((char*)(arg0) + 0x260) = *(int64_t*)((char*)(arg0) + 0x258);
        *(double*)((arg0 + 268)) = 0.0f;
        *(int64_t*)((char*)(arg0) + 0x118) = 0xffffffffffffffff;
        *(int32_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = *(int64_t*)((char*)(arg0) + 0x188);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1c0));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b8));
        if (x8 != x20) {
            do {
                x21 = (int64_t)((x8 - 48));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x1c0) = x20;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d0));
        if (x8 != x21) {
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x20));
                x20 = (int64_t)((x8 - 40));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x18) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x20);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x1d8) = x21;
        *(int32_t*)((char*)(arg0) + 0x200) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f0) = *(int64_t*)((char*)(arg0) + 0x1e8);
        *(int64_t*)((char*)(arg0) + 0x210) = *(int64_t*)((char*)(arg0) + 0x208);
        *(int64_t*)((char*)(arg0) + 0x228) = *(int64_t*)((char*)(arg0) + 0x220);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x290));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x288));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x290) = x20;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
        if (x8 != x22) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x20);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x2a8) = x22;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x240));
        if (x21 != x20) {
            do {
                x22 = (int64_t)((x21 - 104));
                x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                if (x23 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if (x8 != x23) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x8 - 8));
                            x8 = (int64_t)((x8 - 16));
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        goto loc_123e1d8;
                    }
                    x0 = (int64_t)(x23);
                    loc_123e1d8:
                    *(int64_t*)((char*)(x21) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x40));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x21) - 0x38) = x0;
                    operator_delete@plt(x0);
                }
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x58));
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x240) = x20;
        *(int64_t*)((char*)(arg0) + 0x278) = *(int64_t*)((char*)(arg0) + 0x270);
        *(int64_t*)((char*)(arg0) + 0x380) = *(int64_t*)((char*)(arg0) + 0x378);
        *(int64_t*)((char*)(arg0) + 0x398) = *(int64_t*)((char*)(arg0) + 0x390);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf0))) & 1) == 0) {
            *(uint16_t*)((char*)(arg0) + 0xf0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x100)) = 0;
            *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x32c) = 0;
        *(int32_t*)((char*)(arg0) + 0x358) = 0;
        *(__int128*)((arg0 + 776)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x320) = 0;
        *(int64_t*)((char*)(arg0) + 0x318) = 0;
        *(uint8_t*)((char*)(arg0) + 0x328) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x368));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x360));
        if (x8 != x21) {
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x20));
                x20 = (int64_t)((x8 - 48));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x18) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x20);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x368) = x21;
        *(int64_t*)((char*)(arg0) + 0x3c0) = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x438));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x430));
        if (x20 != x22) {
            do {
                ((RtObject*)((x20 - 0x28)))->vfunc_0();
                x20 = (int64_t)((x20 - 0x28));
            } while (x22 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x438) = x22;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x450));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x448));
        if (x20 != x21) {
            loc_123e2d8: // loop header
            ((RtObject*)((x20 - 0x28)))->vfunc_0();
            x20 = (int64_t)((x20 - 0x28));
            if (x21 != x20) goto loc_123e2d8;
        }
        *(int64_t*)((char*)(arg0) + 0x450) = x21;
        *(int64_t*)((char*)(arg0) + 0x468) = *(int64_t*)((char*)(arg0) + 0x460);
        *(int64_t*)((char*)(arg0) + 0x480) = *(int64_t*)((char*)(arg0) + 0x478);
        *(int64_t*)((char*)(arg0) + 0x498) = *(int64_t*)((char*)(arg0) + 0x490);
        return sub_123e324(arg0);
        // 0x123e004..0x123e324: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 42 basic blocks (0 unwind)
    }

    // helper @ 0x123e324 (372 bytes, 93 instructions, role=helper_d6, classCallers=712)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e324(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = *(int64_t*)((char*)(arg0) + 0x168);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x20 = (int64_t)((arg0 + 360));
        x24 = 0;
        x26 = 0xaaaaaaaaaaaaaaab;
        x28 = 24;
        loc_123e36c:
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x178));
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int64_t*)(x8) = 0;
            *(int32_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x170) = (*(int64_t*)((char*)(arg0) + 0x170) + 24);
            if ((uint64_t)(((int32_t)x24)) <= (uint64_t)(1)) goto loc_123e364;
            goto loc_123e474;
        }
        int64_t prev_x8_5 = x8;
        x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(x20))) >> 3) * x26) + 1));
        x21 = (int64_t)(*(int64_t*)(x20));
        x22 = (int64_t)((prev_x8_5 - *(int64_t*)(x20)));
        x23 = (int64_t)((((int64_t)((prev_x8_5 - *(int64_t*)(x20))) >> 3) * x26));
        if ((uint64_t)(x8) <= (uint64_t)(0xaaaaaaaaaaaaaaa)) {
            x9 = (int64_t)((((int64_t)((x9 - x21)) >> 3) * x26));
            x27 = 0xaaaaaaaaaaaaaaa;
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x27 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x27 == 0) goto loc_123e46c;
            }
            auto call_8_1 = operator_new@plt(((x27 + (x27 << 1)) << 3));
            x0 = (int64_t)(call_8_1);
            loc_123e404: // loop header
            auto v9_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 2);
            auto v9_2 = (v9_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(int64_t*)((x0 + (x23 * x28))) = 0;
            *(int32_t*)((char*)((x0 + (x23 * x28))) + 0x8) = 0;
            *(int64_t*)((char*)((x0 + (x23 * x28))) + 0x10) = 0;
            int64_t prev_x23_9 = x23;
            x23 = (int64_t)(((x0 + (x23 * x28)) + (v9_2 * x28)));
            x25 = (int64_t)(((x0 + (prev_x23_9 * x28)) + 24));
            x27 = (int64_t)((x0 + (x27 * x28)));
            if (x22 >= 1) {
                auto call_10_1 = memcpy@plt(x23, x21, x22);
                x0 = (int64_t)(call_10_1);
            }
            *(int64_t*)((char*)(arg0) + 0x168) = x23;
            *(int64_t*)((char*)(arg0) + 0x170) = x25;
            *(int64_t*)((char*)(arg0) + 0x178) = x27;
            if (x21 != 0) {
                auto call_12_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_12_1);
            }
            if ((uint64_t)(((int32_t)x24)) <= (uint64_t)(1)) goto loc_123e364;
            loc_123e474:
            return x0;
        }
        throw_length_error_0x5ac8b8(x20);
        loc_123e364: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x170));
        x24 = (int64_t)((((int32_t)x24) + 1));
        goto loc_123e36c;
        loc_123e46c:
        x0 = 0;
        goto loc_123e404;
        // 0x123e324..0x123e498: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x123e578 (120 bytes, 30 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 208));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v1_1);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123e578..0x123e5f0: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x123e5f0 (156 bytes, 39 instructions, role=helper_d5, classCallers=710)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e5f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b214(x20);
        *(int32_t*)((char*)(arg0) + 0xe8) = ((int32_t)(call_2_1));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123e5f0..0x123e68c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x1244b40 (80 bytes, 20 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244b40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0xec) = ((int32_t)(arg1));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1244b40..0x1244b90: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1245400 (236 bytes, 59 instructions, role=helper_d5, classCallers=710)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245400(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        std::string sso_0 = "MapConversionState";
        sub_1687bb4(sp, ((int32_t)(*(int32_t*)((char*)(arg0) + 0x358))));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        *(int32_t*)((char*)(x19) + 0x358) = ((int32_t)x20);
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_4_1 = sub_9ebcec();
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x1245400..0x12454ec: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1245d90 (204 bytes, 51 instructions, role=helper_d5, classCallers=710)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        if (((arg2) & 1) != 0) {
            return sub_12425fc(arg0);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1f0));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e8));
        if (x20 != x8) {
            loc_1245dc8: // loop header
            if (((int32_t)(*(int32_t*)(x20))) != ((int32_t)x1)) {
                x20 = (int64_t)((x20 + 4));
                if (x8 != x20) goto loc_1245dc8;
            }
        }
        if (x20 != x8) {
            x21 = (int64_t)(((int64_t)((x8 - (x20 + 4))) >> 2));
            if ((x8 - (x20 + 4)) != 0) {
                memmove@plt(x20);
            }
            *(int64_t*)((char*)(arg0) + 0x1f0) = (x20 + (x21 << 2));
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            return sub_9ebcec();
        }
        return x0;
        // 0x1245d90..0x1245e5c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x1258790 (532 bytes, 133 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1258790(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        auto call_0_1 = operator_new@plt(464);
        *(__int128*)(&local_60) = simd_insert_u64(0.0, 0, g_data_0x1258a0c);
        local_58 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_90) = simd_insert_u64(0.0, 0, g_data_0x12589a4);
        local_88 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a368e0(call_0_1, &local_88, &local_58);
        auto call_0_3 = sub_1679b7c();
        memset@plt(&local_8, 0, 80);
        sub_5afa28(&local_8, "2", 1);
        sub_5afa28(((char*)(&local_8) + 24), "[LINK_E-MAIL]", 13);
        sub_5afa28(((char*)(&local_8) + 48), "IMAGE_UI_NIMBLE_LINKACCOUNTEA", 29, /* sret_x8= */ &local_8);
        auto vcall_0_8 = call_0_3->vfunc_9(8);
        x20 = (int64_t)(call_0_1);
        if (((vcall_0_8) & 1) != 0) {
        }
        sub_81c4fc(x20);
        auto call_2_2 = sub_a371e8(x20, &local_8);
        *(int32_t*)((char*)(arg0) + 0x8) = 1;
        x0 = (int64_t)(call_2_2);
        if (((local_38) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_1258928;
            loc_12588e0: // loop header
            if (((local_8) & 1) != 0) {
                loc_12588e8: // loop header
                auto call_5_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_5_1);
            }
            loc_12588f0: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_8_1);
        if (((local_20) & 1) == 0) goto loc_12588e0;
        loc_1258928:
        auto call_9_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_9_1);
        if (((local_8) & 1) != 0) goto loc_12588e8;
        goto loc_12588f0;
        // 0x1258790..0x12589a4: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x12589a4 (104 bytes, 26 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12589a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) > 1) {
            return x0;
        }
        auto call_2_1 = sub_1679b24();
        auto vcall_2_2 = call_2_1->vfunc_13();
        auto vcall_2_3 = vcall_2_2->vfunc_5();
        if (((vcall_2_3) & 1) != 0) {
            return sub_1258a48(arg0);
        }
        return sub_1258b5c(arg0);
        // 0x12589a4..0x1258a0c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1258a0c (60 bytes, 15 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1258a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) <= 1) {
            auto call_1_1 = sub_ce4dc8();
            auto call_1_2 = sub_cabf5c(call_1_1, 0, 0);
            *(int32_t*)((char*)(arg0) + 0x8) = 0;
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x1258a0c..0x1258a48: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1258a48 (276 bytes, 69 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1258a48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0;
        auto call_0_1 = operator_new@plt(352);
        auto v0_2 = &vtable_std_function_func_ProgressiveRegistrationMgr_spawnCodeLoginDialog_1_std_allocator_ProgressiveRegistrationMgr_spawnCodeLoginDialog_1_void_ProgressiveRegistrationLoginResult_std_string_const_int;
        sub_a94524(call_0_1, sp);
        sub_81c4fc(call_0_1);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_1258ad8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1258ad4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1258ad4:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_1258ad8:
        *(int32_t*)((char*)(arg0) + 0x8) = 3;
        return x0;
        // 0x1258a48..0x1258b5c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x1258b5c (276 bytes, 69 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1258b5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0;
        auto call_0_1 = operator_new@plt(352);
        auto v0_2 = &vtable_std_function_func_ProgressiveRegistrationMgr_spawnEmailRegistrationDialog_0_std_allocator_ProgressiveRegistrationMgr_spawnEmailRegistrationDialog_0_void_ProgressiveRegistrationRegisterEmailResult_std_string_const_int;
        sub_a5a1cc(call_0_1, sp);
        sub_81c4fc(call_0_1);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_1258bec;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1258be8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1258be8:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_1258bec:
        *(int32_t*)((char*)(arg0) + 0x8) = 2;
        return x0;
        // 0x1258b5c..0x1258c70: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x12590e8 (28 bytes, 7 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12590e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x12590e8..0x1259104: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1292df8 (172 bytes, 43 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1292df8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        std::string sso_0 = "AllowNotifications";
        auto call_0_1 = sub_67e7c4(sp, 1);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        return (((int32_t)x19) & 1);
        // 0x1292df8..0x1292ea4: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x12a4170 (376 bytes, 94 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a4170(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        local_20 = 0;
        local_30 = 0;
        local_20 = 14;
        auto call_0_2 = sub_75c7c0(call_0_1, &local_20);
        x19 = (int64_t)(arg0);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_75c2b8();
            std::string sso_8 = "AgeGateReset";
            auto call_1_2 = sub_75c7c0(call_1_1, &sso_8);
            x21 = (int64_t)((((int32_t)(call_1_2)) ^ 1));
            if (((local_8) & 1) != 0) goto loc_12a4234;
            if (((local_20) & 1) != 0) goto loc_12a4244;
            loc_12a4218: // loop header
            if ((((int32_t)x21) & 1) == 0) goto loc_12a4250;
            loc_12a421c: // loop header
            x0 = 0;
            goto loc_12a4274;
        }
        x21 = 1;
        if (((local_20) & 1) == 0) goto loc_12a4218;
        loc_12a4244:
        operator_delete@plt(local_30);
        if ((((int32_t)x21) & 1) != 0) goto loc_12a421c;
        loc_12a4250:
        auto call_9_1 = sub_1458bc8();
        auto vcall_9_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_2();
        x0 = (int64_t)(((call_9_1 + 600) <= vcall_9_2));
        loc_12a4274:
        return x0;
        loc_12a4234:
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_12a4218;
        goto loc_12a4244;
        // 0x12a4170..0x12a42e8: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x12b2088 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b2088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_81ac2c(*(int64_t*)((char*)(arg0) + 0xe0));
        // 0x12b2088..0x12b2090: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12ba0f0 (284 bytes, 71 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ba0f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_30 = 0, local_8 = 0;
        sub_153bc90(&local_30, 1);
        auto call_0_2 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(arg0, ((int32_t)(((int32_t)(arg2)))), arg3, arg5, &local_30, call_0_2);
        auto vcall_0_4 = arg0->vfunc_53(arg1);
        *(int32_t*)((char*)(arg0) + 0x2c4) = ((int32_t)(((int32_t)(arg4))));
        x0 = (int64_t)(vcall_0_4);
        if (((int32_t)(((int32_t)(arg4)))) == 1) {
            sub_637758(&local_30, g_data_0x258f9b0, 3);
            sub_637758(&local_8, g_data_0x258f9d8, 3);
            auto call_1_3 = sub_12ba3f0(arg0, &local_30, &local_8, arg6);
            x0 = (int64_t)(call_1_3);
        }
        return x0;
        // 0x12ba0f0..0x12ba20c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12ba3f0 (320 bytes, 80 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ba3f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0;
        *(int64_t*)((char*)(arg0) + 0x1f0) = *(int64_t*)((char*)(arg1) + 0x20);
        *(__int128*)((char*)(arg0) + 0x1e0) = *(__int128*)((char*)(arg1) + 0x10);
        *(__int128*)((char*)(arg0) + 0x1d0) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x240) = *(int64_t*)((char*)(arg2) + 0x20);
        *(__int128*)((char*)(arg0) + 0x230) = *(__int128*)((char*)(arg2) + 0x10);
        *(int32_t*)((char*)(arg0) + 0x1a4) = 3;
        *(__int128*)((char*)(arg0) + 0x220) = *(__int128*)(arg2);
        if (arg3 != 0) {
            auto call_1_1 = sub_1523624(arg3);
            auto v1_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_1_1))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_1_1))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_1_1))))) + 1));
            auto call_1_3 = sub_152362c(arg3);
            auto v1_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_1_3))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_1_3))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_1_3))))) + 1));
            sub_63773c(&local_10, arg3, 1);
            auto call_1_6 = sub_1523624(arg3);
            auto call_1_7 = sub_152362c(arg3);
            sub_12ba664(arg0, &local_10, sp);
        }
        *(uint8_t*)((char*)(arg0) + 0x65) = 0;
        *(uint8_t*)((char*)(arg0) + 0x289) = 0;
        sub_12baec0(arg0);
        sub_5afa28((arg0 + 656), "Play_UI_Button_Click_Press", 26);
        auto call_2_3 = sub_5afa28((arg0 + 680), "Play_UI_Button_Click_Release", 28);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0x12ba3f0..0x12ba530: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12baa54 (72 bytes, 18 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12baa54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x1f0) = *(int64_t*)((char*)(arg1) + 0x20);
        *(__int128*)((char*)(arg0) + 0x1e0) = *(__int128*)((char*)(arg1) + 0x10);
        *(__int128*)((char*)(arg0) + 0x1d0) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x218) = *(int64_t*)((char*)(arg2) + 0x20);
        *(__int128*)((arg0 + 520)) = *(__int128*)((char*)(arg2) + 0x10);
        *(__int128*)((arg0 + 504)) = *(__int128*)(arg2);
        *(int32_t*)((char*)(arg0) + 0x250) = 0;
        *(int32_t*)((char*)(arg0) + 0x1a4) = 2;
        return;
        // 0x12baa54..0x12baa9c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12baa9c (40 bytes, 10 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12baa9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x218) = *(int64_t*)((char*)(arg1) + 0x20);
        *(__int128*)((arg0 + 520)) = *(__int128*)((char*)(arg1) + 0x10);
        *(__int128*)((arg0 + 504)) = *(__int128*)(arg1);
        *(int32_t*)((char*)(arg0) + 0x250) = ((int32_t)(arg2));
        return;
        // 0x12baa9c..0x12baac4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12bae74 (16 bytes, 4 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bae74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 424)) = *(__int128*)(arg1);
        return;
        // 0x12bae74..0x12bae84: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12baec0 (220 bytes, 55 instructions, role=helper_d2, classCallers=26)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12baec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x19 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x248));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x178));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xb4))) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x289))) != 0) goto loc_12baef8;
            }
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2c2))) == 0) goto loc_12baf20;
            loc_12baef8:
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258fad8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_12baf34;
            goto loc_12baf24;
        }
        return x0;
        loc_12baf20:
        loc_12baf24: // loop header
        return ((auto(*)(...))(x3))(x0, 0);
        loc_12baf34:
        local_8 = (int64_t)(x3);
        auto call_9_1 = __cxa_guard_acquire@plt(g_data_0x258fad8);
        x19 = (int64_t)(x0);
        if (((int32_t)(call_9_1)) != 0) {
            sub_153bc10(g_data_0x258fac8, 194, 194, 194);
            __cxa_guard_release@plt(g_data_0x258fad8);
        }
        x0 = (int64_t)(x19);
        x3 = (int64_t)(local_8);
        goto loc_12baf24;
        // 0x12baec0..0x12baf9c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x12bcfc4 (132 bytes, 33 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bcfc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        *(uint8_t*)((char*)(arg0) + 0x1a0) = ((int32_t)((((int32_t)(arg1)) & 1)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1a4))) == 1) {
            if ((((int32_t)x1) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1b8));
                x9 = (int64_t)((*(int64_t*)((char*)(x0) + 0x1c0) - *(int64_t*)((char*)(x0) + 0x1b8)));
                if ((*(int64_t*)((char*)(x0) + 0x1c0) - x8) != 0) {
                    int64_t prev_x9_3 = x9;
                    x9 = (int64_t)(((int64_t)(x9) >> 3));
                    x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x9_3) >> 3)) > (uint64_t)(1)) ? ((int64_t)(prev_x9_3) >> 3) : (0 + 1)));
                    if ((uint64_t)((((uint64_t)(x9) > (uint64_t)(1)) ? x9 : (0 + 1))) < (uint64_t)(2)) {
                        x10 = 0;
                    } else {
                        x10 = (int64_t)((x11 & 0xfffffffffffffffe));
                        x12 = (int64_t)((x8 + 8));
                        x13 = (int64_t)((x11 & 0xfffffffffffffffe));
                        do {
                            *(uint8_t*)((char*)(*(int64_t*)((char*)(x12) - 0x8)) + 0x1a0) = 0;
                            *(uint8_t*)((char*)(*(int64_t*)(x12)) + 0x1a0) = 0;
                            x12 = (int64_t)((x12 + 16));
                            x13 = (int64_t)((x13 - 2));
                        } while (x13 != 0);
                        if (x11 == x10) {
                            loc_12bd044:
                            return x0;
                        }
                    }
                    do {
                        *(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + (x10 << 3))) + 0x1a0) = 0;
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x9) > (uint64_t)(x10));
                }
            }
        }
        goto loc_12bd044;
        // 0x12bcfc4..0x12bd048: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x12bd054 (72 bytes, 18 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bd054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_165d8c0(arg0);
        *(int64_t*)((char*)(arg0) + 0x190) = arg3;
        *(uint8_t*)((char*)(arg0) + 0x180) = 0;
        *(uint8_t*)((char*)(arg0) + 0x18c) = 0;
        *(int64_t*)(arg0) = &vtable_PVZ2UICheckBox;
        *(int64_t*)((arg0 + 388)) = 0;
        return call_0_1;
        // 0x12bd054..0x12bd09c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12bd09c (28 bytes, 7 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bd09c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xc0) = arg1;
        *(int64_t*)((char*)(arg0) + 0xd8) = arg2;
        *(int32_t*)((char*)(arg0) + 0x184) = ((int32_t)(arg4));
        *(uint8_t*)((char*)(arg0) + 0x180) = ((int32_t)((((int32_t)(arg3)) & 1)));
        *(int32_t*)((char*)(arg0) + 0x188) = ((int32_t)(arg5));
        return;
        // 0x12bd09c..0x12bd0b8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12bd0b8 (12 bytes, 3 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bd0b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x18c) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x12bd0b8..0x12bd0c4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12bd1fc (312 bytes, 78 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bd1fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_165e784(arg0, ((int32_t)(arg2)), arg3);
        *(int64_t*)(arg0) = &vtable_PVZ2UIEditWidget;
        sub_63772c((arg0 + 408));
        Sexy_Widget_vfunc_53_0x14cc404(arg0, arg1);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x25759b8));
        arg0->vfunc_94(call_0_4, 0);
        arg0->vfunc_46(g_data_0x2513108, 5);
        *(int32_t*)((char*)(arg0) + 0x138) = 14;
        *(int32_t*)((char*)(arg0) + 0x140) = 12;
        auto call_0_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        sub_165ed64(arg0, *(int64_t*)((char*)(arg0) + 0x100), (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_0_7))));
        x0 = (int64_t)((arg0 + 192));
        x20 = (int64_t)(((int32_t)(arg5)));
        if (x0 != arg4) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            auto call_1_2 = sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? (arg4 + 4) : *(int64_t*)((char*)(arg4) + 0x10)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x174) = ((int32_t)((((int32_t)x20) & 1)));
        *(uint8_t*)((char*)(arg0) + 0x190) = 0;
        return x0;
        // 0x12bd1fc..0x12bd334: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x12bd3d0 (84 bytes, 21 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bd3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1692500(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIScrollingWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_PVZ2UIScrollingWidget + 776);
        auto call_0_2 = sub_63772c((arg0 + 488));
        return call_0_2;
        // 0x12bd3d0..0x12bd424: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12bdcd0 (636 bytes, 159 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bdcd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f;
        int64_t local_0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xb8)) + 0x8));
        x9 = (int64_t)(*(int64_t*)((arg0 + 0xb8)));
        x21 = (int64_t)((arg0 + 0xb8));
        if (x9 != x8) {
            if (x8 != x9) goto loc_12bdd64;
            goto loc_12bdeb0;
        }
        arg0->vfunc_44(1);
        sub_1555b3c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380), arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x8 != *(int64_t*)((char*)(arg0) + 0xb8)) {
            loc_12bdd64:
            ((RtObject*)(*(int64_t*)((char*)(x8) - 0x8)))->vfunc_18(1);
            arg1->vfunc_18(1);
            *(int32_t*)((char*)((arg0 + 0xd8)) - 0x8) = 0;
            *(int64_t*)((char*)((arg0 + 0xd8)) + 0x8) = *(int64_t*)((arg0 + 0xd8));
            x22 = (int64_t)((arg0 + 0xd8));
            x23 = (int64_t)TimeMgr::GetInstance();
            sub_a171bc(x22, 1);
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xe0)) - 0xc) = 0;
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xe0)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x23) + 0x18)));
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xe0)) - 0x4) = 4;
            x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            x27 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xe0) - *(int64_t*)((char*)(arg0) + 0xd8)));
            if (x23 == 0) {
                auto call_7_1 = operator_new@plt(104);
                memset@plt(call_7_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_7_1;
                *(int64_t*)(call_7_1) = &vtable_TimeMgr;
                x23 = (int64_t)(call_7_1);
            }
            s8 = (float)((*(float*)((char*)(x23) + 0x18) + 0.2f));
            if (x27 == -12) {
                *(int64_t*)((char*)(arg0) + 0xe0) = x26;
                x8 = (int64_t)(x26);
            } else {
                sub_a171bc(x22, 1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
                x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            }
            *(int32_t*)((char*)((x26 + (x8 - x26))) - 0xc) = 0xbf800000;
            *(float*)((char*)((x26 + (x8 - x26))) - 0x8) = s8;
            *(int32_t*)((char*)((x26 + (x8 - x26))) - 0x4) = 4;
            *(int32_t*)((char*)(arg0) + 0xf4) = 1;
            auto v11_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) - 0x8)) + 0x4c))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) - 0x8)) + 0x44))));
            arg1->vfunc_54(v11_1, 0);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        }
        loc_12bdeb0:
        if (x8 != *(int64_t*)((char*)(arg0) + 0xc8)) {
            *(int64_t*)(x8) = arg1;
            *(int64_t*)((char*)(arg0) + 0xc0) = (*(int64_t*)((char*)(arg0) + 0xc0) + 8);
        } else {
            sub_6b27dc(arg0, sp);
        }
        auto vcall_15_1 = arg0->vfunc_11(local_0);
        x0 = (int64_t)(vcall_15_1);
        if ((*(int64_t*)((char*)(arg0) + 0xc0) - *(int64_t*)((char*)(arg0) + 0xb8)) == 8) {
            auto vcall_16_1 = local_0->vfunc_18(0);
            x0 = (int64_t)(vcall_16_1);
        }
        return x0;
        // 0x12bdcd0..0x12bdf4c: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x12bdf4c (480 bytes, 120 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bdf4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(x0) + 0xb8) != *(int64_t*)((char*)(x0) + 0xc0)) {
            if ((x8 - x9) != 8) goto loc_12bdff0;
            ((RtObject*)(*(int64_t*)((char*)(x8) - 0x8)))->vfunc_44(0);
            sub_1555bc4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380), arg0);
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_19(*(int64_t*)((char*)(arg0) + 0xf8));
            x0 = (int64_t)(arg0);
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x160));
            goto loc_12be114;
        }
        return x0;
        loc_12bdff0:
        *(int32_t*)((char*)((arg0 + 0xd8)) - 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xd8)) + 0x8) = *(int64_t*)((arg0 + 0xd8));
        return sub_12be130();
        loc_12be114:
        return ((auto(*)(...))(x2))(x0);
        // 0x12bdf4c..0x12be12c: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x12be130 (8 bytes, 2 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12be130(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12be008(arg0);
        // 0x12be130..0x12be138: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12bf2a4 (484 bytes, 121 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bf2a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(712);
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, g_data_0x1c48058, 0);
        sub_153bc90(&local_8, 1);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_1, ((int32_t)(((int32_t)(arg0)))), arg1, &local_30, &local_8, call_0_4);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg6);
        x23 = (int64_t)(arg5);
        x24 = (int64_t)(arg4);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_63773c(&local_30, arg3, 1);
        sub_63773c(&local_8, arg4, 1);
        *(int32_t*)((char*)(x19) + 0x1a4) = 3;
        *(int64_t*)((char*)(x19) + 0x1f0) = local_50;
        *(__int128*)((char*)(x19) + 0x1d0) = *(__int128*)(&local_30);
        *(__int128*)((char*)(x19) + 0x1e0) = *(__int128*)(&local_40);
        *(int64_t*)((char*)(x19) + 0x240) = local_28;
        *(__int128*)((char*)(x19) + 0x220) = *(__int128*)(&local_8);
        *(__int128*)((char*)(x19) + 0x230) = *(__int128*)(&local_18);
        auto call_2_3 = strlen@plt(arg5);
        sub_5afa28((x19 + 656), arg5, call_2_3);
        auto call_2_5 = strlen@plt(arg6);
        sub_5afa28((x19 + 680), arg6, call_2_5);
        *(uint8_t*)((char*)(x19) + 0x289) = 0;
        sub_12baec0(x19);
        auto call_2_8 = sub_1523624(arg3);
        auto call_2_9 = sub_152362c(arg3);
        x19->vfunc_52(((int32_t)(*(int32_t*)(arg2))), ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))), ((int32_t)(((int32_t)(call_2_8)))), ((int32_t)(call_2_9)));
        return x19;
        // 0x12bf2a4..0x12bf488: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1315930 (304 bytes, 76 instructions, role=helper_d7, classCallers=56)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1315930(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 112));
        sub_14d90e4(&local_10, 0);
        sub_14d91c8((arg0 + 112), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_6 = RtObjectIdMgr_GetInstance_0x14ead90();
        sub_14d90fc(sp, &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_6, sp, /* sret_x8= */ &local_10);
        auto call_0_9 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_6);
        if (((call_0_9) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                sub_14ec7dc(x0, &local_10);
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_3_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_3_3);
        return x0;
        // 0x1315930..0x1315a60: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (5 unwind)
    }

    // helper @ 0x135a648 (44 bytes, 11 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135a648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) == ((int32_t)(*(int32_t*)((char*)(x1) + 0x30)))) {
            return ((uint64_t)(*(int64_t*)((char*)(x0) + 0x18)) < (uint64_t)(*(int64_t*)((char*)(x1) + 0x18)));
        }
        return ((((nzcv >> 3) & 1u) != (nzcv & 1u)));
        // 0x135a648..0x135a674: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x135a674 (112 bytes, 28 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135a674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(uint8_t*)(arg0))) == 0) {
            sub_135a8c4(*(int64_t*)((char*)(arg0) + 0x8), *(int64_t*)((char*)(arg0) + 0x10), sp);
            *(uint8_t*)(arg0) = 1;
        }
        return (arg0 + 8);
        // 0x135a674..0x135a6e4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x135a8c4 (1784 bytes, 446 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135a8c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_1c = 0, local_38 = 0, local_40 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x25 = 0x2492492492492493;
        x26 = 56;
        x27 = 0x6db6db6db6db6db7;
        loc_135a94c: // loop header
        x22 = (int64_t)((x20 - 56));
        x28 = (int64_t)((x20 - 112));
        loc_135a97c:
        x8 = (int64_t)((x20 - x21));
        x9 = (int64_t)((((int64_t)((x20 - x21)) >> 3) * x27));
        if ((uint64_t)((((int64_t)(x8) >> 3) * x27)) > (uint64_t)(5)) {
            if (x8 <= 391) goto loc_135ae3c;
            auto v6_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x8) >> 4)) * (unsigned __int128)(uint64_t)(x25)) >> 64));
            x23 = (int64_t)((x21 + (v6_1 * x26)));
            if (x8 >= 55945) {
                auto v7_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x8) >> 5)) * (unsigned __int128)(uint64_t)(x25)) >> 64));
                auto call_7_2 = sub_135b3dc(x21, (x21 + (v7_1 * x26)), x23, (x23 + (v7_1 * x26)), x22, arg2);
                x0 = (int64_t)(call_7_2);
            } else {
                auto call_8_1 = sub_135afbc(x21, x23, x22, arg2);
                x0 = (int64_t)(call_8_1);
            }
            auto vcall_9_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x21, x23);
            x24 = (int64_t)(((int32_t)x0));
            if (((vcall_9_1) & 1) != 0) {
                x26 = (int64_t)(x22);
            } else {
                x26 = (int64_t)(x28);
                if (x21 == x26) goto loc_135ac20;
                loc_135aa1c: // loop header
                auto vcall_12_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x26, x23);
                if (((vcall_12_1) & 1) == 0) {
                    x26 = (int64_t)((x26 - 56));
                    if (x21 != x26) goto loc_135aa1c;
                    goto loc_135ac20;
                }
                *(__int128*)(&local_1c) = *(__int128*)((char*)(x21) + 0x14);
                *(__int128*)(&local_10) = *(__int128*)((char*)(x21) + 0x8);
                *(__int128*)((char*)(x21) + 0x14) = *(__int128*)((char*)(x26) + 0x14);
                *(__int128*)((char*)(x21) + 0x8) = *(__int128*)((char*)(x26) + 0x8);
                *(int64_t*)((char*)(x21) + 0x28) = *(int64_t*)((char*)(x26) + 0x28);
                *(int32_t*)((char*)(x21) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x26) + 0x30)));
                *(__int128*)((char*)(x26) + 0x14) = *(__int128*)(&local_1c);
                *(int64_t*)((char*)(x26) + 0x28) = *(int64_t*)((char*)(x21) + 0x28);
                *(int32_t*)((char*)(x26) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x30)));
                *(__int128*)((char*)(x26) + 0x8) = *(__int128*)(&local_10);
                x24 = (int64_t)((((int32_t)x24) + 1));
            }
            x25 = (int64_t)((x21 + 56));
            if ((uint64_t)(x25) >= (uint64_t)(x26)) {
            } else {
                loc_135ab00:
                x27 = (int64_t)((x25 - 56));
                do {
                    auto vcall_20_1 = ((auto(*)(...))(*(int64_t*)(arg2)))((x27 + 56), x23);
                    x27 = (int64_t)((x27 + 56));
                } while (((vcall_20_1) & 1) != 0);
                x25 = (int64_t)((x27 + 56));
                do {
                    auto vcall_22_1 = ((auto(*)(...))(*(int64_t*)(arg2)))((x26 - 56), x23);
                    x26 = (int64_t)((x26 - 56));
                } while (((vcall_22_1) & 1) == 0);
                if ((uint64_t)(x27) <= (uint64_t)(x26)) goto loc_135aaa4;
                x25 = (int64_t)(x27);
                x27 = 0x6db6db6db6db6db7;
            }
            x26 = 56;
            if (x25 != x23) {
                auto vcall_26_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x23, x25);
                if (((vcall_26_1) & 1) != 0) {
                    *(__int128*)(&local_1c) = *(__int128*)((char*)(x25) + 0x14);
                    *(__int128*)(&local_10) = *(__int128*)((char*)(x25) + 0x8);
                    *(__int128*)((char*)(x25) + 0x14) = *(__int128*)((char*)(x23) + 0x14);
                    *(__int128*)((char*)(x25) + 0x8) = *(__int128*)((char*)(x23) + 0x8);
                    *(int64_t*)((char*)(x25) + 0x28) = *(int64_t*)((char*)(x23) + 0x28);
                    *(int32_t*)((char*)(x25) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x23) + 0x30)));
                    *(__int128*)((char*)(x23) + 0x14) = *(__int128*)(&local_1c);
                    *(int64_t*)((char*)(x23) + 0x28) = *(int64_t*)((char*)(x25) + 0x28);
                    *(int32_t*)((char*)(x23) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x30)));
                    *(__int128*)((char*)(x23) + 0x8) = *(__int128*)(&local_10);
                    x24 = (int64_t)((((int32_t)x24) + 1));
                }
            }
            if (((int32_t)x24) == 0) {
                auto call_29_1 = sub_135b614(x21, x25, arg2);
                auto call_29_2 = sub_135b614((x25 + 56), x20, arg2);
                x0 = (int64_t)(call_29_2);
                x23 = (int64_t)((x25 + 56));
                x24 = (int64_t)(((int32_t)(call_29_1)));
                if (((x0) & 1) != 0) goto loc_135ad80;
                if ((((int32_t)x24) & 1) != 0) goto loc_135ada4;
            }
            if ((((int64_t)((x25 - x21)) >> 3) * x27) < (((int64_t)((x20 - x25)) >> 3) * x27)) goto loc_135a958;
            goto loc_135a928;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1c380f4) + (x9 << 2)) + g_data_0x1c380f4)))(x0);
        loc_135a928: // loop header
        auto call_1_1 = sub_135a8c4((x25 + 56), x20, arg2);
        x0 = (int64_t)(call_1_1);
        x20 = (int64_t)(x25);
        x25 = 0x2492492492492493;
        goto loc_135a94c;
        loc_135a958: // loop header
        auto call_3_1 = sub_135a8c4(x21, x25, arg2);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)((x25 + 56));
        x25 = 0x2492492492492493;
        goto loc_135a97c;
        loc_135aaa4: // loop header
        *(__int128*)(&local_1c) = *(__int128*)((char*)(x27) + 0x14);
        *(__int128*)(&local_10) = *(__int128*)((char*)(x27) + 0x8);
        *(__int128*)((char*)(x27) + 0x14) = *(__int128*)((char*)(x26) + 0x14);
        *(__int128*)((char*)(x27) + 0x8) = *(__int128*)((char*)(x26) + 0x8);
        *(int64_t*)((char*)(x27) + 0x28) = *(int64_t*)((char*)(x26) + 0x28);
        *(int32_t*)((char*)(x27) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x26) + 0x30)));
        *(__int128*)((char*)(x26) + 0x14) = *(__int128*)(&local_1c);
        *(int64_t*)((char*)(x26) + 0x28) = *(int64_t*)((char*)(x27) + 0x28);
        *(int32_t*)((char*)(x26) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x27) + 0x30)));
        *(__int128*)((char*)(x26) + 0x8) = *(__int128*)(&local_10);
        x23 = (int64_t)(((x23 == x27) ? x26 : x23));
        x24 = (int64_t)((((int32_t)x24) + 1));
        goto loc_135ab00;
        loc_135ac20:
        auto vcall_33_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x21, x22);
        x0 = (int64_t)(vcall_33_1);
        x23 = (int64_t)((x21 + 56));
        x26 = 56;
        if (((x0) & 1) == 0) {
            if (x23 == x22) goto loc_135af80;
            x23 = (int64_t)((x21 + 112));
            loc_135ac48: // loop header
            auto vcall_36_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x21, (x23 - 56));
            x0 = (int64_t)(vcall_36_1);
            if (((x0) & 1) == 0) {
                x23 = (int64_t)((x23 + 56));
                if (x20 != x23) goto loc_135ac48;
                goto loc_135af80;
            }
            *(__int128*)(&local_1c) = *(__int128*)((char*)(x23) - 0x24);
            *(__int128*)(&local_10) = *(__int128*)((char*)(x23) - 0x30);
            *(__int128*)((char*)(x23) - 0x24) = *(__int128*)((char*)(x20) - 0x24);
            *(__int128*)((char*)(x23) - 0x30) = *(__int128*)((char*)(x20) - 0x30);
            *(int64_t*)((char*)(x23) - 0x10) = *(int64_t*)((char*)(x20) - 0x10);
            *(int32_t*)((char*)(x23) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) - 0x8)));
            *(__int128*)((char*)(x20) - 0x24) = *(__int128*)(&local_1c);
            *(int64_t*)((char*)(x20) - 0x10) = *(int64_t*)((char*)(x23) - 0x10);
            *(int32_t*)((char*)(x20) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x23) - 0x8)));
            *(__int128*)((char*)(x20) - 0x30) = *(__int128*)(&local_10);
        }
        if (x23 == x22) {
        } else {
            loc_135ad18: // loop header
            auto vcall_43_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x21, x23);
            x23 = (int64_t)((x23 + 56));
            if (((vcall_43_1) & 1) == 0) goto loc_135ad18;
            x24 = (int64_t)((x23 - 56));
            do {
                auto vcall_45_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x21, (x22 - 56));
                x0 = (int64_t)(vcall_45_1);
                x22 = (int64_t)((x22 - 56));
            } while (((x0) & 1) != 0);
            if ((uint64_t)(x24) < (uint64_t)(x22)) goto loc_135acc8;
            x8 = 4;
            x21 = (int64_t)(x24);
            loc_135ad5c: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_135a94c;
            }
        }
        loc_135af80:
        return x0;
        loc_135acc8: // loop header
        *(__int128*)(&local_1c) = *(__int128*)((char*)(x23) - 0x24);
        *(__int128*)(&local_10) = *(__int128*)((char*)(x23) - 0x30);
        *(__int128*)((char*)(x23) - 0x24) = *(__int128*)((char*)(x22) + 0x14);
        *(__int128*)((char*)(x23) - 0x30) = *(__int128*)((char*)(x22) + 0x8);
        *(int64_t*)((char*)(x23) - 0x10) = *(int64_t*)((char*)(x22) + 0x28);
        *(int32_t*)((char*)(x23) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x30)));
        *(__int128*)((char*)(x22) + 0x14) = *(__int128*)(&local_1c);
        *(int64_t*)((char*)(x22) + 0x28) = *(int64_t*)((char*)(x23) - 0x10);
        *(int32_t*)((char*)(x22) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x23) - 0x8)));
        *(__int128*)((char*)(x22) + 0x8) = *(__int128*)(&local_10);
        goto loc_135ad18;
        loc_135ad80:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x20 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x20 : x25));
        x25 = 0x2492492492492493;
        goto loc_135ad5c;
        loc_135ada4:
        x8 = 2;
        x21 = (int64_t)(x23);
        x25 = 0x2492492492492493;
        goto loc_135ad5c;
        loc_135ae3c:
        auto call_56_1 = sub_135afbc(x21, (x21 + 56), (x21 + 112), arg2);
        x0 = (int64_t)(call_56_1);
        x22 = (int64_t)((x21 + 168));
        x23 = (int64_t)((x21 + 112));
        if (x22 != x20) {
            x24 = 0;
            x25 = (int64_t)(((char*)(&local_10) + 8));
            do {
                auto vcall_58_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x22, x23);
                x0 = (int64_t)(vcall_58_1);
                if (((x0) & 1) != 0) {
                    *(__int128*)((char*)(x25) + 0xc) = *(__int128*)((char*)(x22) + 0x14);
                    *(__int128*)(x25) = *(__int128*)((char*)(x22) + 0x8);
                    local_38 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                    local_40 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x30))));
                    x27 = (int64_t)(x24);
                    loc_135aeb4: // loop header
                    *(__int128*)((char*)((x21 + x27)) + 0xbc) = *(__int128*)((char*)((x21 + x27)) + 0x84);
                    *(__int128*)((char*)((x21 + x27)) + 0xb0) = *(__int128*)((char*)((x21 + x27)) + 0x78);
                    *(int64_t*)((char*)((x21 + x27)) + 0xd0) = *(int64_t*)((char*)((x21 + x27)) + 0x98);
                    *(int32_t*)((char*)((x21 + x27)) + 0xd8) = ((int32_t)(*(int32_t*)((char*)((x21 + x27)) + 0xa0)));
                    x23 = (int64_t)((x21 + x27));
                    if (x27 != -112) {
                        auto vcall_61_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(&local_10, (x23 + 56));
                        x0 = (int64_t)(vcall_61_1);
                        x27 = (int64_t)((x27 - 56));
                        if (((x0) & 1) != 0) goto loc_135aeb4;
                    }
                    *(__int128*)((char*)(x23) + 0x84) = *(__int128*)((char*)(x25) + 0xc);
                    *(__int128*)((char*)(x23) + 0x78) = *(__int128*)(x25);
                    *(int64_t*)((char*)(x23) + 0x98) = local_38;
                    *(int32_t*)((char*)(x23) + 0xa0) = ((int32_t)(local_40));
                }
                int64_t prev_x22_63 = x22;
                x22 = (int64_t)((x22 + 56));
                x23 = (int64_t)(prev_x22_63);
                x24 = (int64_t)((x24 + 56));
            } while (x23 != x20);
        }
        goto loc_135af80;
        // 0x135a8c4..0x135afbc: 446 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 71 basic blocks (4 unwind)
    }

    // helper @ 0x135afbc (604 bytes, 151 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135afbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_0 = 0, local_c = 0;
        auto vcall_0_1 = ((auto(*)(...))(*(int64_t*)(arg3)))(arg1, arg0);
        auto vcall_0_2 = ((auto(*)(...))(*(int64_t*)(arg3)))(arg2, arg1);
        x0 = (int64_t)(vcall_0_2);
        if ((((int32_t)(((int32_t)(vcall_0_1)))) & 1) != 0) {
            *(__int128*)(&local_c) = *(__int128*)((char*)(arg0) + 0x14);
            *(__int128*)(&local_0) = *(__int128*)((char*)(arg0) + 0x8);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x10 = (int64_t)((arg0 + 8));
            if ((((int32_t)x0) & 1) == 0) goto loc_135b138;
            *(__int128*)((char*)(x10) + 0xc) = *(__int128*)((char*)(arg2) + 0x14);
            *(__int128*)(x10) = *(__int128*)((char*)(arg2) + 0x8);
            *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
            *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
            *(__int128*)((char*)(arg2) + 0x14) = *(__int128*)(&local_c);
            *(int64_t*)((char*)(arg2) + 0x28) = x9;
            *(int32_t*)((char*)(arg2) + 0x30) = ((int32_t)x8);
            *(__int128*)((char*)(arg2) + 0x8) = *(__int128*)(&local_0);
            x0 = 1;
            goto loc_135b1ec;
        }
        if ((((int32_t)x0) & 1) != 0) {
            *(__int128*)(&local_c) = *(__int128*)((char*)(arg1) + 0x14);
            *(__int128*)(&local_0) = *(__int128*)((char*)(arg1) + 0x8);
            *(__int128*)((char*)(arg1) + 0x14) = *(__int128*)((char*)(arg2) + 0x14);
            *(__int128*)((char*)(arg1) + 0x8) = *(__int128*)((char*)(arg2) + 0x8);
            *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
            *(int32_t*)((char*)(arg1) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
            *(__int128*)((char*)(arg2) + 0x14) = *(__int128*)(&local_c);
            *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            *(int32_t*)((char*)(arg2) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
            *(__int128*)((char*)(arg2) + 0x8) = *(__int128*)(&local_0);
            auto vcall_4_1 = ((auto(*)(...))(*(int64_t*)(arg3)))(arg1, arg0);
            if (((vcall_4_1) & 1) == 0) goto loc_135b1e8;
            *(__int128*)(&local_c) = *(__int128*)((char*)(arg0) + 0x14);
            *(__int128*)(&local_0) = *(__int128*)((char*)(arg0) + 0x8);
            *(__int128*)((char*)(arg0) + 0x14) = *(__int128*)((char*)((arg1 + 8)) + 0xc);
            *(__int128*)((char*)(arg0) + 0x8) = *(__int128*)((arg1 + 8));
            *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
            *(__int128*)((char*)((arg1 + 8)) + 0xc) = *(__int128*)(&local_c);
            *(__int128*)((arg1 + 8)) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg0) + 0x28);
            *(int32_t*)((char*)(arg1) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x30)));
            loc_135b1d8:
            x0 = 2;
            goto loc_135b1ec;
        }
        x0 = 0;
        loc_135b1ec:
        return x0;
        loc_135b138:
        *(__int128*)((char*)(x10) + 0xc) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)(x10) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
        *(__int128*)((char*)(arg1) + 0x14) = *(__int128*)(&local_c);
        *(int64_t*)((char*)(arg1) + 0x28) = x9;
        *(int32_t*)((char*)(arg1) + 0x30) = ((int32_t)x8);
        *(__int128*)((char*)(arg1) + 0x8) = *(__int128*)(&local_0);
        auto vcall_6_1 = ((auto(*)(...))(*(int64_t*)(arg3)))(arg2, arg1);
        if (((vcall_6_1) & 1) != 0) {
            *(__int128*)(&local_c) = *(__int128*)((char*)((arg1 + 8)) + 0xc);
            *(__int128*)(&local_0) = *(__int128*)((arg1 + 8));
            *(__int128*)((char*)((arg1 + 8)) + 0xc) = *(__int128*)((char*)(arg2) + 0x14);
            *(__int128*)((arg1 + 8)) = *(__int128*)((char*)(arg2) + 0x8);
            *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
            *(int32_t*)((char*)(arg1) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
            *(__int128*)((char*)(arg2) + 0x14) = *(__int128*)(&local_c);
            *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            *(int32_t*)((char*)(arg2) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
            *(__int128*)((char*)(arg2) + 0x8) = *(__int128*)(&local_0);
            goto loc_135b1d8;
        }
        loc_135b1e8:
        x0 = 1;
        goto loc_135b1ec;
        // 0x135afbc..0x135b218: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x135b218 (452 bytes, 113 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135b218(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_c = 0;
        auto call_0_1 = sub_135afbc(arg0, arg1, arg2, arg4);
        auto vcall_0_2 = ((auto(*)(...))(*(int64_t*)(arg4)))(arg3, arg2);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((vcall_0_2) & 1) != 0) {
            *(__int128*)(&local_c) = *(__int128*)((char*)(arg2) + 0x14);
            *(__int128*)(&local_0) = *(__int128*)((char*)(arg2) + 0x8);
            *(__int128*)((char*)(arg2) + 0x14) = *(__int128*)((char*)(arg3) + 0x14);
            *(__int128*)((char*)(arg2) + 0x8) = *(__int128*)((char*)(arg3) + 0x8);
            *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg3) + 0x28);
            *(int32_t*)((char*)(arg2) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg3) + 0x30)));
            *(__int128*)((char*)(arg3) + 0x14) = *(__int128*)(&local_c);
            *(int64_t*)((char*)(arg3) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
            *(int32_t*)((char*)(arg3) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
            *(__int128*)((char*)(arg3) + 0x8) = *(__int128*)(&local_0);
            auto vcall_1_1 = ((auto(*)(...))(*(int64_t*)(arg4)))(arg2, arg1);
            if (((vcall_1_1) & 1) != 0) {
                *(__int128*)(&local_c) = *(__int128*)((char*)(arg1) + 0x14);
                *(__int128*)(&local_0) = *(__int128*)((char*)(arg1) + 0x8);
                *(__int128*)((char*)(arg1) + 0x14) = *(__int128*)((char*)((arg2 + 8)) + 0xc);
                *(__int128*)((char*)(arg1) + 0x8) = *(__int128*)((arg2 + 8));
                *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
                *(int32_t*)((char*)(arg1) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
                *(__int128*)((char*)((arg2 + 8)) + 0xc) = *(__int128*)(&local_c);
                *(__int128*)((arg2 + 8)) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
                *(int32_t*)((char*)(arg2) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
                auto vcall_2_1 = ((auto(*)(...))(*(int64_t*)(arg4)))(arg1, arg0);
                if (((vcall_2_1) & 1) == 0) goto loc_135b3a4;
                *(__int128*)(&local_c) = *(__int128*)((char*)(arg0) + 0x14);
                *(__int128*)(&local_0) = *(__int128*)((char*)(arg0) + 0x8);
                *(__int128*)((char*)(arg0) + 0x14) = *(__int128*)((char*)((arg1 + 8)) + 0xc);
                *(__int128*)((char*)(arg0) + 0x8) = *(__int128*)((arg1 + 8));
                *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
                *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
                *(__int128*)((char*)((arg1 + 8)) + 0xc) = *(__int128*)(&local_c);
                *(__int128*)((arg1 + 8)) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg0) + 0x28);
                *(int32_t*)((char*)(arg1) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x30)));
                x19 = (int64_t)((((int32_t)x19) + 3));
                goto loc_135b3a8;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_135b3a8:
        return ((int32_t)x19);
        loc_135b3a4:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_135b3a8;
        // 0x135b218..0x135b3dc: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x135b3dc (568 bytes, 142 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135b3dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_c = 0;
        auto call_0_1 = sub_135b218(arg0, arg1, arg2, arg3, arg5);
        auto vcall_0_2 = ((auto(*)(...))(*(int64_t*)(arg5)))(arg4, arg3);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((vcall_0_2) & 1) != 0) {
            *(__int128*)(&local_c) = *(__int128*)((char*)(arg3) + 0x14);
            *(__int128*)(&local_0) = *(__int128*)((char*)(arg3) + 0x8);
            *(__int128*)((char*)(arg3) + 0x14) = *(__int128*)((char*)(arg4) + 0x14);
            *(__int128*)((char*)(arg3) + 0x8) = *(__int128*)((char*)(arg4) + 0x8);
            *(int64_t*)((char*)(arg3) + 0x28) = *(int64_t*)((char*)(arg4) + 0x28);
            *(int32_t*)((char*)(arg3) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg4) + 0x30)));
            *(__int128*)((char*)(arg4) + 0x14) = *(__int128*)(&local_c);
            *(int64_t*)((char*)(arg4) + 0x28) = *(int64_t*)((char*)(arg3) + 0x28);
            *(int32_t*)((char*)(arg4) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg3) + 0x30)));
            *(__int128*)((char*)(arg4) + 0x8) = *(__int128*)(&local_0);
            auto vcall_1_1 = ((auto(*)(...))(*(int64_t*)(arg5)))(arg3, arg2);
            if (((vcall_1_1) & 1) != 0) {
                *(__int128*)(&local_c) = *(__int128*)((char*)(arg2) + 0x14);
                *(__int128*)(&local_0) = *(__int128*)((char*)(arg2) + 0x8);
                *(__int128*)((char*)(arg2) + 0x14) = *(__int128*)((char*)((arg3 + 8)) + 0xc);
                *(__int128*)((char*)(arg2) + 0x8) = *(__int128*)((arg3 + 8));
                *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg3) + 0x28);
                *(int32_t*)((char*)(arg2) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg3) + 0x30)));
                *(__int128*)((char*)((arg3 + 8)) + 0xc) = *(__int128*)(&local_c);
                *(__int128*)((arg3 + 8)) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(arg3) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
                *(int32_t*)((char*)(arg3) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
                auto vcall_2_1 = ((auto(*)(...))(*(int64_t*)(arg5)))(arg2, arg1);
                if (((vcall_2_1) & 1) == 0) goto loc_135b5d4;
                *(__int128*)(&local_c) = *(__int128*)((char*)(arg1) + 0x14);
                *(__int128*)(&local_0) = *(__int128*)((char*)(arg1) + 0x8);
                *(__int128*)((char*)(arg1) + 0x14) = *(__int128*)((char*)((arg2 + 8)) + 0xc);
                *(__int128*)((char*)(arg1) + 0x8) = *(__int128*)((arg2 + 8));
                *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
                *(int32_t*)((char*)(arg1) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
                *(__int128*)((char*)((arg2 + 8)) + 0xc) = *(__int128*)(&local_c);
                *(__int128*)((arg2 + 8)) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
                *(int32_t*)((char*)(arg2) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
                auto vcall_3_1 = ((auto(*)(...))(*(int64_t*)(arg5)))(arg1, arg0);
                if (((vcall_3_1) & 1) == 0) goto loc_135b5dc;
                *(__int128*)(&local_c) = *(__int128*)((char*)(arg0) + 0x14);
                *(__int128*)(&local_0) = *(__int128*)((char*)(arg0) + 0x8);
                *(__int128*)((char*)(arg0) + 0x14) = *(__int128*)((char*)((arg1 + 8)) + 0xc);
                *(__int128*)((char*)(arg0) + 0x8) = *(__int128*)((arg1 + 8));
                *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
                *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
                *(__int128*)((char*)((arg1 + 8)) + 0xc) = *(__int128*)(&local_c);
                *(__int128*)((arg1 + 8)) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg0) + 0x28);
                *(int32_t*)((char*)(arg1) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x30)));
                x19 = (int64_t)((((int32_t)x19) + 4));
                goto loc_135b5e0;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_135b5e0:
        return ((int32_t)x19);
        loc_135b5d4:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_135b5e0;
        loc_135b5dc:
        x19 = (int64_t)((((int32_t)x19) + 3));
        goto loc_135b5e0;
        // 0x135b3dc..0x135b614: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x135b614 (648 bytes, 162 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135b614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_1c = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x8 = (int64_t)((((int64_t)((arg1 - arg0)) >> 3) * 0x6db6db6db6db6db7));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3810c) + (x8 << 2)) + g_data_0x1c3810c)))))) { // jump table @ 0x1c3810c
                case 0: case 1: goto loc_135b864;
                case 2: goto loc_135b688;
                case 3: goto loc_135b6f4;
                case 4: goto loc_135b848;
                case 5: goto loc_135b828;
                default: goto loc_135b70c;
            }
            loc_135b864:
            return x0;
        }
        loc_135b70c:
        sub_135afbc(arg0, (arg0 + 56), (arg0 + 112), arg2);
        x8 = (int64_t)((arg0 + 168));
        x22 = (int64_t)((arg0 + 112));
        if (x8 != arg1) {
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
            x25 = 0;
            x26 = (int64_t)(((char*)(&local_10) + 8));
            x27 = 0;
            do {
                auto vcall_7_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x8, x22);
                x22 = (int64_t)(x8);
                if (((vcall_7_1) & 1) != 0) {
                    *(__int128*)((char*)(x26) + 0xc) = *(__int128*)((char*)(x22) + 0x14);
                    *(__int128*)(x26) = *(__int128*)((char*)(x22) + 0x8);
                    local_10 = (int64_t)(local_8);
                    local_38 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                    local_40 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x30))));
                    x24 = (int64_t)(x27);
                    loc_135b794: // loop header
                    *(__int128*)((char*)((arg0 + x24)) + 0xbc) = *(__int128*)((char*)((arg0 + x24)) + 0x84);
                    *(__int128*)((char*)((arg0 + x24)) + 0xb0) = *(__int128*)((char*)((arg0 + x24)) + 0x78);
                    *(int64_t*)((char*)((arg0 + x24)) + 0xd0) = *(int64_t*)((char*)((arg0 + x24)) + 0x98);
                    *(int32_t*)((char*)((arg0 + x24)) + 0xd8) = ((int32_t)(*(int32_t*)((char*)((arg0 + x24)) + 0xa0)));
                    x28 = (int64_t)((arg0 + x24));
                    if (x24 != -112) {
                        auto vcall_10_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(&local_10, (x28 + 56));
                        x24 = (int64_t)((x24 - 56));
                        if (((vcall_10_1) & 1) != 0) goto loc_135b794;
                    }
                    *(__int128*)((char*)(x28) + 0x84) = *(__int128*)((char*)(x26) + 0xc);
                    *(__int128*)((char*)(x28) + 0x78) = *(__int128*)(x26);
                    *(int64_t*)((char*)(x28) + 0x98) = local_38;
                    *(int32_t*)((char*)(x28) + 0xa0) = ((int32_t)(local_40));
                    x0 = (int64_t)(((x22 + 56) == arg1));
                    x25 = (int64_t)((((int32_t)x25) + 1));
                    if (((int32_t)(x25)) == 8) goto loc_135b864;
                }
                x0 = 1;
                x8 = (int64_t)((x22 + 56));
                x27 = (int64_t)((x27 + 56));
            } while (x8 != arg1);
            goto loc_135b864;
        }
        loc_135b860:
        x0 = 1;
        goto loc_135b864;
        loc_135b688:
        auto vcall_2_1 = ((auto(*)(...))(*(int64_t*)(arg2)))((arg1 - 56), arg0);
        if (((vcall_2_1) & 1) != 0) {
            *(__int128*)(&local_1c) = *(__int128*)((char*)(arg0) + 0x14);
            *(__int128*)(&local_10) = *(__int128*)((char*)(arg0) + 0x8);
            *(__int128*)((char*)(arg0) + 0x14) = *(__int128*)((char*)(arg1) - 0x24);
            *(__int128*)((char*)(arg0) + 0x8) = *(__int128*)((char*)(arg1) - 0x30);
            *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) - 0x10);
            *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) - 0x8)));
            *(__int128*)((char*)(arg1) - 0x24) = *(__int128*)(&local_1c);
            *(int64_t*)((char*)(arg1) - 0x10) = *(int64_t*)((char*)(arg0) + 0x28);
            *(int32_t*)((char*)(arg1) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x30)));
            *(__int128*)((char*)(arg1) - 0x30) = *(__int128*)(&local_10);
            x0 = 1;
            goto loc_135b864;
        }
        goto loc_135b860;
        loc_135b6f4:
        sub_135afbc(arg0, (arg0 + 56), (arg1 - 56), arg2);
        goto loc_135b860;
        loc_135b828:
        sub_135b3dc(arg0, (arg0 + 56), (arg0 + 112), (arg0 + 168), (arg1 - 56), arg2);
        goto loc_135b860;
        loc_135b848:
        sub_135b218(arg0, (arg0 + 56), (arg0 + 112), (arg1 - 56), arg2);
        goto loc_135b860;
        // 0x135b614..0x135b89c: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x1381f88 (156 bytes, 39 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1381f88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = arg1;
        x0 = (int64_t)((arg0 + 280));
        if (x0 != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v1_1);
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x18))) & 1) == 0) ? (arg2 + 25) : *(int64_t*)((char*)(arg2) + 0x28));
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x18)) >> 1) : *(int64_t*)((char*)(arg2) + 0x20));
            sub_5afa28((arg0 + 304), v1_3, v1_4);
            auto v1_6 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x30))) & 1) == 0) ? (arg2 + 49) : *(int64_t*)((char*)(arg2) + 0x40));
            auto v1_7 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x30)) >> 1) : *(int64_t*)((char*)(arg2) + 0x38));
            auto call_1_8 = sub_5afa28((arg0 + 328), v1_6, v1_7);
            x0 = (int64_t)(call_1_8);
        }
        *(int64_t*)((char*)(arg0) + 0x160) = *(int64_t*)((char*)(arg2) + 0x48);
        return x0;
        // 0x1381f88..0x1382024: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1382234 (152 bytes, 38 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1382234(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
        x19 = (int64_t)((arg0 + 368));
        if (x19 != x0) {
            if (x0 == 0) goto loc_1382278;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1382274;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1382274:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_1382278:
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x8 != 0) {
            if (arg1 == x8) goto loc_13822a0;
            *(int64_t*)((char*)(arg0) + 0x190) = x8;
            *(int64_t*)((char*)(arg1) + 0x20) = 0;
            goto loc_13822b8;
        }
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        loc_13822b8:
        return x0;
        loc_13822a0:
        *(int64_t*)((char*)(arg0) + 0x190) = x19;
        auto vcall_9_1 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(x19);
        x0 = (int64_t)(vcall_9_1);
        goto loc_13822b8;
        // 0x1382234..0x13822cc: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x13828d4 (432 bytes, 108 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13828d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_20 = 0;
        std::string sso_10 = "AccountLinkedCheckbox";
        *(__int128*)(&local_0) = *(__int128*)("AccountLinkedCheckbox");
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_10);
        call_0_1->vfunc_18(1);
        local_10 = 0;
        local_20 = 0;
        local_10 = 42;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        auto call_2_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_10);
        sub_8f61a8(call_2_1, *(uint8_t*)((char*)(arg0) + 0x160));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "AccountLinkButton";
        sub_81cc84(arg0, &sso_10, (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x160))) == 0));
        sso_10 = "AccountLinkedBorder";
        auto call_6_1 = sub_81cc84(arg0, &sso_10, *(uint8_t*)((char*)(arg0) + 0x160));
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x13828d4..0x1382a84: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x1382a84 (156 bytes, 39 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1382a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_int);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1382b20);
        auto call_0_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0xc70954, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x1382a84..0x1382b20: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1382b20 (36 bytes, 9 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1382b20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x164))) == ((int32_t)(arg1))) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x160))) == 0) goto loc_1382b38;
        }
        return x0;
        loc_1382b38:
        *(uint8_t*)((char*)(x0) + 0x160) = 1;
        return sub_13828d4(x0);
        // 0x1382b20..0x1382b44: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1382b9c (28 bytes, 7 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1382b9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1382b9c..0x1382bb8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1387010 (956 bytes, 239 instructions, role=helper_d7, classCallers=6)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1387010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_50 = 0, local_60 = 0, local_8 = 0, local_80 = 0;
        auto call_0_1 = sub_1387c20((arg0 + 8));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg4);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)((arg0 + 8));
        x24 = (int64_t)(arg3);
        if ((arg0 + 16) != x0) {
            if (arg3 != 0) {
                *(int32_t*)(arg3) = ((int32_t)(*(int32_t*)((char*)(x0) + 0x8c)));
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x78));
            goto loc_1387348;
        }
        auto v4_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v4_1 != 0) {
            local_60 = (int64_t)(&vtable_OnlineImageInfo);
            local_80 = 0;
            auto call_5_1 = sub_1387d30(x23, &local_10, arg1);
            x8 = (int64_t)(*(int64_t*)(call_5_1));
            x24 = (int64_t)(call_5_1);
            if (x8 == 0) {
                sub_1387e48(x23, g_data_0x1c3a6b1, &local_8, sp, /* sret_x8= */ &local_18);
                *(int64_t*)(local_18) = 0;
                *(int64_t*)((char*)(local_18) + 0x8) = 0;
                *(int64_t*)((char*)(local_18) + 0x10) = local_10;
                *(int64_t*)(x24) = local_18;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x23)));
                if (x8 != 0) {
                    *(int64_t*)(x23) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
                *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
                x8 = (int64_t)(local_18);
            }
            sub_13873cc((x8 + 64), &local_60);
            OnlineImageInfo_vfunc_0_0xcb4dc8(&local_60);
            auto call_9_3 = sub_1387d30(x23, &local_18, arg1);
            x24 = (int64_t)(call_9_3);
            x26 = (int64_t)(*(int64_t*)(call_9_3));
            if (*(int64_t*)(x24) == 0) {
                sub_1387e48(x23, g_data_0x1c3a6b1, &local_10, &local_8, /* sret_x8= */ &local_60);
                *(int64_t*)(local_60) = 0;
                *(int64_t*)((char*)(local_60) + 0x8) = 0;
                *(int64_t*)((char*)(local_60) + 0x10) = local_18;
                *(int64_t*)(x24) = local_60;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x23)));
                if (x8 != 0) {
                    *(int64_t*)(x23) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
                *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
            }
            x0 = (int64_t)((x26 + 72));
            if (x0 != arg1) {
                auto v14_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v14_1);
            }
            *(int32_t*)(&g_data_0x2592298) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x2592298))) + 1)));
            *(int32_t*)((char*)(x26) + 0x88) = ((int32_t)(*(int32_t*)(&g_data_0x2592298)));
            x0 = (int64_t)((x26 + 96));
            if (x0 != arg2) {
                auto v16_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v16_1);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
            if (x0 != 0) {
                if (arg4 == x0) goto loc_1387270;
                auto vcall_19_1 = x0->vfunc_2();
                local_50 = (int64_t)(vcall_19_1);
                x0 = (int64_t)(vcall_19_1);
                x21 = (int64_t)((x26 + 160));
                if (x0 != 0) goto loc_1387294;
                goto loc_1387264;
            }
            local_50 = 0;
            x21 = (int64_t)((x26 + 160));
            loc_1387264: // loop header
            local_80 = 0;
            x23 = (int64_t)(&local_60);
            loc_13872d0:
            sub_d24354(&local_60, x21);
            x0 = (int64_t)(local_80);
            x22 = (int64_t)((x26 + 64));
            if (x23 != x0) {
                if (x0 == 0) goto loc_1387308;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1387304;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_1387304:
            ((auto(*)(...))(x8))(x0);
            loc_1387308:
            x0 = (int64_t)(local_50);
            if (&local_30 != x0) {
                if (x0 == 0) goto loc_1387334;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1387330;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_1387330:
            ((auto(*)(...))(x8))(x0);
            loc_1387334:
            sub_1387504(arg0, arg1, x22);
        }
        x0 = 0;
        loc_1387348:
        return x0;
        loc_1387270:
        local_50 = (int64_t)(&local_30);
        x0->vfunc_3(&local_30);
        x0 = (int64_t)(local_50);
        x21 = (int64_t)((x26 + 160));
        if (x0 == 0) goto loc_1387264;
        loc_1387294:
        if (&local_30 != x0) {
            auto vcall_25_1 = x0->vfunc_2();
            local_80 = (int64_t)(vcall_25_1);
            x23 = (int64_t)(&local_60);
        } else {
            x0->vfunc_3(&local_60);
            x23 = (int64_t)(&local_60);
        }
        goto loc_13872d0;
        // 0x1387010..0x13873cc: 239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 47 basic blocks (2 unwind)
    }

    // helper @ 0x13873cc (312 bytes, 78 instructions, role=helper_d8, classCallers=6)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13873cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0;
        x20 = (int64_t)(arg1);
        if (arg0 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((arg0 + 8), v1_1, v1_2);
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? (arg1 + 33) : *(int64_t*)((char*)(arg1) + 0x30));
            auto v1_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x20)) >> 1) : *(int64_t*)((char*)(arg1) + 0x28));
            sub_5afa28((arg0 + 32), v1_4, v1_5);
        }
        *(__int128*)((char*)(arg0) + 0x42) = *(__int128*)((char*)(arg1) + 0x42);
        *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)((char*)(arg1) + 0x38);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
        x21 = (int64_t)((arg0 + 96));
        if (x0 != 0) {
            if ((arg1 + 96) == x0) goto loc_1387488;
            auto vcall_4_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_4_1);
            goto loc_13874a0;
        }
        local_20 = 0;
        loc_13874a0:
        sub_d24354(sp, x21);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_13874d8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_13874d4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_13874d4:
        ((auto(*)(...))(x8))(x0);
        loc_13874d8:
        return arg0;
        loc_1387488:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_13874a0;
        // 0x13873cc..0x1387504: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1387504 (584 bytes, 146 instructions, role=helper_d8, classCallers=6)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1387504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_50 = 0, local_78 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x50))) != 0) {
            *(uint8_t*)((char*)(arg2) + 0x50) = 0;
            sub_1631fd8(&local_20);
            sub_16335e8(&local_20, *(int64_t*)(0x25a0428));
            sub_1633500(&local_20, "url", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) != 0) {
                sub_1633598(&local_20, "timeout", *(int32_t*)((char*)(arg0) + 0x24));
            }
            sub_16322c8(&local_20);
            auto call_3_2 = sub_1535d3c();
            sub_15371cc(call_3_2, &local_20, arg0, *(int32_t*)((char*)(arg2) + 0x48));
            local_10 = 0;
            local_0 = 0;
            x8 = (int64_t)((arg2 + 0x20));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_13876d4;
                x19 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x30));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_138763c;
                    goto loc_138764c;
                }
                auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_9_1);
                loc_138763c:
                memcpy@plt(x22, x19, x21);
                loc_138764c:
                *(uint8_t*)((char*)(x22) + x21) = 0;
            }
            sub_7fdd54(x20, 0x1045670, sp, 0, "ImageRequested");
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x0 = (int64_t)(local_78);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            auto call_18_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_20);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        loc_13876d4:
        throw_length_error_0x5ac64c(sp);
        // 0x1387504..0x138774c: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // helper @ 0x138774c (128 bytes, 32 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138774c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x8 = (int64_t)((arg0 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_138775c: // loop header
        if (x9 != x8) {
            if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x91))) == 0) {
                if (*(int64_t*)((char*)(x9) + 0x78) == 0) {
                    return 0;
                }
            }
            x10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
            if (x10 != 0) {
                do {
                    x9 = (int64_t)(x10);
                    x10 = (int64_t)(*(int64_t*)(x10));
                } while (*(int64_t*)(x9) != 0);
                goto loc_138775c;
            }
            x10 = (int64_t)((x9 + 0x10));
            x11 = (int64_t)(*(int64_t*)((x9 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x10)) == x9) goto loc_1387758;
            do {
                bool cond_9 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x10) + 0x10))) != *(int64_t*)(x10));
                x9 = (int64_t)(*(int64_t*)((*(int64_t*)(x10) + 0x10)));
                x10 = (int64_t)((*(int64_t*)(x10) + 0x10));
            } while (cond_9);
            goto loc_138775c;
        }
        return 1;
        loc_1387758: // loop header
        x9 = (int64_t)(x11);
        goto loc_138775c;
        // 0x138774c..0x13877cc: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1387c20 (272 bytes, 68 instructions, role=helper_d8, classCallers=6)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1387c20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_1387ca8;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_1387ca8:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1387d14;
                        goto loc_1387d18;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_1387d18:
                    return x20;
                }
            }
        }
        loc_1387d14:
        x20 = (int64_t)(arg0);
        goto loc_1387d18;
        // 0x1387c20..0x1387d30: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1387d30 (280 bytes, 70 instructions, role=helper_d8, classCallers=6)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1387d30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_1387d7c:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1387df0;
                    loc_1387dbc: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_1387e00;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_1387e00;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1387e08;
                    goto loc_1387e14;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_1387dbc;
            loc_1387df0:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_1387e24;
            x20 = (int64_t)(x22);
            goto loc_1387d78;
        }
        *(int64_t*)(arg1) = arg0;
        loc_1387e2c:
        return x20;
        loc_1387d78: // loop header
        x22 = (int64_t)(x8);
        goto loc_1387d7c;
        loc_1387e00:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_1387e08:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_1387d78;
        }
        loc_1387e14:
        *(int64_t*)(arg1) = x22;
        goto loc_1387e2c;
        loc_1387e24:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_1387e2c;
        // 0x1387d30..0x1387e48: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1387e48 (288 bytes, 72 instructions, role=helper_d8, classCallers=6)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1387e48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = operator_new@plt(208);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x0 = (int64_t)((call_0_1 + 0x20));
        x8 = (int64_t)(*(int64_t*)(arg2));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1387f4c;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((x20 + 33));
                if (x21 != 0) goto loc_1387ef0;
                goto loc_1387f00;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x21;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_1387ef0:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_1387f00:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((char*)(x20) + 0x78) = 0;
        *(int64_t*)((char*)(x20) + 0x80) = 0;
        *(int64_t*)((char*)(x20) + 0x68) = 0;
        *(int64_t*)((char*)(x20) + 0x70) = 0;
        *(int64_t*)((char*)(x20) + 0x58) = 0;
        *(int64_t*)((char*)(x20) + 0x60) = 0;
        *(int64_t*)((char*)(x20) + 0x48) = 0;
        *(int64_t*)((char*)(x20) + 0x50) = 0;
        *(int32_t*)((char*)(x20) + 0x8c) = 0;
        *(int64_t*)((char*)(x20) + 0xc0) = 0;
        *(uint16_t*)((char*)(x20) + 0x90) = 1;
        *(int64_t*)((char*)(x20) + 0x40) = &vtable_OnlineImageInfo;
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return x0;
        loc_1387f4c:
        throw_length_error_0x5ac64c();
        // 0x1387e48..0x1387f68: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x139a988 (4 bytes, 1 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x139a988..0x139a98c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139a98c (316 bytes, 79 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a98c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x0);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_139aaa4;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_139aa38;
                goto loc_139aa48;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_139aa38:
            memcpy@plt(x23, x22, x21);
            loc_139aa48:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = sub_139aac8(x20, g_data_0x139a988, sp, ((int32_t)x19));
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_139aaa4:
        throw_length_error_0x5ac64c(sp);
        // 0x139a98c..0x139aac8: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x139aac8 (388 bytes, 97 instructions, role=helper_d7, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139aac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(vcall_0_1);
        x23 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_139ac24;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_139ab80;
                goto loc_139ab90;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_139ab80:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_139ab90:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        bool cond_9 = (*(int64_t*)(x21) == *(int64_t*)((char*)(x21) + 0x8));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        int64_t prev_x21_9 = x21;
        x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
        x22 = (int64_t)(*(int64_t*)(prev_x21_9));
        if (!cond_9) {
            do {
                auto vcall_10_1 = x22->vfunc_5(sp, ((int32_t)x20));
                x0 = (int64_t)(vcall_10_1);
                x22 = (int64_t)((x22 + 48));
            } while (x21 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_13_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_13_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_139ac24:
        throw_length_error_0x5ac64c(sp);
        // 0x139aac8..0x139ac4c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x139ac4c (168 bytes, 42 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139ac4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_ContentDownloader;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int32_t*)((char*)(arg0) + 0x48) = -1;
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        auto call_0_1 = sub_139acf4(arg0);
        return call_0_1;
        // 0x139ac4c..0x139acf4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x139acf4 (316 bytes, 79 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139acf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        *(uint16_t*)((char*)(arg0) + 0x38) = 0;
        *(int32_t*)((char*)(arg0) + 0x4c) = 0;
        *(double*)((char*)(arg0) + 0x3c) = 1.4044470919183048e+306;
        *(uint8_t*)((char*)(arg0) + 0x44) = 1;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x23 != x21) {
            x22 = (int64_t)(&vtable_PropertySheetBase);
            do {
                *(int64_t*)((x23 - 0x38)) = x22;
                x20 = (int64_t)((x23 - 0x38));
                x24 = (int64_t)(((x23 - 0x38) - 48));
                x25 = (int64_t)(*(int64_t*)((char*)((x23 - 0x38)) + 0x10));
                if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) - 0x20));
                    if (x8 != x25) {
                        x26 = (int64_t)(x8);
                        do {
                            x26 = (int64_t)((x26 - 0x28));
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                            }
                            x8 = (int64_t)(x26);
                        } while (x25 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x28));
                        goto loc_139ad90;
                    }
                    x0 = (int64_t)(x25);
                    loc_139ad90:
                    *(int64_t*)((char*)(x23) - 0x20) = x25;
                    operator_delete@plt(x0);
                }
                GameObject_vfunc_2_0x8ae3f4(x20);
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x50))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x23) - 0x40));
                }
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x23) - 0x58));
                }
                x23 = (int64_t)(x24);
            } while (x23 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x58) = x21;
        sub_5ba964((arg0 + 8), g_data_0x1c48058, 0);
        auto call_16_2 = sub_5afa28((arg0 + 32), g_data_0x1c7dc30, 0);
        x0 = (int64_t)(call_16_2);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))) != -1) {
            auto call_17_1 = sub_1535d3c();
            auto call_17_2 = sub_15393d0(call_17_1, *(int32_t*)((char*)(arg0) + 0x48));
            x0 = (int64_t)(call_17_2);
        }
        *(int32_t*)((char*)(arg0) + 0x48) = -1;
        return x0;
        // 0x139acf4..0x139ae30: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x139ae30 (260 bytes, 65 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139ae30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x21) goto loc_139af14;
            x22 = (int64_t)(&vtable_PropertySheetBase);
            do {
                *(int64_t*)((x23 - 0x38)) = x22;
                x20 = (int64_t)((x23 - 0x38));
                x24 = (int64_t)(((x23 - 0x38) - 48));
                x25 = (int64_t)(*(int64_t*)((char*)((x23 - 0x38)) + 0x10));
                if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) - 0x20));
                    if (x8 != x25) {
                        x26 = (int64_t)(x8);
                        do {
                            x26 = (int64_t)((x26 - 0x28));
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                            }
                            x8 = (int64_t)(x26);
                        } while (x25 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x28));
                        goto loc_139aeb8;
                    }
                    x0 = (int64_t)(x25);
                    loc_139aeb8:
                    *(int64_t*)((char*)(x23) - 0x20) = x25;
                    operator_delete@plt(x0);
                }
                GameObject_vfunc_2_0x8ae3f4(x20);
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x50))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x23) - 0x40));
                }
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x23) - 0x58));
                }
                x23 = (int64_t)(x24);
            } while (x23 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_139af18;
        }
        return x0;
        loc_139af14:
        x0 = (int64_t)(x21);
        loc_139af18:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x139ae30..0x139af34: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x139af34 (232 bytes, 58 instructions, role=helper_d7, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139af34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572268));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(32);
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x2572268) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)(call_1_1) = &vtable_CheatLogManager;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            x0 = (int64_t)(call_1_1);
        }
        std::string sso_0 = "PATCHING_LOG";
        auto call_2_1 = sub_6a9ba8(x0, sp, arg1);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x139af34..0x139b01c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x139b01c (16 bytes, 4 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139b01c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))) != -1);
        // 0x139b01c..0x139b02c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139b040 (268 bytes, 67 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139b040(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x39) = 0;
        x8 = (int64_t)(arg1);
        if (*(int64_t*)(x8) != *(int64_t*)((char*)(x8) + 0x8)) {
            if ((arg0 + 80) != x8) {
                sub_139d754();
            }
            *(int32_t*)((char*)(arg0) + 0x4c) = 0;
            *(int32_t*)((char*)(arg0) + 0x3c) = 0;
            sub_139b14c(arg0, *(int64_t*)((char*)(arg0) + 0x50));
            std::string sso_0 = "downloading";
            auto call_3_2 = sub_139a98c(sp, 0);
            x0 = (int64_t)(call_3_2);
            goto loc_139b120;
        }
        sub_5ba964((arg0 + 8), "[", 35);
        auto call_4_2 = sub_139a98c(sp, 0xfffe795b);
        *(uint8_t*)((char*)(arg0) + 0x38) = 0;
        x0 = (int64_t)(call_4_2);
        loc_139b120:
        return x0;
        // 0x139b040..0x139b14c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x139b14c (776 bytes, 194 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139b14c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_50 = 0, local_78 = 0, local_8 = 0;
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x21) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        x0 = (int64_t)((arg0 + 32));
        if (x0 != arg1) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v3_1);
        }
        sub_5ba964((arg0 + 8), g_data_0x1c48058, 0);
        *(int32_t*)((char*)(arg0) + 0x40) = 0x7f7fffff;
        auto call_4_2 = sub_14e4d3c(*(int64_t*)(0x2593760), (arg1 + 24));
        x21 = (int64_t)((arg1 + 24));
        if (((call_4_2) & 1) != 0) {
            auto call_5_1 = sub_139b454(arg0);
            x0 = (int64_t)(call_5_1);
        } else {
            auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x28) : (x21 + 1));
            sub_14d5764("%d.%d.%d", *(int32_t*)((char*)(arg1) + 0x58), *(int32_t*)((char*)(arg1) + 0x5c), *(int32_t*)((char*)(arg1) + 0x60), /* sret_x8= */ &local_8);
            auto call_6_3 = sub_14d5764("Downloading from URL %s  Path %s  Version %s\n", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v6_1, ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
            sub_139af34(call_6_3, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sub_1631fd8(&local_20);
            sub_16335e8(&local_20, *(int64_t*)(0x25a0428));
            sub_1633500(&local_20, "url", (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 1) : *(int64_t*)((char*)(arg1) + 0x10)));
            sub_16335c0(&local_20, "resumable", 1);
            auto v10_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? (x21 + 1) : *(int64_t*)((char*)(arg1) + 0x28));
            sub_1633500(&local_20, "targetFilePath", v10_5);
            sub_16335c0(&local_20, "disableIfRangeHeader", 1);
            sub_16335c0(&local_20, "slackCerts", 1);
            sub_16322c8(&local_20);
            auto call_10_10 = sub_1535d3c();
            auto call_10_11 = sub_15371cc(call_10_10, &local_20, arg0, arg0);
            *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)(call_10_11));
            x0 = (int64_t)(local_78);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            auto call_14_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_20);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0x139b14c..0x139b454: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x139b454 (216 bytes, 54 instructions, role=helper_d7, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139b454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        *(int32_t*)((char*)(arg0) + 0x48) = -1;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x58) - *(int64_t*)((char*)(arg0) + 0x50))) >> 3) * 0x4ec4ec4ec4ec4ec5);
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)((*(int32_t*)((char*)(arg0) + 0x4c) + 1)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x9 = (int64_t)((*(int32_t*)((char*)(arg0) + 0x4c) + 1));
        if ((uint64_t)(v0_1) > (uint64_t)((*(int32_t*)((char*)(x0) + 0x4c) + 1))) {
            auto call_1_1 = sub_139b14c(x0, (x8 + (x9 * 104)));
            x0 = (int64_t)(call_1_1);
        } else {
            *(uint8_t*)((char*)(x0) + 0x38) = 1;
            *(int32_t*)((char*)(x0) + 0x3c) = 0x3f800000;
            std::string sso_0 = "downloaded";
            auto call_2_1 = sub_139a98c(sp, 0);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x139b454..0x139b52c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x139c154 (428 bytes, 107 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139c154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_ContentPatcher;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        sub_165355c((arg0 + 16), arg1, arg0, arg0);
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        memset@plt((arg0 + 224), 0, 96);
        auto call_0_3 = sub_139c300(arg0);
        return call_0_3;
        // 0x139c154..0x139c300: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
    }

    // helper @ 0x139c300 (200 bytes, 50 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139c300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0;
        *(uint8_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd4) = 0xffffffff00000000;
        sub_5ba964((arg0 + 184), g_data_0x1c48058, 0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0xe8) = x20;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
        if (x8 != x21) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x100) = x21;
        sub_5afa28((arg0 + 272), g_data_0x1c7dc30, 0);
        return sub_5afa28((arg0 + 296), g_data_0x1c7dc30, 0);
        // 0x139c300..0x139c3c8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x139c9d8 (48 bytes, 12 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139c9d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        memset@plt((arg0 + 120), 0, 72);
        return sub_139ca08(arg0);
        // 0x139c9d8..0x139ca08: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139ca08 (204 bytes, 51 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139ca08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        *(int32_t*)((char*)(arg0) + 0x6c) = -1;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        if (*(int64_t*)((char*)(x0) + 0x80) != *(int64_t*)((char*)(x0) + 0x78)) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_3_1);
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x80) = x20;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x8 != x21) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_8_1);
                }
                x8 = (int64_t)(x20);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x98) = x21;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_13_1);
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0xb0) = x20;
        *(uint8_t*)((char*)(arg0) + 0x74) = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int32_t*)((char*)(arg0) + 0x68) = 0;
        return x0;
        // 0x139ca08..0x139cad4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x139d754 (744 bytes, 186 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139d754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = 0x4ec4ec4ec4ec4ec5;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0x4ec4ec4ec4ec4ec5));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x8)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x8))) {
            sub_139da3c(arg0);
            x22 = 0x276276276276276;
            if ((uint64_t)(x25) > (uint64_t)(x22)) goto loc_139da34;
            x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)(arg0))) >> 3) * 0x4ec4ec4ec4ec4ec5));
            if ((uint64_t)(x8) <= (uint64_t)(0x13b13b13b13b13a)) {
                x22 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
            }
            auto call_4_1 = operator_new@plt((x22 * 104));
            *(int64_t*)(arg0) = call_4_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_4_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_4_1 + (x22 * 104));
            x0 = (int64_t)(call_4_1);
            if (arg1 == arg2) {
                loc_139da14:
                return x0;
            }
            do {
                sub_139db34(x0, x21);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 104);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 104));
                x21 = (int64_t)((x21 + 104));
            } while (arg2 != x21);
            goto loc_139da14;
        }
        auto v7_1 = (((uint64_t)(x25) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) * x8))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) * x8));
        x22 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)));
        x26 = (int64_t)(v7_1);
        if (x26 != arg1) {
            local_8 = (int64_t)(x8);
            x28 = 0;
            do {
                x23 = (int64_t)((x24 + x28));
                x27 = (int64_t)((arg1 + x28));
                if (arg1 != x24) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x27)) >> 1) : *(int64_t*)((char*)(x27) + 0x8));
                    sub_5afa28(x23, (((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x10) : (x27 + 1)), v10_1);
                    auto v10_3 = (((((int32_t)(*(uint8_t*)((char*)(x27) + 0x18))) & 1) == 0) ? (x27 + 25) : *(int64_t*)((char*)(x27) + 0x28));
                    auto v10_4 = (((((int32_t)(*(uint8_t*)((char*)(x27) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x27) + 0x18)) >> 1) : *(int64_t*)((char*)(x27) + 0x20));
                    sub_5afa28((x23 + 24), v10_3, v10_4);
                    RtWeakPtr_CopyAssign_0x14d920c((x23 + 56), (x27 + 56));
                    auto call_10_7 = sub_763274((x23 + 64), *(int64_t*)((char*)(x27) + 0x40), *(int64_t*)((char*)(x27) + 0x48));
                    x0 = (int64_t)(call_10_7);
                } else {
                    auto call_11_1 = RtWeakPtr_CopyAssign_0x14d920c((x23 + 56), (x23 + 56));
                    x0 = (int64_t)(call_11_1);
                }
                *(int32_t*)((char*)(x23) + 0x60) = ((int32_t)(*(int32_t*)((char*)(x27) + 0x60)));
                *(int64_t*)((char*)(x23) + 0x58) = *(int64_t*)((char*)(x27) + 0x58);
                x28 = (int64_t)((x28 + 104));
            } while ((x27 + 104) != x26);
            x8 = (int64_t)(local_8);
            x24 = (int64_t)((x24 + x28));
        }
        if ((uint64_t)(x25) > (uint64_t)(x8)) {
            if (x26 == arg2) goto loc_139da14;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                sub_139db34(x0, x22);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 104);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 104));
                x22 = (int64_t)((x22 + 104));
            } while (arg2 != x22);
            goto loc_139da14;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x22 != x24) {
            x21 = (int64_t)(&vtable_PropertySheetBase);
            do {
                *(int64_t*)((x22 - 0x38)) = x21;
                x20 = (int64_t)((x22 - 0x38));
                x23 = (int64_t)(((x22 - 0x38) - 48));
                x25 = (int64_t)(*(int64_t*)((char*)((x22 - 0x38)) + 0x10));
                if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                    if (x8 != x25) {
                        x26 = (int64_t)(x8);
                        do {
                            x26 = (int64_t)((x26 - 0x28));
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                            }
                            x8 = (int64_t)(x26);
                        } while (x25 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x28));
                        goto loc_139d9d4;
                    }
                    x0 = (int64_t)(x25);
                    loc_139d9d4:
                    *(int64_t*)((char*)(x22) - 0x20) = x25;
                    operator_delete@plt(x0);
                }
                auto call_30_1 = GameObject_vfunc_2_0x8ae3f4(x20);
                x0 = (int64_t)(call_30_1);
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x50))) & 1) != 0) {
                    auto call_31_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x40));
                    x0 = (int64_t)(call_31_1);
                }
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                    auto call_33_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x58));
                    x0 = (int64_t)(call_33_1);
                }
                x22 = (int64_t)(x23);
            } while (x22 != x24);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        goto loc_139da14;
        loc_139da34:
        throw_length_error_0x5ac8b8(arg0);
        // 0x139d754..0x139da3c: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // helper @ 0x139da3c (248 bytes, 62 instructions, role=helper_d7, classCallers=4)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139da3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 != x21) {
                x22 = (int64_t)(&vtable_PropertySheetBase);
                do {
                    *(int64_t*)((x23 - 0x38)) = x22;
                    x20 = (int64_t)((x23 - 0x38));
                    x24 = (int64_t)(((x23 - 0x38) - 48));
                    x25 = (int64_t)(*(int64_t*)((char*)((x23 - 0x38)) + 0x10));
                    if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x23) - 0x20));
                        if (x8 != x25) {
                            x26 = (int64_t)(x8);
                            do {
                                x26 = (int64_t)((x26 - 0x28));
                                if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                                }
                                x8 = (int64_t)(x26);
                            } while (x25 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x28));
                            goto loc_139dac4;
                        }
                        x0 = (int64_t)(x25);
                        loc_139dac4:
                        *(int64_t*)((char*)(x23) - 0x20) = x25;
                        operator_delete@plt(x0);
                    }
                    GameObject_vfunc_2_0x8ae3f4(x20);
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x50))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x23) - 0x40));
                    }
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x23) - 0x58));
                    }
                    x23 = (int64_t)(x24);
                } while (x23 != x21);
                x0 = (int64_t)(*(int64_t*)(arg0));
                goto loc_139db0c;
            }
            x0 = (int64_t)(x21);
            loc_139db0c:
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            auto call_19_1 = operator_delete@plt(x0);
            *(int64_t*)(arg0) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0x139da3c..0x139db34: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x139db34 (564 bytes, 141 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139db34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_139dce4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_139dbc4;
                goto loc_139dbd4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_139dbc4:
            memcpy@plt(x23, x22, x21);
            loc_139dbd4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_139dcec;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_139dc50;
                goto loc_139dc60;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_139dc50:
            memcpy@plt(x24, x23, x22);
            loc_139dc60:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = &vtable_GameObject;
        RtWeakPtr_InitNull_0x14d90dc(((arg0 + 0x30) + 8));
        RtWeakPtr_CopyAssign_0x14d920c(((arg0 + 0x30) + 8), (arg1 + 56));
        *(int64_t*)((char*)(arg0) + 0x30) = &vtable_PropertySheetBase;
        auto call_18_3 = sub_8abaa0((arg0 + 64), (arg1 + 64));
        *(int64_t*)((char*)(arg0) + 0x30) = &vtable_PVZVersion;
        *(int32_t*)((char*)(arg0) + 0x60) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x60)));
        *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
        return call_18_3;
        loc_139dce4:
        throw_length_error_0x5ac64c(arg0);
        loc_139dcec:
        throw_length_error_0x5ac64c(x21);
        // 0x139db34..0x139dd68: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0x140ca54 (1548 bytes, 387 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140ca54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
            x21 = (int64_t)(call_1_1);
        }
        local_58 = 0;
        local_68 = 0;
        local_58 = 16;
        sub_14cf60c(&local_58, /* sret_x8= */ &local_18);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_18) & 1) == 0) ? (&local_18 | 4) : x23));
        local_70 = (int64_t)(((int32_t)(call_2_3)));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, local_70);
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, local_70);
        local_78 = (int64_t)(call_2_7);
        sub_140d060(x21, 57, &local_70, /* sret_x8= */ &local_80);
        auto call_2_9 = sub_14d8788();
        sub_14d89ec(call_2_9, local_70);
        local_78 = (int64_t)(g_data_0x1c48058);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        auto call_6_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_80);
        if (((call_6_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_80);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_80);
                int64_t prev_x21_16 = x21;
                x21 = (int64_t)(((char*)(&local_18) + 8));
                x22 = (int64_t)(((char*)(&local_18) + 40));
                x28 = (int64_t)(*(int64_t*)((char*)(prev_x21_16) + 0x20));
                loc_140ccb8:
                x23 = (int64_t)RtWeakPtr_Resolve(&local_80);
                if (x28 != *(int64_t*)((char*)(x23) + 0x28)) {
                    local_18 = (int64_t)(*(int64_t*)(x28));
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int64_t*)(x21) = 0;
                    x8 = (int64_t)((x28 + 0x8));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                        *(__int128*)(x21) = *(__int128*)(x8);
                    } else {
                        x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_140ced8;
                        x24 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            local_20 = (int64_t)(((int32_t)((x23 << 1))));
                            if (x23 != 0) goto loc_140cd98;
                            goto loc_140cda8;
                        }
                        auto call_29_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        local_20 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                        x25 = (int64_t)(call_29_1);
                        loc_140cd98:
                        memcpy@plt(x25, x24, x23);
                        loc_140cda8:
                        *(uint8_t*)((char*)(x25) + x23) = 0;
                    }
                    auto call_32_1 = sub_140d178((x28 + 40), arg0);
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x10) = 0;
                    *(int64_t*)(x22) = 0;
                    x0 = (int64_t)(call_32_1);
                    if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
                        *(__int128*)(x22) = *(__int128*)(x0);
                    } else {
                        x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_140cee0;
                        x24 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            local_40 = (int64_t)(((int32_t)((x23 << 1))));
                            if (x23 != 0) goto loc_140ce30;
                            goto loc_140ce40;
                        }
                        auto call_38_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        local_40 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                        x25 = (int64_t)(call_38_1);
                        loc_140ce30:
                        memcpy@plt(x25, x24, x23);
                        loc_140ce40:
                        *(uint8_t*)((char*)(x25) + x23) = 0;
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if (x0 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                        sub_140e720(x0, &local_18);
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 64);
                        if (((local_40) & 1) != 0) goto loc_140ce84;
                        goto loc_140ce8c;
                    }
                    sub_140e514(sret_x8, &local_18);
                    if (((local_40) & 1) != 0) {
                        loc_140ce84:
                        operator_delete@plt(local_50);
                    }
                    loc_140ce8c:
                    if (((local_20) & 1) == 0) goto loc_140ccb4;
                    operator_delete@plt(local_30);
                    goto loc_140ccb4;
                }
            }
        }
        auto call_48_1 = RtWeakPtr_Reset_0x14d9154(&local_80);
        x0 = (int64_t)(call_48_1);
        return x0;
        loc_140ccb4: // loop header
        x28 = (int64_t)((x28 + 64));
        goto loc_140ccb8;
        loc_140ced8:
        throw_length_error_0x5ac64c(x21);
        loc_140cee0:
        throw_length_error_0x5ac64c(x22);
        // 0x140ca54..0x140d060: 387 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 95 basic blocks (17 unwind)
    }

    // helper @ 0x140d060 (280 bytes, 70 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140d060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x140d060..0x140d178: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x140d178 (372 bytes, 93 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140d178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_140ddb4(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(104);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_140d2d4;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_140d23c;
                    goto loc_140d24c;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_140d23c:
                memcpy@plt(x24, x23, x22);
                loc_140d24c:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(__int128*)((char*)(x19) + 0x58) = 0.0;
            *(__int128*)((char*)(x19) + 0x48) = 0.0;
            *(__int128*)((char*)(x19) + 0x38) = 0.0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_140d2d4:
        throw_length_error_0x5ac64c();
        // 0x140d178..0x140d2ec: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x140d2ec (900 bytes, 225 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140d2ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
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
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        sub_14cf60c(sp, /* sret_x8= */ &local_18);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_18) & 1) == 0) ? (&local_18 | 4) : x22));
        local_30 = (int64_t)(((int32_t)(call_2_3)));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, local_30);
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, local_30);
        local_38 = (int64_t)(call_2_7);
        sub_140d060(x19, 57, &local_30, /* sret_x8= */ &local_40);
        auto call_2_9 = sub_14d8788();
        sub_14d89ec(call_2_9, local_30);
        local_38 = (int64_t)(g_data_0x1c48058);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_6_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_40);
        if (((call_6_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_40);
        if (x19 != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_40);
            int64_t prev_x19_17 = x19;
            x19 = 0;
            x22 = (int64_t)(*(int64_t*)((char*)(prev_x19_17) + 0x20));
            loc_140d52c:
            x20 = (int64_t)RtWeakPtr_Resolve(&local_40);
            if (x22 != *(int64_t*)((char*)(x20) + 0x28)) goto loc_140d520;
        }
        goto loc_140d590;
        loc_140d520: // loop header
        x19 = (int64_t)(((*(int64_t*)(x22) > x19) ? *(int64_t*)(x22) : x19));
        x22 = (int64_t)((x22 + 0x40));
        goto loc_140d52c;
        // 0x140d2ec..0x140d670: 225 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 44 basic blocks (9 unwind)
    }

    // helper @ 0x140d670 (44 bytes, 11 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140d670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_14591c0();
        auto call_0_2 = sub_140d2ec();
        return (call_0_2 > call_0_1);
        // 0x140d670..0x140d69c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x140d69c (60 bytes, 15 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140d69c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_14591c0();
        auto call_0_2 = sub_140d2ec();
        x0 = (int64_t)(call_0_2);
        if (x0 > call_0_1) {
            sub_140d2ec();
            return sub_1459198();
        }
        return x0;
        // 0x140d69c..0x140d6d8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x140ddb4 (280 bytes, 70 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140ddb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_140de00:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_140de74;
                    loc_140de40: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_140de84;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_140de84;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_140de8c;
                    goto loc_140de98;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_140de40;
            loc_140de74:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_140dea8;
            x20 = (int64_t)(x22);
            goto loc_140ddfc;
        }
        *(int64_t*)(arg1) = arg0;
        loc_140deb0:
        return x20;
        loc_140ddfc: // loop header
        x22 = (int64_t)(x8);
        goto loc_140de00;
        loc_140de84:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_140de8c:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_140ddfc;
        }
        loc_140de98:
        *(int64_t*)(arg1) = x22;
        goto loc_140deb0;
        loc_140dea8:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_140deb0;
        // 0x140ddb4..0x140decc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x140e514 (524 bytes, 131 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140e514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 6) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 6));
        if (((uint64_t)(x8) >> 58) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 6)) <= (uint64_t)(0x1fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 5)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 5)));
                if (x25 == 0) goto loc_140e6e4;
                if (((uint64_t)(x25) >> 58) == 0) goto loc_140e5c0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3ffffffffffffff;
            loc_140e5c0:
            auto call_6_1 = operator_new@plt((x25 << 6));
            x20 = (int64_t)(call_6_1);
            loc_140e5cc: // loop header
            auto call_7_1 = sub_140e720((x20 + (x23 << 6)), arg1);
            x0 = (int64_t)(call_7_1);
            x8 = (int64_t)((x20 + (x25 << 6)));
            x9 = (int64_t)(((x20 + (x23 << 6)) + 64));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)((x20 + (x23 << 6)));
            x24 = (int64_t)(*(int64_t*)(arg0));
            if (x10 != x24) {
                x11 = (int64_t)(((x23 - 1) - ((uint64_t)(((x10 - 64) - x24)) >> 6)));
                x12 = 0;
                x13 = (int64_t)((x24 - x10));
                do {
                    *(int64_t*)((char*)((x21 + x12)) - 0x40) = *(int64_t*)((char*)((x10 + x12)) - 0x40);
                    *(int64_t*)((char*)((x21 + x12)) - 0x28) = *(int64_t*)((char*)((x10 + x12)) - 0x28);
                    *(__int128*)((char*)((x21 + x12)) - 0x38) = *(__int128*)((char*)((x10 + x12)) - 0x38);
                    *(int64_t*)((char*)((x10 + x12)) - 0x38) = 0;
                    *(int64_t*)((char*)((x10 + x12)) - 0x30) = 0;
                    *(int64_t*)((char*)((x10 + x12)) - 0x28) = 0;
                    *(int32_t*)((char*)((x21 + x12)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x10 + x12)) - 0x20)));
                    *(int64_t*)((char*)((x21 + x12)) - 0x8) = *(int64_t*)((char*)((x10 + x12)) - 0x8);
                    *(__int128*)((char*)((x21 + x12)) - 0x18) = *(__int128*)((char*)((x10 + x12)) - 0x18);
                    *(int64_t*)((char*)((x10 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x10 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x10 + x12)) - 0x8) = 0;
                    x12 = (int64_t)((x12 - 64));
                } while (x13 != x12);
                x21 = (int64_t)((x20 + (x11 << 6)));
                x22 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_140e66c;
            }
            x22 = (int64_t)(x24);
            loc_140e66c:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x22) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_14_1);
                    }
                    x19 = (int64_t)((x24 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x38))) & 1) != 0) {
                        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x28));
                        x0 = (int64_t)(call_16_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x22 != x24);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_140e6e4:
        x20 = 0;
        goto loc_140e5cc;
        // 0x140e514..0x140e720: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x140e720 (392 bytes, 98 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140e720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)((arg0 + 0x8));
        x21 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_140e87c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_140e7c0;
                goto loc_140e7d0;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_140e7c0:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_140e7d0:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x28)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
        x8 = (int64_t)((arg1 + 0x28));
        x22 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_140e884;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_140e850;
                goto loc_140e860;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x30) = x23;
            *(int64_t*)((char*)(arg0) + 0x38) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_15_1);
            loc_140e850:
            auto call_16_1 = memcpy@plt(x22, x21, x23);
            x0 = (int64_t)(call_16_1);
            loc_140e860:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        return x0;
        loc_140e87c:
        throw_length_error_0x5ac64c(arg0);
        loc_140e884:
        throw_length_error_0x5ac64c(x22);
        // 0x140e720..0x140e8a8: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x1414a3c (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1414a3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1414a3c..0x1414a40: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1419774 (144 bytes, 36 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1419774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2594460), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1419790: // loop header
            return g_data_0x25941b0;
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x2594460);
        if (((int32_t)(call_2_1)) == 0) goto loc_1419790;
        sub_1419b28(g_data_0x25941b0);
        __cxa_atexit@plt(&PVZUpdater_vfunc_0_0x1419eac, g_data_0x25941b0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2594460);
        goto loc_1419790;
        // 0x1419774..0x1419804: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x1419804 (400 bytes, 100 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1419804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        sub_ce4e74(3, /* sret_x8= */ &local_18);
        sub_93ee58(*(int64_t*)(0x2593760), /* sret_x8= */ sp);
        auto call_0_3 = sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        local_40 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x10));
        *(__int128*)(&local_30) = *(__int128*)(call_0_3);
        *(int64_t*)(call_0_3) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x10) = 0;
        auto call_0_4 = sub_60fb50(&local_30, "/", 1);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_4) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_4);
        *(int64_t*)((char*)(call_0_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x10) = 0;
        *(int64_t*)(call_0_4) = 0;
        x0 = (int64_t)(call_0_4);
        if (((local_30) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_1419908;
            loc_14198c4: // loop header
            if (((local_18) & 1) != 0) {
                loc_14198cc: // loop header
                auto call_3_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_3_1);
            }
            loc_14198d4: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_6_1);
        if (((local_0) & 1) == 0) goto loc_14198c4;
        loc_1419908:
        auto call_7_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_7_1);
        if (((local_18) & 1) != 0) goto loc_14198cc;
        goto loc_14198d4;
        // 0x1419804..0x1419994: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x1419b28 (380 bytes, 95 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1419b28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(arg0) = &vtable_PVZUpdater;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        sub_139ac4c((arg0 + 64));
        sub_139c154((arg0 + 168), *(int64_t*)(0x2593760));
        sub_139c9d8((arg0 + 488));
        *(uint8_t*)((char*)(arg0) + 0x2a8) = 0;
        *(uint16_t*)((char*)(arg0) + 0x8) = 0;
        *(uint8_t*)((char*)(arg0) + 0xb) = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_std_string_const_int);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1419ca4);
        auto call_0_4 = sub_96c4d8(*(int64_t*)(0x2513070), 0x139a988, &local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x1419b28..0x1419ca4: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x1419ca4 (256 bytes, 64 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1419ca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_8 = 0;
        std::string sso_20 = "Last PatchEvent";
        sub_14d5764("eventType: %s, errorCode: %d", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), /* sret_x8= */ &local_8);
        auto call_0_2 = sub_1687918(&sso_20, &local_8);
        x0 = (int64_t)(call_0_2);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1419ca4..0x1419da4: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1419da4 (264 bytes, 66 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1419da4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
        if (*(int64_t*)((char*)(x0) + 0xa8) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
                goto loc_1419df8;
            }
            x0 = (int64_t)(x20);
            loc_1419df8:
            *(int64_t*)((char*)(arg0) + 0xb0) = x20;
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
                goto loc_1419e40;
            }
            x0 = (int64_t)(x20);
            loc_1419e40:
            *(int64_t*)((char*)(arg0) + 0x98) = x20;
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
            if (x8 == x20) goto loc_1419e94;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            goto loc_1419e98;
        }
        return x0;
        loc_1419e94:
        x0 = (int64_t)(x20);
        loc_1419e98:
        *(int64_t*)((char*)(arg0) + 0x80) = x20;
        return operator_delete@plt(x0);
        // 0x1419da4..0x1419eac: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x1419fac (248 bytes, 62 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1419fac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        *(uint16_t*)((char*)(arg0) + 0x8) = 0;
        sub_139acf4((arg0 + 64));
        sub_139c300((arg0 + 168));
        auto call_0_3 = sub_139ca08((arg0 + 488));
        x0 = (int64_t)(call_0_3);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x23 != x21) {
            x22 = (int64_t)(&vtable_PropertySheetBase);
            do {
                *(int64_t*)((x23 - 0x38)) = x22;
                x20 = (int64_t)((x23 - 0x38));
                x24 = (int64_t)(((x23 - 0x38) - 48));
                x25 = (int64_t)(*(int64_t*)((char*)((x23 - 0x38)) + 0x10));
                if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) - 0x20));
                    if (x8 != x25) {
                        x26 = (int64_t)(x8);
                        do {
                            x26 = (int64_t)((x26 - 0x28));
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                            }
                            x8 = (int64_t)(x26);
                        } while (x25 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x28));
                        goto loc_141a048;
                    }
                    x0 = (int64_t)(x25);
                    loc_141a048:
                    *(int64_t*)((char*)(x23) - 0x20) = x25;
                    operator_delete@plt(x0);
                }
                auto call_11_1 = GameObject_vfunc_2_0x8ae3f4(x20);
                x0 = (int64_t)(call_11_1);
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x50))) & 1) != 0) {
                    auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x40));
                    x0 = (int64_t)(call_12_1);
                }
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x58));
                    x0 = (int64_t)(call_14_1);
                }
                x23 = (int64_t)(x24);
            } while (x23 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x30) = x21;
        *(uint8_t*)((char*)(arg0) + 0xa) = 0;
        return x0;
        // 0x1419fac..0x141a0a4: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x141a0b4 (584 bytes, 146 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141a0b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_8 = 0;
        auto call_0_1 = sub_a78498(arg0);
        sub_113c374(1, /* sret_x8= */ &local_40);
        sub_113be30(/* sret_x8= */ &local_8);
        auto call_0_4 = sub_a78424(call_0_1, &local_8);
        x8 = (int64_t)(((int32_t)(call_0_4)));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        if (((int32_t)(x8)) != -1) {
            auto v1_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x30) - *(int64_t*)((char*)(x20) + 0x28))) >> 3))) * 0xba2e8ba3);
            x2 = (int64_t)((((int32_t)(v1_1)) - 1));
            if (((int32_t)x8) != ((int32_t)(x2))) {
                *(uint8_t*)((char*)(arg0) + 0xa) = 1;
                sub_141a2fc(arg0, ((int32_t)x8), x2, x20);
            }
        }
        x19 = (int64_t)(&vtable_PropertySheetBase);
        if (x20 != 0) {
            x8 = (int64_t)(local_20);
            if (x8 != x20) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x20 != x8);
                x0 = (int64_t)(local_18);
                goto loc_141a198;
            }
            x0 = (int64_t)(x20);
            loc_141a198:
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(&local_8);
        if (x19 != 0) {
            x8 = (int64_t)(local_58);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_50);
                goto loc_141a1ec;
            }
            x0 = (int64_t)(x19);
            loc_141a1ec:
            operator_delete@plt(x0);
        }
        auto call_21_1 = GameObject_vfunc_2_0x8ae3f4(&local_40);
        x0 = (int64_t)(call_21_1);
        return x0;
        // 0x141a0b4..0x141a2fc: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 45 basic blocks (2 unwind)
    }

    // helper @ 0x141a2fc (3768 bytes, 942 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141a2fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_120 = 0, local_128 = 0, local_138 = 0, local_140 = 0, local_150 = 0, local_158 = 0, local_160 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        auto call_0_1 = sub_108e6ac(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)(arg3);
        x23 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(((int32_t)(arg2)));
        if (((x0) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(0x2593760)) + 0xa14))) == 0) goto loc_141abbc;
        }
        if (((int32_t)x23) >= ((int32_t)x24)) {
            auto call_3_1 = sub_93ee80(*(int64_t*)(0x2593760));
            if (((call_3_1) & 1) != 0) goto loc_141ae70;
        }
        sub_93ee58(*(int64_t*)(0x2593760), /* sret_x8= */ &local_c8);
        auto call_4_2 = sub_93ef58(*(int64_t*)(0x2593760));
        x0 = (int64_t)(call_4_2);
        x21 = (int64_t)(((int32_t)(x24)));
        x25 = 0x2593760;
        x28 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x28));
        if (((x0) & 1) != 0) {
            local_e0 = 0;
            local_e8 = 0;
            local_f0 = 0;
            sub_141c5f4(x0, &local_e0);
            auto call_5_2 = sub_14e4d3c(*(int64_t*)(x25), &local_e0);
            x22 = (int64_t)(((int32_t)(call_5_2)));
            if (((local_e0) & 1) != 0) {
                operator_delete@plt(local_f0);
            }
            *(uint8_t*)((arg0 + 0x8)) = ((int32_t)((((int32_t)x22) & 1)));
            x19 = (int64_t)((arg0 + 0x8));
            if ((((int32_t)x22) & 1) != 0) goto loc_141a44c;
            if (((int32_t)x23) >= ((int32_t)x24)) goto loc_141aeb0;
            x22 = 0;
            x26 = (int64_t)((((int64_t)(int32_t)(((int32_t)x23)) * (int64_t)(int32_t)(88)) + 168));
            x28 = (int64_t)(((int32_t)(x23)));
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x28));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + x26))) != 0) goto loc_141aeb8;
                auto call_11_1 = sub_a78320(((x8 + x26) - 80), &local_c8);
                x22 = (int64_t)((((int32_t)(*(int32_t*)((char*)(call_11_1) + 0x18))) + ((int32_t)x22)));
                x26 = (int64_t)((x26 + 88));
                x28 = (int64_t)((x28 + 1));
            } while (x28 < x21);
            goto loc_141aec0;
        }
        *(uint8_t*)((arg0 + 0x8)) = 1;
        x19 = (int64_t)((arg0 + 0x8));
        loc_141a44c: // loop header
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x22 == 0) {
            auto call_15_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x26) + 0xd8) = call_15_1;
            *(int32_t*)((char*)(call_15_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_15_1) + 0x88) = 0;
            *(int64_t*)(call_15_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_15_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_15_1 + 0x80)) = 0;
            memset@plt((call_15_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_15_1) + 0x78) = (call_15_1 + 0x80);
            *(int64_t*)((call_15_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_15_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_15_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x90) = (call_15_1 + 0x98);
            *(int32_t*)((char*)(call_15_1) + 0xa8) = 141;
            x22 = (int64_t)(call_15_1);
        }
        auto call_16_1 = sub_11beda0(x22, 93);
        auto call_16_2 = sub_14d8788();
        auto call_16_3 = sub_14d8934(call_16_2, "C");
        local_e0 = (int64_t)(((int32_t)(call_16_3)));
        auto call_16_4 = sub_14d8788();
        sub_14d89c4(call_16_4, local_e0);
        auto call_16_6 = sub_14d8788();
        auto call_16_7 = sub_14d896c(call_16_6, local_e0);
        local_e8 = (int64_t)(call_16_7);
        sub_14ee610(call_16_1, &local_e0, /* sret_x8= */ &local_b0);
        auto call_16_9 = RtDbTable_ResolveWeakPtr_0x14ede00(call_16_1, &local_b0);
        RtWeakPtr_Reset_0x14d9154(&local_b0);
        auto call_16_11 = sub_14d8788();
        sub_14d89ec(call_16_11, local_e0);
        sub_ce4e74(3, /* sret_x8= */ &local_e0);
        auto call_16_14 = sub_60fb50(&local_e0, "patching", 8);
        local_c0 = (int64_t)(*(int64_t*)((char*)(call_16_14) + 0x10));
        *(__int128*)(&local_b0) = *(__int128*)(call_16_14);
        *(int64_t*)((char*)(call_16_14) + 0x8) = 0;
        *(int64_t*)((char*)(call_16_14) + 0x10) = 0;
        *(int64_t*)(call_16_14) = 0;
        x22 = (int64_t)(call_16_9);
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        if (((int32_t)(*(uint8_t*)(x19))) != 0) {
            sub_66f5bc(&local_b0, "/", /* sret_x8= */ &local_e0);
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x28)))->vfunc_38(&local_e0);
            if (((local_e0) & 1) != 0) {
                operator_delete@plt(local_f0);
            }
        }
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x28)))->vfunc_36(&local_b0);
        x25 = (int64_t)(&local_e0);
        x26 = (int64_t)((x22 + 8));
        if (((int32_t)(*(uint8_t*)(x19))) != 0) {
            sub_66f5bc(&local_c8, "_", /* sret_x8= */ &local_78);
            sub_14d5764("%d.%d.%d", *(int32_t*)(((x28 + (x21 * 88)) + 0x28)), *(int32_t*)((char*)(((x28 + (x21 * 88)) + 0x28)) + 0x4), *(int32_t*)((char*)(((x28 + (x21 * 88)) + 0x28)) + 0x8), /* sret_x8= */ &local_150);
            auto call_22_3 = sub_60fb50(&local_78, ((((local_150) & 1) == 0) ? (&local_150 | 1) : local_160), ((((local_150) & 1) == 0) ? ((uint64_t)(local_150) >> 1) : local_158));
            local_f0 = (int64_t)(*(int64_t*)((char*)(call_22_3) + 0x10));
            *(__int128*)(&local_e0) = *(__int128*)(call_22_3);
            *(int64_t*)(call_22_3) = 0;
            *(int64_t*)((char*)(call_22_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_22_3) + 0x10) = 0;
            auto call_22_4 = sub_60fb50(&local_e0, "_main.rsb", 9);
            local_a0 = (int64_t)(*(int64_t*)((char*)(call_22_4) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(call_22_4);
            *(int64_t*)((char*)(call_22_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_22_4) + 0x10) = 0;
            *(int64_t*)(call_22_4) = 0;
            x19 = (int64_t)(((x28 + (x21 * 88)) + 0x28));
            if (((local_e0) & 1) != 0) goto loc_141abc8;
            if (((local_150) & 1) != 0) goto loc_141abd8;
            loc_141a6b0: // loop header
            if (((local_78) & 1) != 0) {
                loc_141a6b8: // loop header
                operator_delete@plt(local_88);
            }
            loc_141a6c0: // loop header
            *(__int128*)((char*)(x25) + 0x20) = 0.0;
            *(__int128*)(&local_e0) = 0.0;
            *(__int128*)(&local_f0) = 0.0;
            sub_8ae3a8(((char*)(&local_e0) + 48));
            local_120 = 0;
            local_128 = 0;
            *(double*)(&local_138) = simd_splat_imm(0xffffffffffffffff);
            local_110 = (int64_t)(&vtable_PVZVersion);
            local_140 = -1;
            sub_66f5bc(x26, "/", /* sret_x8= */ &local_78);
            auto call_26_3 = sub_60fb50(&local_78, ((((local_90) & 1) == 0) ? (&local_90 | 1) : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
            *(int64_t*)((char*)(x25) + 0x77) = *(int64_t*)((char*)(call_26_3) + 0x8);
            local_150 = (int64_t)(*(int64_t*)((char*)(call_26_3) + 0x1));
            *(int64_t*)(call_26_3) = 0;
            *(int64_t*)((char*)(call_26_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_26_3) + 0x10) = 0;
            x20 = (int64_t)(((char*)(&local_e0) + 48));
            x22 = (int64_t)((&local_90 | 1));
            x23 = (int64_t)(&local_e0);
            x24 = (int64_t)(*(int64_t*)((char*)(call_26_3) + 0x10));
            x26 = (int64_t)(*(uint8_t*)(call_26_3));
            if (((local_e0) & 1) != 0) goto loc_141abec;
            local_e0 = 0;
            goto loc_141abf8;
        }
        x22 = (int64_t)(x28);
        if (((int32_t)x23) < ((int32_t)x24)) {
            local_10 = (int64_t)((arg0 + 40));
            local_50 = (int64_t)((&local_150 | 1));
            local_68 = (int64_t)(((char*)(&local_e0) + 48));
            local_20 = (int64_t)(((char*)(&local_e0) + 88));
            local_58 = (int64_t)((&local_90 | 1));
            local_40 = (int64_t)((&local_e0 | 1));
            local_38 = (int64_t)(((char*)(&local_e0) + 24));
            local_30 = (int64_t)(((char*)(&local_e0) + 25));
            local_28 = (int64_t)(((char*)(&local_e0) + 56));
            local_48 = (int64_t)(&vtable_PVZVersion);
            local_18 = (int64_t)(&vtable_PropertySheetBase);
            x19 = (int64_t)("_");
            x24 = (int64_t)(((int32_t)(x23)));
            x28 = (int64_t)(((char*)(&local_e0) + 64));
            loc_141a800: // loop header
            sub_66f5bc(&local_c8, x19, /* sret_x8= */ &local_78);
            sub_14d5764("%d.%d.%d", *(int32_t*)((char*)((*(int64_t*)((char*)(arg3) + 0x28) + ((x24 + 1) * 88))) + 0x28), *(int32_t*)((char*)((*(int64_t*)((char*)(arg3) + 0x28) + ((x24 + 1) * 88))) + 0x2c), *(int32_t*)((char*)((*(int64_t*)((char*)(arg3) + 0x28) + ((x24 + 1) * 88))) + 0x30), /* sret_x8= */ &local_150);
            auto call_30_3 = sub_60fb50(&local_78, ((((local_150) & 1) == 0) ? local_50 : local_160), ((((local_150) & 1) == 0) ? ((uint64_t)(local_150) >> 1) : local_158));
            local_f0 = (int64_t)(*(int64_t*)((char*)(call_30_3) + 0x10));
            *(__int128*)(&local_e0) = *(__int128*)(call_30_3);
            *(int64_t*)(call_30_3) = 0;
            *(int64_t*)((char*)(call_30_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_30_3) + 0x10) = 0;
            auto call_30_4 = sub_60fb50(&local_e0, "_diff.rsbpatch", 14);
            local_a0 = (int64_t)(*(int64_t*)((char*)(call_30_4) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(call_30_4);
            *(int64_t*)((char*)(call_30_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_30_4) + 0x10) = 0;
            *(int64_t*)(call_30_4) = 0;
            x24 = (int64_t)((x24 + 1));
            if (((local_e0) & 1) == 0) {
                if (((local_150) & 1) != 0) goto loc_141a968;
                loc_141a8b0: // loop header
                if (((local_78) & 1) != 0) {
                    loc_141a8b8: // loop header
                    operator_delete@plt(local_88);
                }
                loc_141a8c0: // loop header
                *(__int128*)((char*)(x25) + 0x20) = 0.0;
                *(__int128*)(&local_e0) = 0.0;
                *(__int128*)(&local_f0) = 0.0;
                sub_8ae3a8(local_68);
                *(int64_t*)((char*)(x28) + 0x8) = 0;
                *(int64_t*)((char*)(x28) + 0x10) = 0;
                *(int64_t*)(x28) = 0;
                local_110 = (int64_t)(local_48);
                local_140 = -1;
                sub_66f5bc(x26, "/", /* sret_x8= */ &local_78);
                auto call_34_3 = sub_60fb50(&local_78, ((((local_90) & 1) == 0) ? local_58 : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
                *(int64_t*)((char*)(x25) + 0x77) = *(int64_t*)((char*)(call_34_3) + 0x8);
                local_150 = (int64_t)(*(int64_t*)((char*)(call_34_3) + 0x1));
                *(int64_t*)(call_34_3) = 0;
                *(int64_t*)((char*)(call_34_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_34_3) + 0x10) = 0;
                x23 = (int64_t)(x26);
                x26 = (int64_t)(*(uint8_t*)(call_34_3));
                if (((local_e0) & 1) != 0) goto loc_141a97c;
                local_e0 = 0;
                goto loc_141a988;
            }
            operator_delete@plt(local_f0);
            if (((local_150) & 1) == 0) goto loc_141a8b0;
            loc_141a968:
            operator_delete@plt(local_160);
            if (((local_78) & 1) != 0) goto loc_141a8b8;
            goto loc_141a8c0;
        }
        loc_141adf0:
        sub_14d5764("%d.%d.%d", *(int32_t*)((char*)((x22 + (x21 * 88))) + 0x28), *(int32_t*)((char*)((x22 + (x21 * 88))) + 0x2c), *(int32_t*)((char*)((x22 + (x21 * 88))) + 0x30), /* sret_x8= */ &local_e0);
        x20 = (int64_t)((arg0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(uint16_t*)(x20) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x20)) = 0;
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
        }
        sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_f0;
        *(__int128*)(x20) = *(__int128*)(&local_e0);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        if (((local_c8) & 1) != 0) {
            operator_delete@plt(local_d8);
        }
        loc_141ae70:
        auto call_109_1 = sub_139b040((arg0 + 64), (arg0 + 40));
        x0 = (int64_t)(call_109_1);
        loc_141ae7c:
        return x0;
        loc_141a97c:
        *(uint8_t*)(local_f0) = 0;
        local_e8 = 0;
        loc_141a988:
        sub_5c4644(&local_e0, 0);
        local_e0 = (int64_t)(((int32_t)x26));
        *(int64_t*)((char*)(x25) + 0x77) = 0;
        local_150 = 0;
        *(int64_t*)((char*)(local_40) + 0x7) = *(int64_t*)((char*)(x25) + 0x77);
        *(int64_t*)(local_40) = local_150;
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        sub_66f5bc(&local_b0, "/", /* sret_x8= */ &local_78);
        auto call_42_2 = sub_60fb50(&local_78, ((((local_90) & 1) == 0) ? local_58 : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
        *(int64_t*)((char*)(x25) + 0x77) = *(int64_t*)((char*)(call_42_2) + 0x8);
        local_150 = (int64_t)(*(int64_t*)((char*)(call_42_2) + 0x1));
        *(int64_t*)(call_42_2) = 0;
        *(int64_t*)((char*)(call_42_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_42_2) + 0x10) = 0;
        x26 = (int64_t)(*(uint8_t*)(call_42_2));
        if (((local_f8) & 1) == 0) {
            local_f8 = 0;
        } else {
            *(uint8_t*)(local_108) = 0;
            local_100 = 0;
        }
        sub_5c4644(local_38, 0);
        local_f8 = (int64_t)(((int32_t)x26));
        *(int64_t*)((char*)(x25) + 0x77) = 0;
        local_150 = 0;
        *(int64_t*)((char*)(local_30) + 0x7) = *(int64_t*)((char*)(x25) + 0x77);
        *(int64_t*)(local_30) = local_150;
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        RtWeakPtr_CopyAssign_0x14d920c(local_28, ((*(int64_t*)((char*)(arg3) + 0x28) + (x24 * 88)) + 8));
        x19 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x28));
        x26 = (int64_t)(x23);
        if (local_68 != (x19 + (x24 * 88))) {
            sub_763274(x28, *(int64_t*)((char*)((x19 + (x24 * 88))) + 0x10), *(int64_t*)((char*)((x19 + (x24 * 88))) + 0x18));
        }
        *(int32_t*)((char*)(local_20) + 0x8) = ((int32_t)(*(int32_t*)((char*)((x19 + (x24 * 88))) + 0x30)));
        *(int64_t*)(local_20) = *(int64_t*)((char*)((x19 + (x24 * 88))) + 0x28);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x38)) {
            sub_139db34(x0, &local_e0);
            *(int64_t*)((char*)(arg0) + 0x30) = (*(int64_t*)((char*)(arg0) + 0x30) + 104);
        } else {
            sub_141c72c(local_10, &local_e0);
        }
        local_110 = (int64_t)(local_18);
        if (x19 != 0) {
            x8 = (int64_t)(local_128);
            if (x8 != x19) {
                x26 = (int64_t)(x8);
                do {
                    x26 = (int64_t)((x26 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x26);
                } while (x19 != x8);
                x0 = (int64_t)(local_120);
                x26 = (int64_t)(x23);
                goto loc_141ab54;
            }
            x0 = (int64_t)(x19);
            loc_141ab54:
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(local_68);
        if (((local_f8) & 1) != 0) {
            operator_delete@plt(local_108);
        }
        x19 = (int64_t)("_");
        if (((local_e0) & 1) == 0) {
            if (((local_90) & 1) != 0) goto loc_141aba8;
            loc_141ab8c: // loop header
            if (x24 < x21) goto loc_141a800;
            goto loc_141adf0;
        }
        operator_delete@plt(local_f0);
        if (((local_90) & 1) == 0) goto loc_141ab8c;
        loc_141aba8:
        operator_delete@plt(local_a0);
        if (x24 < x21) goto loc_141a800;
        goto loc_141adf0;
        loc_141abbc:
        *(uint8_t*)((char*)(arg0) + 0xb) = 1;
        goto loc_141ae7c;
        loc_141abc8:
        operator_delete@plt(local_f0);
        if (((local_150) & 1) == 0) goto loc_141a6b0;
        loc_141abd8:
        operator_delete@plt(local_160);
        if (((local_78) & 1) != 0) goto loc_141a6b8;
        goto loc_141a6c0;
        loc_141abec:
        *(uint8_t*)(local_f0) = 0;
        local_e8 = 0;
        loc_141abf8:
        sub_5c4644(&local_e0, 0);
        local_e0 = (int64_t)(((int32_t)x26));
        local_150 = 0;
        local_e8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x77));
        local_f0 = (int64_t)(x24);
        *(int64_t*)((char*)(x25) + 0x77) = 0;
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        sub_66f5bc(&local_b0, "/", /* sret_x8= */ &local_78);
        auto call_77_2 = sub_60fb50(&local_78, ((((local_90) & 1) == 0) ? x22 : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
        *(int64_t*)((char*)(x25) + 0x77) = *(int64_t*)((char*)(call_77_2) + 0x8);
        local_150 = (int64_t)(*(int64_t*)((char*)(call_77_2) + 0x1));
        *(int64_t*)(call_77_2) = 0;
        *(int64_t*)((char*)(call_77_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_77_2) + 0x10) = 0;
        x0 = (int64_t)(((char*)(&local_e0) + 24));
        x22 = (int64_t)(*(int64_t*)((char*)(call_77_2) + 0x10));
        x24 = (int64_t)(*(uint8_t*)(call_77_2));
        if (((local_f8) & 1) == 0) {
            local_f8 = 0;
        } else {
            *(uint8_t*)(local_108) = 0;
            local_100 = 0;
        }
        sub_5c4644(x0, 0);
        local_f8 = (int64_t)(((int32_t)x24));
        local_150 = 0;
        *(int64_t*)((char*)(x25) + 0x19) = local_150;
        local_100 = (int64_t)(*(int64_t*)((char*)(x25) + 0x77));
        local_108 = (int64_t)(x22);
        *(int64_t*)((char*)(x25) + 0x77) = 0;
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        RtWeakPtr_CopyAssign_0x14d920c(((char*)(&local_e0) + 56), ((x28 + (x21 * 88)) + 8));
        if (x20 != local_68) {
            sub_763274((x23 + 64), *(int64_t*)((char*)((x28 + (x21 * 88))) + 0x10), *(int64_t*)((char*)((x28 + (x21 * 88))) + 0x18));
        }
        *(int32_t*)((char*)((x23 + 88)) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x8)));
        *(int64_t*)((x23 + 88)) = *(int64_t*)(x19);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x38)) {
            sub_139db34(x0, &local_e0);
            *(int64_t*)((char*)(arg0) + 0x30) = (*(int64_t*)((char*)(arg0) + 0x30) + 104);
        } else {
            sub_141c72c((arg0 + 40), &local_e0);
        }
        local_110 = (int64_t)(&vtable_PropertySheetBase);
        x20 = (int64_t)(((char*)(&local_e0) + 48));
        if (x19 != 0) {
            x8 = (int64_t)(local_128);
            if (x8 != x19) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x19 != x8);
                x0 = (int64_t)(local_120);
                goto loc_141adac;
            }
            x0 = (int64_t)(x19);
            loc_141adac:
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        if (((local_f8) & 1) != 0) {
            operator_delete@plt(local_108);
        }
        x22 = (int64_t)(x28);
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        goto loc_141adf0;
        loc_141aeb0:
        x22 = 0;
        loc_141aec0:
        auto call_114_1 = sub_a78320(local_68, &local_c8);
        if (((int32_t)x22) <= ((int32_t)(*(int32_t*)((char*)(call_114_1) + 0x1c)))) goto loc_141a44c;
        *(uint8_t*)(x19) = 1;
        goto loc_141a44c;
        loc_141aeb8:
        *(uint8_t*)(x19) = 1;
        goto loc_141aec0;
        // 0x141a2fc..0x141b1b4: 942 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 204 basic blocks (28 unwind)
    }

    // helper @ 0x141b200 (1216 bytes, 304 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141b200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_7c = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e8 = 0, local_ec = 0;
        auto call_0_1 = sub_a78498(arg0);
        sub_113c374(0, /* sret_x8= */ &local_c0);
        sub_113c17c(/* sret_x8= */ &local_88);
        sub_113be30(/* sret_x8= */ &local_50);
        auto call_0_5 = sub_a78424(call_0_1, &local_88);
        x8 = (int64_t)(((int32_t)(call_0_5)));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        if (((int32_t)(x8)) == -1) {
            auto call_1_1 = sub_a78424(x20, &local_50);
            x8 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(x8)) == -1) goto loc_141b448;
        }
        auto v2_1 = (((int64_t)((*(int64_t*)((char*)(x20) + 0x30) - *(int64_t*)((char*)(x20) + 0x28))) >> 3) * 0x2e8ba2e8ba2e8ba3);
        x2 = (int64_t)(((int32_t)x8));
        x9 = (int64_t)((((int32_t)(x8)) + 1));
        x10 = (int64_t)(v2_1);
        x13 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        if ((uint64_t)(x10) > (uint64_t)(x9)) {
            x2 = (int64_t)(((int32_t)x8));
            x11 = (int64_t)(local_e8);
            x12 = (int64_t)(local_ec);
            x13 = (int64_t)(((x13 + (x9 * 88)) + 44));
            loc_141b2c8: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x13) - 0x4))) <= ((int32_t)x11)) {
                if ((nzcv & 4u) != 0u) {
                    if (((int32_t)(*(int32_t*)(x13))) > ((int32_t)x12)) goto loc_141b2f8;
                }
                x2 = (int64_t)((((int32_t)x2) + 1));
                x9 = (int64_t)((x9 + 1));
                x13 = (int64_t)((x13 + 88));
                if ((uint64_t)(x10) > (uint64_t)(x9)) goto loc_141b2c8;
            }
        }
        loc_141b2f8:
        sub_141a2fc(arg0, ((int32_t)x8), x2, x20);
        x19 = 1;
        loc_141b30c: // loop header
        x20 = (int64_t)(&vtable_PropertySheetBase);
        x22 = (int64_t)(&vtable_PropertySheetBase);
        if (x23 != 0) {
            x8 = (int64_t)(local_68);
            if (x8 != x23) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x24);
                } while (x23 != x8);
                x0 = (int64_t)(local_60);
                goto loc_141b35c;
            }
            x0 = (int64_t)(x23);
            loc_141b35c:
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(&local_50);
        if (x22 != 0) {
            x8 = (int64_t)(local_a0);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(local_98);
                goto loc_141b3b0;
            }
            x0 = (int64_t)(x22);
            loc_141b3b0:
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(&local_88);
        local_c0 = (int64_t)((x20 + 16));
        x20 = (int64_t)(local_d0);
        if (x20 != 0) {
            x8 = (int64_t)(local_d8);
            if (x8 != x20) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x20 != x8);
                x0 = (int64_t)(local_d0);
                goto loc_141b408;
            }
            x0 = (int64_t)(x20);
            loc_141b408:
            local_d8 = (int64_t)(x20);
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(&local_c0);
        return ((int32_t)x19);
        loc_141b448:
        sub_14d5764("%d.%d.%d", local_78, local_7c, local_80, /* sret_x8= */ &local_20);
        sub_14d5764("%d.%d.%d", local_b0, local_b4, local_b8, /* sret_x8= */ &local_8);
        auto call_38_3 = sub_14d5764("ERROR: No version embedded in RSB or the manifest doesn't have an entry for version (loaded is %s and downloaded is %s).\n", ((((local_20) & 1) == 0) ? (&local_20 | 1) : arg0), ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_38);
        sub_141b6c0(call_38_3, &local_38);
        if (((local_38) & 1) == 0) {
            if (((local_8) & 1) != 0) goto loc_141b4f8;
            loc_141b4d0: // loop header
            if (((local_20) & 1) != 0) {
                loc_141b4d8: // loop header
                operator_delete@plt(local_30);
            }
            loc_141b4e0: // loop header
            x19 = 0;
            goto loc_141b30c;
        }
        operator_delete@plt(local_48);
        if (((local_8) & 1) == 0) goto loc_141b4d0;
        loc_141b4f8:
        operator_delete@plt(local_18);
        if (((local_20) & 1) != 0) goto loc_141b4d8;
        goto loc_141b4e0;
        // 0x141b200..0x141b6c0: 304 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 92 basic blocks (8 unwind)
    }

    // helper @ 0x141b6c0 (232 bytes, 58 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141b6c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572268));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(32);
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x2572268) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)(call_1_1) = &vtable_CheatLogManager;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            x0 = (int64_t)(call_1_1);
        }
        std::string sso_0 = "PATCHING_LOG";
        auto call_2_1 = sub_6a9ba8(x0, sp, arg1);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x141b6c0..0x141b7a8: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x141b7a8 (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141b7a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xb) = 0;
        return sub_1419fac(arg0);
        // 0x141b7a8..0x141b7b0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x141b7b0 (84 bytes, 21 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141b7b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb))) != 0) {
            *(uint8_t*)((char*)(arg0) + 0xb) = 0;
            sub_1419fac(arg0);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa))) == 0) goto loc_141b7f8;
            return sub_141a0b4();
        }
        return x0;
        loc_141b7f8:
        return sub_141b200();
        // 0x141b7b0..0x141b804: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x141b804 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141b804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0xb);
        // 0x141b804..0x141b80c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x141b8ac (8 bytes, 2 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141b8ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_139b01c((arg0 + 64));
        // 0x141b8ac..0x141b8b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x141b8b4 (32 bytes, 8 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141b8b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x78))) != 0) {
            return (((int32_t)(*(uint8_t*)((char*)(x0) + 0xa))) == 0);
        }
        return 0;
        // 0x141b8b4..0x141b8d4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x141b8f4 (32 bytes, 8 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141b8f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x48));
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x48))) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x50));
        }
        return (x8 != 0);
        // 0x141b8f4..0x141b914: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x141c5f4 (284 bytes, 71 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141c5f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_ce4e74(3, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_60fb50(&local_8, "patching/", 9);
        local_30 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_0_2);
        *(int64_t*)((char*)(call_0_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        *(int64_t*)(call_0_2) = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_66f5bc(&local_20, "patching_sentinel", /* sret_x8= */ &local_8);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(uint16_t*)(arg1) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        auto call_5_1 = sub_5c4644(arg1, 0);
        *(int64_t*)((char*)(arg1) + 0x10) = local_18;
        *(__int128*)(arg1) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_5_1);
        if (((local_20) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x141c5f4..0x141c710: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x141c710 (28 bytes, 7 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141c710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x141c710..0x141c72c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x141c72c (432 bytes, 108 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141c72c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x4ec4ec4ec4ec4ec5) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x4ec4ec4ec4ec4ec5;
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x4ec4ec4ec4ec4ec5));
        x24 = 0x276276276276276;
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            bool cond_1 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10)) >= (uint64_t)(0x13b13b13b13b13b));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1)) >> 3) * x10));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x22 = (int64_t)((sp + 24));
                x24 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                if (x24 != 0) goto loc_141c7f0;
                x0 = 0;
                goto loc_141c7fc;
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x22 = (int64_t)((sp + 24));
            loc_141c7f0:
            auto call_5_1 = operator_new@plt((x24 * 104));
            x0 = (int64_t)(call_5_1);
            loc_141c7fc:
            local_10 = (int64_t)((x0 + (x23 * 104)));
            local_18 = (int64_t)((x0 + (x24 * 104)));
            local_8 = (int64_t)((x0 + (x23 * 104)));
            sub_139db34((x0 + (x23 * 104)), arg1);
            local_10 = (int64_t)((local_10 + 104));
            x9 = (int64_t)((local_10 + 104));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            if (x20 != x23) {
                x8 = (int64_t)(local_8);
                do {
                    sub_139db34((x8 - 104), (x20 - 104));
                    local_8 = (int64_t)((local_8 - 104));
                    x8 = (int64_t)((local_8 - 104));
                    x20 = (int64_t)((x20 - 104));
                } while (x23 != x20);
                x9 = (int64_t)(local_10);
                goto loc_141c86c;
            }
            x8 = (int64_t)(local_8);
            loc_141c86c:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)((char*)(arg0) + 0x10);
            auto call_11_1 = sub_141c8dc(sp);
            x0 = (int64_t)(call_11_1);
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x141c72c..0x141c8dc: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x141c8dc (248 bytes, 62 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141c8dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x22 != x21) {
            x23 = (int64_t)(&vtable_PropertySheetBase);
            do {
                *(int64_t*)((char*)(arg0) + 0x10) = (x22 - 104);
                *(int64_t*)((x22 - 0x38)) = x23;
                x20 = (int64_t)((x22 - 0x38));
                x24 = (int64_t)((x22 - 104));
                x25 = (int64_t)(*(int64_t*)((char*)((x22 - 0x38)) + 0x10));
                if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                    if (x8 != x25) {
                        x26 = (int64_t)(x8);
                        do {
                            x26 = (int64_t)((x26 - 0x28));
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                            }
                            x8 = (int64_t)(x26);
                        } while (x25 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x28));
                        goto loc_141c960;
                    }
                    x0 = (int64_t)(x25);
                    loc_141c960:
                    *(int64_t*)((char*)(x22) - 0x20) = x25;
                    operator_delete@plt(x0);
                }
                GameObject_vfunc_2_0x8ae3f4(x20);
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x50))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x40));
                }
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x58));
                }
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } while (x22 != x21);
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x141c8dc..0x141c9d4: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1455060 (284 bytes, 71 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1455060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_ce4e74(3, /* sret_x8= */ &local_20);
        sub_14d5764("profile_icon_%d", *(int32_t*)((char*)(arg0) + 0xec), /* sret_x8= */ &local_8);
        auto call_0_3 = sub_60fb50(&local_20, ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_3) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_3);
        *(int64_t*)((char*)(call_0_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x10) = 0;
        *(int64_t*)(call_0_3) = 0;
        x0 = (int64_t)(call_0_3);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x1455060..0x145517c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x145517c (468 bytes, 117 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145517c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_3c = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (x0 != 0) {
            auto call_1_1 = sub_1453a98(arg0);
            x19 = (int64_t)(call_1_1);
            if (*(int64_t*)((char*)(x19) + 0x8) == 0) {
                sub_1455060(arg0, /* sret_x8= */ &local_18);
                auto call_2_2 = sub_ce4eb4(&local_18);
                x21 = (int64_t)(((int32_t)(call_2_2)));
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                if ((((int32_t)x21) & 1) != 0) {
                    sub_153c19c(&local_18);
                    sub_1455060(arg0, /* sret_x8= */ sp);
                    sub_14e4538(*(int64_t*)(0x2599998), sp, &local_18, 1);
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    auto call_7_1 = sub_153e7d0(&local_18);
                    auto call_7_2 = sub_153e7d0(&local_18);
                    auto call_7_3 = operator_new@plt(248);
                    sub_1523a48(call_7_3);
                    call_7_3->vfunc_34(1, 1);
                    *(int32_t*)((char*)(call_7_3) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_7_3) + 0x18))) | 8)));
                    auto v7_6 = ((int32_t)(((int32_t)(((((int32_t)(local_3c)) < 0) ? ((int32_t)((((int32_t)(local_3c)) + 7))) : ((int32_t)(local_3c)))))) >> 3);
                    call_7_3->vfunc_22((local_20 + ((int64_t)(int32_t)(((int32_t)(v7_6))))), ((int32_t)(((int32_t)(call_7_1)))), ((int32_t)(((int32_t)(call_7_2)))), 1);
                    *(int64_t*)((char*)(x19) + 0x8) = call_7_3;
                    Sexy_Buffer_vfunc_0_0x153c1bc(&local_18);
                }
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        }
        return x0;
        // 0x145517c..0x1455350: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (5 unwind)
    }

    // helper @ 0x1458bc8 (32 bytes, 8 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1458bc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1457830(0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0xb8));
        }
        return x0;
        // 0x1458bc8..0x1458be8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1459198 (40 bytes, 10 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459198(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        *(int64_t*)((char*)(call_0_1) + 0xf8) = arg0;
        return sub_14574ac();
        // 0x1459198..0x14591c0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14591c0 (32 bytes, 8 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14591c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1457830(0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0xf8));
        }
        return x0;
        // 0x14591c0..0x14591e0: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14a4a78 (396 bytes, 99 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a4a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        sub_14cfa34(/* sret_x8= */ &local_38);
        sub_14cfa34(arg1, /* sret_x8= */ &local_20);
        sub_14cfa34(arg2, /* sret_x8= */ &local_8);
        sub_14a4c04(&local_38, ((((local_20) & 1) == 0) ? (&local_20 | 4) : x23), &local_8, /* sret_x8= */ &local_50);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_14a4b68;
            loc_14a4b00: // loop header
            if (((local_38) & 1) != 0) {
                loc_14a4b08: // loop header
                operator_delete@plt(local_48);
            }
            loc_14a4b10: // loop header
            auto call_4_1 = sub_14cf760(&local_50, 0, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_4_1);
            if (((local_50) & 1) != 0) {
                auto call_5_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_5_1);
            }
            return x0;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_14a4b00;
        loc_14a4b68:
        operator_delete@plt(local_30);
        if (((local_38) & 1) != 0) goto loc_14a4b08;
        goto loc_14a4b10;
        // 0x14a4a78..0x14a4c04: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x14e37bc (16 bytes, 4 instructions, role=helper_d5, classCallers=710)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e37bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_64();
        // 0x14e37bc..0x14e37cc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e37ec (20 bytes, 5 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e37ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_67(arg1, (((int32_t)(arg2)) & 1));
        // 0x14e37ec..0x14e3800: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1523a48 (428 bytes, 107 instructions, role=helper_d6, classCallers=12)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523a48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1523288(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_MemoryImage;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = (&vtable_Sexy_MemoryImage + 440);
        *(int64_t*)((arg0 + 0xc8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int32_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x97) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = *(int64_t*)(0x2599998);
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        auto call_0_2 = sub_14e828c(*(int64_t*)(0x2599998), arg0);
        return call_0_2;
        // 0x1523a48..0x1523bf4: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0x1535e3c (228 bytes, 57 instructions, role=helper_d7, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1535e3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        pthread_mutex_lock@plt(g_data_0x2599e48);
        pthread_mutex_unlock@plt(g_data_0x2599e48);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x64))) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_10(*(int64_t*)((char*)(arg0) + 0x10));
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            x0->vfunc_8();
            *(int64_t*)(arg0) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            x0->vfunc_1();
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x0 != 0) {
            x0->vfunc_1();
        }
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        pthread_mutex_lock@plt(g_data_0x2599e48);
        *(int32_t*)((char*)(arg0) + 0x60) = 3;
        pthread_mutex_unlock@plt(g_data_0x2599e48);
        pthread_mutex_lock@plt(g_data_0x2599e48);
        *(int32_t*)((char*)(arg0) + 0x60) = 3;
        auto call_8_4 = pthread_mutex_unlock@plt(g_data_0x2599e48);
        return call_8_4;
        // 0x1535e3c..0x1535f20: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1538678 (544 bytes, 136 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1538678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        sub_153b144(arg1, *(int64_t*)((arg1 + 0x8)));
        *(int64_t*)(arg1) = (arg1 + 0x8);
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        *(int64_t*)((arg1 + 0x8)) = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(0x1c52148);
        x20 = (int64_t)(arg0);
        x21 = 0x1c52148;
        x22 = (int64_t)(call_0_2);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_1538728;
                goto loc_1538738;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_1538728:
            memcpy@plt(x23, x21, x22);
            loc_1538738:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            auto call_6_1 = sub_153b818(arg1, &local_20, &local_8);
            x0 = (int64_t)(call_6_1);
            x21 = (int64_t)(*(int64_t*)(call_6_1));
            x22 = (int64_t)(call_6_1);
            if (*(int64_t*)(x0) == 0) {
                auto call_7_1 = operator_new@plt(64);
                local_10 = 0;
                local_18 = 0;
                local_8 = 0;
                *(int64_t*)(call_7_1) = 0;
                *(int64_t*)((char*)(call_7_1) + 0x8) = 0;
                *(__int128*)((char*)(call_7_1) + 0x20) = *(__int128*)(&local_8);
                *(int64_t*)((char*)(call_7_1) + 0x30) = local_18;
                *(int64_t*)((char*)(call_7_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_7_1) + 0x10) = local_20;
                *(int64_t*)(x22) = call_7_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                x21 = (int64_t)(call_7_1);
                if (x8 != 0) {
                    *(int64_t*)(arg1) = x8;
                } else {
                }
                auto call_10_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                x0 = (int64_t)(call_10_1);
            }
            *(int64_t*)((char*)(x21) + 0x38) = (arg0 + 168);
            if (((local_8) & 1) != 0) {
                auto call_12_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_12_1);
            }
            x20 = (int64_t)((arg0 + 224));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            loc_15387e0: // loop header
            if (x21 != x20) {
                auto call_16_1 = sub_1538898(arg1, (x21 + 32));
                *(int64_t*)(call_16_1) = (x21 + 56);
                x0 = (int64_t)(call_16_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_17 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x21 = (int64_t)(prev_x8_17);
                    } while (x21 != 0);
                    goto loc_15387e0;
                }
                x8 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_15387dc;
                do {
                    bool cond_20 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_20 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_20) + 0x10)));
                } while (cond_20);
                goto loc_15387e0;
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_15387dc: // loop header
        x21 = (int64_t)(x9);
        goto loc_15387e0;
        // 0x1538678..0x1538898: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0x1538898 (360 bytes, 90 instructions, role=helper_d7, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1538898(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_153b818(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_15389e8;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_153895c;
                    goto loc_153896c;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_153895c:
                memcpy@plt(x24, x23, x22);
                loc_153896c:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)((char*)(x19) + 0x38) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_15389e8:
        throw_length_error_0x5ac64c();
        // 0x1538898..0x1538a00: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x15393d0 (276 bytes, 69 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15393d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x23 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x19)) != -1) {
            local_8 = 0;
            sub_1538678(arg0, sp, /* sret_x8= */ sp);
            x22 = (int64_t)((sp + 8));
            loc_153942c: // loop header
            if (x23 != x22) {
                auto call_4_1 = sub_15394e4(arg0, *(int64_t*)((char*)(x23) + 0x38), ((int32_t)x19));
                if (((call_4_1) & 1) == 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_6 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x23 = (int64_t)(prev_x8_6);
                        } while (x23 != 0);
                        goto loc_153942c;
                    }
                    x8 = (int64_t)((x23 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) == x23) goto loc_1539428;
                    do {
                        bool cond_9 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_9 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_9) + 0x10)));
                    } while (cond_9);
                    goto loc_153942c;
                }
            }
            auto call_11_1 = sub_153b144(sp, local_8);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        loc_1539428: // loop header
        x23 = (int64_t)(x9);
        goto loc_153942c;
        // 0x15393d0..0x15394e4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x15394e4 (324 bytes, 81 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15394e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x19 != *(int64_t*)((char*)(x19) + 0x8)) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x5c))) == ((int32_t)x21)) goto loc_1539588;
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            } while (arg1 != x22);
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        if (x23 != *(int64_t*)((char*)(arg1) + 0x20)) {
            x22 = (int64_t)(g_data_0x2599e48);
            do {
                pthread_mutex_lock@plt(x22);
                pthread_mutex_unlock@plt(x22);
                if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x68))) - 1)))) >= (uint64_t)(2)) {
                    if (*(int64_t*)((char*)(x23) + 0x8) == 0) goto loc_1539570;
                }
                if (((int32_t)(*(int32_t*)((char*)(x23) + 0x54))) == ((int32_t)x21)) goto loc_15395f0;
                loc_1539570:
                x23 = (int64_t)((x23 + 240));
            } while (x23 != *(int64_t*)((char*)(arg1) + 0x20));
        }
        x19 = 0;
        loc_15395d8: // loop header
        return ((int32_t)x19);
        loc_1539588:
        sub_153604c((x22 + 16), 1);
        sub_1535e3c((x22 + 16));
        *(int64_t*)((char*)(*(int64_t*)(x22)) + 0x8) = *(int64_t*)((char*)(x22) + 0x8);
        *(int64_t*)(*(int64_t*)((char*)(x22) + 0x8)) = *(int64_t*)(x22);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) - 1);
        if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x40))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x22) + 0x50));
        }
        operator_delete@plt(x22);
        loc_15395d4: // loop header
        x19 = 1;
        goto loc_15395d8;
        loc_15395f0:
        sub_153604c((x23 + 8), 1);
        x19 = 1;
        x21 = (int64_t)((x23 + 8));
        if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x58))) != 0) goto loc_15395d8;
        sub_1535e3c(x21);
        sub_1538fa8(arg0, *(int64_t*)(x23));
        goto loc_15395d4;
        // 0x15394e4..0x1539628: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x153b144 (92 bytes, 23 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153b144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_153b144(arg0, *(int64_t*)(arg1));
            sub_153b144(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x153b144..0x153b1a0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x153b818 (280 bytes, 70 instructions, role=helper_d7, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153b818(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_153b864:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_153b8d8;
                    loc_153b8a4: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_153b8e8;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_153b8e8;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_153b8f0;
                    goto loc_153b8fc;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_153b8a4;
            loc_153b8d8:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_153b90c;
            x20 = (int64_t)(x22);
            goto loc_153b860;
        }
        *(int64_t*)(arg1) = arg0;
        loc_153b914:
        return x20;
        loc_153b860: // loop header
        x22 = (int64_t)(x8);
        goto loc_153b864;
        loc_153b8e8:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_153b8f0:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_153b860;
        }
        loc_153b8fc:
        *(int64_t*)(arg1) = x22;
        goto loc_153b914;
        loc_153b90c:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_153b914;
        // 0x153b818..0x153b930: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x153e7d0 (464 bytes, 116 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153e7d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(arg0) + 0x8)))));
        x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7));
        x12 = (int64_t)(((int32_t)(((int32_t)(v0_1))) >> 3));
        if (((int32_t)(x12)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(x0) + 0x8))))))) {
            auto v1_1 = *(uint8_t*)((char*)(x8) + (((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10))) << 32)) >> 35));
            auto v1_2 = (((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8))));
            bool cond_1 = ((((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8)))) == 0);
            int64_t prev_x11_1 = x11;
            x11 = (int64_t)(v1_2);
            x12 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)prev_x11_1) : ((int32_t)x10))) << 32)) >> 35));
            x13 = (int64_t)(v1_1);
            if (!cond_1) {
                auto v2_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x12)) + 0x1))) << (((int32_t)((8 - ((int32_t)x11)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x11) & 31)))));
                x13 = (int64_t)(v2_1);
            }
            auto v3_1 = ((((int32_t)((((int32_t)x10) + 15))) < 0) ? ((int32_t)((((int32_t)x10) + 22))) : ((int32_t)((((int32_t)x10) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x10) + 8)));
            x11 = (int64_t)((((int32_t)x10) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v3_1))) >> 3));
            goto loc_153e85c;
        }
        x11 = (int64_t)(((int32_t)x10));
        x13 = 0;
        loc_153e85c:
        x10 = (int64_t)((((int32_t)x13) & 255));
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v6_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v6_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x12 = (int64_t)(v6_2);
            x13 = (int64_t)(*(uint8_t*)((char*)(x8) + v6_1));
            x14 = (int64_t)(v6_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v7_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x14)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x12) & 31)))));
                x13 = (int64_t)(v7_1);
            }
            auto v8_1 = ((((int32_t)((((int32_t)x11) + 15))) < 0) ? ((int32_t)((((int32_t)x11) + 22))) : ((int32_t)((((int32_t)x11) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            x11 = (int64_t)((((int32_t)x11) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v8_1))) >> 3));
            goto loc_153e8c8;
        }
        x13 = 0;
        loc_153e8c8:
        auto v10_1 = (((uint32_t)(((int32_t)x10)) & ~0xff00ULL) | ((((uint32_t)(((int32_t)((((int32_t)x13) & 255)))) & 0xffULL)) << 8));
        x10 = (int64_t)(v10_1);
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v11_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v11_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x12 = (int64_t)(v11_2);
            x13 = (int64_t)(*(uint8_t*)((char*)(x8) + v11_1));
            x14 = (int64_t)(v11_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v12_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x14)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x12) & 31)))));
                x13 = (int64_t)(v12_1);
            }
            auto v13_1 = ((((int32_t)((((int32_t)x11) + 15))) < 0) ? ((int32_t)((((int32_t)x11) + 22))) : ((int32_t)((((int32_t)x11) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            x11 = (int64_t)((((int32_t)x11) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v13_1))) >> 3));
            goto loc_153e938;
        }
        x13 = 0;
        loc_153e938:
        auto v15_1 = (((uint32_t)(((int32_t)x10)) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)((((int32_t)x13) & 255)))) & 0xffULL)) << 16));
        x10 = (int64_t)(v15_1);
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v16_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v16_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x9 = (int64_t)(*(uint8_t*)((char*)(x8) + v16_1));
            x12 = (int64_t)(v16_2);
            x13 = (int64_t)(v16_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v17_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x13)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x9)) >> (((int32_t)x12) & 31)))));
                x9 = (int64_t)(v17_1);
            }
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            return (((int32_t)x10) | (((int32_t)x9) << 24));
        }
        return (((int32_t)x10) | (0 << 24));
        // 0x153e7d0..0x153e9a0: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x163beec (8 bytes, 2 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163beec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x108) = farg0;
        return;
        // 0x163beec..0x163bef4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x165355c (268 bytes, 67 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_165355c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt((arg0 + 24), 0, 72);
        pthread_mutexattr_init@plt(sp);
        pthread_mutexattr_settype@plt(sp, 1);
        pthread_mutex_init@plt((arg0 + 100), sp);
        auto call_0_5 = pthread_mutexattr_destroy@plt(sp);
        *(int64_t*)(arg0) = arg1;
        *(int64_t*)((char*)(arg0) + 0x8) = arg2;
        *(int64_t*)((char*)(arg0) + 0x10) = arg3;
        *(int32_t*)((char*)(arg0) + 0x8c) = 0;
        *(uint16_t*)((char*)(arg0) + 0x60) = 0;
        *(__int128*)((char*)(arg0) + 0x98) = *(__int128*)(&g_data_0x1c561a0) /* rodata 0x1c561a0: i32x4={100000, 0, 0, 0} */;
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x165355c..0x1653668: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x165e784 (408 bytes, 102 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165e784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_EditWidget;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((arg0 + 0xc0)) = 0;
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(((int32_t)(arg1))));
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = arg2;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = (arg0 + 264);
        *(int64_t*)((char*)(arg0) + 0x110) = (arg0 + 264);
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(uint16_t*)((char*)(arg0) + 0x12a) = 0;
        *(int32_t*)((char*)(arg0) + 0x13c) = 0;
        *(int32_t*)((char*)(arg0) + 0x134) = 0;
        *(int32_t*)((char*)(arg0) + 0x12c) = 0;
        *(uint16_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((arg0 + 366)) = 0;
        *(double*)((char*)(arg0) + 0x140) = simd_splat_imm(0xffffffffffffffff);
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int32_t*)((char*)(arg0) + 0x148) = 0;
        *(int32_t*)((char*)(arg0) + 0x138) = 40;
        *(int32_t*)((char*)(arg0) + 0x130) = -1;
        *(__int128*)((char*)(arg0) + 0xf0) = *(__int128*)(&g_data_0x1c56850) /* rodata 0x1c56850: i32x4={4, 4, 0, 0} */;
        *(uint8_t*)((char*)(arg0) + 0x190) = 0;
        auto call_0_2 = Sexy_Widget_vfunc_45_0x14cc084(arg0, g_data_0x25555d0, 5);
        return call_0_2;
        // 0x165e784..0x165e91c: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x165ed64 (96 bytes, 24 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165ed64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = *(int64_t*)((char*)(arg0) + 0x108);
        *(int64_t*)((char*)(call_0_1) + 0x8) = (arg0 + 264);
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x8) = call_0_1;
        *(int64_t*)((char*)(arg0) + 0x108) = call_0_1;
        *(int64_t*)((char*)(arg0) + 0x118) = (*(int64_t*)((char*)(arg0) + 0x118) + 1);
        *(int32_t*)((char*)(call_0_1) + 0x18) = ((int32_t)(((int32_t)(arg2))));
        *(int64_t*)((char*)(call_0_1) + 0x10) = arg1;
        return call_0_1;
        // 0x165ed64..0x165edc4: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16690b4 (260 bytes, 65 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16690b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        if (x19 != 0) {
            auto vcall_1_1 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            auto vcall_1_2 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x21 = (int64_t)(vcall_1_1);
            x22 = 0;
            x24 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_2)) & 255))) != 1) {
                x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            }
            auto call_3_1 = sub_1668f74(x19, x22, *(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x628)) + 0x58), x21);
            if ((((int32_t)(call_3_1)) & 255) == 0) goto loc_1669188;
            auto call_4_1 = sub_1668f74(x19, x22, *(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x628)) + 0x70), x21);
            *(uint8_t*)(arg1) = ((int32_t)(((((int32_t)(call_4_1)) & 255) != 0)));
            x20 = 1;
            goto loc_166918c;
        }
        x20 = 0;
        loc_16691a0:
        return ((int32_t)x20);
        loc_1669188:
        x20 = 0;
        loc_166918c:
        x19->vfunc_23(x21);
        goto loc_16691a0;
        // 0x16690b4..0x16691b8: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1669ccc (336 bytes, 84 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1669ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 10;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x555f6e65;
        *(uint16_t*)((char*)(sret_x8) + 0x5) = 83;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x20->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) == 1) {
                x1 = 0;
            } else {
                x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            }
            auto call_4_1 = sub_166529c(x20, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x1c0));
            x0 = (int64_t)(call_4_1);
            x21 = (int64_t)(call_4_1);
            if (x0 != 0) {
                auto vcall_5_1 = x20->vfunc_169(x21, 0);
                x22 = (int64_t)(vcall_5_1);
                if (x22 != 0) {
                    auto call_6_1 = strlen@plt(x22);
                    sub_5afa28(sret_x8, x22, call_6_1);
                    x23 = 1;
                } else {
                    x23 = 0;
                }
                x20->vfunc_170(x21, x22);
                if ((((int32_t)x23) & 1) == 0) {
                    sub_5afa28(sret_x8, "en_US", 5);
                }
                auto vcall_10_1 = x20->vfunc_23(x21);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0x1669ccc..0x1669e1c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x166a864 (124 bytes, 31 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166a864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            }
            return sub_16684dc(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x628)) + 0xf0));
        }
        return x0;
        // 0x166a864..0x166a8e0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1674d74 (4 bytes, 1 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1674d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1669ccc(arg0);
        // 0x1674d74..0x1674d78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1679b7c (88 bytes, 22 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1679b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5008));
        if (x8 == 0) {
            operator_new@plt(112);
            sub_1679c2c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5008));
        }
        return ((x8 == 0) ? 0 : (x8 - 8));
        // 0x1679b7c..0x1679bd4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1680390 (88 bytes, 22 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1680390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        EA_Nimble_Base_Network_getComponent@plt(/* sret_x8= */ sp);
        auto call_0_2 = EA_Nimble_Base_Network_getNetworkStatus@plt(sp);
        x0 = (int64_t)((((int32_t)(call_0_2)) == 3));
        return x0;
        // 0x1680390..0x16803e8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1687bb4 (176 bytes, 44 instructions, role=helper_d5, classCallers=710)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1687bb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std_to_string@plt(((int32_t)(arg1)), /* sret_x8= */ sp);
        auto call_0_2 = sub_168793c((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1687bb4..0x1687c64: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1692500 (252 bytes, 63 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692500(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_ScrollWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_Sexy_ScrollWidget + 776);
        sub_155dfc8((arg0 + 312));
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(__int128*)((arg0 + 344)) = 0.0;
        *(__int128*)((arg0 + 328)) = 0.0;
        sub_155dfc8((arg0 + 392));
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((arg0 + 452)) = 0;
        *(int64_t*)((arg0 + 460)) = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25a55b8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_169258c: // loop header
            *(int64_t*)((char*)(arg0) + 0x1e0) = &vtable_Sexy_DefaultScrollSnapper;
            auto call_1_1 = sub_16925fc(arg0, arg1);
            return call_1_1;
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x25a55b8);
        if (((int32_t)(call_2_1)) == 0) goto loc_169258c;
        __cxa_guard_release@plt(g_data_0x25a55b8);
        goto loc_169258c;
        // 0x1692500..0x16925fc: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x16925fc (356 bytes, 89 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16925fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = arg1;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(double*)((arg0 + 300)) = simd_splat_imm(0x100000001);
        *(int32_t*)((char*)(arg0) + 0x134) = 2;
        sub_155dfd0(&local_8, 0, 0, 0, 0);
        *(__int128*)((arg0 + 312)) = *(__int128*)(&local_8);
        *(uint16_t*)((char*)(arg0) + 0x174) = 0x100;
        *(uint16_t*)((char*)(arg0) + 0x1a4) = 0;
        *(uint8_t*)((char*)(arg0) + 0x176) = 0;
        *(int32_t*)((char*)(arg0) + 0x184) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        sub_155dfd0(&local_8, 0, 0, 0, 0);
        *(__int128*)((arg0 + 392)) = *(__int128*)(&local_8);
        *(int32_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x108) = 0;
        *(uint8_t*)((char*)(arg0) + 0x128) = 0;
        *(int32_t*)((char*)(arg0) + 0x170) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(float*)((char*)(arg0) + 0x1b0) = 1.0f;
        *(float*)((char*)(arg0) + 0x1b4) = 0.01f;
        *(float*)((char*)(arg0) + 0x1b8) = 6.0f;
        *(float*)((char*)(arg0) + 0x1bc) = 6.0f;
        *(uint8_t*)((char*)(arg0) + 0x65) = 1;
        auto call_0_3 = operator_new@plt(192);
        sub_1694b20(call_0_3, (arg0 + 184));
        *(int64_t*)((char*)(arg0) + 0xd8) = call_0_3;
        *(uint8_t*)((char*)(call_0_3) + 0x71) = 0;
        *(int32_t*)((char*)(call_0_3) + 0x60) = 0x7fffffff;
        call_0_3->vfunc_52(0, 0, *(int32_t*)((char*)(arg0) + 0x4c), *(int32_t*)((char*)(arg0) + 0x50));
        auto call_0_6 = Sexy_WidgetContainer_vfunc_11_0x163e588(arg0, *(int64_t*)((char*)(arg0) + 0xd8));
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x16925fc..0x1692760: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1692a48 (16 bytes, 4 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692a48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0xc8) != 0) {
            return sub_169292c();
        }
        return x0;
        // 0x1692a48..0x1692a58: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1692a6c (8 bytes, 2 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x134) = ((int32_t)(arg1));
        return sub_169292c(arg0);
        // 0x1692a6c..0x1692a74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692ea4 (8 bytes, 2 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692ea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xe0) = arg1;
        *(int64_t*)((char*)(arg0) + 0xe8) = arg2;
        return;
        // 0x1692ea4..0x1692eac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692eac (16 bytes, 4 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 392)) = *(__int128*)(arg1);
        return;
        // 0x1692eac..0x1692ebc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692ed4 (36 bytes, 9 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s0 = 0.0f;
        s0 = (float)(((((arg1) & 1) != 0) ? 1.0f : 0.0f)); // 0x1692ee8
        *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)(((((arg1) & 1) != 0) ? 0x7fffffff : 0)));
        *(float*)((char*)(arg0) + 0x1a0) = s0;
        return;
        // 0x1692ed4..0x1692ef8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1693178 (8 bytes, 2 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1693178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0xc8);
        // 0x1693178..0x1693180: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1694b20 (56 bytes, 14 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1694b20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_ProxyWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = arg1;
        return call_0_1;
        // 0x1694b20..0x1694b58: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (93 slots of 0x2388368) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x6a4544  own implementation (rendered above); introduced by Sexy::RtObject; destructor (called by the deleting destructor in slot 3)
    //   [3] 0x6a45fc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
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
    //   [33] 0x6a5d80  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x6a656c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x6a6890  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x6a7710  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [76] 0x6a81d4  own implementation (rendered above); introduced by Sexy::Widget
    //   [77] 0x6a8260  own implementation (rendered above); introduced by Sexy::Widget
    //   [78] 0x6a82b8  own implementation (rendered above); introduced by Sexy::Widget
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
    //   [92] 0x6a6938  own implementation (rendered above); introduced by MainMenu
};
