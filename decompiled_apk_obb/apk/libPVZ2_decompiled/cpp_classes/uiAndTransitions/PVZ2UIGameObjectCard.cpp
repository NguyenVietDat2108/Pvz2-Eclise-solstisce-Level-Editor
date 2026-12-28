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
            auto call_11_1 = PlantType_getRtClass_0xc6bb70();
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
                auto call_20_1 = ZombieType_getRtClass_0x1067c54();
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
    // helper @ 0x90cb5c (412 bytes, 103 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90cb5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xd0))) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            if (x20 != 0) {
                auto call_2_1 = PlantType_getRtClass_0xc6bb70();
                auto vcall_2_2 = x20->vfunc_4(call_2_1);
                x0 = (int64_t)(vcall_2_2);
                if (((x0) & 1) != 0) {
                    auto call_3_1 = sub_14a0cc4((*(int64_t*)((char*)(arg0) + 0xc0) + 8));
                    x0 = (int64_t)(call_3_1);
                    if (((x0) & 1) != 0) {
                        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                        if (x22 != 0) {
                            auto call_5_1 = PlantType_getRtClass_0xc6bb70();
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
            auto call_1_1 = PlantType_getRtClass_0xc6bb70();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                x20 = (int64_t)(this->ptr_c0);
                if (x20 != 0) {
                    auto call_3_1 = PlantType_getRtClass_0xc6bb70();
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
                    auto call_3_1 = PlantType_getRtClass_0xc6bb70();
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
            auto call_1_1 = PlantType_getRtClass_0xc6bb70();
            auto vcall_1_2 = x21->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                x21 = (int64_t)(this->ptr_c0);
                if (x21 != 0) {
                    auto call_3_1 = PlantType_getRtClass_0xc6bb70();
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

    // helper @ 0xa28e78 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a28e78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xe8) = *(int64_t*)(arg1);
        return;
        // 0xa28e78..0xa28e84: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa2b7f8 (1400 bytes, 350 instructions, role=helper_d1, classCallers=11)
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

    // helper @ 0xc6dd5c (128 bytes, 32 instructions, role=helper_d2, classCallers=10)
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

    // helper @ 0xc6df9c (268 bytes, 67 instructions, role=helper_d2, classCallers=23)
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

    // helper @ 0xc6eec8 (104 bytes, 26 instructions, role=helper_d1, classCallers=15)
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

    // helper @ 0xce41f8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce41f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_957370(*(int64_t*)(0x2593760), arg0);
        // 0xce41f8..0xce4214: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd8a08c (552 bytes, 138 instructions, role=helper_d2, classCallers=8)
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

    // helper @ 0x12363a4 (388 bytes, 97 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12363a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x23 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(((int32_t)(arg1)));
        if ((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0)) != 0) {
            x9 = (int64_t)(x20);
            do {
                if (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x24)) {
                    if (((int32_t)(*(int32_t*)((char*)(x9) + 0x8))) == ((int32_t)x21)) goto loc_12364f4;
                }
                x9 = (int64_t)((x9 + 12));
            } while (x8 != x9);
        }
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x8 != x9) {
            *(int32_t*)(x8) = ((int32_t)x24);
            *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x23);
            *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x21);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 12);
        } else {
            x8 = (int64_t)(((((int64_t)(x22) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
            x10 = 0xaaaaaaaaaaaaaaab;
            x25 = (int64_t)((((int64_t)(x22) >> 2) * 0xaaaaaaaaaaaaaaab));
            x26 = 0x1555555555555555;
            if ((uint64_t)(x8) > (uint64_t)(x26)) goto loc_1236520;
            x9 = (int64_t)((((int64_t)((x9 - x20)) >> 2) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_1236518;
            }
            auto call_10_1 = operator_new@plt(((x26 + (x26 << 1)) << 2));
            x0 = (int64_t)(call_10_1);
            loc_1236484: // loop header
            auto v11_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 1);
            auto v11_2 = (v11_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(int32_t*)((x0 + (x25 * 12))) = ((int32_t)x24);
            *(int32_t*)((char*)((x0 + (x25 * 12))) + 0x4) = ((int32_t)x23);
            *(int32_t*)((char*)((x0 + (x25 * 12))) + 0x8) = ((int32_t)x21);
            x21 = (int64_t)(((x0 + (x25 * 12)) + (v11_2 * 12)));
            x23 = (int64_t)(((x0 + (x25 * 12)) + 12));
            x25 = (int64_t)((x0 + (x26 * 12)));
            if (x22 >= 1) {
                auto call_12_1 = memcpy@plt(x21, x20, x22);
                x0 = (int64_t)(call_12_1);
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
        }
        loc_1236500:
        return x0;
        loc_12364f4:
        *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x4))) + ((int32_t)x23))));
        goto loc_1236500;
        loc_1236518:
        x0 = 0;
        goto loc_1236484;
        loc_1236520:
        throw_length_error_0x5ac8b8(arg0);
        // 0x12363a4..0x1236528: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1236b68 (84 bytes, 21 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x14561f4 (176 bytes, 44 instructions, role=helper_d3, classCallers=15)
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

    // helper @ 0x147ef24 (56 bytes, 14 instructions, role=helper_d2, classCallers=23)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ef24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1480178();
        auto call_0_2 = sub_14802b8(call_0_1, arg1);
        return (((int32_t)(((int32_t)(call_0_1)))) >= ((int32_t)((((int32_t)(call_0_2)) - 1))));
        // 0x147ef24..0x147ef5c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147ef5c (304 bytes, 76 instructions, role=helper_d2, classCallers=23)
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

    // helper @ 0x147f08c (316 bytes, 79 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x1480f54 (568 bytes, 142 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x148118c (432 bytes, 108 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x148144c (8 bytes, 2 instructions, role=helper_d2, classCallers=22)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148144c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14803b4(arg0, arg1, (((int32_t)(arg2)) & (~((int32_t)(((int32_t)(arg2))) >> 31))));
        // 0x148144c..0x1481454: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a0cc4 (416 bytes, 104 instructions, role=helper_d2, classCallers=8)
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

    // helper @ 0x16b43d8 (260 bytes, 65 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b43d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_10 = 0;
        sub_16db750(&local_10, 0);
        sub_16e3964(arg1, farg0);
        auto call_0_3 = sub_16e1f70(arg1);
        sub_16b48cc(&local_10, call_0_3);
        auto call_0_5 = sub_16df794(arg1);
        sub_153bba8(sp, *(int32_t*)((char*)(call_0_5) + 0x268));
        sub_16b706c();
        auto call_0_8 = sub_16b7c84();
        auto call_0_9 = sub_153be9c(sp);
        sub_16b6160(call_0_8, ((int32_t)(call_0_9)));
        sub_16b60f8(call_0_8, &local_10);
        sub_16b6154(call_0_8, (((int32_t)(((int32_t)(arg2)))) & 1));
        sub_16b619c(call_0_8, 1.0f);
        sub_16b4550(&local_10);
        x20 = (int64_t)(call_0_8);
        return x20;
        // 0x16b43d8..0x16b44dc: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x16b48cc (1660 bytes, 415 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b48cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        x8 = (int64_t)((arg1 + 0x8));
        if (arg1 != arg0) {
            auto v1_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == (x8 + 9)) ? (*(int64_t*)((char*)(arg1) + 0x8) + (*(uint8_t*)((char*)(arg1) + 0x10) << 1)) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_16b56d8((arg0 + 8), *(int64_t*)((char*)(arg1) + 0x8), v1_1);
            auto v1_3 = (((int64_t)((*(int64_t*)((char*)(arg1) + 0x38) - *(int64_t*)((char*)(arg1) + 0x30))) >> 3) * 0xaaaaaaaaaaaaaaab);
            auto v1_4 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x40) - *(int64_t*)((char*)(arg0) + 0x30))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = 0xaaaaaaaaaaaaaaab;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x38) - *(int64_t*)((char*)(arg1) + 0x30)));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x24 = (int64_t)(v1_3);
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x24) > (uint64_t)(v1_4)) {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x48)))->vfunc_2(x22, 0, *(int32_t*)((char*)(arg0) + 0x50));
                memmove@plt(vcall_2_1, x21, x22);
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x23 = (int64_t)(vcall_2_1);
                if (x1 != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x48)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x40) - x1));
                }
                *(int64_t*)((char*)(arg0) + 0x30) = x23;
                *(int64_t*)((char*)(arg0) + 0x38) = (x23 + (x24 * 24));
                *(int64_t*)((char*)(arg0) + 0x40) = (x23 + (x24 * 24));
                goto loc_16b4a18;
            }
            x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - x23)) >> 3) * x8));
            if ((uint64_t)(x24) > (uint64_t)(x8)) {
                memmove@plt(x23, x21);
                memmove@plt(*(int64_t*)((char*)(arg0) + 0x38), (x21 + (x8 * 24)), (x25 - (x21 + (x8 * 24))));
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x38) + (x25 - (x21 + (x8 * 24)))));
            } else {
                memmove@plt(x23, x21, x22);
                x8 = (int64_t)((x23 + (x24 * 24)));
            }
            *(int64_t*)((char*)(arg0) + 0x38) = x8;
            loc_16b4a18:
            sub_16b5638((arg0 + 88), *(int64_t*)((char*)(arg0) + 0x70));
            *(int64_t*)((char*)(arg0) + 0x60) = (arg0 + 96);
            *(int64_t*)((char*)(arg0) + 0x68) = (arg0 + 96);
            *(int64_t*)((char*)(arg0) + 0x70) = 0;
            *(uint8_t*)((char*)(arg0) + 0x78) = 0;
            *(int64_t*)((char*)(arg0) + 0x80) = 0;
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            x21 = (int64_t)((arg0 + 96));
            x22 = (int64_t)((arg0 + 88));
            if (x1 != 0) {
                auto call_10_1 = sub_16b5a68(x22, x1, x21);
                *(int64_t*)((char*)(arg0) + 0x70) = call_10_1;
                x0 = (int64_t)(call_10_1);
                x9 = (int64_t)(call_10_1);
                do {
                    x8 = (int64_t)(x9);
                    x9 = (int64_t)(*(int64_t*)(x9));
                } while (*(int64_t*)(x8) != 0);
                *(int64_t*)(x21) = x8;
                do {
                    int64_t prev_x0_13 = x0;
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                    x8 = (int64_t)(prev_x0_13);
                } while (x8 != 0);
                *(int64_t*)((char*)(arg0) + 0x68) = x8;
                *(int64_t*)((char*)(arg0) + 0x80) = *(int64_t*)((char*)(arg1) + 0x80);
                if (arg1 == arg0) {
                    loc_16b4f0c:
                    *(uint8_t*)((char*)(arg0) + 0x320) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x320)));
                    *(__int128*)((char*)(arg0) + 0x310) = *(__int128*)((char*)(arg1) + 0x310);
                    *(__int128*)((char*)(arg0) + 0x300) = *(__int128*)((char*)(arg1) + 0x300);
                    *(__int128*)((char*)(arg0) + 0x2f0) = *(__int128*)((char*)(arg1) + 0x2f0);
                    return arg0;
                }
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x228));
            x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x230) - *(int64_t*)((char*)(arg1) + 0x228)));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
            x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x230) - *(int64_t*)((char*)(arg1) + 0x228))) >> 1));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x230));
            if ((uint64_t)(((int64_t)((x25 - x21)) >> 1)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x238) - x23)) >> 1))) {
                auto vcall_16_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x240)))->vfunc_2(x22, 0, *(int32_t*)((char*)(arg0) + 0x248));
                memmove@plt(vcall_16_1, x21, x22);
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
                x23 = (int64_t)(vcall_16_1);
                if (x1 != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x240)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x238) - x1));
                }
                *(int64_t*)((char*)(arg0) + 0x228) = x23;
                *(int64_t*)((char*)(arg0) + 0x230) = (x23 + (x24 << 1));
                *(int64_t*)((char*)(arg0) + 0x238) = (x23 + (x24 << 1));
                goto loc_16b4b68;
            }
            x8 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x230) - x23)) >> 1));
            if ((uint64_t)(x24) > (uint64_t)(x8)) {
                memmove@plt(x23, x21);
                memmove@plt(*(int64_t*)((char*)(arg0) + 0x230), (x21 + (x8 << 1)), (x25 - (x21 + (x8 << 1))));
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x230) + (x25 - (x21 + (x8 << 1)))));
            } else {
                memmove@plt(x23, x21, x22);
                x8 = (int64_t)((x23 + (x24 << 1)));
            }
            *(int64_t*)((char*)(arg0) + 0x230) = x8;
            loc_16b4b68:
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x250));
            x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x258) - *(int64_t*)((char*)(arg1) + 0x250)));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x258) - *(int64_t*)((char*)(arg1) + 0x250))) >> 2));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x258));
            if ((uint64_t)(((int64_t)((x25 - x21)) >> 2)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x260) - x23)) >> 2))) {
                auto vcall_24_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x268)))->vfunc_2(x22, 0, *(int32_t*)((char*)(arg0) + 0x270));
                memmove@plt(vcall_24_1, x21, x22);
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
                x23 = (int64_t)(vcall_24_1);
                if (x1 != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x268)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x260) - x1));
                }
                *(int64_t*)((char*)(arg0) + 0x250) = x23;
                *(int64_t*)((char*)(arg0) + 0x258) = (x23 + (x24 << 2));
                *(int64_t*)((char*)(arg0) + 0x260) = (x23 + (x24 << 2));
                goto loc_16b4c48;
            }
            x8 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x258) - x23)) >> 2));
            if ((uint64_t)(x24) > (uint64_t)(x8)) {
                memmove@plt(x23, x21);
                memmove@plt(*(int64_t*)((char*)(arg0) + 0x258), (x21 + (x8 << 2)), (x25 - (x21 + (x8 << 2))));
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x258) + (x25 - (x21 + (x8 << 2)))));
            } else {
                memmove@plt(x23, x21, x22);
                x8 = (int64_t)((x23 + (x24 << 2)));
            }
            *(int64_t*)((char*)(arg0) + 0x258) = x8;
            loc_16b4c48:
            auto v31_1 = (((int64_t)((*(int64_t*)((char*)(arg1) + 0x280) - *(int64_t*)((char*)(arg1) + 0x278))) >> 3) * 0xcccccccccccccccd);
            auto v31_2 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x288) - *(int64_t*)((char*)(arg0) + 0x278))) >> 3) * 0xcccccccccccccccd);
            x8 = 0xcccccccccccccccd;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x278));
            x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x280) - *(int64_t*)((char*)(arg1) + 0x278)));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
            x24 = (int64_t)(v31_1);
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x280));
            if ((uint64_t)(x24) > (uint64_t)(v31_2)) {
                auto vcall_32_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x290)))->vfunc_2(x22, 0, *(int32_t*)((char*)(arg0) + 0x298));
                memmove@plt(vcall_32_1, x21, x22);
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
                x23 = (int64_t)(vcall_32_1);
                if (x1 != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x290)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x288) - x1));
                }
                *(int64_t*)((char*)(arg0) + 0x278) = x23;
                *(int64_t*)((char*)(arg0) + 0x280) = (x23 + (x24 * 40));
                *(int64_t*)((char*)(arg0) + 0x288) = (x23 + (x24 * 40));
                goto loc_16b4d4c;
            }
            x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x280) - x23)) >> 3) * x8));
            if ((uint64_t)(x24) > (uint64_t)(x8)) {
                memmove@plt(x23, x21);
                memmove@plt(*(int64_t*)((char*)(arg0) + 0x280), (x21 + (x8 * 40)), (x25 - (x21 + (x8 * 40))));
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x280) + (x25 - (x21 + (x8 * 40)))));
            } else {
                memmove@plt(x23, x21, x22);
                x8 = (int64_t)((x23 + (x24 * 40)));
            }
            *(int64_t*)((char*)(arg0) + 0x280) = x8;
            loc_16b4d4c:
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x2a0));
            x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x2a8) - *(int64_t*)((char*)(arg1) + 0x2a0)));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
            x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x2a8) - *(int64_t*)((char*)(arg1) + 0x2a0))) >> 3));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x2a8));
            if ((uint64_t)(((int64_t)((x25 - x21)) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x2b0) - x23)) >> 3))) {
                auto vcall_40_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x2b8)))->vfunc_2(x22, 0, *(int32_t*)((char*)(arg0) + 0x2c0));
                memmove@plt(vcall_40_1, x21, x22);
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
                x23 = (int64_t)(vcall_40_1);
                if (x1 != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x2b8)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x2b0) - x1));
                }
                *(int64_t*)((char*)(arg0) + 0x2a0) = x23;
                *(int64_t*)((char*)(arg0) + 0x2a8) = (x23 + (x24 << 3));
                *(int64_t*)((char*)(arg0) + 0x2b0) = (x23 + (x24 << 3));
                goto loc_16b4e2c;
            }
            x8 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x2a8) - x23)) >> 3));
            if ((uint64_t)(x24) > (uint64_t)(x8)) {
                memmove@plt(x23, x21);
                memmove@plt(*(int64_t*)((char*)(arg0) + 0x2a8), (x21 + (x8 << 3)), (x25 - (x21 + (x8 << 3))));
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x2a8) + (x25 - (x21 + (x8 << 3)))));
            } else {
                memmove@plt(x23, x21, x22);
                x8 = (int64_t)((x23 + (x24 << 3)));
            }
            *(int64_t*)((char*)(arg0) + 0x2a8) = x8;
            loc_16b4e2c:
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x2c8));
            x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x2d0) - *(int64_t*)((char*)(arg1) + 0x2c8)));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2c8));
            x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x2d0) - *(int64_t*)((char*)(arg1) + 0x2c8))) >> 3));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x2d0));
            if ((uint64_t)(((int64_t)((x25 - x21)) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x2d8) - x23)) >> 3))) {
                auto vcall_48_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x2e0)))->vfunc_2(x22, 0, *(int32_t*)((char*)(arg0) + 0x2e8));
                memmove@plt(vcall_48_1, x21, x22);
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2c8));
                x23 = (int64_t)(vcall_48_1);
                if (x1 != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x2e0)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x2d8) - x1));
                }
                *(int64_t*)((char*)(arg0) + 0x2c8) = x23;
                *(int64_t*)((char*)(arg0) + 0x2d0) = (x23 + (x24 << 3));
                *(int64_t*)((char*)(arg0) + 0x2d8) = (x23 + (x24 << 3));
                goto loc_16b4f0c;
            }
            x8 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x2d0) - x23)) >> 3));
            if ((uint64_t)(x24) > (uint64_t)(x8)) {
                memmove@plt(x23, x21);
                memmove@plt(*(int64_t*)((char*)(arg0) + 0x2d0), (x21 + (x8 << 3)), (x25 - (x21 + (x8 << 3))));
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x2d0) + (x25 - (x21 + (x8 << 3)))));
            } else {
                memmove@plt(x23, x21, x22);
                x8 = (int64_t)((x23 + (x24 << 3)));
            }
            *(int64_t*)((char*)(arg0) + 0x2d0) = x8;
        }
        goto loc_16b4f0c;
        // 0x16b48cc..0x16b4f48: 415 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 56 basic blocks (0 unwind)
    }

    // helper @ 0x16b4f48 (200 bytes, 50 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b4f48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        sub_16df248(sret_x8, 0);
        sub_16df77c(sret_x8, farg2, farg0, farg1);
        sub_16e7de8(arg1, (arg0 + 8));
        *(int32_t*)((char*)(arg1) + 0x288) = ((int32_t)(((int32_t)(arg2))));
        *(int32_t*)((char*)(arg1) + 0x28c) = ((int32_t)(((int32_t)(arg3))));
        auto call_0_4 = sub_153c064(arg4);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = sub_153be9c(arg4);
            *(int32_t*)((char*)(arg1) + 0x268) = ((int32_t)(call_1_1));
        }
        auto call_2_1 = sub_16df4f0(sret_x8, arg1);
        return call_2_1;
        // 0x16b4f48..0x16b5010: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x16b96f4 (332 bytes, 83 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b96f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_5ba964(arg1, g_data_0x1c48058, 0);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x11 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
        if (v0_2 != 0) {
            x10 = 0;
            x21 = 0;
            x22 = (int64_t)((arg0 + 4));
            x23 = (int64_t)((arg1 + 4));
            do {
                auto v2_1 = *(int32_t*)((char*)((((((int32_t)x11) & 1) != 0) ? x22 : *(int64_t*)((char*)(arg0) + 0x10))) + (x21 << 2));
                x24 = (int64_t)(v2_1);
                if (((int32_t)(x24)) == 94) {
                    x10 = (int64_t)((((int32_t)x10) ^ 1));
                } else {
                    if ((((int32_t)x10) & 1) != 0) {
                        x10 = 1;
                    } else {
                        x8 = (int64_t)(*(uint8_t*)(arg1));
                        if (((x8) & 1) != 0) {
                            x1 = (int64_t)(((*(int64_t*)(arg1) & 0xfffffffffffffffe) - 1));
                            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                            if (x25 == x1) goto loc_16b97b0;
                            goto loc_16b97d0;
                        }
                        x1 = 4;
                        x25 = (int64_t)(((uint64_t)(x8) >> 1));
                        if (x25 == 4) {
                            loc_16b97b0:
                            auto call_10_1 = sub_9a8328(arg1, x1, 1, x1, x1, 0, 0);
                            x0 = (int64_t)(call_10_1);
                            x8 = (int64_t)(*(uint8_t*)(arg1));
                        }
                        loc_16b97d0:
                        if ((((int32_t)x8) & 1) != 0) {
                            *(int64_t*)((char*)(arg1) + 0x8) = (x25 + 1);
                            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                        } else {
                            *(uint8_t*)(arg1) = ((int32_t)((((int32_t)((((int32_t)x25) << 1))) + 2)));
                            x8 = (int64_t)(x23);
                        }
                        *(int32_t*)((x8 + (x25 << 2))) = ((int32_t)x24);
                        *(int32_t*)((char*)((x8 + (x25 << 2))) + 0x4) = 0;
                        x8 = (int64_t)(*(uint8_t*)(arg0));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                        x10 = 0;
                    }
                }
                x11 = (int64_t)(((((int32_t)x8) & 1) == 0));
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)((x11 ? ((uint64_t)((((int32_t)x8) & 254)) >> 1) : x9)) > (uint64_t)(x21));
        }
        return x0;
        // 0x16b96f4..0x16b9840: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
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

    // helper @ 0x16b9d24 (1856 bytes, 464 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b9d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_18 = 0, local_1c = 0, local_28 = 0, local_30 = 0, local_3c = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        local_18 = (int64_t)(((int32_t)(arg4)));
        local_28 = (int64_t)(arg3);
        auto call_0_1 = operator_new@plt(700);
        sub_16e7dd4(call_0_1, arg2);
        local_30 = (int64_t)((&local_40 | 4));
        local_1c = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        x20 = (int64_t)(*(int32_t*)(arg5));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)((arg0 + 16));
        x24 = (int64_t)(((int32_t)(arg1)));
        x26 = (int64_t)("e");
        x27 = (int64_t)((arg0 + 4));
        s8 = (float)(1.0f);
        s9 = (float)(-1.0f);
        s10 = (float)(100.0f);
        loc_16b9dd8: // loop header
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x9 = (int64_t)(x27);
        x23 = (int64_t)((((int32_t)(x20)) + ((int64_t)(int32_t)(((int32_t)x24)))));
        x28 = (int64_t)(((int32_t)((((int32_t)(x20)) + ((int64_t)(int32_t)(((int32_t)x24)))))));
        if (((x8) & 1) != 0) {
            x9 = (int64_t)(*(int64_t*)(x22));
        }
        if (((int32_t)(*(int32_t*)((char*)(x9) + (x28 << 2)))) == 94) {
            x9 = (int64_t)(x27);
            if ((((int32_t)x8) & 1) != 0) {
                x9 = (int64_t)(*(int64_t*)(x22));
            }
            auto call_7_1 = wcsncmp@plt(((x9 + (x28 << 2)) + 4), x26, 9);
            if (((int32_t)(call_7_1)) != 0) {
                x8 = (int64_t)(x27);
                if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)(x22));
                }
                auto call_10_1 = wcsncmp@plt(((x8 + (x28 << 2)) + 4), "e", 8);
                if (((int32_t)(call_10_1)) == 0) goto loc_16b9f1c;
                x8 = (int64_t)(x27);
                if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)(x22));
                }
                auto call_13_1 = wcsncmp@plt(((x8 + (x28 << 2)) + 4), "e", 8);
                if (((int32_t)(call_13_1)) == 0) goto loc_16b9f28;
                x8 = (int64_t)(x27);
                if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)(x22));
                }
                auto call_16_1 = wcsncmp@plt(((x8 + (x28 << 2)) + 4), "e", 11);
                if (((int32_t)(call_16_1)) == 0) goto loc_16b9f34;
                x8 = (int64_t)(x27);
                if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)(x22));
                }
                auto call_19_1 = wcsncmp@plt(((x8 + (x28 << 2)) + 4), "e", 6);
                if (((int32_t)(call_19_1)) == 0) goto loc_16b9f40;
                x8 = (int64_t)(x27);
                if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)(x22));
                }
                auto call_22_1 = wcsncmp@plt(((x8 + (x28 << 2)) + 4), "e", 5);
                if (((int32_t)(call_22_1)) == 0) goto loc_16b9f4c;
                x9 = (int64_t)(*(int32_t*)(arg5));
                if (((int32_t)x20) == ((int32_t)(x9))) goto loc_16b9f6c;
                goto loc_16ba1a0;
            }
            x8 = 11;
            x9 = 1;
            loc_16b9f54:
            *(int32_t*)((char*)(x21) + 0x218) = ((int32_t)x9);
            *(int32_t*)(arg5) = ((int32_t)((((int32_t)(*(int32_t*)(arg5))) + ((int32_t)x8))));
            x9 = (int64_t)((((int32_t)(*(int32_t*)(arg5))) + ((int32_t)x8)));
            if (((int32_t)x20) == ((int32_t)(x9))) {
                loc_16b9f6c:
                x8 = (int64_t)(*(uint8_t*)(arg0));
                x9 = (int64_t)((x28 + 1));
                x10 = (int64_t)(x27);
                if (((x8) & 1) != 0) {
                    x10 = (int64_t)(*(int64_t*)(x22));
                }
                bool cond_34 = (((int32_t)(*(int32_t*)((char*)(x10) + (x9 << 2)))) != 115);
                x9 = (int64_t)(((int32_t)x20));
                if (!cond_34) {
                    x9 = (int64_t)(x27);
                    x26 = (int64_t)((x28 + 2));
                    if ((((int32_t)x8) & 1) != 0) {
                        x9 = (int64_t)(*(int64_t*)(x22));
                    }
                    if (((int32_t)(*(int32_t*)((char*)(x9) + (x26 << 2)))) != 45) {
                        x9 = (int64_t)(x27);
                        if ((((int32_t)x8) & 1) != 0) {
                            x9 = (int64_t)(*(int64_t*)(x22));
                        }
                        if (((int32_t)(*(int32_t*)((char*)(x9) + (x26 << 2)))) != 43) goto loc_16ba3b8;
                    }
                    local_40 = 0;
                    local_48 = 0;
                    local_50 = 0;
                    sub_5b5b84(&local_40, g_data_0x1c48058, 0);
                    x9 = (int64_t)(x27);
                    x23 = (int64_t)((x23 + 3));
                    if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                        x9 = (int64_t)(*(int64_t*)(x22));
                    }
                    x8 = (int64_t)(local_40);
                    x24 = (int64_t)(*(int32_t*)((char*)(x9) + (x23 << 2)));
                    if (((x8) & 1) != 0) {
                        x1 = (int64_t)(((local_40 & 0xfffffffffffffffe) - 1));
                        x21 = (int64_t)(local_48);
                        if (x21 == x1) goto loc_16ba038;
                        loc_16ba014: // loop header
                        if ((((int32_t)x8) & 1) == 0) goto loc_16ba05c;
                        loc_16ba018: // loop header
                        local_48 = (int64_t)((x21 + 1));
                        x8 = (int64_t)(local_50);
                        goto loc_16ba06c;
                    }
                    x1 = 4;
                    x21 = (int64_t)(((uint64_t)(x8) >> 1));
                    if (x21 != 4) goto loc_16ba014;
                    loc_16ba038:
                    sub_9a8328(&local_40, x1, 1, x1, x1, 0, 0);
                    if (((local_40) & 1) != 0) goto loc_16ba018;
                    loc_16ba05c:
                    local_40 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x21) << 1))) + 2))));
                    x8 = (int64_t)(local_30);
                    loc_16ba06c:
                    *(int32_t*)((x8 + (x21 << 2))) = ((int32_t)x24);
                    *(int32_t*)((char*)((x8 + (x21 << 2))) + 0x4) = 0;
                    x9 = (int64_t)((x23 + 1));
                    x10 = (int64_t)(x27);
                    if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                        x10 = (int64_t)(*(int64_t*)(x22));
                    }
                    x8 = (int64_t)(local_40);
                    x23 = (int64_t)(*(int32_t*)((char*)(x10) + (x9 << 2)));
                    if (((x8) & 1) != 0) {
                        x1 = (int64_t)(((local_40 & 0xfffffffffffffffe) - 1));
                        x24 = (int64_t)(local_48);
                        if (x24 == x1) goto loc_16ba0d0;
                        loc_16ba0a8: // loop header
                        if ((((int32_t)x8) & 1) == 0) goto loc_16ba0f4;
                        loc_16ba0ac: // loop header
                        local_48 = (int64_t)((x24 + 1));
                        x8 = (int64_t)(local_50);
                        x10 = (int64_t)(local_30);
                        goto loc_16ba108;
                    }
                    x1 = 4;
                    x24 = (int64_t)(((uint64_t)(x8) >> 1));
                    if (x24 != 4) goto loc_16ba0a8;
                    loc_16ba0d0:
                    sub_9a8328(&local_40, x1, 1, x1, x1, 0, 0);
                    if (((local_40) & 1) != 0) goto loc_16ba0ac;
                    loc_16ba0f4:
                    local_40 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x24) << 1))) + 2))));
                    x8 = (int64_t)(local_30);
                    x10 = (int64_t)(local_30);
                    loc_16ba108:
                    *(int32_t*)((x8 + (x24 << 2))) = ((int32_t)x23);
                    *(int32_t*)((char*)((x8 + (x24 << 2))) + 0x4) = 0;
                    local_3c = 0;
                    auto call_59_1 = sub_14d0f30(((((local_40) & 1) == 0) ? x10 : local_50), &local_3c);
                    x24 = (int64_t)(local_1c);
                    s0 = (float)(0.0f);
                    if (((call_59_1) & 1) != 0) {
                        x8 = (int64_t)(x27);
                        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                            x8 = (int64_t)(*(int64_t*)(x22));
                        }
                        s1 = (float)(((((int32_t)(*(int32_t*)((char*)(x8) + (x26 << 2)))) == 45) ? s9 : s8)); // 0x16ba158
                        s0 = (float)(simd_scvtf(*(float*)(&local_3c))); // 0x16ba15c
                        s0 = (float)((((s1 * s0) / s10) + s8));
                    }
                    *(float*)((char*)(x21) + 0x200) = (s0 * *(float*)((char*)(x21) + 0x200));
                    *(int32_t*)(arg5) = ((int32_t)((((int32_t)(*(int32_t*)(arg5))) + 6)));
                    x9 = (int64_t)((((int32_t)(*(int32_t*)(arg5))) + 6));
                    if (((local_40) & 1) != 0) {
                        operator_delete@plt(local_50);
                        x9 = (int64_t)(*(int32_t*)(arg5));
                    }
                    x26 = (int64_t)("e");
                }
            }
            loc_16ba1a0: // loop header
            bool cond_66 = (((int32_t)x20) != ((int32_t)x9));
            x20 = (int64_t)(((int32_t)x9));
            if (cond_66) goto loc_16b9dd8;
            x8 = (int64_t)(x27);
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)(x22));
            }
            auto call_69_1 = wcsncmp@plt(((x8 + (x28 << 2)) + 4), "o", 6);
            if (((int32_t)(call_69_1)) != 0) {
                x8 = (int64_t)(*(uint8_t*)(arg0));
                x9 = (int64_t)(((int32_t)((((int32_t)x28) + 1))));
                x10 = (int64_t)(x27);
                if (((x8) & 1) != 0) {
                    x10 = (int64_t)(*(int64_t*)(x22));
                }
                int64_t prev_x9_72 = x9;
                x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x10) + (x9 << 2)))) - 48));
                x10 = (int64_t)(*(int32_t*)((char*)(x10) + (prev_x9_72 << 2)));
                if ((uint64_t)(((int32_t)(x9))) < (uint64_t)(10)) goto loc_16ba230;
                if ((uint64_t)(((int32_t)((((int32_t)x10) - 65)))) > (uint64_t)(5)) goto loc_16ba220;
                x9 = (int64_t)((((int32_t)x10) - 55));
                goto loc_16ba230;
            }
            auto call_75_1 = sub_153be9c(local_28);
            x0 = (int64_t)(call_75_1);
            goto loc_16b9dc8;
        }
        return x21;
        loc_16b9dc8: // loop header
        *(int32_t*)((char*)(x21) + 0x268) = ((int32_t)x0);
        *(int32_t*)(arg5) = ((int32_t)((((int32_t)(*(int32_t*)(arg5))) + 8)));
        x20 = (int64_t)((((int32_t)(*(int32_t*)(arg5))) + 8));
        goto loc_16b9dd8;
        loc_16b9f1c:
        x8 = 10;
        x9 = 2;
        goto loc_16b9f54;
        loc_16b9f28:
        x8 = 10;
        x9 = 3;
        goto loc_16b9f54;
        loc_16b9f34:
        x8 = 13;
        x9 = 4;
        goto loc_16b9f54;
        loc_16b9f40:
        x8 = 8;
        x9 = 0;
        goto loc_16b9f54;
        loc_16b9f4c:
        x8 = 7;
        x9 = (int64_t)(local_18);
        goto loc_16b9f54;
        loc_16ba220:
        auto v76_1 = (((uint64_t)(((int32_t)((((int32_t)x10) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x10) - 87))) : 0);
        x9 = (int64_t)(v76_1);
        loc_16ba230:
        x10 = (int64_t)(((int32_t)((((int32_t)x28) + 2))));
        x11 = (int64_t)(x27);
        if ((((int32_t)x8) & 1) != 0) {
            x11 = (int64_t)(*(int64_t*)(x22));
        }
        int64_t prev_x10_79 = x10;
        x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x11) + (x10 << 2)))) - 48));
        x11 = (int64_t)(*(int32_t*)((char*)(x11) + (prev_x10_79 << 2)));
        if ((uint64_t)(((int32_t)(x10))) >= (uint64_t)(10)) {
            if ((uint64_t)(((int32_t)((((int32_t)x11) - 65)))) < (uint64_t)(6)) {
                x10 = (int64_t)((((int32_t)x11) - 55));
            } else {
                auto v82_1 = (((uint64_t)(((int32_t)((((int32_t)x11) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x11) - 87))) : 0);
                x10 = (int64_t)(v82_1);
            }
        }
        x11 = (int64_t)(((int32_t)((((int32_t)x28) + 3))));
        x12 = (int64_t)(x27);
        if ((((int32_t)x8) & 1) != 0) {
            x12 = (int64_t)(*(int64_t*)(x22));
        }
        int64_t prev_x11_85 = x11;
        x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x12) + (x11 << 2)))) - 48));
        x12 = (int64_t)(*(int32_t*)((char*)(x12) + (prev_x11_85 << 2)));
        if ((uint64_t)(((int32_t)(x11))) >= (uint64_t)(10)) {
            if ((uint64_t)(((int32_t)((((int32_t)x12) - 65)))) < (uint64_t)(6)) {
                x11 = (int64_t)((((int32_t)x12) - 55));
            } else {
                auto v88_1 = (((uint64_t)(((int32_t)((((int32_t)x12) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x12) - 87))) : 0);
                x11 = (int64_t)(v88_1);
            }
        }
        x12 = (int64_t)(((int32_t)((((int32_t)x28) + 4))));
        x13 = (int64_t)(x27);
        if ((((int32_t)x8) & 1) != 0) {
            x13 = (int64_t)(*(int64_t*)(x22));
        }
        x9 = (int64_t)((((int32_t)x9) << 20));
        int64_t prev_x12_91 = x12;
        x12 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x13) + (x12 << 2)))) - 48));
        x13 = (int64_t)(*(int32_t*)((char*)(x13) + (prev_x12_91 << 2)));
        if ((uint64_t)(((int32_t)(x12))) >= (uint64_t)(10)) {
            if ((uint64_t)(((int32_t)((((int32_t)x13) - 65)))) < (uint64_t)(6)) {
                x12 = (int64_t)((((int32_t)x13) - 55));
            } else {
                auto v94_1 = (((uint64_t)(((int32_t)((((int32_t)x13) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x13) - 87))) : 0);
                x12 = (int64_t)(v94_1);
            }
        }
        int64_t prev_x9_95 = x9;
        x9 = (int64_t)(((int32_t)((((int32_t)x28) + 5))));
        x10 = (int64_t)((((int32_t)prev_x9_95) + (((int32_t)x10) << 16)));
        x13 = (int64_t)(x27);
        if ((((int32_t)x8) & 1) != 0) {
            x13 = (int64_t)(*(int64_t*)(x22));
        }
        int64_t prev_x9_97 = x9;
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x13) + (x9 << 2)))) - 48));
        x10 = (int64_t)((((int32_t)x10) + (((int32_t)x11) << 12)));
        x13 = (int64_t)(*(int32_t*)((char*)(x13) + (prev_x9_97 << 2)));
        if ((uint64_t)(((int32_t)(x9))) >= (uint64_t)(10)) {
            if ((uint64_t)(((int32_t)((((int32_t)x13) - 65)))) < (uint64_t)(6)) {
                x9 = (int64_t)((((int32_t)x13) - 55));
            } else {
                auto v100_1 = (((uint64_t)(((int32_t)((((int32_t)x13) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x13) - 87))) : 0);
                x9 = (int64_t)(v100_1);
            }
        }
        x10 = (int64_t)((((int32_t)x10) + (((int32_t)x12) << 8)));
        x11 = (int64_t)(((int32_t)((((int32_t)x28) + 6))));
        x12 = (int64_t)(x27);
        if ((((int32_t)x8) & 1) != 0) {
            x12 = (int64_t)(*(int64_t*)(x22));
        }
        x8 = (int64_t)((((int32_t)x10) + (((int32_t)x9) << 4)));
        int64_t prev_x11_103 = x11;
        x11 = (int64_t)(*(int32_t*)((char*)(x12) + (x11 << 2)));
        x12 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x12) + (prev_x11_103 << 2)))) - 48));
        if ((uint64_t)(((int32_t)((((int32_t)(x11)) - 48)))) >= (uint64_t)(10)) {
            if ((uint64_t)(((int32_t)((((int32_t)x11) - 65)))) < (uint64_t)(6)) {
                x12 = (int64_t)((((int32_t)x11) - 55));
            } else {
                auto v106_1 = (((uint64_t)(((int32_t)((((int32_t)x11) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x11) - 87))) : 0);
                x12 = (int64_t)(v106_1);
            }
        }
        x0 = (int64_t)((((int32_t)((((int32_t)x12) + ((int32_t)x8)))) | 0xff000000));
        goto loc_16b9dc8;
        loc_16ba3b8:
        x9 = (int64_t)(x27);
        if ((((int32_t)x8) & 1) != 0) {
            x9 = (int64_t)(*(int64_t*)(x22));
        }
        bool cond_110 = (((int32_t)(*(int32_t*)((char*)(x9) + (x26 << 2)))) != 61);
        x9 = (int64_t)(((int32_t)x20));
        x26 = (int64_t)("e");
        if (cond_110) goto loc_16ba1a0;
        *(int32_t*)((char*)(x21) + 0x200) = ((int32_t)(*(int32_t*)((char*)(local_8) + 0x200)));
        *(int32_t*)(arg5) = ((int32_t)((((int32_t)x20) + 4)));
        x9 = (int64_t)((((int32_t)x20) + 4));
        goto loc_16ba1a0;
        // 0x16b9d24..0x16ba464: 464 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 120 basic blocks (1 unwind)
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

    // helper @ 0x16df4f0 (64 bytes, 16 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16df4f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            auto call_1_1 = sub_16e7de8((arg0 + 500));
            *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x4c8)) = (arg0 + 500);
            *(int64_t*)((char*)(arg0) + 0x538) = *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x4c8));
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x16df4f0..0x16df530: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16df77c (16 bytes, 4 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16df77c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x540) = farg0;
        *(float*)((char*)(arg0) + 0x544) = farg1;
        *(float*)((char*)(arg0) + 0x548) = farg2;
        return;
        // 0x16df77c..0x16df78c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16df794 (8 bytes, 2 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16df794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 500);
        // 0x16df794..0x16df79c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16e07d8 (332 bytes, 83 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e07d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4d0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4c8));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x4d0) - *(int64_t*)((char*)(arg0) + 0x4c8)));
        x21 = (int64_t)((arg0 + 1224));
        x23 = (int64_t)((arg0 + 1232));
        if ((x8 - x9) != 0) {
            x22 = 0;
            x24 = (int64_t)(((int64_t)(x10) >> 3));
            if (*(int64_t*)((char*)(x9) + (0 << 3)) == 0) {
            } else {
                loc_16e082c:
                auto call_4_1 = sub_16e7e1c(arg1);
                if (((call_4_1) & 1) != 0) goto loc_16e08fc;
            }
            loc_16e0838:
            x22 = (int64_t)((x22 + 1));
            if ((uint64_t)(x22) < (uint64_t)(x24)) goto loc_16e0820;
            x8 = (int64_t)(*(int64_t*)(x23));
        }
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x4d8))) {
            *(int64_t*)(x23) = (x8 + 8);
            *(int64_t*)(x8) = arg1;
        } else {
            x1 = (int64_t)(*(int64_t*)(x21));
            x24 = (int64_t)((((x8 - *(int64_t*)(x21)) != 0) ? ((int64_t)((x8 - *(int64_t*)(x21))) >> 2) : (0 + 1)));
            if ((((x8 - x1) != 0) ? ((int64_t)((x8 - x1)) >> 2) : (0 + 1)) == 0) goto loc_16e091c;
            auto vcall_10_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x4e0)))->vfunc_2((x24 << 3), 0, *(int32_t*)((char*)(arg0) + 0x4e8));
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4c8));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4d0));
            x21 = (int64_t)(vcall_10_1);
            loc_16e08a0: // loop header
            memmove@plt(x21, x1, (x8 - x1));
            *(int64_t*)((x21 + (x8 - x1))) = arg1;
            int64_t prev_x1_11 = x1;
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4c8));
            x22 = (int64_t)(((x21 + (x8 - prev_x1_11)) + 0x8));
            if (x1 != 0) {
                if (*(int64_t*)((char*)(arg0) + 0x4f0) != x1) {
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x4e0)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x4d8) - x1));
                }
            }
            *(int64_t*)((char*)(arg0) + 0x4c8) = x21;
            *(int64_t*)((char*)(arg0) + 0x4d0) = x22;
            *(int64_t*)((char*)(arg0) + 0x4d8) = (x21 + (x24 << 3));
        }
        x22 = 0xffffffffffffffff;
        loc_16e0900:
        return *(int64_t*)((char*)(*(int64_t*)(x23)) + (x22 << 3));
        loc_16e0820: // loop header
        if (*(int64_t*)((char*)(*(int64_t*)(x21)) + (x22 << 3)) == 0) goto loc_16e0838;
        goto loc_16e082c;
        loc_16e08fc:
        x23 = (int64_t)(x21);
        goto loc_16e0900;
        loc_16e091c:
        x21 = 0;
        goto loc_16e08a0;
        // 0x16e07d8..0x16e0924: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x16e0f84 (36 bytes, 9 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e0f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_16e07d8(arg0);
        *(int64_t*)((char*)(arg0) + 0x538) = call_0_1;
        return call_0_1;
        // 0x16e0f84..0x16e0fa8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16e1f70 (8 bytes, 2 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e1f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 1504);
        // 0x16e1f70..0x16e1f78: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16e3964 (540 bytes, 135 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e3964(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_278 = 0, local_280 = 0, local_310 = 0;
        sub_16db750(sp, *(int64_t*)((char*)(arg0) + 0x5e0));
        x20 = (int64_t)((arg0 + 1504));
        x22 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x4b1));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x540));
        s9 = (float)(*(float*)((char*)(arg0) + 0x548));
        s10 = (float)(0.0f);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x5d8))) == 2) {
            loc_16e39cc: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x480));
            if (((int32_t)(x8)) == 1) goto loc_16e3a8c;
            s2 = (float)(0.0f);
            if (((int32_t)x8) != 2) goto loc_16e3aac;
            s0 = (float)((farg0 - s10));
            goto loc_16e3a98;
        }
        x8 = 1;
        s10 = (float)(0.0f);
        s11 = (float)(0.5f);
        s12 = (float)(0.0f);
        do {
            if ((((int32_t)x8) & 1) == 0) {
                nzcv = arm64_fcmp_nzcv((s10 + s12), farg0); // 0x16e3a04
                if ((s10 + s12) >= farg0) goto loc_16e39cc;
            }
            sub_16e0fb0(arg0);
            *(float*)((char*)(arg0) + 0x8e8) = floorf((*(float*)((char*)(arg0) + 0x8e8) + s11));
            float fv7_2 = (floorf((*(float*)((char*)(arg0) + 0x8e8) + s11)) - ceilf((*(float*)((char*)(arg0) + 0x8e8) - *(float*)((char*)(arg0) + 0x8ec))));
            *(float*)((char*)(arg0) + 0x8ec) = fv7_2;
            sub_16dce94(sp, x20, 127, fv7_2, (*(float*)((char*)(arg0) + 0x8e8) - *(float*)((char*)(arg0) + 0x8ec)));
            local_310 = (int64_t)((local_310 + 1));
            sub_16df868(arg0, 0);
            float fv7_5 = (ceilf((*(float*)((char*)(arg0) + 0x8e8) - *(float*)((char*)(arg0) + 0x8ec))) * *(float*)((char*)(arg0) + 0x4b4));
            *(int64_t*)((char*)(arg0) + 0x540) = x23;
            *(float*)((char*)(arg0) + 0x548) = (s9 + fv7_5);
            x8 = 0;
            s9 = (float)((s9 + fv7_5));
            s10 = (float)((s10 + ceilf((*(float*)((char*)(arg0) + 0x8e8) - *(float*)((char*)(arg0) + 0x8ec)))));
            s12 = (float)(ceilf((*(float*)((char*)(arg0) + 0x8e8) - *(float*)((char*)(arg0) + 0x8ec))));
        } while (((int32_t)(*(int32_t*)((char*)(arg0) + 0x5d8))) != 2);
        goto loc_16e39cc;
        loc_16e3a8c:
        s0 = (float)(((farg0 - s10) * 0.5f));
        loc_16e3a98:
        s2 = (float)((floorf((s0 * *(float*)((char*)(arg0) + 0x4b4))) + 0.0f));
        loc_16e3aac:
        nzcv = arm64_fcmp_nzcv(fabsf(s2), 0.1f); // 0x16e3ab8
        if (fabsf(s2) > 0.1f) {
            x8 = (int64_t)(local_278);
            x9 = (int64_t)((local_280 - local_278));
            if ((local_280 - x8) >= 1) {
                x9 = (int64_t)((x8 + x9));
                d0 = (double)(simd_insert_f32(simd_pack_f32x2(0.0f, s2), 3, s2));
                d1 = (double)(simd_pack_f32x2(0.0f, s2));
                do {
                    double fv14_1 = simd_pack_f32x2((s1 + *(float*)((char*)(x8) + 0x8)), (simd_lane_f32(d1, 1) + *(float*)((char*)(x8) + 0xc)));
                    double fv14_2 = simd_f32x4((s0 + *(float*)((char*)(x8) + 0x14)), (simd_lane_f32(d0, 1) + *(float*)((char*)(x8) + 0x18)), (simd_lane_f32(d0, 2) + *(float*)((char*)(x8) + 0x1c)), (simd_lane_f32(d0, 3) + *(float*)((char*)(x8) + 0x20)));
                    *(float*)((char*)(x8) + 0x8) = (s1 + *(float*)((char*)(x8) + 0x8));
                    *(float*)((char*)(x8) + 0xc) = (simd_lane_f32(d1, 1) + *(float*)((char*)(x8) + 0xc));
                    *(__int128*)((char*)(x8) + 0x14) = fv14_2;
                    x8 = (int64_t)((x8 + 40));
                } while ((uint64_t)(x8) < (uint64_t)(x9));
            }
        }
        sub_16b48cc(x20, sp);
        *(uint8_t*)((char*)(arg0) + 0x4b1) = ((int32_t)x22);
        auto call_15_2 = sub_16b4550(sp);
        x0 = (int64_t)(call_15_2);
        return x0;
        // 0x16e3964..0x16e3b80: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x16e7b44 (316 bytes, 79 instructions, role=helper_d7, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e7b44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x200), *(float*)((char*)(arg1) + 0x200)); // 0x16e7b60
        if (*(float*)((char*)(arg0) + 0x200) == *(float*)((char*)(arg1) + 0x200)) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x204))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x204)))) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x208), *(float*)((char*)(arg1) + 0x208)); // 0x16e7b80
                if (*(float*)((char*)(arg0) + 0x208) == *(float*)((char*)(arg1) + 0x208)) {
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x20c))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20c)))) {
                        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x210))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x210)))) {
                            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x214))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x214)))) {
                                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x218))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x218)))) {
                                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x21c), *(float*)((char*)(arg1) + 0x21c)); // 0x16e7bd0
                                    if (*(float*)((char*)(arg0) + 0x21c) == *(float*)((char*)(arg1) + 0x21c)) {
                                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x220), *(float*)((char*)(arg1) + 0x220)); // 0x16e7be0
                                        if (*(float*)((char*)(arg0) + 0x220) == *(float*)((char*)(arg1) + 0x220)) {
                                            auto call_9_1 = EA_StdC_Strcmp@plt(arg0, arg1);
                                            if (((int32_t)(call_9_1)) == 0) {
                                                auto call_10_1 = EA_StdC_Strcmp@plt((arg0 + 64), (arg1 + 64));
                                                if (((int32_t)(call_10_1)) != 0) goto loc_16e7c58;
                                                auto call_11_1 = EA_StdC_Strcmp@plt((arg0 + 128), (arg1 + 128));
                                                if (((int32_t)(call_11_1)) != 0) goto loc_16e7c58;
                                                auto call_12_1 = EA_StdC_Strcmp@plt((arg0 + 192), (arg1 + 192));
                                                if (((int32_t)(call_12_1)) != 0) goto loc_16e7c58;
                                                auto call_13_1 = EA_StdC_Strcmp@plt((arg0 + 256), (arg1 + 256));
                                                if (((int32_t)(call_13_1)) != 0) goto loc_16e7c58;
                                                auto call_14_1 = EA_StdC_Strcmp@plt((arg0 + 320), (arg1 + 320));
                                                if (((int32_t)(call_14_1)) != 0) goto loc_16e7c58;
                                                auto call_15_1 = EA_StdC_Strcmp@plt((arg0 + 384), (arg1 + 384));
                                                if (((int32_t)(call_15_1)) == 0) goto loc_16e7c68;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_16e7c58:
        x0 = 0;
        loc_16e7c5c: // loop header
        return x0;
        loc_16e7c68:
        auto call_18_1 = EA_StdC_Strcmp@plt((arg0 + 448), (arg1 + 448));
        x0 = (int64_t)((((int32_t)(call_18_1)) == 0));
        goto loc_16e7c5c;
        // 0x16e7b44..0x16e7c80: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x16e7dd4 (20 bytes, 5 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e7dd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != x0) {
            return memcpy@plt(x0, x1, 700);
        }
        return x0;
        // 0x16e7dd4..0x16e7de8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16e7e1c (400 bytes, 100 instructions, role=helper_d6, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e7e1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        auto call_0_1 = sub_16e7b44(arg0);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = EA_StdC_Strcmp@plt((arg0 + 548), (arg1 + 548));
            if (((int32_t)(call_1_1)) == 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x264))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x264)))) {
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x268))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x268)))) {
                        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x26c))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x26c)))) {
                            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x27c))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x27c)))) {
                                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x280))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x280)))) {
                                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x284))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x284)))) {
                                        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x288))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x288)))) {
                                            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x28c))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x28c)))) {
                                                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x290))) != ((int32_t)(*(int32_t*)((char*)(arg1) + 0x290)))) goto loc_16e7f9c;
                                                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x294))) != ((int32_t)(*(int32_t*)((char*)(arg1) + 0x294)))) goto loc_16e7f9c;
                                                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x298))) != ((int32_t)(*(int32_t*)((char*)(arg1) + 0x298)))) goto loc_16e7f9c;
                                                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x29c))) != ((int32_t)(*(int32_t*)((char*)(arg1) + 0x29c)))) goto loc_16e7f9c;
                                                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x2a0))) != ((int32_t)(*(int32_t*)((char*)(arg1) + 0x2a0)))) goto loc_16e7f9c;
                                                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x2a4))) != ((int32_t)(*(int32_t*)((char*)(arg1) + 0x2a4)))) goto loc_16e7f9c;
                                                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x2a8))) != ((int32_t)(*(int32_t*)((char*)(arg1) + 0x2a8)))) goto loc_16e7f9c;
                                                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x2ac), *(float*)((char*)(arg1) + 0x2ac)); // 0x16e7f40
                                                if (*(float*)((char*)(arg0) + 0x2ac) != *(float*)((char*)(arg1) + 0x2ac)) goto loc_16e7f9c;
                                                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x2b0), *(float*)((char*)(arg1) + 0x2b0)); // 0x16e7f50
                                                if (*(float*)((char*)(arg0) + 0x2b0) != *(float*)((char*)(arg1) + 0x2b0)) goto loc_16e7f9c;
                                                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x2b4), *(float*)((char*)(arg1) + 0x2b4)); // 0x16e7f60
                                                if (*(float*)((char*)(arg0) + 0x2b4) != *(float*)((char*)(arg1) + 0x2b4)) goto loc_16e7f9c;
                                                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x2b8), *(float*)((char*)(arg1) + 0x2b8)); // 0x16e7f70
                                                if (*(float*)((char*)(arg0) + 0x2b8) != *(float*)((char*)(arg1) + 0x2b8)) goto loc_16e7f9c;
                                                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x274))) != ((int32_t)(*(int32_t*)((char*)(arg1) + 0x274)))) goto loc_16e7f9c;
                                                x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x278))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x278)))));
                                                goto loc_16e7fa0;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_16e7f9c:
        x0 = 0;
        loc_16e7fa0:
        return x0;
        // 0x16e7e1c..0x16e7fac: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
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
