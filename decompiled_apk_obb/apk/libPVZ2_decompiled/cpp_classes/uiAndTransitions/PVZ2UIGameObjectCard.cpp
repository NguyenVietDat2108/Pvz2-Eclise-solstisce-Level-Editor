// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZ2UIGameObjectCard | VTable: 0x23afa00 (92 virtual slots) | type_info 0x23b23f0
// C++ name: PVZ2UIGameObjectCard
// Inheritance (RTTI primary bases): PVZ2UIGameObjectCard -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class PVZ2UIGameObjectCard : public Sexy_Widget {
public:
    // Member Fields (46 RtClass / accessed offsets):
    int64_t ptr_4c; // +0x4c
    int32_t i32_50; // +0x50
    int32_t i32_9c; // +0x9c
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    uint8_t u8_c9; // +0xc9
    uint8_t u8_ca; // +0xca
    uint8_t u8_cb; // +0xcb
    uint8_t u8_cc; // +0xcc
    uint8_t u8_cd; // +0xcd
    uint8_t u8_ce; // +0xce
    uint8_t u8_cf; // +0xcf
    int32_t i32_d4; // +0xd4
    uint8_t u8_d8; // +0xd8
    float f32_dc; // +0xdc
    float f32_e0; // +0xe0
    uint8_t u8_e8; // +0xe8
    int64_t ptr_f0; // +0xf0
    int64_t ptr_f8; // +0xf8
    __int128 u8_100; // +0x100
    float f32_104; // +0x104
    float f32_108; // +0x108
    float f32_10c; // +0x10c
    int64_t ptr_110; // +0x110
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130
    float f32_138; // +0x138
    int64_t ptr_148; // +0x148
    int64_t ptr_150; // +0x150
    int64_t ptr_158; // +0x158
    int32_t i32_160; // +0x160
    int64_t ptr_168; // +0x168
    int64_t ptr_178; // +0x178
    int64_t ptr_180; // +0x180
    int64_t ptr_188; // +0x188
    int32_t i32_190; // +0x190
    int64_t ptr_198; // +0x198
    int64_t ptr_1a0; // +0x1a0
    int64_t ptr_1a8; // +0x1a8
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1b8; // +0x1b8
    int64_t ptr_1c0; // +0x1c0
    int64_t ptr_1c8; // +0x1c8
    int64_t ptr_1d0; // +0x1d0
    float f32_1d8; // +0x1d8
    int64_t ptr_1e0; // +0x1e0

    // vtable[2] @ 0x90c7dc (688 bytes, 172 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_8 = 0;
        this->vtable = &vtable_PVZ2UIGameObjectCard;
        x0 = (int64_t)(this->ptr_110);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_110 = 0;
        }
        if (this->ptr_128 != 0) {
            this->vfunc_12() /* Sexy::WidgetContainer::vfunc_12 */;
            x0 = (int64_t)(this->ptr_128);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_128 = 0;
            }
            this->ptr_128 = 0;
            this->ptr_150 = 0;
            this->ptr_158 = 0;
            this->ptr_148 = 0;
            this->i32_160 = 0;
        }
        x0 = (int64_t)(this->ptr_1c0);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1c0 = 0;
        }
        x0 = (int64_t)(this->ptr_1c8);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1c8 = 0;
        }
        x20 = (int64_t)(this->ptr_c0);
        if (x20 != 0) {
            auto call_11_1 = sub_c6bb70();
            auto vcall_11_2 = x20->vfunc_4(call_11_1);
            if (((vcall_11_2) & 1) != 0) {
                sub_c6eec8(this->ptr_c0, /* sret_x8= */ sp);
                sub_ce41f8(sp);
                if (x20 == 0) goto loc_90c98c;
                x8 = (int64_t)(local_8);
                if (x8 == x20) goto loc_90c980;
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x20 != x8);
                goto loc_90c978;
            }
            x20 = (int64_t)(this->ptr_c0);
            if (x20 != 0) {
                auto call_20_1 = sub_1067c54();
                auto vcall_20_2 = x20->vfunc_4(call_20_1);
                if (((vcall_20_2) & 1) != 0) {
                    sub_603560(sp, (this->ptr_c0 + 176));
                    sub_ce41f8(sp);
                    if (x20 != 0) {
                        x8 = (int64_t)(local_8);
                        if (x8 != x20) {
                            x22 = (int64_t)(x8);
                            do {
                                x22 = (int64_t)((x22 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x22);
                            } while (x20 != x8);
                            loc_90c978:
                            x0 = (int64_t)(local_0);
                            goto loc_90c984;
                        }
                        loc_90c980:
                        x0 = (int64_t)(x20);
                        loc_90c984:
                        operator_delete@plt(x0);
                    }
                }
            }
        }
        loc_90c98c:
        RtWeakPtr_Reset_0x14d9154((this + 488));
        if (((this->u8_e8) & 1) != 0) {
            operator_delete@plt(this->ptr_f8);
        }
        auto call_32_1 = Sexy_Widget_vfunc_2_0x14cbea0(this);
        x0 = (int64_t)(call_32_1);
        return x0;
        // 0x90c7dc..0x90ca8c: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 54 basic blocks (4 unwind)
    }

    // vtable[3] @ 0x90cae8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZ2UIGameObjectCard_vfunc_2_0x90c7dc(this);
        return operator_delete@plt(this);
        // 0x90cae8..0x90cb0c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x90d8b8 (2124 bytes, 531 instructions)
    // floats: [2,2,2,2,6,2,2,2,15,15,74,-2,105,4,1.5]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_70 = 0, local_80 = 0;
        sub_154e9ac(arg1);
        local_70 = 0;
        sub_153bc90(&local_60, 1);
        x20 = (int64_t)(this);
        x24 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(x20->u8_cd)) != 0) {
            sub_153bc20(&local_50, 128, 128, 128, 255);
            *(__int128*)(&local_60) = *(__int128*)(&local_50);
        }
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_60);
        x25 = (int64_t)((arg1 + 56));
        if (((int32_t)(this->u8_c9)) != 0) {
            *(__int128*)(&local_50) = *(__int128*)(&local_70);
            auto call_3_1 = sub_6d0e88(*(int64_t*)(0x25a4618), 2.0f);
            auto call_3_2 = sub_6d0e88(*(int64_t*)(0x25a4618), 2.0f);
            local_50 = (int64_t)(((int32_t)((((int32_t)(local_50)) - ((int32_t)(((int32_t)((-call_3_1)))))))));
            local_40 = 0;
            local_48 = (int64_t)(((int32_t)((((int32_t)(local_58)) + (((int32_t)(((int32_t)((-call_3_1))))) << 1)))));
            local_54 = (int64_t)(((int32_t)((((int32_t)(local_54)) - ((int32_t)(((int32_t)((-call_3_2)))))))));
            local_58 = (int64_t)(((int32_t)((((int32_t)(local_58)) + (((int32_t)(((int32_t)((-call_3_1))))) << 1)))));
            local_5c = (int64_t)(((int32_t)((((int32_t)(local_5c)) + (((int32_t)(((int32_t)((-call_3_2))))) << 1)))));
            local_4c = (int64_t)(((int32_t)((((int32_t)(local_5c)) + (((int32_t)(((int32_t)((-call_3_2))))) << 1)))));
            auto call_3_3 = RtObjectIdMgr_GetInstance_0x14ead90((-call_3_2), (-call_3_1));
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_3, (this + 488), /* sret_x8= */ &local_80);
            auto call_3_5 = RtWeakPtr_IsNull_0x14d926c(&local_80);
            x21 = (int64_t)((this + 488));
            x22 = (int64_t)(call_3_3);
            if (((call_3_5) & 1) == 0) {
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_80);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 != 0) {
                    auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_80);
                    x22 = (int64_t)(call_5_1);
                    goto loc_90da20;
                }
            }
            x22 = 0;
            loc_90da20:
            RtWeakPtr_Reset_0x14d9154(&local_80);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x48))) - ((int32_t)(local_48))));
            if (x8 >= 0) {
                local_40 = (int64_t)(((int32_t)(((uint32_t)(((int32_t)x8)) >> 1))));
            } else {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                local_48 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x48))));
            }
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))) - ((int32_t)(local_4c))));
            if (x8 >= 0) {
                local_44 = (int64_t)(((int32_t)(((uint32_t)(((int32_t)x8)) >> 1))));
            } else {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                local_4c = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))));
            }
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_1550598(arg1, x21, &local_50, &local_40);
            *(__int128*)(x25) = this->u8_100;
            *(uint8_t*)((char*)(arg1) + 0x54) = 1;
            auto call_29_3 = sub_5e7aa4(g_data_0x2573720);
            sub_155e748(arg1, &local_70, call_29_3);
        }
        if (((int32_t)(this->u8_ca)) != 0) {
            x8 = (int64_t)(*(uint8_t*)((this + 0xe8)));
            x21 = (int64_t)((this + 0xe8));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_90dc38;
                goto loc_90de04;
            }
            if (this->ptr_f0 != 0) {
                loc_90dc38:
                sub_153bc90(&local_50, 1);
                *(__int128*)(x25) = *(__int128*)(&local_50);
                auto call_35_2 = sub_5d7904(g_data_0x2573748);
                auto call_35_3 = sub_6d0e88(*(int64_t*)(0x25a4618), 2.0f);
                auto call_35_4 = sub_5d7904(g_data_0x2573748);
                auto call_35_5 = sub_6d0e88(*(int64_t*)(0x25a4618), 2.0f);
                auto call_35_6 = sub_5e7aa4(g_data_0x2573748);
                float fv35_7 = ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(*(int32_t*)((char*)(call_35_2) + 0x48)))))))));
                float fv35_8 = ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(*(int32_t*)((char*)(call_35_4) + 0x4c)))))))));
                sub_154fec4(arg1, call_35_6, ((int32_t)(((int32_t)((fv35_7 - call_35_3))))), ((int32_t)(((int32_t)((fv35_8 - call_35_5))))), (fv35_7 - call_35_3), (fv35_8 - call_35_5));
                auto call_35_10 = sub_6d0e88(*(int64_t*)(0x25a4618), 6.0f);
                auto call_35_11 = sub_6d0e88(*(int64_t*)(0x25a4618), 2.0f);
                auto call_35_12 = sub_6d0e88(*(int64_t*)(0x25a4618), 2.0f);
                auto v35_13 = (((int32_t)(this->i32_50)) - ((int32_t)(((int32_t)((call_35_11 + ((float)((int32_t)(((int32_t)(((int32_t)((fv35_8 - call_35_5))))))))))))));
                local_50 = (int64_t)(((int32_t)(((int32_t)((call_35_10 + ((float)((int32_t)(((int32_t)(((int32_t)((fv35_7 - call_35_3))))))))))))));
                local_54 = (int64_t)(((int32_t)(((int32_t)((call_35_11 + ((float)((int32_t)(((int32_t)(((int32_t)((fv35_8 - call_35_5))))))))))))));
                local_58 = (int64_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v35_13))))) - call_35_12))))));
                local_5c = (int64_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v35_13))))) - call_35_12))))));
                auto call_35_14 = sub_5e7aa4(g_data_0x2573770, (((float)((int32_t)(((int32_t)(v35_13))))) - call_35_12), ((float)((int32_t)(((int32_t)(v35_13))))), (call_35_11 + ((float)((int32_t)(((int32_t)(((int32_t)((fv35_8 - call_35_5))))))))));
                auto call_35_15 = sub_5d7904(g_data_0x2573770);
                auto call_35_16 = sub_5d7904(g_data_0x2573770);
                local_40 = 0;
                local_48 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_35_15) + 0x48))));
                local_4c = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_35_16) + 0x4c))));
                sub_1550598(arg1, call_35_14, &local_50, &local_40);
                auto call_35_18 = sub_6d0e88(*(int64_t*)(0x25a4618), 2.0f);
                auto v35_19 = (((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v35_13))))) - call_35_12))))) + ((int32_t)(((int32_t)((call_35_10 + ((float)((int32_t)(((int32_t)(((int32_t)((fv35_7 - call_35_3))))))))))))));
                auto v35_20 = (((int32_t)(this->i32_4c)) - ((int32_t)(((int32_t)((call_35_18 + ((float)((int32_t)(((int32_t)(v35_19)))))))))));
                local_40 = (int64_t)(((int32_t)(((int32_t)((call_35_18 + ((float)((int32_t)(((int32_t)(v35_19)))))))))));
                local_44 = (int64_t)(((int32_t)(((int32_t)((call_35_11 + ((float)((int32_t)(((int32_t)(((int32_t)((fv35_8 - call_35_5))))))))))))));
                local_48 = (int64_t)(((int32_t)(v35_20)));
                local_4c = (int64_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v35_13))))) - call_35_12))))));
                auto call_35_21 = sub_78dc64(*(int64_t*)(0x2575a20), (call_35_18 + ((float)((int32_t)(((int32_t)(v35_19)))))), ((float)((int32_t)(((int32_t)(v35_19))))));
                sub_153bc90(&local_30, 1);
                sub_a3ce34(arg1, x21, &local_40, call_35_21, &local_30, 3, 0);
                x25 = (int64_t)(x24);
            }
        }
        loc_90de04:
        if (((int32_t)(this->u8_d8)) != 0) {
            sub_1551be4(arg1);
        }
        sub_153bb9c(&local_20, &local_60);
        *(__int128*)(&local_10) = *(__int128*)((this + 280));
        ((RtObject*)(this->ptr_b8))->vfunc_94(&local_20, this->ptr_110, &local_10, this->ptr_c0, this->ptr_1d0, this->f32_dc, this->f32_e0, this->f32_1d8);
        if (((int32_t)(this->u8_ce)) != 0) {
            sub_153bc90(&local_50, 1);
            *(__int128*)(x25) = *(__int128*)(&local_50);
            x8 = (int64_t)(this->i32_d4);
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(3)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bb730c) + (x8 << 2)) + g_data_0x1bb730c)))))) { // jump table @ 0x1bb730c
                    case 0: {
                        auto call_41_1 = sub_5e7aa4(g_data_0x2573810);
                        x21 = (int64_t)(call_41_1);
                        break;
                    }
                    case 1: {
                        auto call_44_1 = sub_5e7aa4(g_data_0x2573798);
                        x21 = (int64_t)(call_44_1);
                        break;
                    }
                    case 2: {
                        auto call_42_1 = sub_5e7aa4(g_data_0x25737c0);
                        x21 = (int64_t)(call_42_1);
                        break;
                    }
                    case 3: {
                        auto call_43_1 = sub_5e7aa4(g_data_0x25737e8);
                        x21 = (int64_t)(call_43_1);
                        break;
                    }
                    default: goto loc_90dee8;
                }
                loc_90deec:
                auto call_46_1 = sub_6d0e88(*(int64_t*)(0x25a4618), 15.0f);
                auto call_46_2 = sub_6d0e88(*(int64_t*)(0x25a4618), 15.0f);
                sub_154fec4(arg1, x21, ((int32_t)(call_46_1)), ((int32_t)(call_46_2)));
                goto loc_90df24;
            }
            loc_90dee8:
            x21 = 0;
            goto loc_90deec;
        }
        loc_90df24:
        *(uint8_t*)((char*)(arg1) + 0x54) = 0;
        if (((int32_t)(this->u8_cf)) != 0) {
            sub_1551be4(arg1);
            auto call_48_2 = sub_5e7aa4(g_data_0x2573950);
            auto call_48_3 = sub_5e7aa4(g_data_0x2573978);
            auto call_48_4 = sub_6d0e88(*(int64_t*)(0x25a4618), 74.0f);
            auto call_48_5 = sub_6d0e88(*(int64_t*)(0x25a4618), -2.0f);
            auto call_48_6 = sub_6d0e88(*(int64_t*)(0x25a4618), 105.0f);
            auto call_48_7 = sub_6d0e88(*(int64_t*)(0x25a4618), 4.0f);
            d0 = (double)(simd_scvtf(0.0f)); // 0x90dfc0
            d1 = (double)(simd_scvtf(simd_splat_imm(0x1))); // 0x90dfc4
            sub_15506a8(arg1, call_48_2, ((int32_t)(call_48_4)), ((int32_t)(call_48_5)), ((int32_t)((d0 / 1.5))), ((int32_t)((d1 * 1.5))), (d0 / 1.5), (d1 * 1.5));
            sub_15506a8(arg1, call_48_3, ((int32_t)(call_48_6)), ((int32_t)(call_48_7)), ((int32_t)((((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(call_48_3) + 0x48)))))) / 1.5))), ((int32_t)((((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(call_48_3) + 0x4c)))))) / 1.5))), (((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(call_48_3) + 0x4c)))))) / 1.5), (((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(call_48_3) + 0x48)))))) / 1.5));
        }
        auto call_49_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_49_1);
        return x0;
        // 0x90d8b8..0x90e104: 531 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 85 basic blocks (30 unwind)
    }

    // vtable[38] @ 0x90e104 (472 bytes, 118 instructions)
    // strings: ["animation"]
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0;
        auto call_0_1 = Sexy_WidgetContainer_vfunc_38_0x163f75c(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->u8_cb)) != 0) {
            auto call_1_1 = sub_147d6e4();
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                x21 = (int64_t)(this->ptr_128);
                if (x21 != 0) {
                    nzcv = arm64_fcmp_nzcv(this->f32_138, 3.4028235e+38f); // 0x90e15c
                    s8 = (float)(this->f32_138);
                    if (s8 < 3.4028235e+38f) {
                        x22 = (int64_t)TimeMgr::GetInstance();
                        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x22))->m_curTime, s8); // 0x90e1a0
                        if (((TimeMgr*)(x22))->m_curTime > s8) {
                            x21->vfunc_44(1);
                            auto call_7_2 = sub_a28e6c(this->ptr_128, 0);
                            this->i32_138 = 0x7f7fffff;
                            std::string sso_0 = "animation";
                            *(__int128*)(&local_20) = *(__int128*)((this + 328));
                            *(__int128*)(&local_2c) = *(__int128*)((this + 340));
                            local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                            auto call_7_3 = sub_9dbce4(call_7_2, sp, 0, &local_18);
                            x0 = (int64_t)(call_7_3);
                            x8 = (int64_t)(this->ptr_1b8);
                            if (x8 == 0) goto loc_90e290;
                            *(int64_t*)((char*)(x8) + 0xc8) = 0;
                            *(int32_t*)((char*)(x8) + 0xd0) = 0;
                            goto loc_90e290;
                        }
                    }
                }
                sub_90e2f0(this);
                sub_90e728(this);
                sub_a2b7f8(this->ptr_1b8);
                x0 = (int64_t)(this->ptr_128);
                if (x0 != 0) {
                    x0->vfunc_33();
                }
                auto call_13_1 = sub_90e84c(this, arg2);
                x0 = (int64_t)(call_13_1);
            }
        }
        loc_90e290:
        return x0;
        // 0x90e104..0x90e2dc: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // vtable[52] @ 0x90fd30 (232 bytes, 58 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        Sexy_Widget_vfunc_52_0x14cc354(this);
        auto vcall_0_2 = ((RtObject*)(this->ptr_b8))->vfunc_52(0, 0, ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))));
        x0 = (int64_t)(vcall_0_2);
        if (this->ptr_1e0 != 0) {
            sub_5d7904(g_data_0x25739f8);
            auto call_1_2 = sub_1523624();
            auto call_1_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
            auto call_1_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
            local_8 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_1_2))))) - ((int32_t)(call_1_3))))));
            auto vcall_1_5 = ((RtObject*)(this->ptr_1e0))->vfunc_53(&local_8);
            x0 = (int64_t)(vcall_1_5);
        }
        return x0;
        // 0x90fd30..0x90fe18: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[53] @ 0x90fe18 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_Widget_vfunc_53_0x14cc404(this);
        // 0x90fe18..0x90fe1c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[78] @ 0x90cdb4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_90cb5c(this);
        // 0x90cdb4..0x90cdb8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c81c0 (340 bytes, 85 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c81c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x400));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x408));
        if (*(int64_t*)((char*)(x0) + 0x400) != *(int64_t*)((char*)(x0) + 0x408)) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x21 = (int64_t)(v1_1);
            x22 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x23));
                if (v2_1 == x21) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x21 == 0) goto loc_5c8280;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x23 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x22) + x9)))) goto loc_5c8270;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_5c8280;
                    }
                    if (x21 == 0) goto loc_5c8280;
                    auto call_10_1 = memcmp@plt(x0, x22, x21);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_5c8280;
                }
                loc_5c8270:
                x23 = (int64_t)((x23 + 48));
            } while (x23 != x24);
        }
        loc_5c8300:
        return x0;
        loc_5c8280:
        x21 = (int64_t)((x23 + 32));
        x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
        if (x22 != x21) {
            x20 = (int64_t)((((int32_t)x20) & 1));
            loc_5c8294: // loop header
            auto call_15_1 = sub_9db8d0(arg0, (x22 + 32), ((int32_t)x20));
            x0 = (int64_t)(call_15_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_16 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x22 = (int64_t)(prev_x8_16);
                } while (x22 != 0);
                goto loc_5c82e8;
            }
            x8 = (int64_t)((x22 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                do {
                    bool cond_19 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_19 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_19) + 0x10)));
                } while (cond_19);
                loc_5c82e8:
                if (x22 != x21) goto loc_5c8294;
                goto loc_5c8300;
            }
            x22 = (int64_t)(x9);
            if (x22 != x21) goto loc_5c8294;
        }
        goto loc_5c8300;
        // 0x5c81c0..0x5c8314: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x5c83d0 (292 bytes, 73 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c83d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_14a148c(arg1, sp, 1);
        auto call_0_2 = sub_14a1664(arg1);
        x0 = (int64_t)(local_0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(((int32_t)(call_0_2)))) == 1) {
            if (x0 != local_8) {
                auto call_2_1 = sub_14a10ac(arg1);
                x0 = (int64_t)(local_0);
                x8 = (int64_t)(local_8);
                x20 = (int64_t)(((int32_t)(call_2_1)));
                if (x8 != x0) {
                    x21 = (int64_t)((((int32_t)x21) & 1));
                    x23 = 0;
                    do {
                        x9 = (int64_t)(*(int64_t*)((char*)(x0) + (x23 << 3)));
                        if (((int32_t)x20) == ((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) {
                            sub_5c81c0(arg0, (x9 + 64), ((int32_t)x21));
                            x0 = (int64_t)(local_0);
                            x8 = (int64_t)(local_8);
                        }
                        x23 = (int64_t)((x23 + 1));
                    } while ((uint64_t)(((int64_t)((x8 - x0)) >> 3)) > (uint64_t)(x23));
                }
            }
        }
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x5c83d0..0x5c84f4: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x775664 (248 bytes, 62 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_775664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0;
        int64_t local_18 = 0, local_24 = 0, local_8 = 0;
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x40) - *(int64_t*)((char*)(arg0) + 0x38))) >> 2))) + 1);
        local_24 = (int64_t)(((int32_t)(v0_1)));
        auto call_0_2 = sub_75c2b8(arg0);
        local_8 = 0;
        local_18 = 0;
        local_8 = 16;
        auto call_0_3 = sub_75c7c0(call_0_2, &local_8);
        x19 = (int64_t)(v0_1);
        if (((call_0_3) & 1) != 0) {
            x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x98));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if (((int32_t)x22) < 1) goto loc_775714;
            auto v4_1 = ((((int32_t)x19) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x98)))) ? ((int32_t)(local_24)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x98))));
            x19 = (int64_t)(v4_1);
            goto loc_775714;
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        loc_775714:
        return ((int32_t)x19);
        // 0x775664..0x77575c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x90cb5c (412 bytes, 103 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90cb5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xd0))) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            if (x20 != 0) {
                auto call_2_1 = sub_c6bb70();
                auto vcall_2_2 = x20->vfunc_4(call_2_1);
                x0 = (int64_t)(vcall_2_2);
                if (((x0) & 1) != 0) {
                    auto call_3_1 = sub_14a0cc4((*(int64_t*)((char*)(arg0) + 0xc0) + 8));
                    x0 = (int64_t)(call_3_1);
                    if (((x0) & 1) != 0) {
                        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                        if (x22 != 0) {
                            auto call_5_1 = sub_c6bb70();
                            auto vcall_5_2 = x22->vfunc_4(call_5_1);
                            x21 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x22 : 0));
                            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                        } else {
                            x21 = 0;
                        }
                        sub_5c83d0(*(int64_t*)((char*)(arg0) + 0x110), (x22 + 8), 0);
                        sub_14a1348((*(int64_t*)((char*)(arg0) + 0xc0) + 8), 3);
                        auto call_7_3 = sub_14a1664((*(int64_t*)((char*)(arg0) + 0xc0) + 8));
                        auto call_7_4 = sub_c6ec40(x21, 1, -1);
                        call_7_4->vfunc_46();
                        auto call_7_6 = sub_9dbcc4(call_7_4);
                        sub_9dbcd0(call_7_4, (call_7_6 * *(float*)((char*)(x21) + 0xd4)), *(float*)((char*)(x21) + 0xd4));
                        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x65) = 1;
                        auto call_7_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffffe);
                        auto call_7_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 100);
                        auto call_7_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffffe);
                        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x108) = ((int32_t)(((int32_t)(call_7_8))));
                        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x10c) = ((int32_t)(((int32_t)(call_7_9))));
                        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x110) = ((int32_t)(call_7_10));
                        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x114) = 0;
                        *(int64_t*)((char*)(arg0) + 0x110) = call_7_4;
                        x0 = (int64_t)(call_7_10);
                        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
                        if (((int32_t)(((int32_t)(call_7_3)))) == 1) {
                            return sub_5c83d0(x20, (*(int64_t*)((char*)(arg0) + 0xc0) + 8), 1);
                        }
                    }
                }
            }
        }
        return x0;
        // 0x90cb5c..0x90ccf8: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x90e2f0 (1080 bytes, 270 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto sub_90e2f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_c0);
        if (x0->ptr_c0 != 0) {
            auto call_1_1 = sub_c6bb70();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                x20 = (int64_t)(this->ptr_c0);
                if (x20 != 0) {
                    auto call_3_1 = sub_c6bb70();
                    auto vcall_3_2 = x20->vfunc_4(call_3_1);
                    x20 = (int64_t)(((((vcall_3_2) & 1) != 0) ? x20 : 0));
                }
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x0 == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
                }
                auto vcall_6_1 = x0->vfunc_3();
                auto call_6_2 = sub_12429e8(vcall_6_1, (x20 + 8));
                auto call_6_3 = sub_c6df9c(x20);
                x0 = (int64_t)(call_6_3);
                x21 = (int64_t)((x20 + 8));
                x22 = (int64_t)(((int32_t)(call_6_2)));
                if (((x22) & 1) == 0) {
                    if ((((int32_t)x0) & 1) == 0) goto loc_90e608;
                }
                if (((int32_t)(this->u8_cc)) != 0) {
                    *(uint8_t*)((char*)(this->ptr_1a8) + 0x66) = 1;
                    auto call_9_1 = sub_5d7904(g_data_0x2573928);
                    auto call_9_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
                    auto call_9_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 60);
                    auto v9_4 = (((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(*(int32_t*)((char*)(call_9_1) + 0x4c)))))) + ((int32_t)(call_9_3)));
                    local_18 = (int64_t)(((int32_t)(((int32_t)(call_9_2)))));
                    ((RtObject*)(this->ptr_1a0))->vfunc_53(&local_18);
                    ((RtObject*)(this->ptr_1a8))->vfunc_53(&local_18);
                    ((RtObject*)(this->ptr_1b0))->vfunc_53(&local_18);
                    auto call_9_8 = sub_147d698();
                    auto call_9_9 = sub_14800ec(call_9_8, x21);
                    x20 = (int64_t)(*(int32_t*)((char*)(call_9_1) + 0x4c));
                    x23 = (int64_t)(call_9_8);
                    x25 = 0x25a4618;
                    x26 = 0;
                    if (((call_9_9) & 1) == 0) {
                        auto call_10_1 = sub_14804c0(x23, x21);
                        x26 = (int64_t)((((int32_t)(call_10_1)) ^ 1));
                    }
                    auto call_11_1 = sub_147ffdc(x23, x21);
                    if ((((int32_t)((((int32_t)x22) | (~((int32_t)(call_11_1)))))) & 1) != 0) {
                        if ((((int32_t)((((int32_t)x26) | (~((int32_t)x22))))) & 1) == 0) goto loc_90e54c;
                        auto call_13_1 = sub_147ef24(x23, x21);
                        if (((call_13_1) & 1) == 0) goto loc_90e584;
                        auto call_14_1 = sub_147ef5c(x23, x21);
                        if (((call_14_1) & 1) == 0) goto loc_90e584;
                        ((RtObject*)(this->ptr_1a0))->vfunc_44(0);
                        auto vcall_15_2 = ((RtObject*)(this->ptr_1a8))->vfunc_44(0);
                        x0 = (int64_t)(vcall_15_2);
                        goto loc_90e608;
                    }
                    sub_14a2f54("[", /* sret_x8= */ sp);
                    ((RtObject*)(this->ptr_1b0))->vfunc_94(sp);
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    ((RtObject*)(this->ptr_1a0))->vfunc_44(0);
                    ((RtObject*)(this->ptr_1a8))->vfunc_44(0);
                    x0 = (int64_t)(this->ptr_1b0);
                    loc_90e5ec:
                    x0->vfunc_44();
                    auto call_24_2 = sub_6d0e74(*(int64_t*)(x25), 60);
                    this->i32_9c = ((int32_t)(call_24_2));
                    x0 = (int64_t)(call_24_2);
                }
            }
        }
        loc_90e608: // loop header
        return x0;
        loc_90e54c:
        sub_1480e3c(x23, x21, /* sret_x8= */ sp);
        auto call_19_2 = sub_14804c0(x23, x21);
        if (((call_19_2) & 1) != 0) {
            auto call_20_1 = sub_1480704(x23, x21);
            x21 = (int64_t)((((int32_t)(call_20_1)) == 0));
        } else {
            x21 = 0;
        }
        auto call_28_1 = sub_6d0e74(*(int64_t*)(x25), 0);
        auto call_28_2 = sub_6d0e74(*(int64_t*)(x25), 60);
        sub_90f838(call_28_2, this->ptr_1a8, sp, ((int32_t)x21), ((int32_t)(((int32_t)(call_28_1)))), (((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)x20)))) + ((int32_t)(call_28_2))), this->i32_4c);
        ((RtObject*)(this->ptr_1a0))->vfunc_44(0);
        ((RtObject*)(this->ptr_1a8))->vfunc_44(1);
        ((RtObject*)(this->ptr_1b0))->vfunc_44(0);
        auto call_28_7 = sub_6d0e74(*(int64_t*)(x25), 60);
        this->i32_9c = ((int32_t)(call_28_7));
        x0 = (int64_t)(local_0);
        if (x0 == 0) goto loc_90e608;
        auto call_29_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_29_1);
        goto loc_90e608;
        loc_90e584:
        sub_14a2f54("[", /* sret_x8= */ sp);
        ((RtObject*)(this->ptr_1a0))->vfunc_94(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        ((RtObject*)(this->ptr_1a0))->vfunc_44(1);
        ((RtObject*)(this->ptr_1a8))->vfunc_44(0);
        x0 = (int64_t)(this->ptr_1b0);
        goto loc_90e5ec;
        // 0x90e2f0..0x90e728: 270 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (3 unwind)
    }

    // helper @ 0x90e728 (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto sub_90e728(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_130 != 0) {
            auto call_1_1 = sub_147d6e4();
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                x20 = (int64_t)(this->ptr_c0);
                if (x20 != 0) {
                    auto call_3_1 = sub_c6bb70();
                    x20->vfunc_4(call_3_1);
                } else {
                }
                auto call_5_1 = sub_d8a08c();
                auto call_5_2 = sub_a28e6c(this->ptr_130, 0);
                auto call_5_3 = sub_9dcb30(call_5_2, call_5_1);
                x0 = (int64_t)(call_5_3);
                x20 = (int64_t)(call_5_1);
                if (((x0) & 1) == 0) {
                    auto call_6_1 = sub_a28e6c(this->ptr_130, 0);
                    local_8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                    auto call_6_2 = sub_9dbedc(call_6_1, x20, 0, &local_8);
                    x0 = (int64_t)(call_6_2);
                }
            }
        }
        return x0;
        // 0x90e728..0x90e80c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x90e84c (3784 bytes, 946 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto sub_90e84c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_104 = 0, local_108 = 0, local_110 = 0, local_120 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c = 0, local_c0 = 0, local_c4 = 0, local_c8 = 0, local_cc = 0, local_d0 = 0, local_e0 = 0, local_e4 = 0, local_e8 = 0, local_f0 = 0;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->ptr_c0);
        if (x0->ptr_c0 != 0) {
            auto call_1_1 = sub_c6bb70();
            auto vcall_1_2 = x21->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                x21 = (int64_t)(this->ptr_c0);
                if (x21 != 0) {
                    auto call_3_1 = sub_c6bb70();
                    auto vcall_3_2 = x21->vfunc_4(call_3_1);
                    x22 = (int64_t)(((((vcall_3_2) & 1) != 0) ? x21 : 0));
                } else {
                    x22 = 0;
                }
                auto call_5_1 = sub_147d698();
                sub_147dcd8(call_5_1, (x22 + 8), /* sret_x8= */ &local_120);
                auto call_5_3 = sub_5d8abc(&local_120);
                x26 = (int64_t)((x22 + 8));
                x27 = (int64_t)(call_5_1);
                if (((call_5_3) & 1) != 0) {
                    if (this->ptr_128 != 0) {
                        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                        s8 = (float)(this->f32_138);
                        if (x21 == 0) {
                            auto call_8_1 = operator_new@plt(104);
                            memset@plt(call_8_1, 0, 104);
                            *(int64_t*)((char*)(x23) + 0x10) = call_8_1;
                            *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                            x21 = (int64_t)(call_8_1);
                        }
                        nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x21) + 0x24)); // 0x90e948
                        if (s8 < *(float*)((char*)(x21) + 0x24)) goto loc_90e980;
                    }
                    sub_154e9ac(arg1);
                    sub_1551be4(arg1);
                    *(uint8_t*)((char*)(arg1) + 0x54) = 0;
                    ((RtObject*)(this->ptr_1b8))->vfunc_37(arg1);
                    sub_154eb48(arg1);
                    loc_90e980:
                    local_100 = 0;
                    local_108 = 0;
                    local_110 = 0;
                    local_e0 = 0;
                    local_e8 = 0;
                    local_f0 = 0;
                    auto call_11_1 = sub_1480178(x27, x26);
                    auto call_11_2 = sub_1480704(x27, x26);
                    auto call_11_3 = sub_147fc70(x27, x26);
                    local_3c = (int64_t)(((int32_t)(call_11_3)));
                    auto call_11_4 = sub_14800ec(x27, x26);
                    auto call_11_5 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_5, &local_120, /* sret_x8= */ &local_c0);
                    auto call_11_7 = RtWeakPtr_IsNull_0x14d926c(&local_c0);
                    local_30 = (int64_t)(((int32_t)(((int32_t)(call_11_1)))));
                    local_8 = (int64_t)(((int32_t)(((int32_t)(call_11_4)))));
                    x23 = (int64_t)(((int32_t)(call_11_2)));
                    x24 = (int64_t)(call_11_5);
                    if (((call_11_7) & 1) == 0) {
                        auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_c0);
                        auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_12_1)));
                        x0 = (int64_t)(call_12_2);
                        if (x0 != 0) {
                            auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_c0);
                            x24 = (int64_t)(call_13_1);
                            goto loc_90ea28;
                        }
                    }
                    x24 = 0;
                    loc_90ea28:
                    RtWeakPtr_Reset_0x14d9154(&local_c0);
                    int64_t prev_x24_15 = x24;
                    x24 = (int64_t)(call_15_2);
                    x28 = (int64_t)(*(int64_t*)((char*)(prev_x24_15) + 0x38));
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_120);
                    auto call_19_2 = sub_775664(x24);
                    local_c = (int64_t)(((int32_t)(call_19_2)));
                    auto call_19_3 = sub_c6dd5c(x22);
                    auto call_19_4 = sub_c6df9c(x22);
                    int64_t prev_x21_19 = x21;
                    x21 = (int64_t)(local_30);
                    x22 = (int64_t)(((int32_t)(call_19_4)));
                    x24 = (int64_t)(((int32_t)(call_19_3)));
                    x28 = (int64_t)(((uint64_t)((prev_x21_19 - x28)) >> 2));
                    if (((int32_t)x23) != 0) {
                        if (((int32_t)x21) == ((int32_t)x28)) {
                            local_a8 = 0;
                            local_b0 = 0;
                            local_b8 = 0;
                            sub_5b5b84(&local_a8, "[", 27);
                            sub_14a4dc8(&local_a8, "{", ((int32_t)x23), /* sret_x8= */ &local_c0);
                            x21 = (int64_t)(&local_e0);
                            if (((local_100) & 1) != 0) goto loc_90eb7c;
                            local_104 = 0;
                            local_100 = 0;
                            goto loc_90eb88;
                        }
                    }
                    local_a8 = 0;
                    local_b0 = 0;
                    local_b8 = 0;
                    sub_5b5b84(&local_a8, "[", 26);
                    sub_14a4dc8(&local_a8, "{", (((int32_t)x21) + 1), /* sret_x8= */ &local_c0);
                    x21 = (int64_t)(&local_e0);
                    if (((local_100) & 1) == 0) {
                        local_104 = 0;
                        local_100 = 0;
                    } else {
                        *(int32_t*)(local_110) = 0;
                        local_108 = 0;
                    }
                    sub_5b5f6c(&local_100, 0);
                    loc_90eb94:
                    local_c0 = 0;
                    local_c8 = 0;
                    local_110 = (int64_t)(local_d0);
                    *(__int128*)((char*)(x21) + 0x20) = *(__int128*)(&local_c0);
                    local_d0 = 0;
                    if (((local_a8) & 1) != 0) {
                        operator_delete@plt(local_b8);
                    }
                    x23 = (int64_t)((((int32_t)x24) | ((int32_t)((((int32_t)x22) ^ 1)))));
                    if (((x23) & 1) == 0) {
                        local_a8 = 0;
                        local_b0 = 0;
                        local_b8 = 0;
                        sub_5b5b84(&local_a8, "[", 29);
                        sub_14a4dc8(&local_a8, "{", local_3c, /* sret_x8= */ &local_c0);
                        if (((local_100) & 1) == 0) {
                            local_104 = 0;
                            local_100 = 0;
                        } else {
                            *(int32_t*)(local_110) = 0;
                            local_108 = 0;
                        }
                        sub_5b5f6c(&local_100, 0);
                        local_c0 = 0;
                        local_c8 = 0;
                        local_110 = (int64_t)(local_d0);
                        *(__int128*)((char*)(x21) + 0x20) = *(__int128*)(&local_c0);
                        local_d0 = 0;
                        if (((local_a8) & 1) != 0) {
                            operator_delete@plt(local_b8);
                        }
                    }
                    local_3c = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->ptr_1b8) + 0x44))));
                    auto call_37_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 30);
                    auto call_37_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
                    local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->ptr_1b8) + 0x4c))));
                    auto call_37_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 30);
                    local_34 = (int64_t)(((int32_t)(call_37_3)));
                    local_28 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->ptr_1b8) + 0x48))));
                    local_2c = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->ptr_1b8) + 0x44))));
                    auto call_37_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
                    local_24 = (int64_t)(((int32_t)(call_37_4)));
                    local_18 = (int64_t)(*(int64_t*)((char*)(this->ptr_1b8) + 0x4c));
                    sub_154e9ac(arg1);
                    sub_153bc20(&local_c0, 0, 0, 0, 96);
                    auto v37_7 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(this->ptr_1b8) + 0x48))) - ((int32_t)(((int32_t)(call_37_1))))))) - ((int32_t)(((int32_t)(call_37_2)))));
                    *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_c0);
                    sub_154ee28(arg1, local_3c, ((int32_t)(v37_7)), local_38, local_34);
                    sub_154eb48(arg1);
                    auto call_37_10 = sub_a2c2e0(this->ptr_1b8);
                    auto call_37_11 = sub_a2c49c(this->ptr_1b8);
                    x24 = (int64_t)(v37_7);
                    x28 = (int64_t)(&local_e0);
                    s0 = (float)(call_37_11);
                    d8 = (double)(call_37_10);
                    if (((int32_t)(*(int32_t*)((char*)(this->ptr_1b8) + 0xd0))) != 0) {
                        sub_14a2f54("[", /* sret_x8= */ &local_c0);
                        if (((local_e0) & 1) != 0) goto loc_90edc4;
                        local_e4 = 0;
                        local_e0 = 0;
                        goto loc_90edd0;
                    }
                    x21 = (int64_t)(((int32_t)(s0)));
                    x22 = (int64_t)(((int32_t)(s8)));
                    if ((((int32_t)x23) & 1) != 0) {
                        x9 = (int64_t)(local_30);
                        if (((int32_t)(x9)) != ((int32_t)(local_10))) goto loc_90ee54;
                        auto call_42_1 = sub_147ef5c(x27, x26);
                        auto call_42_2 = sub_14804c0(x27, x26);
                        x0 = (int64_t)(call_42_2);
                        if ((((int32_t)(((int32_t)(call_42_1)))) & 1) == 0) goto loc_90ef1c;
                        sub_14a2f54("[", /* sret_x8= */ &local_c0);
                        x22 = (int64_t)(&local_e0);
                        if (((local_e0) & 1) != 0) goto loc_90f10c;
                        local_e4 = 0;
                        local_e0 = 0;
                        goto loc_90f118;
                    }
                    auto call_51_1 = sub_147d698();
                    auto call_51_2 = sub_147ffdc(call_51_1, x26);
                    if (((call_51_2) & 1) != 0) {
                        sub_14a2f54("[", /* sret_x8= */ &local_c0);
                        if (((local_e0) & 1) != 0) goto loc_90ef54;
                        local_e4 = 0;
                        local_e0 = 0;
                        goto loc_90ef60;
                    }
                    sub_14d5764("%i / %i", ((int32_t)x22), ((int32_t)x21), /* sret_x8= */ &local_90);
                    sub_14cfd1c(&local_90, /* sret_x8= */ &local_a8);
                    if (((local_e0) & 1) == 0) {
                        local_e4 = 0;
                        local_e0 = 0;
                    } else {
                        *(int32_t*)(local_f0) = 0;
                        local_e8 = 0;
                    }
                    sub_5b5f6c(&local_e0, 0);
                    local_a8 = 0;
                    local_b0 = 0;
                    local_b8 = 0;
                    local_c0 = 0;
                    *(__int128*)(x28) = *(__int128*)(&local_a8);
                    local_f0 = (int64_t)(local_b8);
                    local_c8 = 0;
                    local_d0 = 0;
                    x8 = (int64_t)(local_e0);
                    if (((x8) & 1) == 0) {
                        local_d0 = (int64_t)(local_f0);
                        *(__int128*)(&local_c0) = *(__int128*)(x28);
                        if ((((int32_t)x8) & 1) != 0) goto loc_90eff8;
                        loc_90efd8: // loop header
                        local_e4 = 0;
                        local_e0 = 0;
                        goto loc_90f004;
                    }
                    sub_5b5b84(&local_c0, local_f0, local_e8);
                    if (((local_e0) & 1) == 0) goto loc_90efd8;
                    loc_90eff8:
                    *(int32_t*)(local_f0) = 0;
                    local_e8 = 0;
                    loc_90f004:
                    sub_5b5f6c(&local_e0, 0);
                    local_c0 = 0;
                    local_c8 = 0;
                    local_f0 = (int64_t)(local_d0);
                    *(__int128*)(x28) = *(__int128*)(&local_c0);
                    local_d0 = 0;
                    if (((local_a8) & 1) != 0) {
                        operator_delete@plt(local_b8);
                    }
                    if (((local_90) & 1) != 0) {
                        operator_delete@plt(local_a0);
                    }
                    loc_90f048:
                    local_30 = 1;
                    x21 = 0;
                    loc_90f1e0:
                    sub_16515d0(this->ptr_1c0, &local_e0);
                    local_80 = (int64_t)(((int32_t)(local_2c)));
                    sub_1651700(this->ptr_1c0, &local_80);
                    ((RtObject*)(this->ptr_1c0))->vfunc_37(arg1);
                    sub_16515d0(this->ptr_1c8, &local_100);
                    local_70 = (int64_t)(((int32_t)(local_3c)));
                    sub_1651700(this->ptr_1c8, &local_70);
                    ((RtObject*)(this->ptr_1c8))->vfunc_37(arg1);
                    if (((int32_t)x21) != 0) {
                        auto call_99_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xffffffef);
                        auto call_99_2 = sub_6d0e74(*(int64_t*)(0x25a4618), -12);
                        auto call_99_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 45);
                        auto call_99_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 45);
                        local_60 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_99_1)))) + ((int32_t)(*(int32_t*)((char*)(this->ptr_1b8) + 0x44)))))));
                        ((RtObject*)(this->ptr_130))->vfunc_92(arg1, &local_60);
                    }
                    x28 = 0x25a4618;
                    if (((int32_t)(local_30)) != 0) {
                        auto call_101_1 = sub_5e7aa4(g_data_0x2573810);
                        auto call_101_2 = sub_6d0e74(*(int64_t*)(x28), 0xfffffffb);
                        auto call_101_3 = sub_6d0e74(*(int64_t*)(x28), -20);
                        auto call_101_4 = sub_6d0e74(*(int64_t*)(x28), 30);
                        auto call_101_5 = sub_6d0e74(*(int64_t*)(x28), 40);
                        sub_15506a8(arg1, call_101_1, (((int32_t)(((int32_t)(call_101_2)))) + ((int32_t)(*(int32_t*)((char*)(this->ptr_1b8) + 0x44)))), (((int32_t)(((int32_t)(call_101_3)))) + ((int32_t)(*(int32_t*)((char*)(this->ptr_1b8) + 0x48)))), ((int32_t)(((int32_t)(call_101_4)))), ((int32_t)(call_101_5)));
                    }
                    x8 = (int64_t)(this->ptr_128);
                    if (x8 != 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x70))) != 0) {
                            sub_154e9ac(arg1);
                            sub_1551be4(arg1);
                            *(uint8_t*)((char*)(arg1) + 0x54) = 0;
                            x0 = (int64_t)(this->ptr_1b8);
                            if (x0 != 0) {
                                x0->vfunc_8(/* sret_x8= */ &local_c0);
                                local_3c = (int64_t)(((int32_t)(local_c0)));
                                x26 = (int64_t)(local_c8);
                                x27 = (int64_t)(local_c4);
                                x28 = (int64_t)(local_cc);
                            } else {
                                local_3c = 0;
                                x26 = 0;
                                x27 = 0;
                                x28 = 0;
                            }
                            auto call_107_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
                            auto call_107_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
                            auto call_107_3 = sub_6d0e74(*(int64_t*)(0x25a4618), -10);
                            auto call_107_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffff1);
                            *(double*)(&local_58) = 0.12500002958113327 /* rodata 0x1bb72c8: f32x2={1.05f, 1.5f} */;
                            sub_a28e78(this->ptr_128, &local_58);
                            local_48 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_107_3)))) + ((int32_t)(local_3c))))));
                            ((RtObject*)(this->ptr_128))->vfunc_92(arg1, &local_48);
                            sub_154eb48(arg1);
                        }
                    }
                    if (((local_e0) & 1) != 0) {
                        operator_delete@plt(local_f0);
                    }
                    if (((local_100) & 1) != 0) {
                        operator_delete@plt(local_110);
                    }
                }
                auto call_112_1 = RtWeakPtr_Reset_0x14d9154(&local_120);
                x0 = (int64_t)(call_112_1);
            }
        }
        return x0;
        loc_90eb7c:
        *(int32_t*)(local_110) = 0;
        local_108 = 0;
        loc_90eb88:
        sub_5b5f6c(&local_100, 0);
        goto loc_90eb94;
        loc_90edc4:
        *(int32_t*)(local_f0) = 0;
        local_e8 = 0;
        loc_90edd0:
        sub_5b5f6c(&local_e0, 0);
        local_f0 = (int64_t)(local_d0);
        *(__int128*)(x28) = *(__int128*)(&local_c0);
        if (this->ptr_188 == 0) {
            if (this->ptr_178 == 0) goto loc_90f104;
        }
        ((auto(*)(...))(this->ptr_198))((this + 368));
        loc_90ee08: // loop header
        local_30 = 0;
        this->ptr_178 = 0;
        this->ptr_180 = 0;
        this->i32_190 = 0;
        this->ptr_188 = 0;
        loc_90ee18: // loop header
        x21 = 1;
        goto loc_90f1e0;
        loc_90ee54:
        if (((int32_t)x9) < ((int32_t)((((int32_t)(local_c)) - 1)))) {
            if (((int32_t)x22) < ((int32_t)x21)) goto loc_90f058;
            if ((((int32_t)((((int32_t)(local_8)) ^ 1))) & 1) != 0) goto loc_90f058;
            sub_14a2f54("[", /* sret_x8= */ &local_c0);
            if (((local_e0) & 1) != 0) goto loc_90f150;
            local_e4 = 0;
            local_e0 = 0;
            goto loc_90f15c;
        }
        local_a8 = 0;
        local_b0 = 0;
        local_b8 = 0;
        sub_5b5b84(&local_a8, "[", 32);
        sub_14a4dc8(&local_a8, "{", ((int32_t)x22), /* sret_x8= */ &local_c0);
        if (((local_e0) & 1) == 0) {
            local_e4 = 0;
            local_e0 = 0;
        } else {
            *(int32_t*)(local_f0) = 0;
            local_e8 = 0;
        }
        sub_5b5f6c(&local_e0, 0);
        local_c0 = 0;
        local_c8 = 0;
        local_f0 = (int64_t)(local_d0);
        *(__int128*)(x28) = *(__int128*)(&local_c0);
        local_d0 = 0;
        if (((local_a8) & 1) == 0) {
            loc_90f104: // loop header
            local_30 = 0;
            goto loc_90ee18;
        }
        operator_delete@plt(local_b8);
        local_30 = 0;
        goto loc_90ee18;
        loc_90ef1c:
        if (((int32_t)x22) >= ((int32_t)x21)) {
            if ((((int32_t)((((int32_t)x0) ^ 1))) & 1) == 0) {
                sub_14a2f54("[", /* sret_x8= */ &local_c0);
                x21 = (int64_t)(&local_e0);
                if (((local_e0) & 1) != 0) goto loc_90f4e0;
                local_e4 = 0;
                local_e0 = 0;
                goto loc_90f4ec;
            }
        }
        sub_14d5764("%i / %i", ((int32_t)x22), ((int32_t)x21), /* sret_x8= */ &local_a8);
        sub_14cfd1c(&local_a8, /* sret_x8= */ &local_c0);
        x21 = (int64_t)(&local_e0);
        if (((local_e0) & 1) == 0) {
            local_e4 = 0;
            local_e0 = 0;
        } else {
            *(int32_t*)(local_f0) = 0;
            local_e8 = 0;
        }
        sub_5b5f6c(&local_e0, 0);
        local_c0 = 0;
        local_c8 = 0;
        local_f0 = (int64_t)(local_d0);
        *(__int128*)(x21) = *(__int128*)(&local_c0);
        local_d0 = 0;
        if (((local_a8) & 1) == 0) goto loc_90f1d8;
        goto loc_90f1d0;
        loc_90ef54:
        *(int32_t*)(local_f0) = 0;
        local_e8 = 0;
        loc_90ef60:
        sub_5b5f6c(&local_e0, 0);
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        local_f0 = (int64_t)(local_d0);
        *(__int128*)(x28) = *(__int128*)(&local_c0);
        goto loc_90f048;
        loc_90f058:
        sub_14d5764("%i / %i", ((int32_t)x22), ((int32_t)x21), /* sret_x8= */ &local_a8);
        sub_14cfd1c(&local_a8, /* sret_x8= */ &local_c0);
        if (((local_e0) & 1) == 0) {
            local_e4 = 0;
            local_e0 = 0;
        } else {
            *(int32_t*)(local_f0) = 0;
            local_e8 = 0;
        }
        sub_5b5f6c(&local_e0, 0);
        local_c0 = 0;
        local_c8 = 0;
        local_f0 = (int64_t)(local_d0);
        *(__int128*)(x28) = *(__int128*)(&local_c0);
        local_d0 = 0;
        if (((local_a8) & 1) != 0) {
            loc_90f1d0: // loop header
            operator_delete@plt(local_b8);
        }
        loc_90f1d8: // loop header
        local_30 = 0;
        x21 = 0;
        goto loc_90f1e0;
        loc_90f10c:
        *(int32_t*)(local_f0) = 0;
        local_e8 = 0;
        loc_90f118:
        sub_5b5f6c(&local_e0, 0);
        local_30 = 0;
        local_f0 = (int64_t)(local_d0);
        *(__int128*)(x22) = *(__int128*)(&local_c0);
        x21 = 0;
        goto loc_90f1e0;
        loc_90f150:
        *(int32_t*)(local_f0) = 0;
        local_e8 = 0;
        loc_90f15c:
        sub_5b5f6c(&local_e0, 0);
        local_f0 = (int64_t)(local_d0);
        *(__int128*)(x28) = *(__int128*)(&local_c0);
        if (this->ptr_188 == 0) {
            if (this->ptr_178 == 0) goto loc_90f104;
        }
        ((auto(*)(...))(this->ptr_198))((this + 368));
        goto loc_90ee08;
        loc_90f4e0:
        *(int32_t*)(local_f0) = 0;
        local_e8 = 0;
        loc_90f4ec:
        sub_5b5f6c(&local_e0, 0);
        local_f0 = (int64_t)(local_d0);
        *(__int128*)(x21) = *(__int128*)(&local_c0);
        if (this->ptr_188 == 0) {
            if (this->ptr_178 == 0) goto loc_90f104;
        }
        ((auto(*)(...))(this->ptr_198))((this + 368));
        goto loc_90ee08;
        // 0x90e84c..0x90f714: 946 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 182 basic blocks (45 unwind)
    }

    // helper @ 0x90f838 (1068 bytes, 267 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90f838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0;
        sub_12bb76c(arg1);
        local_d0 = 0;
        local_e0 = 0;
        sub_5b5b84(&local_d0, g_data_0x1c48058, 0);
        sub_14a2f54((((((int32_t)(((int32_t)(arg3)))) & 1) != 0) ? "[" : "["), /* sret_x8= */ &local_b8);
        auto call_0_4 = sub_1236b68(arg2, 11);
        x0 = (int64_t)(call_0_4);
        x19 = (int64_t)(((int32_t)(arg7)));
        x20 = (int64_t)(((int32_t)(arg6)));
        x21 = (int64_t)(((int32_t)(arg5)));
        x22 = (int64_t)(((int32_t)(arg4)));
        x27 = (int64_t)(__tp_idr_el0());
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x4))) >= 1) {
                sub_14d5764("%d", /* sret_x8= */ &local_28);
                sub_14cfd1c(&local_28, /* sret_x8= */ &local_a0);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                auto call_4_1 = sub_78dc64(*(int64_t*)(0x2575a10));
                local_80 = 0;
                local_90 = 0;
                x24 = (int64_t)(call_4_1);
                x25 = 0x2575a10;
                if (((local_b8) & 1) != 0) goto loc_90f970;
                local_90 = (int64_t)(local_c8);
                *(__int128*)(&local_80) = *(__int128*)(&local_b8);
                goto loc_90f97c;
            }
        }
        sub_5ba964(&local_d0, ((((local_b8) & 1) == 0) ? (&local_b8 | 4) : local_c8), ((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
        loc_90fb14:
        arg1->vfunc_94(&local_d0);
        auto vcall_22_2 = arg1->vfunc_52(((int32_t)x22), ((int32_t)x21), ((int32_t)x20), ((int32_t)x19));
        x0 = (int64_t)(vcall_22_2);
        if (((local_b8) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_c8);
            x0 = (int64_t)(call_23_1);
        }
        if (((local_d0) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_e0);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        loc_90f970:
        sub_5b5b84(&local_80, local_c8, local_c0);
        loc_90f97c:
        auto call_8_1 = sub_16b5150(x24, &local_80);
        x24 = (int64_t)(((int32_t)(call_8_1)));
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_10_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 110);
        x26 = 0x25a4618;
        if (((int32_t)x24) > ((int32_t)(call_10_1))) {
            auto call_11_1 = sub_6d0e74(*(int64_t*)(x26), 110);
            x24 = (int64_t)(((int32_t)(call_11_1)));
        }
        auto call_12_1 = sub_78dc64(*(int64_t*)(x25));
        local_60 = 0;
        local_70 = 0;
        x25 = (int64_t)(call_12_1);
        if (((local_a0) & 1) == 0) {
            local_70 = (int64_t)(local_b0);
            *(__int128*)(&local_60) = *(__int128*)(&local_a0);
        } else {
            sub_5b5b84(&local_60, local_b0, local_a8);
        }
        auto call_15_1 = sub_16b5150(x25, &local_60);
        x25 = (int64_t)(((int32_t)(call_15_1)));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_17_1 = sub_6d0e74(*(int64_t*)(x26), 70);
        if (((int32_t)x25) > ((int32_t)(call_17_1))) {
            auto call_18_1 = sub_6d0e74(*(int64_t*)(x26), 70);
            x25 = (int64_t)(((int32_t)(call_18_1)));
        }
        auto call_19_1 = sub_6d0e74(*(int64_t*)(x26), 6);
        auto call_19_2 = sub_5d7904(g_data_0x2573900);
        auto v19_3 = (((int32_t)((((int32_t)((((int32_t)x20) - ((int32_t)x24)))) - ((int32_t)x25)))) - (((int32_t)(((int32_t)(call_19_1)))) << 1));
        auto v19_4 = ((((int32_t)((((int32_t)(v19_3)) - ((int32_t)(*(int32_t*)((char*)(call_19_2) + 0x48)))))) >= 0) ? ((int32_t)((((int32_t)(v19_3)) - ((int32_t)(*(int32_t*)((char*)(call_19_2) + 0x48)))))) : (((int32_t)((((int32_t)(v19_3)) - ((int32_t)(*(int32_t*)((char*)(call_19_2) + 0x48)))))) + 1));
        local_50 = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v19_4))) >> 1))));
        sub_12bb13c(arg1, &local_b8, &local_50, 0);
        sub_637758(&local_28, g_data_0x2573900, 1);
        auto v19_7 = (((int32_t)((((int32_t)(((int32_t)(call_19_1)))) + ((int32_t)x24)))) + ((int32_t)(((int32_t)(((int32_t)(v19_4))) >> 1))));
        auto v19_8 = (((int32_t)((((int32_t)(((int32_t)(call_19_1)))) + ((int32_t)x25)))) + ((int32_t)(*(int32_t*)((char*)(call_19_2) + 0x48))));
        local_18 = (int64_t)(((int32_t)(v19_7)));
        sub_12bb320(arg1, &local_a0, &local_28, ((int32_t)(((int32_t)(call_19_1)))), &local_18, 0, 1.0f);
        int64_t prev_x22_19 = x22;
        x22 = (int64_t)(((int32_t)x21));
        x27 = (int64_t)(((int32_t)prev_x22_19));
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        x21 = (int64_t)(((int32_t)x22));
        x22 = (int64_t)(((int32_t)x27));
        goto loc_90fb14;
        // 0x90f838..0x90fc64: 267 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 54 basic blocks (9 unwind)
    }

    // helper @ 0x9dbcc4 (12 bytes, 3 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dbcc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9dbcc4..0x9dbcd0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9dbcd0 (12 bytes, 3 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dbcd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x28) = farg0;
        return;
        // 0x9dbcd0..0x9dbcdc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa28e6c (12 bytes, 3 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a28e6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 3));
        // 0xa28e6c..0xa28e78: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa28e78 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a28e78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xe8) = *(int64_t*)(arg1);
        return;
        // 0xa28e78..0xa28e84: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa2b7f8 (1400 bytes, 350 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b7f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x20 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        x22 = (int64_t)(call_2_1);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 184));
        auto call_6_2 = sub_14816f4(x20, (x22 + 8));
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(call_6_2);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        x8->vfunc_3();
        x23 = (int64_t)(call_8_2);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_12_2 = sub_12429e8(x22, (x23 + 8));
        x22 = (int64_t)(((int32_t)(call_12_2)));
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x23 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x23 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        x24 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_18_2 = sub_147ef5c(x23, (x24 + 8));
        x23 = (int64_t)(((int32_t)(call_18_2)));
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x24 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x24 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        x25 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_24_2 = sub_147ef24(x24, (x25 + 8));
        *(uint8_t*)((char*)(arg0) + 0xd4) = 0;
        x24 = (int64_t)(((int32_t)(call_24_2)));
        if ((((int32_t)x22) & 1) == 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_29_2 = sub_c6df9c(x22);
            if (((call_29_2) & 1) != 0) {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                if (x22 == 0) {
                    operator_new@plt(144);
                    sub_147de88();
                    x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                }
                auto call_32_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_32_1, x21, /* sret_x8= */ sp);
                auto call_32_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x23 = (int64_t)(call_32_1);
                if (((call_32_3) & 1) != 0) goto loc_a2bbc8;
                auto call_33_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_33_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_33_1)));
                x0 = (int64_t)(call_33_2);
                if (x0 == 0) goto loc_a2bbc8;
                auto call_34_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_34_1);
                goto loc_a2bbcc;
            }
        }
        if ((((int32_t)((((int32_t)x23) & ((int32_t)x24)))) & 1) != 0) {
            x21 = 1;
            s0 = (float)(0.0f);
            s1 = (float)(0.0f);
        } else {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            if (x22 == 0) {
                operator_new@plt(144);
                sub_147de88();
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            }
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            x1 = (int64_t)((x21 + 8));
            if ((((int32_t)x24) & 1) != 0) {
                auto call_44_1 = sub_1480a84(x22, x1, *(int32_t*)((char*)(x20) + 0xc));
                x0 = (int64_t)(call_44_1);
            } else {
                auto call_45_1 = sub_148144c(x22, x1, *(int32_t*)((char*)(x20) + 0x4));
                x0 = (int64_t)(call_45_1);
            }
            loc_a2bbe0:
            s1 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x8))); // 0xa2bbec
            x21 = 0;
            s0 = (float)(((float)((int32_t)x0)));
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xcc), -1.0f); // 0xa2bbfc
        s0 = (float)(((*(float*)((char*)(arg0) + 0xcc) > -1.0f) ? *(float*)((char*)(arg0) + 0xcc) : s0)); // 0xa2bc00
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xc8), -1.0f); // 0xa2bc04
        s1 = (float)(((*(float*)((char*)(arg0) + 0xc8) > -1.0f) ? *(float*)((char*)(arg0) + 0xc8) : s1)); // 0xa2bc08
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xa2bc0c
        d8 = (double)(0.0);
        if (s0 > d8f) {
            nzcv = arm64_fcmp_nzcv(s0, s1); // 0xa2bc14
            s2 = (float)(((s0 < s1) ? s0 : s1)); // 0xa2bc18
            d8 = (double)(((double)((s2 / s0))));
        }
        nzcv = arm64_fcmp_nzcv(s1, s0); // 0xa2bc28
        x0 = (int64_t)(g_data_0x25771b8);
        if (s1 < s0) {
            x8 = 0;
        } else {
            auto v53_1 = (((((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd4))) == 0))) & ((int32_t)((((int32_t)x21) ^ 1)))) != 0) ? g_data_0x2577190 : x0);
            x8 = (int64_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd4))) == 0))) & ((int32_t)((((int32_t)x21) ^ 1)))));
        }
        *(uint8_t*)((char*)(arg0) + 0xd5) = ((int32_t)x8);
        auto call_54_1 = sub_5e7aa4();
        d0 = (double)(((((int32_t)x21) != 0) ? 1.0 : d8)); // 0xa2bc78
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc0)))->vfunc_92(d0);
        auto call_54_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        auto call_54_4 = sub_163baac(*(int64_t*)((char*)(arg0) + 0xc0), call_54_1, ((int32_t)(call_54_3)));
        x0 = (int64_t)(call_54_4);
        return x0;
        loc_a2bbc8:
        x21 = 0;
        loc_a2bbcc:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_47_2 = sub_147fc70(x22, (x21 + 8));
        x0 = (int64_t)(call_47_2);
        goto loc_a2bbe0;
        // 0xa2b7f8..0xa2bd70: 350 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 76 basic blocks (16 unwind)
    }

    // helper @ 0xa2c2e0 (444 bytes, 111 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2c2e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_8 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xcc), 0.0f); // 0xa2c310
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (*(float*)((char*)(x0) + 0xcc) > 0.0f) {
            s8 = (float)(*(float*)((char*)(arg0) + 0xc8));
        } else {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            if (x21 == 0) {
                operator_new@plt(144);
                sub_147de88();
                x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            }
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 184));
            sub_147f82c(x21, sp, /* sret_x8= */ &local_8);
            RtWeakPtr_Reset_0x14d9154(sp);
            x19 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            x20 = (int64_t)((arg0 + 184));
            if (x19 == 0) {
                auto call_5_1 = operator_new@plt(144);
                sub_147de88(call_5_1);
                x19 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            }
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_10_2 = sub_14816f4(x19, (x20 + 8));
            s8 = (float)(simd_scvtf(*(float*)((char*)(call_10_2) + 0x8))); // 0xa2c3fc
            auto call_10_3 = RtWeakPtr_Reset_0x14d9154(&local_8, *(float*)((char*)(call_10_2) + 0x8));
            x0 = (int64_t)(call_10_3);
        }
        return d8;
        // 0xa2c2e0..0xa2c49c: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0xa2c49c (880 bytes, 220 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2c49c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xcc), 0.0f); // 0xa2c4cc
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        s8 = (float)(*(float*)((char*)(arg0) + 0xcc));
        if (*(float*)((char*)(x0) + 0xcc) <= 0.0f) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            if (x21 == 0) {
                operator_new@plt(144);
                sub_147de88();
                x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            }
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 184));
            sub_147f82c(x21, sp, /* sret_x8= */ &local_8);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_3_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            x19 = (int64_t)((arg0 + 184));
            if (((call_3_5) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                if (x21 != 0) {
                    auto call_9_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_1, x19, /* sret_x8= */ &local_10);
                    auto call_9_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x20 = (int64_t)(call_9_1);
                    if (((call_9_3) & 1) != 0) goto loc_a2c5e8;
                    auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_10_1)));
                    x0 = (int64_t)(call_10_2);
                    if (x0 == 0) goto loc_a2c5e8;
                    auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x20 = (int64_t)(call_11_1);
                    goto loc_a2c5ec;
                }
            }
            auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_12_1);
            s8 = (float)(*(float*)((char*)(arg0) + 0xcc));
        }
        loc_a2c754:
        return d8;
        loc_a2c5e8:
        x20 = 0;
        loc_a2c5ec:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_14_2 = sub_c6dd5c(x20);
        if (((call_14_2) & 1) == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            auto call_19_2 = sub_c6df9c(x20);
            if (((call_19_2) & 1) != 0) {
                auto call_20_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_20_1, &local_8, /* sret_x8= */ &local_10);
                auto call_20_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x19 = (int64_t)(call_20_1);
                if (((call_20_3) & 1) != 0) goto loc_a2c738;
                auto call_21_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_21_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_21_1)));
                x0 = (int64_t)(call_21_2);
                if (x0 == 0) goto loc_a2c738;
                auto call_22_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_22_1);
                goto loc_a2c73c;
            }
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
        if (x20 == 0) {
            auto call_24_1 = operator_new@plt(144);
            sub_147de88(call_24_1);
            x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_29_2 = sub_147f08c(x20, (x19 + 8));
        x0 = (int64_t)(call_29_2);
        loc_a2c748:
        auto call_32_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        int64_t prev_x0_32 = x0;
        x0 = (int64_t)(call_32_1);
        s8 = (float)(((float)((int32_t)prev_x0_32)));
        goto loc_a2c754;
        loc_a2c738:
        x19 = 0;
        loc_a2c73c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(*(int32_t*)((char*)(x19) + 0xa0));
        goto loc_a2c748;
        // 0xa2c49c..0xa2c80c: 220 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 49 basic blocks (10 unwind)
    }

    // helper @ 0xa3ce34 (320 bytes, 80 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3ce34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)((((int32_t)(arg5)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            x22 = (int64_t)(*(int32_t*)((char*)(g_data_0x1bc7ae0) + (((int64_t)((uint64_t)(x8) << 32)) >> 30)));
            x23 = (int64_t)(*(int32_t*)((char*)(g_data_0x1bc7b00) + (((int64_t)((uint64_t)(x8) << 32)) >> 30)));
        } else {
            x22 = 0;
            x23 = 0;
        }
        local_10 = 0;
        local_0 = 0;
        s11 = (float)(simd_scvtf(*(float*)(x2))); // 0xa3ceb4
        s8 = (float)(simd_scvtf(*(float*)((char*)(x2) + 0x4))); // 0xa3ceb8
        s9 = (float)(simd_scvtf(*(float*)((char*)(x2) + 0x8))); // 0xa3cebc
        s10 = (float)(simd_scvtf(*(float*)((char*)(x2) + 0xc))); // 0xa3cec0
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x1) + 0x10), *(int64_t*)((char*)(x1) + 0x8));
        }
        auto call_6_1 = sub_16ba464(arg0, arg3, sp, ((int32_t)x22), ((int32_t)x23), arg4, d11, d8, d9, d10);
        x0 = (int64_t)(call_6_1);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xa3ce34..0xa3cf74: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xc6dd5c (128 bytes, 32 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6dd5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            return sub_12429e8(x0, (arg0 + 8));
        }
        return x0;
        // 0xc6dd5c..0xc6dddc: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xc6df9c (268 bytes, 67 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6df9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        x19 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        auto call_2_1 = sub_147fc70(x8, (arg0 + 8));
        auto call_2_2 = sub_75c2b8();
        auto call_2_3 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_3);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_2_3) + 0xa) = *(__int128*)((char*)("UnlockPlantsForSeedPackets") + 0xa);
        *(__int128*)(call_2_3) = *(__int128*)("UnlockPlantsForSeedPackets");
        *(uint8_t*)((char*)(call_2_3) + 0x1a) = 0;
        auto call_2_4 = sub_75c7c0(call_2_2, sp);
        x19 = (int64_t)((((int32_t)(((int32_t)(call_2_1)))) > 0));
        x20 = (int64_t)(((int32_t)(call_2_4)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & ((int32_t)x20));
        // 0xc6df9c..0xc6e0a8: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc6e864 (976 bytes, 244 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6e864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_c = 0;
        auto call_0_1 = sub_14a10ac((arg0 + 8));
        auto call_0_2 = sub_14a0984(((((int32_t)(((int32_t)(arg2)))) == -1) ? ((int32_t)(call_0_1)) : ((int32_t)(((int32_t)(arg2))))));
        local_40 = 0;
        local_30 = 0;
        x8 = (int64_t)((arg0 + 0x50));
        x19 = (int64_t)((arg0 + 8));
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(call_0_2);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(x8);
            if (x22 != 0) goto loc_c6e954;
            goto loc_c6ea88;
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((&local_30 | 1));
                if (x23 != 0) goto loc_c6e93c;
                *(uint8_t*)((char*)(x25) + x23) = 0;
                if (x22 != 0) goto loc_c6e954;
                goto loc_c6ea88;
            }
            auto call_8_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_8_1);
            loc_c6e93c:
            memcpy@plt(x25, x24, x23);
            *(uint8_t*)((char*)(x25) + x23) = 0;
            if (x22 != 0) {
                loc_c6e954:
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x88))) == 2) {
                    local_c = (int64_t)(((int32_t)x20));
                    local_28 = (int64_t)(*(int64_t*)((char*)(x22) + 0x70));
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x70));
                    if (*(int64_t*)((char*)(x22) + 0x78) != x8) {
                        x20 = 0x2593760;
                        x28 = (int64_t)((&local_10 | 1));
                        do {
                            local_20 = 0;
                            local_10 = 0;
                            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                                local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                                *(__int128*)(&local_10) = *(__int128*)(x8);
                            } else {
                                x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_c6eb88;
                                x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                                if ((uint64_t)(x23) < (uint64_t)(23)) {
                                    local_10 = (int64_t)(((int32_t)((x23 << 1))));
                                    x25 = (int64_t)(x28);
                                    if (x23 != 0) goto loc_c6e9f4;
                                    goto loc_c6ea04;
                                }
                                auto call_19_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                                local_10 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                                x25 = (int64_t)(call_19_1);
                                loc_c6e9f4:
                                memcpy@plt(x25, x24, x23);
                                loc_c6ea04:
                                *(uint8_t*)((char*)(x25) + x23) = 0;
                            }
                            auto call_22_1 = sub_7b8278(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x7c8), &local_10);
                            if (((int32_t)(*(uint8_t*)((char*)(call_22_1) + 0x11))) == 0) {
                                sub_949798(*(int64_t*)(x20), &local_10);
                            }
                            if (((local_10) & 1) != 0) {
                                operator_delete@plt(local_20);
                            }
                            local_28 = (int64_t)((local_28 + 24));
                            x8 = (int64_t)((local_28 + 24));
                        } while (x8 != *(int64_t*)((char*)(x22) + 0x78));
                    }
                    x8 = (int64_t)((x22 + 88));
                    x20 = (int64_t)(local_c);
                    if (&local_30 != x8) {
                        auto v28_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x58))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x68) : (x8 + 1));
                        auto v28_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x58))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x58)) >> 1) : *(int64_t*)((char*)(x22) + 0x60));
                        sub_5afa28(&local_30, v28_1, v28_2);
                    }
                }
            }
            loc_c6ea88:
            sub_105cef0(&local_30, /* sret_x8= */ &local_28);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_28);
            x8 = (int64_t)((arg0 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            } else {
            }
            sub_163a83c();
            if ((((int32_t)x20) & 1) != 0) {
                auto call_37_1 = sub_9da30c(x22);
                x20 = (int64_t)(call_37_1);
            } else {
                auto call_38_1 = sub_9da144(x22);
                x20 = (int64_t)(call_38_1);
            }
            sub_5c83d0(x20, x19, 1);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            return x20;
        }
        throw_length_error_0x5ac64c(&local_30);
        loc_c6eb88:
        throw_length_error_0x5ac64c(&local_10);
        // 0xc6e864..0xc6ec34: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 63 basic blocks (7 unwind)
    }

    // helper @ 0xc6ec40 (648 bytes, 162 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6ec40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((arg1) & 1) != 0) {
            auto call_1_1 = sub_14a10ac((arg0 + 8));
            auto call_1_2 = sub_14a0984(((((int32_t)x19) == -1) ? ((int32_t)(call_1_1)) : ((int32_t)x19)));
            x0 = (int64_t)(call_1_2);
            x22 = (int64_t)((arg0 + 8));
            if (x0 != 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x88));
                if (((int32_t)(x8)) == 1) goto loc_c6ed04;
                if (((int32_t)x8) != 2) goto loc_c6edfc;
                sub_956c78(*(int64_t*)(0x2593760), (x0 + 112));
                goto loc_c6edfc;
            }
            auto call_5_1 = sub_14a16c0(x22);
            x0 = (int64_t)(call_5_1);
            x21 = (int64_t)(*(int64_t*)(0x2593760));
            if (x0 != 0) {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x88))) == 2) {
                    goto loc_c6ed50;
                }
            }
            if (*(int64_t*)((char*)(arg0) + 0x108) == *(int64_t*)((char*)(arg0) + 0x100)) {
                sub_c6ef30(arg0, /* sret_x8= */ sp);
            } else {
                loc_c6ed50:
                sub_603560(sp);
            }
            sub_956c78(x21, sp);
            if (x21 != 0) {
                x8 = (int64_t)(local_8);
                if (x8 != x21) {
                    x22 = (int64_t)(x8);
                    do {
                        x22 = (int64_t)((x22 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x22);
                    } while (x21 != x8);
                    loc_c6ede8:
                    x0 = (int64_t)(local_0);
                    goto loc_c6edf4;
                }
                loc_c6edf0:
                x0 = (int64_t)(x21);
                loc_c6edf4:
                operator_delete@plt(x0);
            }
        }
        loc_c6edfc:
        auto call_35_1 = sub_c6e864(arg0, 1, ((int32_t)x19));
        x0 = (int64_t)(call_35_1);
        return x0;
        loc_c6ed04:
        auto call_10_1 = sub_14a16c0(x22);
        x0 = (int64_t)(call_10_1);
        x21 = (int64_t)(*(int64_t*)(0x2593760));
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x88))) == 2) {
                goto loc_c6eda0;
            }
        }
        if (*(int64_t*)((char*)(arg0) + 0x108) == *(int64_t*)((char*)(arg0) + 0x100)) {
            sub_c6ef30(arg0, /* sret_x8= */ sp);
        } else {
            loc_c6eda0:
            sub_603560(sp);
        }
        sub_956c78(x21, sp);
        if (x21 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                goto loc_c6ede8;
            }
            goto loc_c6edf0;
        }
        goto loc_c6edfc;
        // 0xc6ec40..0xc6eec8: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 54 basic blocks (2 unwind)
    }

    // helper @ 0xc6eec8 (104 bytes, 26 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6eec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_14a16c0((arg0 + 8));
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x88))) == 2) {
                goto loc_c6ef20;
            }
        }
        if (*(int64_t*)((char*)(arg0) + 0x108) == *(int64_t*)((char*)(arg0) + 0x100)) {
            return sub_c6ef30(arg0, /* sret_x8= */ sret_x8);
        }
        loc_c6ef20:
        return sub_603560(sret_x8);
        // 0xc6eec8..0xc6ef30: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc6ef30 (740 bytes, 185 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6ef30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            x20 = (int64_t)("Audio");
            x28 = (int64_t)((sp | 1));
            do {
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_c6f184;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_c6f06c;
                        goto loc_c6f07c;
                    }
                    auto call_17_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_17_1);
                    loc_c6f06c:
                    auto call_18_1 = memcpy@plt(x23, x22, x21);
                    x0 = (int64_t)(call_18_1);
                    loc_c6f07c:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                x8 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x22 = (int64_t)(((((local_0) & 1) == 0) ? x28 : local_10));
                if (x8 >= 5) {
                    x0 = (int64_t)(x22);
                    x23 = (int64_t)((x22 + x8));
                    loc_c6f0a8: // loop header
                    if ((x8 - 4) != 0) {
                        auto call_23_1 = memchr@plt(x0, 65);
                        x0 = (int64_t)(call_23_1);
                        x21 = (int64_t)(call_23_1);
                        if (x0 != 0) {
                            auto call_24_1 = memcmp@plt(x21, x20, 5);
                            x0 = (int64_t)(call_24_1);
                            if (((int32_t)(x0)) != 0) {
                                x0 = (int64_t)((x21 + 1));
                                x8 = (int64_t)((x23 - (x21 + 1)));
                                if ((x23 - x0) >= 5) goto loc_c6f0a8;
                                goto loc_c6f0fc;
                            }
                            if (x21 != x23) {
                                if ((x21 - x22) != -1) goto loc_c6f138;
                            }
                        }
                    }
                }
                loc_c6f0fc:
                x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x21 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int64_t*)(x21) = 0;
                    if (((local_0) & 1) != 0) goto loc_c6ef88;
                    *(int64_t*)((char*)(x21) + 0x10) = local_10;
                    *(__int128*)(x21) = *(__int128*)(&local_0);
                    goto loc_c6efe4;
                }
                auto call_32_1 = sub_5ac6ac(sret_x8, sp);
                x0 = (int64_t)(call_32_1);
                loc_c6f138:
                if (((local_0) & 1) != 0) {
                    loc_c6f140:
                    auto call_34_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_34_1);
                }
                loc_c6f148:
                x26 = (int64_t)((x26 + 24));
            } while (x26 != x27);
        }
        return x0;
        loc_c6ef88: // loop header
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_c6efd0;
                goto loc_c6efe0;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_6_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_c6efd0:
            auto call_7_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_c6efe0:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_c6efe4: // loop header
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
            if (((local_0) & 1) == 0) {
                goto loc_c6f148;
            }
            goto loc_c6f140;
        }
        throw_length_error_0x5ac64c(x21);
        loc_c6f184:
        throw_length_error_0x5ac64c(sp);
        // 0xc6ef30..0xc6f214: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 56 basic blocks (2 unwind)
    }

    // helper @ 0xce41f8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce41f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_957370(*(int64_t*)(0x2593760), arg0);
        // 0xce41f8..0xce4214: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd8a08c (552 bytes, 138 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d8a08c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x19 = (int64_t)(arg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2585170), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_d8a0b0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2585190), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d8a1e0;
            loc_d8a0c0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25851b0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d8a23c;
            loc_d8a0d0: // loop header
            x22 = (int64_t)(g_data_0x2585198);
            if (arg0 != 0) {
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                if (x20 == 0) {
                    operator_new@plt(144);
                    sub_147de88();
                    x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x778));
                }
                auto call_6_1 = sub_147ef24(x20, (arg0 + 8));
                auto call_6_2 = sub_147ef5c(x20, (arg0 + 8));
                x0 = (int64_t)(call_6_2);
                x19 = (int64_t)((arg0 + 8));
                if ((((int32_t)(((int32_t)(call_6_1)))) & 1) == 0) goto loc_d8a13c;
                if ((((int32_t)x0) & 1) == 0) goto loc_d8a13c;
                x0 = (int64_t)(g_data_0x2585158);
                goto loc_d8a170;
            }
            x21 = (int64_t)(x22);
            loc_d8a154:
            x0 = (int64_t)(x21);
            loc_d8a170:
            return x0;
        }
        auto call_14_1 = __cxa_guard_acquire@plt(g_data_0x2585170);
        if (((int32_t)(call_14_1)) == 0) goto loc_d8a0b0;
        *(int64_t*)((char*)(g_data_0x2585158) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2585158) + 0x10) = 0;
        *(uint8_t*)(g_data_0x2585158) = 12;
        *(uint16_t*)((char*)(g_data_0x2585158) + 0x5) = 25701;
        *(int32_t*)((char*)(g_data_0x2585158) + 0x1) = 0x6b636f6c;
        *(uint8_t*)((char*)(g_data_0x2585158) + 0x7) = 0;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x2585158, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2585170);
        goto loc_d8a0b0;
        loc_d8a13c:
        auto call_10_1 = sub_14800ec(x20, x19);
        x21 = (int64_t)(g_data_0x2585178);
        if (((call_10_1) & 1) == 0) goto loc_d8a15c;
        goto loc_d8a154;
        loc_d8a15c:
        auto call_12_1 = sub_14804c0(x20, x19);
        x0 = (int64_t)(((((call_12_1) & 1) != 0) ? x21 : x22));
        goto loc_d8a170;
        loc_d8a1e0:
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x2585190);
        if (((int32_t)(call_16_1)) == 0) goto loc_d8a0c0;
        *(int64_t*)(g_data_0x2585178) = 0;
        *(int64_t*)((char*)(g_data_0x2585178) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2585178) + 0x10) = 0;
        *(uint8_t*)(g_data_0x2585178) = 8;
        *(int32_t*)((char*)(g_data_0x2585178) + 0x1) = 0x656c6469;
        *(uint8_t*)((char*)(g_data_0x2585178) + 0x5) = 0;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x2585178, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2585190);
        goto loc_d8a0c0;
        loc_d8a23c:
        auto call_18_1 = __cxa_guard_acquire@plt(g_data_0x25851b0);
        if (((int32_t)(call_18_1)) == 0) goto loc_d8a0d0;
        *(int64_t*)(g_data_0x2585198) = 0;
        *(int64_t*)((char*)(g_data_0x2585198) + 0x8) = 0;
        *(uint8_t*)(g_data_0x2585198) = 18;
        *(int64_t*)((char*)(g_data_0x2585198) + 0x10) = 0;
        *(uint16_t*)((char*)(g_data_0x2585198) + 0x9) = 101;
        *(int64_t*)((char*)(g_data_0x2585198) + 0x1) = *(int64_t*)("no_charge");
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x2585198, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25851b0);
        goto loc_d8a0d0;
        // 0xd8a08c..0xd8a2b4: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x1067c54 (104 bytes, 26 instructions, role=helper_d1, classCallers=7)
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

    // helper @ 0x1067d64 (856 bytes, 214 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0x1236b68 (84 bytes, 21 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1236b68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x1 = (int64_t)(arg1);
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        if ((*(int64_t*)((char*)(arg0) + 0x8) - x0) == 0) {
            return 0;
        }
        x8 = 0;
        x9 = (int64_t)((((int64_t)(x9) >> 2) * 0xaaaaaaaaaaaaaaab));
        loc_1236b94: // loop header
        if (((int32_t)(*(int32_t*)(x0))) != ((int32_t)x1)) {
            x0 = (int64_t)((x0 + 12));
            x8 = (int64_t)((x8 + 1));
            if ((uint64_t)(x9) > (uint64_t)(x8)) goto loc_1236b94;
            return 0;
        }
        return x0;
        // 0x1236b68..0x1236bbc: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1243f7c (56 bytes, 14 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1243f7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (x8 == x9) {
        } else {
            loc_1243f9c:
            if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x1)) goto loc_1243f90;
        }
        do {
            return (x8 != x9);
            loc_1243f90: // loop header
            x9 = (int64_t)((x9 + 4));
        } while (x8 == x9);
        goto loc_1243f9c;
        // 0x1243f7c..0x1243fb4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12bb13c (484 bytes, 121 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bb13c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_24 = 0, local_2c = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0;
        local_2c = 0;
        local_24 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 0;
        sub_63772c(((char*)(&local_20) + 56));
        local_c0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_98 = 0;
        local_20 = 0;
        sub_14a2e4c(arg1, /* sret_x8= */ &local_8);
        x20 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((char*)(&local_20) + 32));
        if (((local_40) & 1) == 0) {
            local_40 = 0;
        } else {
            *(int32_t*)(local_50) = 0;
            local_48 = 0;
        }
        sub_5b5f6c(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = local_18;
        *(__int128*)(x22) = *(__int128*)(&local_8);
        local_24 = (int64_t)(*(int64_t*)(arg2));
        local_2c = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x278)) {
            auto call_4_1 = sub_12bba20(x0, &local_20);
            *(int64_t*)((char*)(arg0) + 0x270) = (*(int64_t*)((char*)(arg0) + 0x270) + 168);
            x0 = (int64_t)(call_4_1);
            if (((local_b0) & 1) == 0) goto loc_12bb24c;
            goto loc_12bb290;
        }
        auto call_6_1 = sub_12c022c((arg0 + 616), &local_20);
        x0 = (int64_t)(call_6_1);
        if (((local_b0) & 1) == 0) {
            loc_12bb24c:
            if (((local_98) & 1) != 0) goto loc_12bb2a0;
            loc_12bb254: // loop header
            if (((local_40) & 1) != 0) {
                loc_12bb25c: // loop header
                auto call_9_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_9_1);
            }
            loc_12bb264: // loop header
            return x0;
        }
        loc_12bb290:
        auto call_12_1 = operator_delete@plt(local_c0);
        x0 = (int64_t)(call_12_1);
        if (((local_98) & 1) == 0) goto loc_12bb254;
        loc_12bb2a0:
        auto call_13_1 = operator_delete@plt(local_a8);
        x0 = (int64_t)(call_13_1);
        if (((local_40) & 1) != 0) goto loc_12bb25c;
        goto loc_12bb264;
        // 0x12bb13c..0x12bb320: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0x12bb320 (552 bytes, 138 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bb320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_24 = 0, local_2c = 0, local_34 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0;
        local_2c = 0;
        local_24 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 0;
        sub_63772c(((char*)(&local_20) + 56));
        local_c0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_98 = 0;
        local_34 = 0x3f800000;
        local_20 = 1;
        sub_14a2e4c(arg1, /* sret_x8= */ &local_8);
        x20 = (int64_t)(((int32_t)(arg5)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)(((char*)(&local_20) + 56));
        x25 = (int64_t)(((char*)(&local_20) + 32));
        if (((local_40) & 1) == 0) {
            local_40 = 0;
        } else {
            *(int32_t*)(local_50) = 0;
            local_48 = 0;
        }
        sub_5b5f6c(x25, 0);
        *(int64_t*)((char*)(x25) + 0x10) = local_18;
        *(__int128*)(x25) = *(__int128*)(&local_8);
        *(int64_t*)((char*)(x24) + 0x20) = *(int64_t*)((char*)(arg2) + 0x20);
        *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(arg2) + 0x10);
        *(__int128*)(x24) = *(__int128*)(arg2);
        local_24 = (int64_t)(*(int64_t*)(arg4));
        local_2c = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
        *(float*)(&local_34) = farg0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x278)) {
            auto call_4_1 = sub_12bba20(x0, &local_20);
            *(int64_t*)((char*)(arg0) + 0x270) = (*(int64_t*)((char*)(arg0) + 0x270) + 168);
            x0 = (int64_t)(call_4_1);
            if (((local_b0) & 1) == 0) goto loc_12bb46c;
            goto loc_12bb4b8;
        }
        auto call_6_1 = sub_12c022c((arg0 + 616), &local_20);
        x0 = (int64_t)(call_6_1);
        if (((local_b0) & 1) == 0) {
            loc_12bb46c:
            if (((local_98) & 1) != 0) goto loc_12bb4c8;
            loc_12bb474: // loop header
            if (((local_40) & 1) != 0) {
                loc_12bb47c: // loop header
                auto call_9_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_9_1);
            }
            loc_12bb484: // loop header
            return x0;
        }
        loc_12bb4b8:
        auto call_12_1 = operator_delete@plt(local_c0);
        x0 = (int64_t)(call_12_1);
        if (((local_98) & 1) == 0) goto loc_12bb474;
        loc_12bb4c8:
        auto call_13_1 = operator_delete@plt(local_a8);
        x0 = (int64_t)(call_13_1);
        if (((local_40) & 1) != 0) goto loc_12bb47c;
        goto loc_12bb484;
        // 0x12bb320..0x12bb548: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0x12bb76c (120 bytes, 30 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bb76c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x268));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (*(int64_t*)((char*)(x0) + 0x270) != *(int64_t*)((char*)(x0) + 0x268)) {
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                    auto call_2_1 = operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                    x0 = (int64_t)(call_2_1);
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                    auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                    x0 = (int64_t)(call_4_1);
                }
                x22 = (int64_t)((x21 - 168));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x88))) & 1) != 0) {
                    auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x21) - 0x78));
                    x0 = (int64_t)(call_6_1);
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x270) = x20;
        return x0;
        // 0x12bb76c..0x12bb7e4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x14561f4 (176 bytes, 44 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14561f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        auto call_0_3 = sub_1453a98(arg0);
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x110));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(call_0_3) + 0x118) - *(int64_t*)((char*)(call_0_3) + 0x110))) >> 2));
        x10 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_0_2)))) + 1))));
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x118) - *(int64_t*)((char*)(x0) + 0x110))) >> 2)) < (uint64_t)(x10)) {
            local_4 = -100;
            sub_8b7300((x0 + 272), (x10 - x9), &local_4);
            x8 = (int64_t)(*(int64_t*)((x0 + 272)));
        }
        *(int32_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x20))) << 2)) = ((int32_t)x19);
        auto call_2_1 = sub_1453978();
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x14561f4..0x14562a4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x147ef24 (56 bytes, 14 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ef24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1480178();
        auto call_0_2 = sub_14802b8(call_0_1, arg1);
        return (((int32_t)(((int32_t)(call_0_1)))) >= ((int32_t)((((int32_t)(call_0_2)) - 1))));
        // 0x147ef24..0x147ef5c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147ef5c (304 bytes, 76 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ef5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x23 = 0;
        x19 = (int64_t)(arg1);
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
        sub_14819d4(x21, 15, /* sret_x8= */ sp);
        auto call_2_2 = sub_1480704(arg0, arg1);
        auto call_2_3 = sub_14808d4(arg0, arg1);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)((((int32_t)(((int32_t)(call_2_2)))) >= ((int32_t)(call_2_3))));
        return ((int32_t)x19);
        // 0x147ef5c..0x147f08c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x147f08c (316 bytes, 79 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147f08c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x0 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        auto call_2_1 = sub_1480178(x0, arg1);
        auto call_2_2 = sub_14802b8(call_2_1, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        x20 = (int64_t)(((int32_t)(call_2_1)));
        x21 = (int64_t)(((int32_t)(call_2_2)));
        if (x8 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        auto call_4_1 = sub_147ef5c(x8, arg1);
        x0 = (int64_t)(call_4_1);
        x22 = (int64_t)((((int32_t)x21) - 1));
        if (((int32_t)x20) >= ((int32_t)(x22))) {
            if ((((int32_t)x0) & 1) != 0) {
                return 0;
            }
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x0 != 0) {
            if (((int32_t)x20) < ((int32_t)x22)) goto loc_147f178;
            loc_147f13c: // loop header
            auto call_9_1 = sub_1480704(x0, arg1);
            return sub_1480a84(call_9_1, x1, ((int32_t)(call_9_1)));
        }
        operator_new@plt(144);
        sub_147de88();
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (((int32_t)x20) >= ((int32_t)x22)) goto loc_147f13c;
        loc_147f178:
        auto call_11_1 = sub_1480178(x0, arg1);
        return sub_14803b4(call_11_1, arg1, ((int32_t)(call_11_1)));
        // 0x147f08c..0x147f1c8: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0x147f82c (200 bytes, 50 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147f82c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = sub_147dcd8(call_4_1, (x20 + 8), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x147f82c..0x147f8f4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x147fc70 (876 bytes, 219 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147fc70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0;
        sub_147dcd8(/* sret_x8= */ &local_b0);
        auto call_0_2 = sub_5d8abc(&local_b0);
        x19 = (int64_t)(arg1);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_b0, /* sret_x8= */ &local_90);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_90);
            x19 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_147fe40;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_147fe40;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
            x19 = (int64_t)(call_3_1);
            goto loc_147fe44;
        }
        local_50 = 0;
        local_60 = 0;
        auto call_4_1 = operator_new@plt(80);
        *(__int128*)(&local_50) = *(__int128*)(&"Q") /* rodata 0x1c46b80: i32x4={81, 0, 68, 0} */;
        memcpy@plt(call_4_1, "int PlantLevelingMgr::GetSeedPacketCostForPlant(const std::string &)", 68);
        *(uint8_t*)((char*)(call_4_1) + 0x44) = 0;
        local_38 = 0;
        local_48 = 0;
        local_38 = 14;
        auto call_4_3 = sub_60fb50(&local_50, (&local_38 | 1), 7);
        local_80 = (int64_t)(*(int64_t*)((char*)(call_4_3) + 0x10));
        *(__int128*)(&local_70) = *(__int128*)(call_4_3);
        *(int64_t*)(call_4_3) = 0;
        *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_3) + 0x10) = 0;
        std_to_string@plt(323, /* sret_x8= */ &local_20);
        auto call_4_5 = sub_60fb50(&local_70, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        local_a0 = (int64_t)(*(int64_t*)((char*)(call_4_5) + 0x10));
        *(__int128*)(&local_90) = *(__int128*)(call_4_5);
        *(int64_t*)(call_4_5) = 0;
        *(int64_t*)((char*)(call_4_5) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_5) + 0x10) = 0;
        sub_14d5764("Attempting to dereference invalid plant stats for plant %s", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), /* sret_x8= */ &local_8);
        sub_1687f68(4, &local_90, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_90) & 1) != 0) goto loc_147fe94;
            loc_147fe0c: // loop header
            if (((local_20) & 1) != 0) goto loc_147fea4;
            loc_147fe14: // loop header
            if (((local_70) & 1) != 0) goto loc_147feb4;
            loc_147fe1c: // loop header
            if (((local_38) & 1) != 0) goto loc_147fec4;
            loc_147fe24: // loop header
            if (((local_50) & 1) != 0) {
                loc_147fe2c: // loop header
                operator_delete@plt(local_60);
            }
            loc_147fe34: // loop header
            x19 = 0;
            x20 = (int64_t)(&local_b0);
            loc_147fe54:
            RtWeakPtr_Reset_0x14d9154(x20);
            return ((int32_t)x19);
        }
        operator_delete@plt(local_18);
        if (((local_90) & 1) == 0) goto loc_147fe0c;
        loc_147fe94:
        operator_delete@plt(local_a0);
        if (((local_20) & 1) == 0) goto loc_147fe14;
        loc_147fea4:
        operator_delete@plt(local_30);
        if (((local_70) & 1) == 0) goto loc_147fe1c;
        loc_147feb4:
        operator_delete@plt(local_80);
        if (((local_38) & 1) == 0) goto loc_147fe24;
        loc_147fec4:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_147fe2c;
        goto loc_147fe34;
        loc_147fe40:
        x19 = 0;
        loc_147fe44:
        RtWeakPtr_Reset_0x14d9154(&local_90);
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0xa0));
        x20 = (int64_t)(&local_b0);
        goto loc_147fe54;
        // 0x147fc70..0x147ffdc: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 48 basic blocks (8 unwind)
    }

    // helper @ 0x147ffdc (272 bytes, 68 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ffdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xa) = *(__int128*)((char*)("UnlockPlantsForSeedPackets") + 0xa);
        *(__int128*)(call_0_2) = *(__int128*)("UnlockPlantsForSeedPackets");
        *(uint8_t*)((char*)(call_0_2) + 0x1a) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x21) & 1) != 0) {
            auto call_3_1 = sub_1182b6c();
            auto call_3_2 = sub_1175f18(call_3_1, arg1);
            auto call_3_3 = sub_147e5e4(arg0, ((int32_t)(call_3_2)));
            auto call_3_4 = sub_147fc70(call_3_3, arg1);
            x0 = (int64_t)(call_3_4);
            x20 = (int64_t)(call_3_3);
            if (((int32_t)(x0)) >= 1) {
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) >= ((int32_t)x0)) goto loc_14800c4;
            }
        }
        x0 = 0;
        loc_14800a0: // loop header
        return x0;
        loc_14800c4:
        x0 = 1;
        goto loc_14800a0;
        // 0x147ffdc..0x14800ec: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x14800ec (140 bytes, 35 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14800ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        auto call_0_3 = sub_147e5e4(arg0, ((int32_t)(call_0_2)));
        auto call_0_4 = sub_1480178(arg0, arg1);
        auto call_0_5 = sub_14802b8(call_0_4, arg1);
        x0 = (int64_t)(call_0_5);
        x20 = (int64_t)(call_0_3);
        x21 = (int64_t)(((int32_t)(call_0_4)));
        if (((int32_t)(x21)) < ((int32_t)((((int32_t)(x0)) - 1)))) {
            auto call_1_1 = sub_14803b4(x0, arg1, ((int32_t)x21));
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) >= ((int32_t)(call_1_1))) goto loc_1480164;
        }
        x0 = 0;
        loc_1480168:
        return x0;
        loc_1480164:
        x0 = 1;
        goto loc_1480168;
        // 0x14800ec..0x1480178: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14802b8 (252 bytes, 63 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14802b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_147dcd8(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        if (((call_0_2) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_6_2 = sub_775664(x19);
        x19 = (int64_t)(((int32_t)(call_6_2)));
        goto loc_1480354;
        // 0x14802b8..0x14803b4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x14803b4 (268 bytes, 67 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14803b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_147dcd8(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_8, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_1480444;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_1480444;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_3_1);
            goto loc_1480448;
        }
        x19 = 0;
        x20 = (int64_t)(&local_8);
        loc_148045c:
        RtWeakPtr_Reset_0x14d9154(x20);
        return ((int32_t)x19);
        loc_1480444:
        x21 = 0;
        loc_1480448:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x38)) + (((int64_t)(int32_t)(((int32_t)x19))) << 2)));
        x20 = (int64_t)(&local_8);
        goto loc_148045c;
        // 0x14803b4..0x14804c0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x14804c0 (404 bytes, 101 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14804c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto call_0_1 = sub_1480178(arg0);
        auto call_0_2 = sub_14802b8(call_0_1, arg1);
        x19 = (int64_t)(arg1);
        if (((int32_t)(((int32_t)(call_0_1)))) < ((int32_t)((((int32_t)(call_0_2)) - 1)))) {
            x19 = 0;
        } else {
            auto call_2_1 = sub_1182b6c();
            auto call_2_2 = sub_1175f18(call_2_1, arg1);
            auto call_2_3 = sub_147e5e4(arg0, ((int32_t)(call_2_2)));
            x21 = (int64_t)(call_2_3);
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x22 == 0) {
                auto call_3_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x24) + 0xd8) = call_3_1;
                *(int32_t*)((char*)(call_3_1) + 0x8) = 100;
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
                x22 = (int64_t)(call_3_1);
            }
            sub_14819d4(x22, 15, /* sret_x8= */ sp);
            auto call_4_2 = sub_1480704(arg0, arg1);
            auto call_4_3 = sub_14808d4(arg0, arg1);
            x0 = (int64_t)(call_4_3);
            x22 = (int64_t)(((int32_t)(call_4_2)));
            if (((int32_t)(x22)) < ((int32_t)(x0))) {
                auto call_5_1 = sub_1480a84(x0, x1, ((int32_t)x22));
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) >= ((int32_t)(call_5_1))) goto loc_14805fc;
            }
            x19 = 0;
            loc_1480600:
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        return ((int32_t)x19);
        loc_14805fc:
        x19 = 1;
        goto loc_1480600;
        // 0x14804c0..0x1480654: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x14808d4 (432 bytes, 108 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14808d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_1480cb0();
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_2_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_2_1;
                *(int32_t*)((char*)(call_2_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_2_1) + 0x88) = 0;
                *(int64_t*)(call_2_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_2_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_2_1 + 0x80)) = 0;
                memset@plt((call_2_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_2_1) + 0x78) = (call_2_1 + 0x80);
                *(int64_t*)((call_2_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_2_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x90) = (call_2_1 + 0x98);
                *(int32_t*)((char*)(call_2_1) + 0xa8) = 141;
                x19 = (int64_t)(call_2_1);
            }
            sub_14819d4(x19, 15, /* sret_x8= */ &local_8);
            auto call_3_2 = sub_5d8abc(&local_8);
            if (((call_3_2) & 1) == 0) goto loc_14809ec;
            auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, &local_8, /* sret_x8= */ &local_10);
            auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_4_1);
            if (((call_4_3) & 1) != 0) goto loc_14809f8;
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 == 0) goto loc_14809f8;
            auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x19 = (int64_t)(call_6_1);
            goto loc_14809fc;
        }
        x19 = 0;
        loc_1480a28:
        return ((int32_t)x19);
        loc_14809ec:
        x19 = 1;
        x20 = (int64_t)(&local_8);
        loc_1480a20:
        RtWeakPtr_Reset_0x14d9154(x20);
        goto loc_1480a28;
        loc_14809f8:
        x19 = 0;
        loc_14809fc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto v10_2 = ((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) <= ((int32_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x28) - *(int64_t*)((char*)(x19) + 0x20))) >> 2)))) ? ((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) : (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x28) - *(int64_t*)((char*)(x19) + 0x20))) >> 2))) + 1));
        x19 = (int64_t)(v10_2);
        x20 = (int64_t)(&local_8);
        goto loc_1480a20;
        // 0x14808d4..0x1480a84: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x1480a84 (404 bytes, 101 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1480a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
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
        sub_14819d4(x20, 15, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_5d8abc(&local_8);
        if (((call_2_2) & 1) != 0) {
            auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, &local_8, /* sret_x8= */ &local_10);
            auto call_3_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_3_1);
            if (((call_3_3) & 1) != 0) goto loc_1480b9c;
            auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_4_1)));
            x0 = (int64_t)(call_4_2);
            if (x0 == 0) goto loc_1480b9c;
            auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_5_1);
            goto loc_1480ba0;
        }
        x19 = 0;
        x20 = (int64_t)(&local_8);
        loc_1480bb4:
        RtWeakPtr_Reset_0x14d9154(x20);
        return ((int32_t)x19);
        loc_1480b9c:
        x21 = 0;
        loc_1480ba0:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + (((int64_t)(int32_t)(((int32_t)x19))) << 2)));
        x20 = (int64_t)(&local_8);
        goto loc_1480bb4;
        // 0x1480a84..0x1480c18: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x1480e3c (280 bytes, 70 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1480e3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x0 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        auto call_2_1 = sub_1480178(x0, arg1);
        auto call_2_2 = sub_14802b8(call_2_1, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        x22 = (int64_t)(((int32_t)(call_2_1)));
        x23 = (int64_t)(((int32_t)(call_2_2)));
        if (x8 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        auto call_4_1 = sub_147ef5c(x8, arg1);
        x0 = (int64_t)(call_4_1);
        x23 = (int64_t)((((int32_t)x23) - 1));
        if (((int32_t)x22) >= ((int32_t)(x23))) {
            if ((((int32_t)x0) & 1) != 0) {
                *(int64_t*)(sret_x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                return x0;
            }
        }
        if (((int32_t)x22) >= ((int32_t)x23)) {
            return sub_1480f54();
        }
        return sub_148118c();
        // 0x1480e3c..0x1480f54: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1480f54 (568 bytes, 142 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1480f54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_1480704();
        x20 = (int64_t)(((int32_t)(call_0_1)));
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
        sub_14819d4(x21, 15, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_5d8abc(&local_8);
        if (((call_2_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0x40) - *(int64_t*)((char*)(x21) + 0x38))) >> 2)) >= (uint64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)x20) + 1))))))) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_12363a4(sret_x8, 11, *(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x38)) + (((int64_t)(int32_t)(((int32_t)x20))) << 2)), 0);
            }
        }
        auto call_13_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0x1480f54..0x148118c: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x148118c (432 bytes, 108 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148118c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_1480178();
        sub_147dcd8(call_0_1, arg1, /* sret_x8= */ &local_8);
        auto call_0_3 = sub_5d8abc(&local_8);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if (((call_0_3) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0x58) - *(int64_t*)((char*)(x21) + 0x50))) >> 2)) >= (uint64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)x20) + 1))))))) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_12363a4(sret_x8, 11, *(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x50)) + (((int64_t)(int32_t)(((int32_t)x20))) << 2)), 0);
            }
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x148118c..0x148133c: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0x148144c (8 bytes, 2 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148144c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14803b4(arg0, arg1, (((int32_t)(arg2)) & (~((int32_t)(((int32_t)(arg2))) >> 31))));
        // 0x148144c..0x1481454: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14816f4 (56 bytes, 14 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14816f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        auto call_0_3 = sub_147e5e4(arg0, ((int32_t)(call_0_2)));
        return call_0_3;
        // 0x14816f4..0x148172c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14818bc (280 bytes, 70 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14818bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x14818bc..0x14819d4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x14a0984 (76 bytes, 19 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a0984(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto call_0_1 = sub_14a0588(arg0);
        x0 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x28));
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x30));
        x19 = (int64_t)(((int32_t)(arg0)));
        if (x0 != x8) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) == ((int32_t)x19)) {
                    loc_14a09c4:
                    return x0;
                }
                x0 = (int64_t)((x0 + 144));
            } while (x8 != x0);
        }
        x0 = 0;
        goto loc_14a09c4;
        // 0x14a0984..0x14a09d0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14a0cc4 (416 bytes, 104 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a0cc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_0 = "LoDCostumes";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x20) & 1) != 0) {
            auto call_3_1 = sub_8bf6fc();
            auto call_3_2 = sub_14a0588();
            x20 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_2);
            x23 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x28));
            x25 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x30));
            if (*(int64_t*)((char*)(x21) + 0x28) != *(int64_t*)((char*)(x21) + 0x30)) {
                x24 = (int64_t)((arg0 + 1));
                do {
                    auto v5_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                    auto v5_2 = (((((int32_t)(*(uint8_t*)((x23 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x28))) >> 1) : *(int64_t*)((char*)((x23 + 0x28)) + 0x8));
                    x2 = (int64_t)(v5_1);
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
                    x9 = (int64_t)((x23 + 0x28));
                    x10 = (int64_t)(*(uint8_t*)(arg0));
                    x11 = (int64_t)(*(uint8_t*)((x23 + 0x28)));
                    if (x2 == v5_2) {
                        x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x38) : (x9 + 1)));
                        if ((((int32_t)x10) & 1) == 0) {
                            if (x2 == 0) goto loc_14a0dec;
                            x8 = (int64_t)((-x8));
                            x9 = (int64_t)(x24);
                            do {
                                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_14a0e00;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != 0);
                            goto loc_14a0dec;
                        }
                        if (x2 != 0) {
                            auto call_13_1 = memcmp@plt();
                            if (((int32_t)(call_13_1)) != 0) goto loc_14a0e00;
                        }
                        loc_14a0dec:
                        auto call_14_1 = sub_1243f7c(x20, *(int32_t*)((char*)(x23) + 0x20));
                        if (((call_14_1) & 1) != 0) goto loc_14a0e3c;
                        x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
                    }
                    loc_14a0e00:
                    x23 = (int64_t)((x23 + 144));
                } while (x23 != x25);
            }
        }
        x0 = 0;
        loc_14a0e10: // loop header
        return x0;
        loc_14a0e3c:
        x0 = 1;
        goto loc_14a0e10;
        // 0x14a0cc4..0x14a0e64: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x14a10ac (192 bytes, 48 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a10ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_145614c(call_0_1, arg0);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((int32_t)(x19)) <= -2) {
            local_0 = 0;
            local_8 = 0;
            sub_14a116c(arg0, sp, 3);
            x0 = (int64_t)(local_0);
            if (x0 != local_8) {
                x19 = (int64_t)(*(int32_t*)(x0));
            } else {
                if (x0 == 0) goto loc_14a1120;
            }
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_14a1120:
        return ((int32_t)x19);
        // 0x14a10ac..0x14a116c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x14a116c (476 bytes, 119 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a116c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_0 = "LoDCostumes";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x22) & 1) != 0) {
            auto call_3_1 = sub_8bf6fc();
            auto call_3_2 = sub_14a0588();
            x0 = (int64_t)(call_3_2);
            x22 = (int64_t)(call_3_1);
            x23 = (int64_t)(call_3_2);
            x26 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x28));
            if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x30)) {
                x27 = (int64_t)((arg0 + 1));
                do {
                    auto v5_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                    auto v5_2 = (((((int32_t)(*(uint8_t*)((x26 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + 0x28))) >> 1) : *(int64_t*)((char*)((x26 + 0x28)) + 0x8));
                    x2 = (int64_t)(v5_1);
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
                    x9 = (int64_t)((x26 + 0x28));
                    x10 = (int64_t)(*(uint8_t*)(arg0));
                    x11 = (int64_t)(*(uint8_t*)((x26 + 0x28)));
                    if (x2 == v5_2) {
                        x0 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x27 : *(int64_t*)((char*)(arg0) + 0x10)));
                        x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x38) : (x9 + 1)));
                        if ((((int32_t)x10) & 1) == 0) {
                            if (x2 == 0) goto loc_14a12a0;
                            x8 = (int64_t)((-x8));
                            x9 = (int64_t)(x27);
                            do {
                                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_14a12e8;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != 0);
                            goto loc_14a12a0;
                        }
                        if (x2 != 0) {
                            auto call_13_1 = memcmp@plt();
                            x0 = (int64_t)(call_13_1);
                            if (((int32_t)(x0)) != 0) goto loc_14a12e8;
                        }
                        loc_14a12a0:
                        auto call_14_1 = sub_1243f7c(x22, *(int32_t*)((x26 + 0x20)));
                        x0 = (int64_t)(call_14_1);
                        x24 = (int64_t)((x26 + 0x20));
                        if (((x0) & 1) != 0) {
                            if ((((int32_t)(*(int32_t*)((char*)(x26) + 0x88))) & ((int32_t)x19)) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                                if (x8 != *(int64_t*)((char*)(arg1) + 0x10)) {
                                    *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x24)));
                                    *(int64_t*)((char*)(arg1) + 0x8) = (x8 + 0x4);
                                } else {
                                    auto call_18_1 = sub_5ff174(arg1, x24);
                                    x0 = (int64_t)(call_18_1);
                                }
                            }
                        }
                    }
                    loc_14a12e8:
                    x26 = (int64_t)((x26 + 144));
                } while (x26 != *(int64_t*)((char*)(x23) + 0x30));
            }
        }
        return x0;
        // 0x14a116c..0x14a1348: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x14a1348 (324 bytes, 81 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a1348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto call_0_1 = sub_14a10ac(arg0);
        local_0 = 0;
        local_8 = 0;
        sub_14a116c(arg0, sp, ((int32_t)(((int32_t)(arg1)))));
        x8 = (int64_t)(local_8);
        x9 = (int64_t)(local_0);
        x11 = (int64_t)((local_8 - local_0));
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if ((x8 - x9) != 0) {
            x10 = 0;
            x11 = (int64_t)(((int64_t)(x11) >> 2));
            x12 = 0x100000000;
            x21 = 0x100000000;
            do {
                if (((int32_t)x20) == ((int32_t)(*(int32_t*)((char*)(x9) + (x10 << 2))))) goto loc_14a13e8;
                x10 = (int64_t)((x10 + 1));
                x21 = (int64_t)((x21 + x12));
            } while ((uint64_t)(x11) > (uint64_t)(x10));
        }
        if (x8 != x9) {
            auto call_5_1 = sub_8bf6fc();
            sub_14561f4(call_5_1, arg0, *(int32_t*)(local_0));
        } else {
            auto call_8_1 = sub_8bf6fc();
            sub_14561f4(call_8_1, arg0, -1);
        }
        loc_14a1434:
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_11_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        loc_14a13e8:
        if ((x11 - 1) == x10) {
            auto call_7_1 = sub_8bf6fc();
            sub_14561f4(call_7_1, arg0, -1);
        } else {
            auto call_9_1 = sub_8bf6fc();
            sub_14561f4(call_9_1, arg0, *(int32_t*)((char*)(local_0) + ((int64_t)(x21) >> 30)));
        }
        goto loc_14a1434;
        // 0x14a1348..0x14a148c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x14a148c (472 bytes, 118 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a148c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_0 = "LoDCostumes";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x22) & 1) != 0) {
            auto call_3_1 = sub_8bf6fc();
            auto call_3_2 = sub_14a0588();
            x0 = (int64_t)(call_3_2);
            x22 = (int64_t)(call_3_1);
            x23 = (int64_t)(call_3_2);
            x25 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x28));
            if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x30)) {
                x26 = (int64_t)((arg0 + 1));
                do {
                    auto v5_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                    auto v5_2 = (((((int32_t)(*(uint8_t*)((x25 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x25 + 0x28))) >> 1) : *(int64_t*)((char*)((x25 + 0x28)) + 0x8));
                    x2 = (int64_t)(v5_1);
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
                    x9 = (int64_t)((x25 + 0x28));
                    x10 = (int64_t)(*(uint8_t*)(arg0));
                    x11 = (int64_t)(*(uint8_t*)((x25 + 0x28)));
                    if (x2 == v5_2) {
                        x0 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg0) + 0x10)));
                        x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x38) : (x9 + 1)));
                        if ((((int32_t)x10) & 1) == 0) {
                            if (x2 == 0) goto loc_14a15bc;
                            x8 = (int64_t)((-x8));
                            x9 = (int64_t)(x26);
                            do {
                                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_14a1608;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != 0);
                            goto loc_14a15bc;
                        }
                        if (x2 != 0) {
                            auto call_13_1 = memcmp@plt();
                            x0 = (int64_t)(call_13_1);
                            if (((int32_t)(x0)) != 0) goto loc_14a1608;
                        }
                        loc_14a15bc:
                        auto call_14_1 = sub_1243f7c(x22, *(int32_t*)((char*)(x25) + 0x20));
                        x0 = (int64_t)(call_14_1);
                        if (((x0) & 1) != 0) {
                            if ((((int32_t)(*(int32_t*)((char*)(x25) + 0x88))) & ((int32_t)x19)) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg1) + 0x10))) {
                                    *(int64_t*)(x8) = x25;
                                    *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                                } else {
                                    auto call_18_1 = sub_14a1edc(arg1, sp);
                                    x0 = (int64_t)(call_18_1);
                                }
                            }
                        }
                    }
                    loc_14a1608:
                    x25 = (int64_t)((x25 + 144));
                } while (x25 != *(int64_t*)((char*)(x23) + 0x30));
            }
        }
        return x0;
        // 0x14a148c..0x14a1664: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x14a1664 (92 bytes, 23 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a1664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        auto call_0_1 = sub_14a10ac();
        auto call_0_2 = sub_14a0588();
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x30));
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (x8 != x9) {
            loc_14a1688: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) != ((int32_t)x19)) {
                x8 = (int64_t)((x8 + 144));
                if (x9 != x8) goto loc_14a1688;
                goto loc_14a16b0;
            }
            if (x8 != 0) {
                x0 = (int64_t)(*(int32_t*)((char*)(x8) + 0x88));
                goto loc_14a16b4;
            }
        }
        loc_14a16b0:
        x0 = 0;
        loc_14a16b4:
        return x0;
        // 0x14a1664..0x14a16c0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x14a16c0 (80 bytes, 20 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a16c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto call_0_1 = sub_14a10ac();
        auto call_0_2 = sub_14a0588();
        x0 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x28));
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x30));
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (x0 != x8) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) == ((int32_t)x19)) {
                    loc_14a1704:
                    return x0;
                }
                x0 = (int64_t)((x0 + 144));
            } while (x8 != x0);
        }
        x0 = 0;
        goto loc_14a1704;
        // 0x14a16c0..0x14a1710: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x163baac (12 bytes, 3 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163baac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xf0) = arg1;
        *(int32_t*)((char*)(arg0) + 0xf8) = ((int32_t)(arg2));
        return;
        // 0x163baac..0x163bab8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16b9840 (1252 bytes, 313 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b9840(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_30 = 0, local_3c = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_9c = 0, local_a0 = 0, local_a50 = 0, local_c68 = 0, local_d10 = 0, local_d18 = 0, local_d20 = 0, local_d30 = 0;
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        sub_16b96f4(arg1, &local_80);
        local_60 = 0;
        local_70 = 0;
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(__tp_idr_el0());
        if (((local_80) & 1) == 0) {
            local_70 = (int64_t)(local_90);
            *(__int128*)(&local_60) = *(__int128*)(&local_80);
        } else {
            sub_5b5b84(&local_60, local_90, local_88);
        }
        auto call_3_1 = sub_16b479c(arg0, &local_60, ((int32_t)(farg2)), ((int32_t)(farg3)), &local_9c);
        x21 = (int64_t)(call_3_1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_d30 = (int64_t)(((char*)(&local_d10) + 40));
        local_d18 = (int64_t)(((char*)(&local_d10) + 40));
        local_d10 = (int64_t)(((char*)(&local_d10) + 40));
        local_d20 = (int64_t)(((char*)(&local_d10) + 232));
        auto call_5_1 = sub_153c064(arg4, /* sret_x8= */ ((char*)(&local_d10) + 232));
        if (((call_5_1) & 1) != 0) {
            sub_153bba8(&local_a0, *(int32_t*)((char*)(x21) + 0x270));
            *(__int128*)(arg4) = *(__int128*)(&local_a0);
        }
        sub_16e7dd4(&local_a50, (x21 + 8));
        auto call_7_2 = sub_153be9c(arg4);
        sub_16b4f48(x21, &local_a50, ((int32_t)x23), ((int32_t)x22), arg4, farg0, farg1, farg2, farg3, /* sret_x8= */ &local_a0);
        sub_16b706c();
        local_50 = 0;
        local_40 = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(&local_40, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_10_1 = sub_16b76cc(&local_40);
        x26 = (int64_t)(call_10_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x8 = 0;
        x23 = 0;
        x27 = (int64_t)((arg1 + 4));
        x28 = 0;
        loc_16b99fc:
        x9 = (int64_t)(*(uint8_t*)(x20));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)(x20)) >> 1));
        x11 = (int64_t)(((uint64_t)(*(uint8_t*)(x20)) >> 1));
        if (((x9) & 1) != 0) {
            loc_16b9a0c: // loop header
            if ((uint64_t)(x23) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x8))) goto loc_16b9a30;
            goto loc_16b9b7c;
        }
        loc_16b9a28:
        if ((uint64_t)(x23) < (uint64_t)(x11)) {
            loc_16b9a30:
            x11 = (int64_t)(x27);
            if ((((int32_t)x9) & 1) != 0) {
                x11 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            }
            if (((int32_t)(*(int32_t*)((char*)(x11) + (x23 << 2)))) != 94) goto loc_16b9a1c;
            if ((uint64_t)((x23 - x8)) > (uint64_t)(0)) {
                sub_16e0924(&local_a0, (x26 + (x8 << 1)));
                x9 = (int64_t)(*(uint8_t*)(x20));
            }
            local_3c = 0;
            local_30 = 0;
            local_20 = 0;
            if ((((int32_t)x9) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x20);
            } else {
                sub_5b5b84(&local_20, *(int64_t*)((char*)(x20) + 0x10), *(int64_t*)((char*)(x20) + 0x8));
            }
            auto call_27_1 = sub_16b9d24(&local_20, ((int32_t)x23), &local_a50, x19, local_c68, &local_3c);
            x24 = (int64_t)(call_27_1);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sub_16e0f84(&local_a0, x24);
            x8 = (int64_t)(local_d18);
            if ((uint64_t)(x8) < (uint64_t)(local_d20)) {
                local_d18 = (int64_t)((x8 + 8));
                *(int64_t*)(x8) = x24;
                goto loc_16b99ec;
            }
            x1 = (int64_t)(local_d10);
            x22 = (int64_t)((((x8 - local_d10) != 0) ? ((int64_t)((x8 - local_d10)) >> 2) : (0 + 1)));
            if ((((x8 - x1) != 0) ? ((int64_t)((x8 - x1)) >> 2) : (0 + 1)) != 0) {
                auto call_32_1 = operator_new_array@plt(((x22 << 3) + 24));
                *(int64_t*)((char*)(((call_32_1 + 23) & 0xfffffffffffffff0)) - 0x8) = call_32_1;
                x1 = (int64_t)(local_d10);
                x8 = (int64_t)(local_d18);
                x25 = (int64_t)(((call_32_1 + 23) & 0xfffffffffffffff0));
                loc_16b9b24: // loop header
                memmove@plt(x25, x1, (x8 - x1));
                *(int64_t*)((x25 + (x8 - x1))) = x24;
                int64_t prev_x8_33 = x8;
                x8 = (int64_t)(local_d10);
                x26 = (int64_t)(((x25 + (prev_x8_33 - x1)) + 0x8));
                if (x8 != 0) {
                    if (local_d30 != x8) {
                        x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                    }
                }
                local_d20 = (int64_t)((x25 + (x22 << 3)));
                goto loc_16b99ec;
            }
            x25 = 0;
            goto loc_16b9b24;
        }
        loc_16b9b7c:
        if ((uint64_t)((x23 - x8)) > (uint64_t)(0)) {
            sub_16e0924(&local_a0, (x26 + (x8 << 1)));
        }
        auto call_41_1 = sub_16b43d8(x21, &local_a0, 1, farg3);
        x19 = (int64_t)(call_41_1);
        if (((int32_t)x28) >= 1) {
            x20 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(local_d10) + x20));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x20 = (int64_t)((x20 + 8));
                x28 = (int64_t)((x28 - 1));
            } while (x28 != 0);
        }
        sub_16df530(&local_a0);
        x8 = (int64_t)(local_d10);
        if (x8 != 0) {
            if (local_d30 != x8) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if (x0 != 0) {
                    operator_delete_array@plt(x0);
                }
            }
        }
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        return x19;
        loc_16b99ec: // loop header
        x8 = (int64_t)(((int32_t)((local_3c + x23))));
        x23 = (int64_t)((local_3c + x23));
        x28 = (int64_t)((x28 + 1));
        goto loc_16b99fc;
        loc_16b9a1c: // loop header
        x11 = (int64_t)(x10);
        x23 = (int64_t)((x23 + 1));
        if ((((int32_t)x9) & 1) != 0) goto loc_16b9a0c;
        goto loc_16b9a28;
        // 0x16b9840..0x16b9d24: 313 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 83 basic blocks (12 unwind)
    }

    // helper @ 0x16ba464 (324 bytes, 81 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16ba464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0;
        local_20 = 0;
        local_10 = 0;
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg3)));
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x2);
        } else {
            sub_5b5b84(&local_10, *(int64_t*)((char*)(x2) + 0x10), *(int64_t*)((char*)(x2) + 0x8));
        }
        sub_153bb9c(sp, arg5);
        auto call_3_2 = sub_16b9840(arg1, &local_10, ((int32_t)x21), ((int32_t)x20), sp, farg0, farg1, farg2, farg3);
        x20 = (int64_t)(call_3_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_5_1 = sub_16b6be0(x20, arg0, 0, -1);
        x0 = (int64_t)(call_5_1);
        if (x20 != 0) {
            sub_16b5c2c(x20);
            auto call_6_2 = operator_delete@plt(x20);
            x0 = (int64_t)(call_6_2);
        }
        return x0;
        // 0x16ba464..0x16ba5a8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x23afa00) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x90c7dc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x90cae8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x14cc4f8  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x90d8b8  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x90e104  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [52] 0x90fd30  own implementation (rendered above); introduced by Sexy::Widget
    //   [53] 0x90fe18  own implementation (rendered above); introduced by Sexy::Widget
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
    //   [78] 0x90cdb4  own implementation (rendered above); introduced by Sexy::Widget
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
};
