// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WorldMap_PinataHuntBar | VTable: 0x2378db0 (93 virtual slots) | type_info 0x23790f0
// C++ name: WorldMap_PinataHuntBar
// Inheritance (RTTI primary bases): WorldMap_PinataHuntBar -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: Sexy::Widget@+0x0, Sexy::ButtonListener@+0xb8
// Secondary vtable 0x23790a8 (offset_to_top -184, 9 slots): 0x5d6f5c, 0x5d6f88, 0x5daf20, 0x5afa04, 0x5d7f24, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class WorldMap_PinataHuntBar : public Sexy_Widget {
public:
    // Member Fields (14 RtClass / accessed offsets):
    int64_t ptr_44; // +0x44
    int32_t i32_48; // +0x48
    uint8_t u8_b4; // +0xb4
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130
    int64_t ptr_160; // +0x160
    int64_t ptr_168; // +0x168
    uint8_t u8_170; // +0x170
    uint8_t u8_171; // +0x171
    uint8_t u8_172; // +0x172
    int32_t i32_178; // +0x178

    // vtable[0] @ 0x5d64bc (100 bytes, 25 instructions)
    // strings: ["WorldMap_PinataHuntBar"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)("POPANIM_MISSING_PAM");
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256a338) = call_1_1;
            auto call_1_2 = sub_5bb1e0();
            call_1_1->vfunc_8("WorldMap_PinataHuntBar", call_1_2, g_data_0x5d6520);
            x0 = (int64_t)("POPANIM_MISSING_PAM");
        }
        return x0;
        // 0x5d64bc..0x5d6520: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5d6560 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5d6560..0x5d6568: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5d69cc (296 bytes, 74 instructions) - deleting destructor (calls operator delete)
    // strings: ["\\o]","UI_WorldMap_PinataHunt"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_WorldMap_PinataHuntBar;
        this->ptr_b8 = (&vtable_WorldMap_PinataHuntBar + 776);
        if (this->ptr_168 != 0) {
            sub_7a2690();
            x0 = (int64_t)(this->ptr_168);
            if (x0 != 0) {
                x0->vfunc_1();
                this->ptr_168 = 0;
            }
        }
        std::string sso_0 = "UI_WorldMap_PinataHunt";
        sub_94d55c(*(int64_t*)(0x2593760), sp);
        sub_96cad4(*(int64_t*)(0x2513070), this);
        this->vfunc_16(1, 1) /* Sexy::WidgetContainer::vfunc_16 */;
        auto call_5_3 = Sexy_Widget_vfunc_2_0x14cbea0(this);
        x0 = (int64_t)(call_5_3);
        return x0;
        // 0x5d69cc..0x5d6af4: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x5d6f64 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        WorldMap_PinataHuntBar_vfunc_2_0x5d69cc(this);
        return operator_delete@plt(this);
        // 0x5d6f64..0x5d6f88: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x5d7be0 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_178);
        if (((int32_t)(x0->i32_178)) >= 1) {
            x20 = 0;
            x21 = (int64_t)((this + 312));
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + (x20 << 3)));
                if (x0 != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x70))) != 0) {
                        auto vcall_4_1 = x0->vfunc_33();
                        x0 = (int64_t)(vcall_4_1);
                        x8 = (int64_t)(this->i32_178);
                    }
                }
                x20 = (int64_t)((x20 + 1));
            } while (x20 < ((int64_t)(int32_t)(((int32_t)x8))));
        }
        return x0;
        // 0x5d7be0..0x5d7c44: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x5d7290 (1308 bytes, 327 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0;
        sub_5d716c(this, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_0_3 = sub_5ab660(&local_10, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) != 0) {
            loc_5d72f0: // loop header
            auto call_1_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_1_1);
            return x0;
        }
        if (((int32_t)(this->u8_170)) != 0) {
            sub_5d9098(this);
            sub_5d91c4(this);
            sub_5d9378(this);
            sub_5d965c(this);
            this->u8_170 = 0;
        }
        sub_5d77ac(this, 1);
        if (((int32_t)(*(uint8_t*)((char*)(this->ptr_d0) + 0x70))) != 0) {
            sub_154e9ac(arg1);
            d0 = (double)(simd_scvtf_2s(*(double*)((char*)(this->ptr_d0) + 0x44))); // 0x5d7380
            double fv6_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
            ((RtObject*)(this->ptr_d0))->vfunc_37(arg1, fv6_2, *(double*)((char*)(arg1) + 0x10));
            sub_154eb48(arg1);
        }
        if (((int32_t)(this->i32_178)) >= 1) {
            x21 = 0;
            do {
                x22 = (int64_t)((this + (x21 << 3)));
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x22) + 0xd8)) + 0x70))) != 0) {
                    sub_154e9ac(arg1);
                    d0 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)((char*)((this + (x21 << 3))) + 0xd8)) + 0x44))); // 0x5d73dc
                    double fv10_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
                    *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
                    *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
                    ((RtObject*)(*(int64_t*)((char*)((this + (x21 << 3))) + 0xd8)))->vfunc_37(arg1, fv10_2, *(double*)((char*)(arg1) + 0x10));
                    sub_154eb48(arg1);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x100));
                if (x8 != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x70))) != 0) {
                        sub_154e9ac(arg1);
                        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)((char*)((this + (x21 << 3))) + 0x100)) + 0x44))); // 0x5d7428
                        double fv13_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
                        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
                        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
                        ((RtObject*)(*(int64_t*)((char*)((this + (x21 << 3))) + 0x100)))->vfunc_37(arg1, fv13_2, *(double*)((char*)(arg1) + 0x10));
                        sub_154eb48(arg1);
                    }
                }
                x22 = (int64_t)((this + (x21 << 3)));
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x22) + 0x138)) + 0x70))) != 0) {
                    sub_154e9ac(arg1);
                    ((RtObject*)(*(int64_t*)((char*)(x22) + 0x138)))->vfunc_37(arg1);
                    sub_154eb48(arg1);
                }
                x21 = (int64_t)((x21 + 1));
            } while (x21 < this->i32_178);
        }
        if (this->ptr_128 != 0) {
            sub_154e9ac(arg1);
            d0 = (double)(simd_scvtf_2s(*(double*)((char*)(this->ptr_128) + 0x44))); // 0x5d74ac
            double fv18_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
            ((RtObject*)(this->ptr_128))->vfunc_37(arg1, fv18_2, *(double*)((char*)(arg1) + 0x10));
            sub_154eb48(arg1);
        }
        if (this->ptr_130 != 0) {
            sub_154e9ac(arg1);
            d0 = (double)(simd_scvtf_2s(*(double*)((char*)(this->ptr_130) + 0x44))); // 0x5d74ec
            double fv20_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
            ((RtObject*)(this->ptr_130))->vfunc_37(arg1, fv20_2, *(double*)((char*)(arg1) + 0x10));
            sub_154eb48(arg1);
        }
        if (((int32_t)(*(uint8_t*)((char*)(this->ptr_c8) + 0x70))) != 0) {
            sub_154e9ac(arg1);
            d0 = (double)(simd_scvtf_2s(*(double*)((char*)(this->ptr_c8) + 0x44))); // 0x5d7530
            double fv22_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
            ((RtObject*)(this->ptr_c8))->vfunc_37(arg1, fv22_2, *(double*)((char*)(arg1) + 0x10));
            sub_154eb48(arg1);
        }
        x8 = (int64_t)(this->ptr_160);
        if (x8 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x70))) != 0) {
                sub_154e9ac(arg1);
                auto call_25_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 140);
                sub_5d7904(g_data_0x256a3b8);
                auto call_25_4 = sub_152362c();
                sub_5d8170(this);
                auto call_25_6 = sub_6d0e74(*(int64_t*)(0x25a4618), (8 + (((int32_t)(this->i32_178)) * 52)));
                sub_5d7904(g_data_0x256a368);
                auto call_25_8 = sub_152362c();
                auto call_25_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 12);
                auto call_25_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
                auto v25_11 = ((((int32_t)(((int32_t)(call_25_6)))) >= 0) ? ((int32_t)(((int32_t)(call_25_6)))) : (((int32_t)(((int32_t)(call_25_6)))) + 1));
                auto v25_12 = ((((int32_t)(((int32_t)(call_25_2)))) >= 0) ? ((int32_t)(((int32_t)(call_25_2)))) : (((int32_t)(((int32_t)(call_25_2)))) + 1));
                auto v25_13 = (((int32_t)((((int32_t)(((int32_t)(call_25_9)))) + ((int32_t)(((int32_t)(call_25_8))))))) + ((int32_t)(call_25_10)));
                ((RtObject*)(this->ptr_160))->vfunc_53(sp);
                d0 = (double)(simd_scvtf_2s(*(double*)((char*)(this->ptr_160) + 0x44))); // 0x5d7634
                double fv25_15 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
                *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
                *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
                ((RtObject*)(this->ptr_160))->vfunc_37(arg1, fv25_15, *(double*)((char*)(arg1) + 0x10));
                sub_154eb48(arg1);
            }
        }
        x8 = (int64_t)(this->ptr_168);
        if (x8 == 0) goto loc_5d72f0;
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x48))) == 0) goto loc_5d72f0;
        sub_154e9ac(arg1);
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        ((RtObject*)(this->ptr_168))->vfunc_2(arg1);
        sub_154eb48(arg1);
        goto loc_5d72f0;
        // 0x5d7290..0x5d77ac: 327 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 53 basic blocks (20 unwind)
    }

    // vtable[38] @ 0x5daf1c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5daf1c..0x5daf20: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[78] @ 0x5d8e44 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0->u8_b4)) == 0) {
            auto vcall_1_1 = ((RtObject*)(this->ptr_d0))->vfunc_90(((int32_t)(*(int32_t*)((char*)(x1) + 0x10))), *(int32_t*)((char*)(x1) + 0x14));
            x0 = (int64_t)(vcall_1_1);
            if (((x0) & 1) != 0) {
                local_10 = (int64_t)(this->ptr_44);
                local_8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8)) + 0x44));
                auto call_2_1 = sub_5d6af4(this, &local_10, &local_8, 0);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0x5d8e44..0x5d8ee0: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x5d7c44 (524 bytes, 131 instructions)
    // strings: ["PinataHuntBar"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_10 = 0, local_18 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0->u8_b4)) != 0) {
            loc_5d7c68: // loop header
            return x0;
        }
        if (((int32_t)x1) != 1) {
            if (((int32_t)x1) != 0) goto loc_5d7c68;
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x5d8370);
            local_8 = (int64_t)(&vtable_Sexy_Delegate0);
            *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x5d8824);
            local_68 = (int64_t)(&vtable_Sexy_Delegate0);
            *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x5d7f2c);
            local_38 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_5_1 = sub_65e700(&local_68, &local_38, &local_8, *(int32_t*)((char*)(x0) + 0x174));
            x0 = (int64_t)(call_5_1);
            goto loc_5d7c68;
        }
        if (*(int64_t*)((char*)(x0) + 0x168) != 0) {
            sub_7a2690();
        }
        auto call_8_1 = sub_ce4dc8();
        local_68 = 0;
        local_70 = 0;
        local_68 = 16;
        local_38 = 0;
        local_40 = 0;
        local_38 = 26;
        local_78 = 0;
        local_48 = 0;
        local_8 = 0;
        local_10 = 0;
        std::string sso_38 = "PinataHuntBar";
        local_18 = 0;
        auto call_8_2 = sub_cac598(call_8_1, &local_68, &sso_38, &local_8, 5, 5);
        x0 = (int64_t)(call_8_2);
        if (((local_8) & 1) == 0) {
            if (((local_38) & 1) != 0) goto loc_5d7ddc;
            loc_5d7dc0: // loop header
            if (((local_68) & 1) == 0) goto loc_5d7c68;
            goto loc_5d7dec;
        }
        auto call_12_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_12_1);
        if (((local_38) & 1) == 0) goto loc_5d7dc0;
        loc_5d7ddc:
        auto call_13_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_13_1);
        if (((local_68) & 1) == 0) goto loc_5d7c68;
        loc_5d7dec:
        auto call_14_1 = operator_delete@plt(local_78);
        x0 = (int64_t)(call_14_1);
        goto loc_5d7c68;
        // 0x5d7c44..0x5d7e50: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b4be4 (264 bytes, 66 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b4be4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_30 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(712);
        sub_153bc90(&local_30, 1);
        auto call_0_3 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_1, ((int32_t)(((int32_t)(arg0)))), arg1, arg2, &local_30, call_0_3);
        sub_12ba800(call_0_1, "Play_UI_Menu_Button_General_Press", "Play_UI_Menu_Button_General_Release");
        sub_637758(&local_30, g_data_0x2569e18, 3);
        sub_637758(&local_8, g_data_0x2569e40, 3);
        sub_12ba628(call_0_1, &local_30, &local_8);
        x19 = (int64_t)(call_0_1);
        return x19;
        // 0x5b4be4..0x5b4cec: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5d67c8 (360 bytes, 90 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d67c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_5d716c(arg0, /* sret_x8= */ &local_10);
        if (*(int64_t*)((char*)(arg0) + 0xc8) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            auto call_1_2 = sub_5ab660(&local_10, &local_8);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc8)) + 0x70) = ((int32_t)((((int32_t)((~((int32_t)(call_1_2))))) & 1)));
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        if (*(int64_t*)((char*)(arg0) + 0xd0) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            auto call_3_2 = sub_5ab660(&local_10, &local_8);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd0)) + 0x70) = ((int32_t)((((int32_t)((~((int32_t)(call_3_2))))) & 1)));
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        sub_5d77ac(arg0, 0);
        sub_5d9098(arg0);
        sub_5d91c4(arg0);
        sub_5d9378(arg0);
        if (*(int64_t*)((char*)(arg0) + 0x160) != 0) {
            arg0->vfunc_12();
            arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x160));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x160));
            if (x20 != 0) {
                auto call_6_1 = sub_5d8170(arg0);
                x20->vfunc_44((((int32_t)(call_6_1)) & 1));
            }
        }
        auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x5d67c8..0x5d6930: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x5d6af4 (1128 bytes, 282 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d6af4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x48))) == 0) {
                if ((((int32_t)x3) & 1) == 0) {
                    sub_5d716c(/* sret_x8= */ &local_60);
                    auto call_3_2 = sub_5d8abc(&local_60);
                    if (((call_3_2) & 1) == 0) goto loc_5d6c8c;
                    auto call_4_1 = sub_d6f850();
                    auto call_4_2 = sub_d704d0(call_4_1, 28);
                    RtWeakPtr_InitNull_0x14d90dc(&local_58);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_58, (call_4_1 + 136));
                    auto call_4_5 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_5, &local_58, /* sret_x8= */ &local_40);
                    auto call_4_7 = RtWeakPtr_IsNull_0x14d926c(&local_40);
                    x22 = (int64_t)(call_4_2);
                    x23 = (int64_t)(call_4_5);
                    if (((call_4_7) & 1) != 0) goto loc_5d6bd4;
                    auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
                    auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_5_1)));
                    x0 = (int64_t)(call_5_2);
                    if (x0 == 0) goto loc_5d6bd4;
                    auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                    x23 = (int64_t)(call_6_1);
                    goto loc_5d6bd8;
                }
            }
            auto call_7_1 = sub_7a2690();
            x0 = (int64_t)(call_7_1);
        }
        loc_5d6e44:
        return x0;
        loc_5d6bd4:
        x23 = 0;
        loc_5d6bd8:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        auto call_9_2 = sub_7406a0(x23, x22);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        x23 = (int64_t)(*(int32_t*)((char*)(call_9_2) + 0x24));
        x22 = (int64_t)RtWeakPtr_Resolve(&local_60);
        if (x22 != 0) {
            auto call_14_1 = sub_66ff28();
            auto vcall_14_2 = x22->vfunc_4(call_14_1);
            if (((vcall_14_2) & 1) != 0) {
                auto call_15_1 = sub_671370(x22);
                x22 = (int64_t)((((int32_t)(call_15_1)) * ((int32_t)((1440 / (int64_t)(x23))))));
                goto loc_5d6c90;
            }
        }
        loc_5d6c8c:
        x22 = 6;
        loc_5d6c90:
        sub_7a26bc(*(int64_t*)((char*)(arg0) + 0x168), 2);
        sub_14a2f54("[", /* sret_x8= */ &local_40);
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x168) + 176));
        if (x0 != &local_40) {
            sub_5ba964(x0, ((((local_40) & 1) == 0) ? (&local_40 | 4) : local_50), ((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sub_14a2f54("[", /* sret_x8= */ &local_40);
        sub_14d5980("%", ((int32_t)x22), /* sret_x8= */ &local_10);
        sub_14a4c04(&local_40, "{", &local_10, /* sret_x8= */ &local_28);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x168) + 200));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x9 = (int64_t)(&local_28);
        if (x0 != x9) {
            sub_5ba964(x0, ((((local_28) & 1) == 0) ? (x9 | 4) : local_38), ((((local_28) & 1) == 0) ? ((uint64_t)(local_28) >> 1) : local_30));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        }
        sub_7a2df4(x8);
        auto call_25_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x168)) + 0x2c) = 0;
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x168)) + 0x30) = 0;
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x168)) + 0x34) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) - ((int32_t)(call_25_2)))));
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x168)) + 0x38) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720)));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x168)))->vfunc_7();
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x168)) + 0x10) = 1;
        auto call_25_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 50);
        auto v25_5 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))) + ((int32_t)(call_25_4)));
        local_8 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)(*(int32_t*)(arg1)))))));
        sub_7a2698(*(int64_t*)((char*)(arg0) + 0x168), &local_8);
        if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8) != 0) {
            sub_7a8d00();
        }
        sub_7a26ac(*(int64_t*)((char*)(arg0) + 0x168));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_31_1 = RtWeakPtr_Reset_0x14d9154(&local_60);
        x0 = (int64_t)(call_31_1);
        goto loc_5d6e44;
        // 0x5d6af4..0x5d6f5c: 282 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 62 basic blocks (15 unwind)
    }

    // helper @ 0x5d716c (292 bytes, 73 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d716c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0;
        sub_d6e584();
        sub_5da4f0(/* sret_x8= */ sp);
        x19 = (int64_t)(sret_x8);
        if (x20 != x8) {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            auto call_1_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
            x0 = (int64_t)(call_1_2);
        } else {
            auto call_2_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            x0 = (int64_t)(call_2_1);
        }
        if (x20 != 0) {
            if (sret_x8 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_0);
                goto loc_5d71fc;
            }
            x0 = (int64_t)(x20);
            loc_5d71fc:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x5d716c..0x5d7290: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x5d77ac (344 bytes, 86 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5d77ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        sub_5d716c(this, /* sret_x8= */ &local_20);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_0_3 = sub_5ab660(&local_20, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) != 0) {
            x19 = (int64_t)(this->ptr_c8);
            x20 = 0;
            if (x19 != 0) goto loc_5d7858;
            goto loc_5d7890;
        }
        auto call_3_1 = sub_5d7acc();
        x20 = (int64_t)(call_3_1);
        if (x20 <= 0) {
            if ((((int32_t)x21) & 1) != 0) {
                if (((int32_t)(this->u8_171)) == 0) {
                    sub_5d8f24();
                    auto call_6_2 = sub_d6f850();
                    *(uint8_t*)((char*)(call_6_2) + 0xa0) = 1;
                    sub_d714dc();
                    sub_5d67c8(this);
                    this->u8_171 = 1;
                }
                x19 = (int64_t)(this->ptr_c8);
                if (x19 == 0) goto loc_5d7890;
                loc_5d7858: // loop header
                sub_ce5ec0(x20, /* sret_x8= */ &local_8);
                sub_16515d0(x19, &local_8);
                if (((local_8) & 1) == 0) goto loc_5d7890;
                operator_delete@plt(local_18);
                goto loc_5d7890;
            }
        }
        this->u8_171 = 0;
        x19 = (int64_t)(this->ptr_c8);
        if (x19 != 0) goto loc_5d7858;
        loc_5d7890:
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x5d77ac..0x5d7904: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x5d7a0c (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d7a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto call_0_1 = sub_5d8170(arg0);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), (8 + (((int32_t)(*(int32_t*)((char*)(arg0) + 0x178))) * 52)));
        sub_5d7904(g_data_0x256a368);
        auto call_0_4 = sub_152362c();
        x20 = (int64_t)(((int32_t)(call_0_2)));
        x21 = (int64_t)(((int32_t)(call_0_4)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x24 = 0x25a4618;
        if ((((int32_t)(((int32_t)(call_0_1)))) & 1) != 0) {
            if ((((int32_t)x22) & 1) == 0) {
                sub_5d7904(g_data_0x256a3b8);
                auto call_2_2 = sub_152362c();
                x21 = (int64_t)((((int32_t)((((int32_t)x21) + ((int32_t)(call_2_2))))) + 12));
            }
        }
        auto call_3_1 = sub_6d0e74(*(int64_t*)(x24));
        auto call_3_2 = sub_6d0e74(*(int64_t*)(x24), 20);
        *(int32_t*)(sret_x8) = 0;
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(call_3_2));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)x20);
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)((((int32_t)(call_3_1)) + ((int32_t)x21))));
        return call_3_2;
        // 0x5d7a0c..0x5d7acc: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x5d7acc (276 bytes, 69 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d7acc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_d6f850();
        sub_d704d0(call_0_1, 28);
        x20 = (int64_t)(call_0_5);
        x19 = (int64_t)RtWeakPtr_Resolve((call_0_1 + 136));
        auto call_4_2 = sub_740808(x20, x19, 1);
        x19 = (int64_t)(call_4_2);
        return x19;
        // 0x5d7acc..0x5d7be0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x5d8170 (512 bytes, 128 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5d8170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5d9a78(this);
        sub_5d716c(/* sret_x8= */ &local_8);
        auto call_0_3 = sub_5d8abc(&local_8);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if (((call_0_3) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_8, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_5d8218;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_5d8218;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_3_1);
            goto loc_5d821c;
        }
        x0 = 0;
        if (0 != ((int32_t)x20)) {
            loc_5d8210: // loop header
            x19 = 0;
        } else {
            loc_5d82ec:
            x19 = (int64_t)((((int32_t)x0) & ((int32_t)((((int32_t)(this->u8_172)) == 0)))));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return ((int32_t)x19);
        loc_5d8218:
        x21 = 0;
        loc_5d821c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x21->vfunc_29();
        x22 = (int64_t)(call_7_3);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x22 != 0) {
            auto call_12_1 = sub_66ff28();
            auto vcall_12_2 = x22->vfunc_4(call_12_1);
            if (((vcall_12_2) & 1) != 0) {
                auto call_13_1 = sub_671790(x22);
                if (((call_13_1) & 1) == 0) goto loc_5d82dc;
                x0 = 1;
                if (((int32_t)x21) == ((int32_t)x20)) goto loc_5d82ec;
                goto loc_5d8210;
            }
        }
        x0 = 0;
        if (((int32_t)x21) != ((int32_t)x20)) {
            goto loc_5d8210;
        }
        goto loc_5d82ec;
        loc_5d82dc:
        auto call_18_1 = sub_6717c0(x22);
        x0 = (int64_t)(call_18_1);
        if (((int32_t)x21) != ((int32_t)x20)) goto loc_5d8210;
        goto loc_5d82ec;
        // 0x5d8170..0x5d8370: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0x5d8f24 (372 bytes, 93 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d8f24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_d6e584();
        auto call_0_2 = sub_d77ee8(call_0_1, 28, 2, /* sret_x8= */ &local_10);
        x0 = (int64_t)(call_0_2);
        if (x19 != x22) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
                auto call_1_3 = sub_d6e584();
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                sub_d711f4(call_1_3, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                auto call_1_8 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_1_8);
                x19 = (int64_t)((x19 + 8));
                x20 = (int64_t)(call_1_3);
            } while (x22 != x19);
        }
        if (x19 != 0) {
            if (x20 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x19 != x20);
                x0 = (int64_t)(local_10);
                goto loc_5d8ff0;
            }
            x0 = (int64_t)(x19);
            loc_5d8ff0:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x5d8f24..0x5d9098: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x5d9098 (300 bytes, 75 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5d9098(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0;
        this->vfunc_12(this->ptr_d0) /* Sexy::WidgetContainer::vfunc_12 */;
        x0 = (int64_t)(this->ptr_d0);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_d0 = 0;
        }
        sub_5d7a0c(this, 0, /* sret_x8= */ &local_28);
        auto call_2_2 = operator_new@plt(232);
        sub_637758(sp, g_data_0x256a340, 5);
        sub_c2eed4(call_2_2, sp, &local_28);
        this->ptr_d0 = call_2_2;
        call_2_2->vfunc_44(1);
        ((RtObject*)(this->ptr_d0))->vfunc_18(1);
        this->vfunc_11(this->ptr_d0) /* Sexy::WidgetContainer::vfunc_11 */;
        auto vcall_2_8 = this->vfunc_52(this->i32_44, this->i32_48, (((int32_t)(local_28)) + ((int32_t)(local_30))), (((int32_t)(local_2c)) + ((int32_t)(local_34)))) /* Sexy::Widget::vfunc_52 */;
        x0 = (int64_t)(vcall_2_8);
        return x0;
        // 0x5d9098..0x5d91c4: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5d91c4 (436 bytes, 109 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5d91c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        this->vfunc_12(this->ptr_c8) /* Sexy::WidgetContainer::vfunc_12 */;
        x0 = (int64_t)(this->ptr_c8);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_c8 = 0;
        }
        sub_5d7a0c(this, 0, /* sret_x8= */ &local_28);
        auto call_2_2 = sub_78dc64(*(int64_t*)(0x2575a70));
        auto call_2_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 90);
        auto call_2_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        auto call_2_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 180);
        local_20 = 0;
        local_10 = 0;
        sub_5b5b84(&local_10, g_data_0x1c48058, 0);
        sub_153bc90(sp, 1);
        auto v2_8 = (((int32_t)(local_28)) + ((int32_t)(((int32_t)(((((int32_t)(local_30)) >= 0) ? ((int32_t)(local_30)) : (((int32_t)(local_30)) + 1))))) >> 1));
        auto call_2_9 = sub_16b8ba8(call_2_2, &local_10, 1, sp, ((float)((int32_t)(((int32_t)((((int32_t)(v2_8)) - ((int32_t)(((int32_t)(call_2_3)))))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_2_4))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_2_5))))))));
        x20 = (int64_t)(call_2_9);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_4_1 = operator_new@plt(208);
        sub_1650ea0(call_4_1, x20);
        this->ptr_c8 = call_4_1;
        auto vcall_4_3 = this->vfunc_11(call_4_1) /* Sexy::WidgetContainer::vfunc_11 */;
        x0 = (int64_t)(vcall_4_3);
        return x0;
        // 0x5d91c4..0x5d9378: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x5d9378 (740 bytes, 185 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5d9378(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_18 = 0, local_4 = 0, local_40 = 0, local_4c = 0;
        auto call_0_1 = sub_5d9c68(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->i32_178)) >= 1) {
            x20 = 0;
            x21 = 0;
            x22 = (int64_t)(g_data_0x256a368);
            x26 = (int64_t)((this + 312));
            x27 = 0x25a4618;
            do {
                sub_5d7a0c(this, 0, /* sret_x8= */ &local_18);
                auto call_2_2 = sub_6d0e74(*(int64_t*)(x27), 5);
                auto call_2_3 = sub_6d0e74(*(int64_t*)(x27), ((int32_t)x20));
                auto call_2_4 = sub_6d0e74(*(int64_t*)(x27), 6);
                sub_5d7904(x22);
                auto call_2_6 = sub_1523624();
                sub_5d7904(x22);
                auto call_2_8 = sub_152362c();
                local_4c = (int64_t)(((int32_t)(call_2_8)));
                local_40 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(call_2_2)) + ((int32_t)(local_18))))) + ((int32_t)(call_2_3))))));
                auto call_2_9 = operator_new@plt(232);
                sub_637758(&local_18, x22, 1);
                sub_c2eed4(call_2_9, &local_18, &local_40);
                *(int64_t*)((char*)(x26) - 0x60) = call_2_9;
                call_2_9->vfunc_18(1);
                this->vfunc_11(*(int64_t*)((char*)(x26) - 0x60)) /* Sexy::WidgetContainer::vfunc_11 */;
                auto call_2_14 = sub_5d9d90(this, ((int32_t)x21));
                x23 = (int64_t)(call_2_14);
                if (x23 != 0) {
                    *(__int128*)(&local_0) = *(__int128*)(&local_40);
                    auto call_3_1 = sub_6d0e74(*(int64_t*)(x27), 6);
                    local_0 = (int64_t)(((int32_t)((((int32_t)(local_0)) + ((int32_t)(call_3_1))))));
                    auto call_3_2 = sub_6d0e74(*(int64_t*)(x27), 0xfffffffd);
                    auto v3_3 = (((int32_t)((((int32_t)(local_4)) + ((int32_t)(call_3_2))))) - ((int32_t)(*(int32_t*)((char*)(x23) + 0x4c))));
                    local_4 = (int64_t)(((int32_t)((((int32_t)(v3_3)) + ((int32_t)(local_4c))))));
                    auto call_3_4 = operator_new@plt(232);
                    sub_63773c(&local_18, x23, 1);
                    sub_c2eed4(call_3_4, &local_18, sp);
                    *(int64_t*)((char*)(x26) - 0x38) = call_3_4;
                    call_3_4->vfunc_18(1);
                    this->vfunc_11(*(int64_t*)((char*)(x26) - 0x38)) /* Sexy::WidgetContainer::vfunc_11 */;
                    x28 = (int64_t)(((this + (x21 << 3)) + 256));
                } else {
                    x28 = (int64_t)((x26 - 56));
                }
                auto call_5_1 = sub_5d9f70(this, ((int32_t)x21));
                *(int64_t*)(x26) = call_5_1;
                call_5_1->vfunc_18(1);
                this->vfunc_11(*(int64_t*)(x26)) /* Sexy::WidgetContainer::vfunc_11 */;
                ((RtObject*)(*(int64_t*)((char*)(x26) - 0x60)))->vfunc_44(1);
                x0 = (int64_t)(*(int64_t*)(x28));
                if (x0 != 0) {
                    x0->vfunc_44(1);
                    x0 = (int64_t)(*(int64_t*)(x26));
                } else {
                    x0 = (int64_t)(*(int64_t*)(x26));
                }
                auto vcall_8_1 = x0->vfunc_44();
                x0 = (int64_t)(vcall_8_1);
                x20 = (int64_t)((((int32_t)x20) + 52));
                x21 = (int64_t)((x21 + 1));
                x26 = (int64_t)((x26 + 8));
            } while (x21 < this->i32_178);
        }
        return x0;
        // 0x5d9378..0x5d965c: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x5d965c (728 bytes, 182 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5d965c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x26 = 0;
        int64_t local_30 = 0, local_38 = 0, local_40 = 0, local_58 = 0, local_8 = 0;
        x0 = (int64_t)(this->ptr_160);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_160 = 0;
        }
        auto call_2_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 140);
        sub_5d7904(g_data_0x256a3b8);
        auto call_2_3 = sub_152362c();
        sub_5d8170(this);
        auto call_2_5 = sub_6d0e74(*(int64_t*)(0x25a4618), (8 + (((int32_t)(this->i32_178)) * 52)));
        sub_5d7904(g_data_0x256a368);
        auto call_2_7 = sub_152362c();
        auto call_2_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 12);
        auto call_2_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
        auto v2_10 = ((((int32_t)(((int32_t)(call_2_5)))) >= 0) ? ((int32_t)(((int32_t)(call_2_5)))) : (((int32_t)(((int32_t)(call_2_5)))) + 1));
        auto v2_11 = ((((int32_t)(((int32_t)(call_2_1)))) >= 0) ? ((int32_t)(((int32_t)(call_2_1)))) : (((int32_t)(((int32_t)(call_2_1)))) + 1));
        local_58 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v2_10))) >> 1))) - ((int32_t)(((int32_t)(v2_11))) >> 1)))));
        auto call_2_12 = operator_new@plt(712);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, "[", 21);
        sub_153bc90(&local_8, 1);
        auto call_2_15 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_2_12, 0, (this + 184), &local_30, &local_8, call_2_15);
        this->ptr_160 = call_2_12;
        x20 = (int64_t)(((int32_t)(call_2_1)));
        x21 = (int64_t)(((int32_t)(call_2_3)));
        x22 = (int64_t)(call_2_12);
        x26 = 0x25a4618;
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
            x22 = (int64_t)(this->ptr_160);
        }
        x22->vfunc_53(&local_58);
        sub_637758(&local_30, g_data_0x256a3b8, 3);
        sub_637758(&local_8, g_data_0x256a3e0, 3);
        sub_12ba628(this->ptr_160, &local_30, &local_8);
        auto call_4_5 = sub_6d0e74(*(int64_t*)(x26), 12);
        auto call_4_6 = sub_6d0e74(*(int64_t*)(x26), 10);
        auto call_4_7 = sub_6d0e74(*(int64_t*)(x26), 24);
        auto call_4_8 = sub_6d0e74(*(int64_t*)(x26), 20);
        local_30 = (int64_t)(((int32_t)(((int32_t)(call_4_5)))));
        local_38 = (int64_t)(((int32_t)((((int32_t)x20) - ((int32_t)(call_4_7))))));
        sub_12ba960(this->ptr_160, &local_30);
        sub_12bae4c(this->ptr_160, 0);
        sub_12ba800(this->ptr_160, "Play_UI_PinataHunt_Refill_Press", "Play_UI_PinataHunt_Refill_Release");
        x20 = (int64_t)(this->ptr_160);
        if (x20 != 0) {
            auto call_5_1 = sub_5d8170(this);
            x20->vfunc_44((((int32_t)(call_5_1)) & 1));
            x20 = (int64_t)(this->ptr_160);
        }
        auto vcall_6_1 = this->vfunc_11(x20) /* Sexy::WidgetContainer::vfunc_11 */;
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x5d965c..0x5d9934: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x5d9a78 (276 bytes, 69 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d9a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_5d716c(/* sret_x8= */ &local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        auto call_0_3 = sub_5ab660(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) != 0) {
            x19 = 0;
        } else {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_6_2 = sub_671370(x19);
            x19 = (int64_t)(((int32_t)(call_6_2)));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return ((int32_t)x19);
        // 0x5d9a78..0x5d9b8c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x5d9c68 (296 bytes, 74 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d9c68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x178))) >= 1) {
            x20 = 0;
            do {
                arg0->vfunc_12(*(int64_t*)((char*)((arg0 + (x20 << 3))) + 0xd8));
                x0 = (int64_t)(*(int64_t*)((char*)((arg0 + (x20 << 3))) + 0xd8));
                x21 = (int64_t)((arg0 + (x20 << 3)));
                if (x0 != 0) {
                    x0->vfunc_3();
                    *(int64_t*)((char*)(x21) + 0xd8) = 0;
                }
                arg0->vfunc_12(*(int64_t*)((char*)(x21) + 0x100));
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x100));
                if (x0 != 0) {
                    x0->vfunc_3();
                    *(int64_t*)((char*)(x21) + 0x100) = 0;
                }
                arg0->vfunc_12(*(int64_t*)((char*)((arg0 + (x20 << 3))) + 0x138));
                x0 = (int64_t)(*(int64_t*)((char*)((arg0 + (x20 << 3))) + 0x138));
                x21 = (int64_t)((arg0 + (x20 << 3)));
                if (x0 != 0) {
                    x0->vfunc_3();
                    *(int64_t*)((char*)(x21) + 0x138) = 0;
                }
                x20 = (int64_t)((x20 + 1));
            } while (x20 < *(int32_t*)((char*)(arg0) + 0x178));
        }
        arg0->vfunc_12(*(int64_t*)((char*)(arg0) + 0x128));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x128) = 0;
        }
        arg0->vfunc_12(*(int64_t*)((char*)(arg0) + 0x130));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        if (x0 != 0) {
            auto vcall_12_1 = x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x130) = 0;
            x0 = (int64_t)(vcall_12_1);
        }
        return x0;
        // 0x5d9c68..0x5d9d90: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x5d9d90 (480 bytes, 120 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d9d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_5da270(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d9a78();
        x20 = (int64_t)(((int32_t)(call_0_2)));
        x21 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        bool cond_4 = (((int32_t)x20) <= ((int32_t)x19));
        x19 = 0;
        if (!cond_4) {
            if (x21 != 0) {
                auto vcall_6_1 = x21->vfunc_7();
                auto vcall_6_2 = vcall_6_1->vfunc_10();
                x19 = (int64_t)(vcall_6_1);
                if (((vcall_6_2) & 1) != 0) {
                    x19 = 0;
                } else {
                    auto call_8_1 = sub_dcdc18(&local_10, (*(int64_t*)((char*)(x19) + 0x8) + 8));
                    sub_105cd0c((call_8_1 + 136), /* sret_x8= */ sp);
                    x19 = (int64_t)RtWeakPtr_Resolve(sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                }
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x5d9d90..0x5d9f70: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (7 unwind)
    }

    // helper @ 0x5d9f70 (768 bytes, 192 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d9f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        sub_5d7a0c(arg0, 0, /* sret_x8= */ &local_20);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), (((int32_t)(((int32_t)(arg1)))) * 52));
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 6);
        sub_5d7904(g_data_0x256a368);
        auto call_0_6 = sub_1523624();
        sub_5d7904(g_data_0x256a368);
        auto call_0_8 = sub_152362c();
        auto call_0_9 = sub_6d0e74(*(int64_t*)(0x25a4618), -36);
        auto v0_10 = (((int32_t)((((int32_t)((((int32_t)(call_0_2)) + ((int32_t)(local_20))))) + ((int32_t)(call_0_3))))) + ((int32_t)(call_0_9)));
        local_40 = (int64_t)(((int32_t)(v0_10)));
        auto call_0_11 = sub_6d0e74(*(int64_t*)(0x25a4618), -30);
        operator_new@plt(240);
        local_20 = 0;
        local_30 = 0;
        auto call_0_13 = operator_new@plt(48);
        local_30 = (int64_t)(call_0_13);
        *(uint16_t*)((char*)(call_0_13) + 0x20) = 19785;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_0_13) = *(__int128*)("POPANIM_UI_GENERIC_CHECK_MARK_ANIM");
        *(__int128*)((char*)(call_0_13) + 0x10) = *(__int128*)((char*)("POPANIM_UI_GENERIC_CHECK_MARK_ANIM") + 0x10);
        *(uint8_t*)((char*)(call_0_13) + 0x22) = 0;
        sub_105cef0(&local_20, /* sret_x8= */ &local_38);
        x20 = (int64_t)(call_0_15);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_38);
        auto call_4_2 = sub_9d8dac();
        auto call_4_3 = sub_9da144(x20, call_4_2);
        sub_a288b0(x19, &local_40, call_4_3);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_6_1 = sub_a28e6c(x19, 0);
        std::string sso_20 = "CHECK_IDLE";
        local_10 = 0;
        local_8 = 0;
        call_6_1->vfunc_13(&sso_20, 0, 0, &local_8);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        return x19;
        // 0x5d9f70..0x5da270: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (5 unwind)
    }

    // helper @ 0x5da270 (304 bytes, 76 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5da270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_5d716c(/* sret_x8= */ &local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        auto call_0_3 = sub_5ab660(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        } else {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x21->vfunc_25(((int32_t)x20), /* sret_x8= */ sret_x8);
        }
        auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x5da270..0x5da3a0: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x5da4f0 (408 bytes, 102 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5da4f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x0) + 0x20) != *(int64_t*)((char*)(x0) + 0x28)) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x0 = (int64_t)(call_5_1);
                if (x21 != 0) {
                    auto call_6_1 = sub_66ff28();
                    auto vcall_6_2 = x21->vfunc_4(call_6_1);
                    x0 = (int64_t)(vcall_6_2);
                    if (((x0) & 1) != 0) {
                        x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if (x21 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                            RtWeakPtr_InitNull_0x14d90dc(x21);
                            auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                            x0 = (int64_t)(call_8_2);
                        } else {
                            auto call_9_1 = sub_5daff8(sret_x8, x20);
                            x0 = (int64_t)(call_9_1);
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
        }
        return x0;
        // 0x5da4f0..0x5da688: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x5daff8 (520 bytes, 130 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5daff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_5db16c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_5db0a4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_5db0a4:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_5db0b0: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_5db10c;
            }
            x24 = (int64_t)(x23);
            loc_5db10c:
            *(int64_t*)(arg0) = x20;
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
        loc_5db16c:
        x19 = 0;
        goto loc_5db0b0;
        // 0x5daff8..0x5db200: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x65e700 (1416 bytes, 354 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65e700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_128 = 0, local_18 = 0, local_2c = 0, local_38 = 0, local_60 = 0, local_70 = 0, local_7c = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_c8 = 0, local_f8 = 0;
        sub_5d7904(g_data_0x256ba30);
        auto call_0_2 = sub_152362c();
        auto call_0_3 = operator_new@plt(264);
        sub_65f1bc();
        auto call_0_5 = sub_65ec88();
        x22 = (int64_t)(call_0_5);
        x23 = (int64_t)(arg1);
        x24 = (int64_t)(((int32_t)(arg3)));
        x25 = (int64_t)(((int32_t)(call_0_2)));
        x26 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0xf8));
        x28 = (int64_t)(&local_c8);
        if (x22 != 0) {
            auto call_1_1 = sub_671790(x22);
            auto call_1_2 = sub_6717c0(x22);
            x8 = (int64_t)((((int32_t)(call_1_2)) ^ 1));
            x19 = (int64_t)((((int32_t)(call_1_1)) ^ 1));
        } else {
            x8 = 1;
            x19 = 1;
        }
        local_2c = (int64_t)(((int32_t)x8));
        auto call_3_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 500);
        auto call_3_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 325);
        auto call_3_3 = sub_940650(*(int64_t*)(0x2593760), 0, ((float)((int32_t)(((int32_t)(call_3_1))))), ((float)((int32_t)(((int32_t)(call_3_2))))));
        auto call_3_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 203);
        auto call_3_5 = sub_65ee24(((int32_t)x24), ((int32_t)(call_3_4)), ((int32_t)x25), x26);
        call_3_5->vfunc_50((((int32_t)x19) & 1));
        sub_12ba800(call_3_5, "Play_UI_PinataHunt_ClearAllSlots_Gem_Press", "Play_UI_PinataHunt_ClearAllSlots_Gem_Release");
        *(__int128*)((char*)(x28) + 0x74) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(x28) + 0x68) = *(__int128*)((char*)(arg1) + 0x8);
        local_128 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd458(call_3_3, call_3_5, &local_128);
        auto call_3_9 = sub_5d7904(g_data_0x256baf8);
        auto call_3_10 = sub_5d7904(g_data_0x256baf8);
        local_60 = 0;
        auto call_3_11 = operator_new@plt(712);
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        sub_5b5b84(&local_90, "[", 4);
        sub_153bc90(&local_38, 1);
        auto call_3_14 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_3_11, 2, ((call_3_3 == 0) ? 0 : (call_3_3 + 184)), &local_90, &local_38, call_3_14);
        x19 = (int64_t)(*(int32_t*)((char*)(call_3_10) + 0x4c));
        x22 = (int64_t)(call_3_3);
        x23 = (int64_t)(*(int32_t*)((char*)(call_3_5) + 0x4c));
        x24 = (int64_t)(call_3_11);
        x26 = (int64_t)(*(int32_t*)((char*)(call_3_9) + 0x48));
        x27 = 0x25a4618;
        x28 = 0x2575a10;
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        x24->vfunc_53(&local_60);
        sub_637758(&local_90, g_data_0x256baf8, 1);
        sub_637758(&local_38, g_data_0x256baf8, 1);
        sub_12ba628(x24, &local_90, &local_38);
        auto call_5_5 = sub_6d0e74(*(int64_t*)(x27), 0);
        auto call_5_6 = sub_6d0e74(*(int64_t*)(x27), 0);
        local_90 = (int64_t)(((int32_t)(((int32_t)(call_5_5)))));
        local_98 = (int64_t)(((int32_t)x26));
        sub_12ba960(x24, &local_90);
        x24->vfunc_18(1);
        local_f8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd458(x22, x24, &local_f8);
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        sub_5b5b84(&local_90, "[", 37);
        auto call_5_11 = sub_6d0e74(*(int64_t*)(x27), 2);
        auto call_5_12 = sub_5e7aa4(g_data_0x256ba30);
        auto call_5_13 = sub_5e7aa4(g_data_0x256ba58);
        sub_78dc64(*(int64_t*)(x28));
        auto call_5_15 = sub_12c00a0(&local_90, ((int32_t)x23), ((int32_t)x23), ((int32_t)(((int32_t)(call_5_11)))), ((int32_t)(*(int32_t*)((char*)(x22) + 0x1f4))), call_5_12, call_5_13);
        x23 = (int64_t)(call_5_15);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        x23->vfunc_50((((int32_t)(local_2c)) & 1));
        sub_12ba800(x23, "Play_UI_PinataHunt_ClearSingleSlot_Ad_Press", "Play_UI_PinataHunt_ClearSingleSlot_Ad_Release");
        *(__int128*)((char*)(&local_c8) + 0x14) = *(__int128*)((char*)(arg0) + 0x14);
        *(__int128*)((char*)(&local_c8) + 0x8) = *(__int128*)((char*)(arg0) + 0x8);
        local_c8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd458(x22, x23, &local_c8);
        *(__int128*)(&local_7c) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)(&local_70) = *(__int128*)((char*)(arg2) + 0x8);
        local_b0 = 0;
        auto call_7_4 = operator_new@plt(56);
        auto v7_5 = &vtable_std_function_func_PVZ2UIPinataHuntRefreshWidget_ShowPinataHuntRefreshDialog_Sexy_Delegate0_Sexy_Delegate0_Sexy_Delegate0_int_0_std_allocator_PVZ2UIPinataHuntRefreshWidget_ShowPinataHuntRefreshDialog_Sexy_Delegate0_Sexy_Delegate0_Sexy_Delegate0_int_0_void;
        *(int64_t*)((char*)(call_7_4) + 0x30) = *(int64_t*)((char*)(arg2) + 0x28);
        *(int64_t*)(call_7_4) = (v7_5 + 16);
        *(int64_t*)((char*)(call_7_4) + 0x8) = &vtable_Sexy_Delegate0;
        *(__int128*)((char*)(call_7_4) + 0x1c) = *(__int128*)(&local_7c);
        *(__int128*)((char*)(call_7_4) + 0x10) = *(__int128*)(&local_70);
        local_b0 = (int64_t)(call_7_4);
        sub_10ddda4(x22, 0, &local_90);
        x0 = (int64_t)(local_b0);
        x19 = (int64_t)(&local_90);
        if (x19 != x0) {
            if (x0 == 0) goto loc_65eb8c;
            x0->vfunc_5();
            goto loc_65eb8c;
        }
        x0->vfunc_4();
        loc_65eb8c:
        sub_10dda78(x22, 1);
        auto call_11_2 = sub_10de0a0(x22, local_18);
        x0 = (int64_t)(call_11_2);
        return x0;
        // 0x65e700..0x65ec88: 354 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x65ec88 (412 bytes, 103 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65ec88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        sub_d6e584();
        sub_5da4f0(/* sret_x8= */ &local_8);
        if (x19 != x8) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x19 == 0) goto loc_65ed54;
            auto call_6_1 = sub_66ff28();
            auto vcall_6_2 = x19->vfunc_4(call_6_1);
            x20 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x19 : 0));
            if (x19 != 0) goto loc_65ed60;
            goto loc_65ed94;
        }
        x20 = 0;
        if (x19 == 0) {
        } else {
            loc_65ed60:
            if (x21 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x19 != x21);
                x0 = (int64_t)(local_8);
                goto loc_65ed8c;
            }
            x0 = (int64_t)(x19);
            loc_65ed8c:
            operator_delete@plt(x0);
        }
        loc_65ed94:
        return x20;
        loc_65ed54:
        x20 = 0;
        if (x19 == 0) goto loc_65ed94;
        goto loc_65ed60;
        // 0x65ec88..0x65ee24: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x65ee24 (900 bytes, 225 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65ee24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        sub_5b5b84(&local_a0, g_data_0x1c48058, 0);
        auto call_0_2 = sub_5b4be4(1, 0, &local_a0);
        x19 = (int64_t)(call_0_2);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(((int32_t)(arg0)));
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        sub_14a2f54("[", /* sret_x8= */ &local_a0);
        sub_14d5764("%d", ((int32_t)x23), /* sret_x8= */ &local_70);
        sub_14cfd1c(&local_70, /* sret_x8= */ &local_88);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_4_1 = sub_78dc64(*(int64_t*)(0x2575a10));
        local_50 = 0;
        local_60 = 0;
        x23 = (int64_t)(call_4_1);
        x24 = 0x2575a10;
        if (((local_a0) & 1) == 0) {
            local_60 = (int64_t)(local_b0);
            *(__int128*)(&local_50) = *(__int128*)(&local_a0);
        } else {
            sub_5b5b84(&local_50, local_b0, local_a8);
        }
        auto call_7_1 = sub_16b5150(x23, &local_50);
        x23 = (int64_t)(((int32_t)(call_7_1)));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_9_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 110);
        x25 = 0x25a4618;
        if (((int32_t)x23) > ((int32_t)(call_9_1))) {
            auto call_10_1 = sub_6d0e74(*(int64_t*)(x25), 110);
            x23 = (int64_t)(((int32_t)(call_10_1)));
        }
        auto call_11_1 = sub_78dc64(*(int64_t*)(x24));
        local_30 = 0;
        local_40 = 0;
        x24 = (int64_t)(call_11_1);
        if (((local_88) & 1) == 0) {
            local_40 = (int64_t)(local_98);
            *(__int128*)(&local_30) = *(__int128*)(&local_88);
        } else {
            sub_5b5b84(&local_30, local_98, local_90);
        }
        auto call_14_1 = sub_16b5150(x24, &local_30);
        x24 = (int64_t)(((int32_t)(call_14_1)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_16_1 = sub_6d0e74(*(int64_t*)(x25), 70);
        if (((int32_t)x24) > ((int32_t)(call_16_1))) {
            auto call_17_1 = sub_6d0e74(*(int64_t*)(x25), 70);
            x24 = (int64_t)(((int32_t)(call_17_1)));
        }
        auto call_18_1 = sub_6d0e74(*(int64_t*)(x25), 3);
        sub_5d7904(g_data_0x256bad0);
        auto call_18_3 = sub_1523624();
        auto v18_4 = (((int32_t)((((int32_t)((((int32_t)x22) - ((int32_t)x23)))) - ((int32_t)x24)))) - (((int32_t)(((int32_t)(call_18_1)))) << 1));
        auto v18_5 = ((((int32_t)((((int32_t)(v18_4)) - ((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)(call_18_3)))))))))))) >= 0) ? ((int32_t)((((int32_t)(v18_4)) - ((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)(call_18_3)))))))))))) : (((int32_t)((((int32_t)(v18_4)) - ((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)(call_18_3)))))))))))) + 1));
        x19->vfunc_52(0, 0, ((int32_t)x22), ((int32_t)x21), ((float)((int32_t)(((int32_t)(call_18_3))))));
        local_20 = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v18_5))) >> 1))));
        sub_12bb13c(x19, &local_a0, &local_20, 0);
        auto v18_8 = (((int32_t)((((int32_t)(((int32_t)(call_18_1)))) + ((int32_t)x23)))) + ((int32_t)(((int32_t)(((int32_t)(v18_5))) >> 1))));
        auto v18_9 = (((int32_t)((((int32_t)(((int32_t)(call_18_1)))) + ((int32_t)x24)))) + ((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)(call_18_3))))))))));
        local_10 = (int64_t)(((int32_t)(v18_8)));
        sub_12bb320(x19, &local_88, arg3, ((int32_t)(((int32_t)(call_18_1)))), &local_10, 0, 0.7f);
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        return x19;
        // 0x65ee24..0x65f1a8: 225 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 47 basic blocks (8 unwind)
    }

    // helper @ 0x65f1bc (880 bytes, 220 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65f1bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)(arg0) = &vtable_PVZ2UIPinataHuntRefreshWidget;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 240));
        auto call_0_3 = sub_5e7aa4(g_data_0x256baa8);
        *(int64_t*)((char*)(arg0) + 0xe8) = call_0_3;
        sub_14a2f54("[", /* sret_x8= */ &local_10);
        x20 = (int64_t)((arg0 + 0xb8));
        x21 = (int64_t)((arg0 + 0xd0));
        x22 = (int64_t)((arg0 + 240));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xc8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        }
        sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_20;
        *(__int128*)(arg0) = *(__int128*)(&local_10);
        sub_14a2f54("[", /* sret_x8= */ &local_10);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xe0)) = 0;
            *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        }
        sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_20;
        *(__int128*)(arg0) = *(__int128*)(&local_10);
        std::string sso_10 = "UI_StorePinataPSD";
        sub_949798(*(int64_t*)(0x2593760), &sso_10);
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256ba80, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_14d91c8(x22, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_8_7 = operator_new@plt(280);
        sub_10955c0(call_8_7);
        *(int64_t*)((char*)(arg0) + 0x100) = call_8_7;
        call_8_7->vfunc_95(0);
        sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        x25 = (int64_t)(call_8_11);
        x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x100))) + 0x2e0));
        x23 = (int64_t)RtWeakPtr_Resolve(x22);
        ((auto(*)(...))(x27))(x24, x25, ((float)((int32_t)x23)));
        auto call_12_3 = operator_new@plt(40);
        auto call_12_4 = sub_637758(call_12_3, g_data_0x256bad0, 2);
        *(int64_t*)((char*)(arg0) + 0xf8) = call_12_3;
        x0 = (int64_t)(call_12_4);
        return x0;
        // 0x65f1bc..0x65f52c: 220 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 37 basic blocks (11 unwind)
    }

    // helper @ 0x66ff28 (104 bytes, 26 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_66ff28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c000));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256c000) = call_1_1;
            auto call_1_2 = sub_1314120();
            call_1_1->vfunc_8("HuntQuest", call_1_2, g_data_0x66fff8);
            sub_670050();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c000));
        }
        return x0;
        // 0x66ff28..0x66ff90: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x670050 (196 bytes, 49 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_670050(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HuntQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x67011c, 160, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x670050..0x670114: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x670ad8 (264 bytes, 66 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_670ad8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            auto call_5_1 = sub_6c782c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x670ad8..0x670be0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x671370 (96 bytes, 24 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_671370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_670ad8();
        auto call_0_2 = sub_8bf6fc();
        x19 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x1b8));
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1c0));
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1c8));
        if (x21 != x22) {
            do {
                auto call_1_1 = sub_1243d60(x20, *(int32_t*)(x21));
                x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)(call_1_1)) & 1)))));
                x21 = (int64_t)((x21 + 0x4));
            } while (x22 != x21);
        }
        return ((int32_t)x19);
        // 0x671370..0x6713d0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x671790 (48 bytes, 12 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_671790(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_670ad8(arg0);
        auto call_0_2 = sub_6c7f34();
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x98))) < ((int32_t)(call_0_2)));
        // 0x671790..0x6717c0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6717c0 (48 bytes, 12 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6717c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_670ad8(arg0);
        auto call_0_2 = sub_6c7f3c();
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x9c))) < ((int32_t)(call_0_2)));
        // 0x6717c0..0x6717f0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6c7f34 (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c7f34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x1dc);
        // 0x6c7f34..0x6c7f3c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6c7f3c (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c7f3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x1e0);
        // 0x6c7f3c..0x6c7f44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6ed84c (56 bytes, 14 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6ed84c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x228))) == 1) {
            x0->vfunc_9();
            return 1;
        }
        return 0;
        // 0x6ed84c..0x6ed884: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7406a0 (360 bytes, 90 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7406a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256f3b8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_7406c8: // loop header
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x22 != x21) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x10)) >> 1) : *(int64_t*)((char*)(arg1) + 0x18));
                auto v2_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & 1) == 0) ? (arg1 + 17) : *(int64_t*)((char*)(arg1) + 0x20));
                x19 = (int64_t)(v2_1);
                x20 = (int64_t)(v2_2);
                do {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1) : *(int64_t*)((char*)((x21 + 0x8)) + 0x8));
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1));
                    x9 = (int64_t)((x21 + 0x8));
                    x10 = (int64_t)(*(uint8_t*)((x21 + 0x8)));
                    if (v3_1 == x19) {
                        x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : (x9 + 1)));
                        if ((((int32_t)x10) & 1) == 0) {
                            if (x19 == 0) {
                                loc_74076c:
                                return ((x22 == x21) ? g_data_0x256f388 : x21);
                            }
                            x9 = 0;
                            do {
                                if (((int32_t)(*(uint8_t*)((char*)((x21 + x9)) + 0x9))) != ((int32_t)(*(uint8_t*)((char*)(x20) + x9)))) goto loc_740760;
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != x9);
                            goto loc_74076c;
                        }
                        if (x19 == 0) goto loc_74076c;
                        auto call_11_1 = memcmp@plt(x0, x20, x19);
                        if (((int32_t)(call_11_1)) == 0) goto loc_74076c;
                    }
                    loc_740760:
                    x21 = (int64_t)((x21 + 48));
                } while (x21 != x22);
            }
            goto loc_74076c;
        }
        auto call_14_1 = __cxa_guard_acquire@plt(g_data_0x256f3b8);
        if (((int32_t)(call_14_1)) == 0) goto loc_7406c8;
        Sexy_RtObject_InitVtable_0x1639f68(g_data_0x256f388);
        *(int64_t*)((char*)(g_data_0x256f388) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x256f388) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x256f388) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256f388) + 0x10) = 0;
        *(int64_t*)(g_data_0x256f388) = &vtable_SlotPickLimitingGroup;
        *(uint8_t*)((char*)(g_data_0x256f388) + 0x28) = 0;
        __cxa_atexit@plt(&SlotPickLimitingGroup_vfunc_2_0x740bd4, g_data_0x256f388, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256f3b8);
        goto loc_7406c8;
        // 0x7406a0..0x740808: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x740808 (88 bytes, 22 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_740808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_7406a0(arg0);
        auto call_0_2 = sub_7406a0(arg0, arg1);
        auto call_0_3 = sub_740ce0(call_0_2, call_0_2, (((int32_t)(((int32_t)(arg2)))) & 1));
        return ((-call_0_3) + (*(int32_t*)((char*)(call_0_1) + 0x24) * 60));
        // 0x740808..0x740860: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x778bac (96 bytes, 24 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_778bac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x8) = 1;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b658));
        x20 = 1;
        if (x8 == 0) {
            operator_new@plt(40);
            auto call_1_2 = sub_641bec();
            x0 = (int64_t)(call_1_2);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b658));
        }
        *(uint8_t*)((char*)(x8) + 0x20) = ((int32_t)x20);
        return x0;
        // 0x778bac..0x778c0c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x7a2690 (8 bytes, 2 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a2690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x48) = 0;
        return;
        // 0x7a2690..0x7a2698: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7a2698 (20 bytes, 5 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a2698(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x14) = *(int64_t*)(arg1);
        return arg0->vfunc_7();
        // 0x7a2698..0x7a26ac: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7a26ac (16 bytes, 4 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a26ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x48) = 1;
        *(uint8_t*)((char*)(arg0) + 0x1bc) = 0;
        return;
        // 0x7a26ac..0x7a26bc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7a26bc (192 bytes, 48 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a26bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)(arg1));
        sub_5ba964((arg0 + 200), g_data_0x1c48058, 0);
        sub_5ba964((arg0 + 176), g_data_0x1c48058, 0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xe8)))->vfunc_44(0);
        auto vcall_0_4 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xe0)))->vfunc_44(0);
        x0 = (int64_t)(vcall_0_4);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) != 4) {
            auto call_1_1 = sub_7a277c(arg0, /* sret_x8= */ sp);
            *(int64_t*)((char*)(arg0) + 0x24) = local_0;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x7a26bc..0x7a277c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x7a277c (248 bytes, 62 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a277c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4c));
        if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x4c)))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1ba7cd0) + (x8 << 2)) + g_data_0x1ba7cd0)))))) { // jump table @ 0x1ba7cd0
                case 0: case 1: goto loc_7a27b0;
                case 2: goto loc_7a2818;
                case 3: goto loc_7a283c;
                case 4: goto loc_7a2868;
                default: goto loc_7a27f4;
            }
            loc_7a27b0:
            auto call_2_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 300);
            *(int32_t*)(sret_x8) = ((int32_t)(call_2_1));
            auto call_2_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 73);
            sub_5d7904(g_data_0x25706d0);
            auto call_2_4 = sub_152362c();
            x0 = (int64_t)((((int32_t)(call_2_4)) + ((int32_t)(((int32_t)(call_2_2))))));
            goto loc_7a2864;
        }
        loc_7a27f4:
        auto call_3_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 100);
        *(int32_t*)(sret_x8) = ((int32_t)(call_3_1));
        x8 = (int64_t)(*(int64_t*)(0x25a4618));
        loc_7a285c:
        auto call_6_1 = sub_6d0e74(x8);
        x0 = (int64_t)(call_6_1);
        loc_7a2864:
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)x0);
        loc_7a2868:
        return x0;
        loc_7a2818:
        auto call_4_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 300);
        *(int32_t*)(sret_x8) = ((int32_t)(call_4_1));
        x8 = (int64_t)(*(int64_t*)(0x25a4618));
        goto loc_7a285c;
        loc_7a283c:
        auto call_5_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 320);
        *(int32_t*)(sret_x8) = ((int32_t)(call_5_1));
        x8 = (int64_t)(*(int64_t*)(0x25a4618));
        goto loc_7a285c;
        // 0x7a277c..0x7a2874: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x7a2df4 (440 bytes, 110 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a2df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0;
        sub_7a277c(arg0, /* sret_x8= */ &local_40);
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(local_44));
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        auto call_0_3 = sub_78dc64(*(int64_t*)(0x25759b8));
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)((arg0 + 0xb0));
        x20 = (int64_t)(call_0_3);
        x22 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) - (((int32_t)(call_0_2)) << 1)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg0) + 0xc0), *(int64_t*)((char*)(arg0) + 0xb8));
        }
        sub_16b5010(x20, &local_20, &local_3c, &local_38, ((float)((int32_t)x22)));
        s8 = (float)(((float)((int32_t)x22)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + ((int32_t)(local_38)))));
        auto call_5_1 = sub_78dc64(*(int64_t*)(0x2575a00));
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((arg0 + 0xc8));
        x20 = (int64_t)(call_5_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg0) + 0xd8), *(int64_t*)((char*)(arg0) + 0xd0));
        }
        auto call_8_1 = sub_16b5010(x20, sp, &local_3c, &local_38, d8);
        x0 = (int64_t)(call_8_1);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + ((int32_t)(local_38)))));
        return x0;
        // 0x7a2df4..0x7a2fac: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x7a81dc (1844 bytes, 461 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a81dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_c = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        local_10 = 0;
        local_20 = 0;
        sub_5b5b84(&local_10, g_data_0x1c48058, 0);
        sub_74770c(*(int64_t*)((char*)(arg0) + 0x260), &local_10, 0);
        x20 = (int64_t)(vcall_2_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x23 = (int64_t)(call_4_1);
        x22 = (int64_t)RtWeakPtr_Resolve((arg0 + 616));
        sub_ac4638(x23, 0);
        *(uint8_t*)((char*)(arg0) + 0x270) = 0;
        local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x424))));
        *(int32_t*)((char*)(arg0) + 0x424) = 0;
        *(int32_t*)((char*)(arg0) + 0x410) = 0x7f7fffff;
        *(uint8_t*)((char*)(arg0) + 0x414) = 0;
        *(uint16_t*)((char*)(arg0) + 0x420) = 0;
        *(int64_t*)((char*)(arg0) + 0x418) = 0;
        auto call_8_3 = sub_142ca90(&local_c);
        x0 = (int64_t)(call_8_3);
        x8 = (int64_t)((((int32_t)(local_c)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(22)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1ba8020) + (x8 << 2)) + g_data_0x1ba8020)))))) { // jump table @ 0x1ba8020
                case 0: goto loc_7a84f0;
                case 1: goto loc_7a84f8;
                case 2: goto loc_7a8560;
                case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 13: case 14: case 17: case 18: goto loc_7a8850;
                case 8: case 21: goto loc_7a8330;
                case 12: goto loc_7a8578;
                case 15: goto loc_7a83f8;
                case 16: goto loc_7a85c8;
                case 19: goto loc_7a8440;
                case 20: goto loc_7a8638;
                case 22: goto loc_7a84a8;
                default: goto loc_7a8850;
            }
            loc_7a84f0:
            loc_7a8564:
            auto call_31_1 = sub_12458dc(x20);
            x0 = (int64_t)(call_31_1);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x424))) != 0) goto loc_7a8858;
            loc_7a861c: // loop header
            auto call_38_1 = sub_96c79c(*(int64_t*)(0x2513070), 0xc2cff8);
            x0 = (int64_t)(call_38_1);
            goto loc_7a8858;
        }
        loc_7a8850:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x424))) == 0) goto loc_7a861c;
        loc_7a8858:
        return x0;
        loc_7a8330:
        std::string sso_10 = "UIWorldMapStoreButton";
        auto call_10_1 = sub_5beb44(&sso_10);
        x21 = (int64_t)(call_10_1);
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1f8))) != 0) {
            sso_10 = "nar_elder_store_intro";
            sub_1245e5c(x20, &sso_10);
            sub_5afa28((arg0 + 744), "Pinatas", 7);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2b9))) == 0) {
                *(int32_t*)((char*)(arg0) + 0x2bc) = 15;
                *(uint8_t*)((char*)(arg0) + 0x2b9) = 1;
            }
            loc_7a860c:
            auto call_37_1 = sub_7b4df8(arg0);
            x0 = (int64_t)(call_37_1);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x424))) != 0) goto loc_7a8858;
            goto loc_7a861c;
        }
        x8 = (int64_t)(*(int64_t*)(arg0));
        loc_7a8844:
        auto vcall_56_1 = arg0->vfunc_96();
        x0 = (int64_t)(vcall_56_1);
        goto loc_7a8850;
        loc_7a83f8:
        sub_12458dc(x20, 16);
        sso_10 = "nar_minigame_intro";
        sub_1245e5c(x20, &sso_10);
        loc_7a85fc:
        goto loc_7a860c;
        loc_7a8440:
        auto call_18_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_18_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_18_1) + 0xf) = *(int64_t*)((char*)("UIWorldMapAlmanacButton") + 0xf);
        *(__int128*)(call_18_1) = *(__int128*)("UIWorldMapAlmanacButton");
        *(uint8_t*)((char*)(call_18_1) + 0x17) = 0;
        auto call_18_2 = sub_5beb44(&local_10);
        x20 = (int64_t)(call_18_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x1f8))) == 0) {
            if ((((int32_t)x21) & 1) == 0) {
                x8 = (int64_t)(*(int64_t*)(arg0));
                goto loc_7a8844;
            }
        }
        sub_7b4df8(arg0);
        x20 = (int64_t)RtWeakPtr_Resolve(x22);
        sub_1041708(x20, 0.0f);
        auto call_51_3 = operator_new@plt(16);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(uint16_t*)((char*)(call_51_3) + 0x8) = 0;
        *(int32_t*)((char*)(call_51_3) + 0xc) = ((int32_t)(0x461c4000 /* 10000.0f */));
        *(int64_t*)(call_51_3) = &vtable_ActionDelay;
        sub_7b0bf0((arg0 + 824), *(int64_t*)((char*)(arg0) + 0x338), &local_10);
        auto call_51_6 = sub_8c538c(37);
        x0 = (int64_t)(call_51_6);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x424))) == 0) {
            goto loc_7a861c;
        }
        goto loc_7a8858;
        loc_7a84a8:
        sub_12458dc(x20, 23);
        sso_10 = "nar_elder_store_outro";
        auto call_23_2 = sub_1245e5c(x20, &sso_10);
        x0 = (int64_t)(call_23_2);
        loc_7a8684:
        if (((local_10) & 1) != 0) {
            auto call_41_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_41_1);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x424))) != 0) goto loc_7a8858;
            goto loc_7a861c;
        }
        goto loc_7a8850;
        loc_7a84f8:
        auto call_25_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_25_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_25_1) + 0xf) = *(int64_t*)((char*)("UIWorldMapAlmanacButton") + 0xf);
        *(__int128*)(call_25_1) = *(__int128*)("UIWorldMapAlmanacButton");
        *(uint8_t*)((char*)(call_25_1) + 0x17) = 0;
        auto call_25_2 = sub_5beb44(&local_10);
        x23 = (int64_t)(call_25_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x1f8))) == 0) {
            if ((((int32_t)x21) & 1) == 0) {
                x8 = (int64_t)(*(int64_t*)(arg0));
                goto loc_7a8844;
            }
        }
        sub_7b4df8(arg0);
        sub_12458dc(x20, 2);
        x21 = (int64_t)RtWeakPtr_Resolve(x22);
        sub_1041708(x21, 0.0f);
        auto call_54_3 = operator_new@plt(16);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(uint16_t*)((char*)(call_54_3) + 0x8) = 0;
        *(int32_t*)((char*)(call_54_3) + 0xc) = ((int32_t)(0x461c4000 /* 10000.0f */));
        *(int64_t*)(call_54_3) = &vtable_ActionDelay;
        sub_7b0bf0((arg0 + 824), *(int64_t*)((char*)(arg0) + 0x338), &local_10);
        auto call_54_6 = sub_1245b9c(x20, 3);
        x0 = (int64_t)(call_54_6);
        if (((x0) & 1) == 0) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            goto loc_7a8844;
        }
        goto loc_7a8850;
        loc_7a8560:
        goto loc_7a8564;
        loc_7a8578:
        sub_12458dc(x20, 13);
        auto call_33_2 = operator_new@plt(32);
        local_20 = (int64_t)(call_33_2);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_33_2) + 0xd) = *(__int128*)((char*)("nar_sprout_world_map_tutorial") + 0xd);
        *(__int128*)(call_33_2) = *(__int128*)("nar_sprout_world_map_tutorial");
        *(uint8_t*)((char*)(call_33_2) + 0x1d) = 0;
        sub_1245e5c(x20, &local_10);
        goto loc_7a85fc;
        loc_7a85c8:
        sso_10 = "nar_quest_intro";
        sub_1245e5c(x20, &sso_10);
        goto loc_7a85fc;
        loc_7a8638:
        sub_12458dc(x20, 21);
        auto call_39_2 = operator_new@plt(32);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_39_2) + 0xf) = *(int64_t*)((char*)("nar_elder_almanac_outro") + 0xf);
        *(__int128*)(call_39_2) = *(__int128*)("nar_elder_almanac_outro");
        *(uint8_t*)((char*)(call_39_2) + 0x17) = 0;
        auto call_39_3 = sub_1245e5c(x20, &local_10);
        x0 = (int64_t)(call_39_3);
        goto loc_7a8684;
        // 0x7a81dc..0x7a8910: 461 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 82 basic blocks (16 unwind)
    }

    // helper @ 0x7a8d00 (156 bytes, 39 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a8d00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x278)) + 0x48))) != 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            sub_118397c(*(int64_t*)((char*)(x8) + 0xa8));
        }
        sub_7a2690();
        auto call_4_2 = sub_6ed84c(*(int64_t*)((char*)(arg0) + 0x280));
        x0 = (int64_t)(call_4_2);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x420))) != 0) {
            return sub_7a81dc(arg0, 0);
        }
        return x0;
        // 0x7a8d00..0x7a8d9c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x7da694 (228 bytes, 57 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7da694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        auto call_0_1 = sub_7da534(arg0);
        *(int64_t*)((char*)(call_0_1) + 0x138) = arg3;
        *(int32_t*)((char*)(call_0_1) + 0xb8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8)));
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))) + 1)));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x8 != x22) {
            do {
                if (*(int64_t*)(x22) == x0) goto loc_7da6f0;
                x22 = (int64_t)((x22 + 64));
            } while (x8 != x22);
        }
        x22 = (int64_t)(x8);
        loc_7da6f0:
        if (x8 != x22) {
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
            x20 = (int64_t)((x22 + 16));
            if (x20 != x0) {
                if (x0 == 0) goto loc_7da724;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_7da720;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_7da720:
            auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_9_1);
            loc_7da724:
            *(int64_t*)((char*)(x22) + 0x30) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x8 != 0) {
                if (arg2 == x8) goto loc_7da74c;
                *(int64_t*)((char*)(x22) + 0x30) = x8;
                *(int64_t*)((char*)(arg2) + 0x20) = 0;
                goto loc_7da764;
            }
            *(int64_t*)((char*)(x22) + 0x30) = 0;
        }
        loc_7da764:
        return x0;
        loc_7da74c:
        *(int64_t*)((char*)(x22) + 0x30) = x20;
        auto vcall_14_1 = ((RtObject*)(*(int64_t*)((char*)(arg2) + 0x20)))->vfunc_3(x20);
        x0 = (int64_t)(vcall_14_1);
        goto loc_7da764;
        // 0x7da694..0x7da778: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x959690 (1328 bytes, 332 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_959690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - 512));
        if true {
            *(int64_t*)((char*)(arg0) + 0x20) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 0x8));
            x23 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x8) goto loc_959a18;
            x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) <= (uint64_t)(0)) goto loc_959808;
            loc_9596f4: // loop header
            auto v3_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
            bool cond_3 = ((x24 - x20) == 0);
            x8 = (int64_t)(v3_1);
            x21 = (int64_t)((x20 - (v3_1 << 3)));
            x24 = (int64_t)(((int64_t)((x24 - x20)) >> 3));
            if (cond_3) goto loc_9598d4;
            auto call_4_1 = memmove@plt(x21, x20);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
            goto loc_9598d8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)(arg0)));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3));
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(arg0) + 0x8))) >> 3)) < (uint64_t)(((int64_t)((x9 - *(int64_t*)(arg0))) >> 3))) {
            x0 = 0x1000;
            if (x9 != x8) goto loc_9597f0;
            auto call_7_1 = operator_new@plt(x0);
            local_10 = (int64_t)(call_7_1);
            auto call_7_2 = sub_959dc4(arg0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 0x8);
            x0 = (int64_t)(call_7_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 0x8));
            x23 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x8) goto loc_959a18;
            x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) goto loc_9596f4;
            x26 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
            if (x26 == 0) goto loc_9599b4;
            if (((uint64_t)(x26) >> 61) != 0) goto loc_959b30;
            auto call_11_1 = operator_new@plt((x26 << 3));
            x0 = (int64_t)(call_11_1);
            goto loc_9599b8;
        }
        local_28 = 0;
        x21 = (int64_t)(((x10 != 0) ? ((int64_t)(x10) >> 2) : (0 + 1)));
        if (x21 != 0) {
            if (((uint64_t)(x21) >> 61) != 0) goto loc_959ad4;
            auto call_14_1 = operator_new@plt((x21 << 3));
            x0 = (int64_t)(call_14_1);
            goto loc_959830;
        }
        x0 = 0;
        loc_959830:
        local_20 = (int64_t)((x0 + (x20 << 3)));
        local_28 = (int64_t)((x0 + (x21 << 3)));
        local_10 = (int64_t)(x0);
        local_18 = (int64_t)((x0 + (x20 << 3)));
        operator_new@plt(0x1000);
        sub_959fdc(&local_10, &local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x8) {
            do {
                sub_95a1e0(&local_10, (x20 - 8));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)((x20 - 8));
            } while (x20 != x8);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        local_10 = (int64_t)(*(int64_t*)(arg0));
        local_18 = (int64_t)(x8);
        *(__int128*)(arg0) = *(__int128*)(&local_10);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&local_20);
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != x20) {
            local_20 = (int64_t)((x20 + ((~((x20 - 8) - x8)) & 0xfffffffffffffff8)));
        }
        if (x0 != 0) {
            auto call_26_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_26_1);
        }
        loc_959a28:
        return x0;
        loc_9597f0:
        auto call_15_1 = operator_new@plt(x0);
        local_10 = (int64_t)(call_15_1);
        auto call_15_2 = sub_959bc0(arg0, &local_10);
        x0 = (int64_t)(call_15_2);
        goto loc_959a28;
        loc_959808:
        x26 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
        if (x26 != 0) {
            if (((uint64_t)(x26) >> 61) != 0) goto loc_959af0;
            auto call_18_1 = operator_new@plt((x26 << 3));
            x0 = (int64_t)(call_18_1);
            goto loc_9598e8;
        }
        x0 = 0;
        loc_9598e8:
        x8 = (int64_t)((x0 + (x26 << 3)));
        x9 = (int64_t)((x0 + (((uint64_t)(x26) >> 2) << 3)));
        x10 = (int64_t)(((uint64_t)(x26) >> 2));
        if (x20 != x24) {
            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x20)) >> 3) + 1));
            x12 = (int64_t)(((uint64_t)(((x24 - 16) - x25)) >> 3));
            x13 = (int64_t)((((uint64_t)(((x24 - 16) - x25)) >> 3) + 1));
            if ((uint64_t)((x12 + 1)) < (uint64_t)(4)) {
                x12 = (int64_t)(x9);
            } else {
                if ((uint64_t)(x9) < (uint64_t)(((x25 + (x12 << 3)) + 16))) {
                    bool cond_34 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
                    x12 = (int64_t)(x9);
                    if (cond_34) goto loc_959994;
                }
                x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
                x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
                x15 = (int64_t)((x25 + 24));
                x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
                x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
                x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
                do {
                    *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
                    *(__int128*)(x16) = *(__int128*)(x15);
                    x15 = (int64_t)((x15 + 32));
                    x16 = (int64_t)((x16 + 32));
                    x17 = (int64_t)((x17 - 4));
                } while (x17 != 0);
                if (x13 == x14) goto loc_9599a4;
            }
            loc_959994: // loop header
            *(int64_t*)(x12) = *(int64_t*)(x20);
            x12 = (int64_t)((x12 + 0x8));
            x20 = (int64_t)((x20 + 0x8));
            if (x24 != x20) goto loc_959994;
            loc_9599a4: // loop header
            x21 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((x0 + ((x11 + x10) << 3)));
            goto loc_959a00;
        }
        loc_9599fc:
        x24 = (int64_t)(x9);
        loc_959a00:
        *(int64_t*)(arg0) = x0;
        *(int64_t*)((char*)(arg0) + 0x8) = x9;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        *(int64_t*)((char*)(arg0) + 0x18) = x8;
        if (x21 != 0) {
            auto call_46_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_46_1);
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        loc_959a18:
        *(int64_t*)(x24) = x23;
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        goto loc_959a28;
        loc_9598d4:
        x8 = (int64_t)(x21);
        loc_9598d8:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x21 + (x24 << 3));
        x24 = (int64_t)((x21 + (x24 << 3)));
        goto loc_959a18;
        loc_9599b4:
        x0 = 0;
        loc_9599b8:
        x8 = (int64_t)((x0 + (x26 << 3)));
        x9 = (int64_t)((x0 + (((uint64_t)(x26) >> 2) << 3)));
        x10 = (int64_t)(((uint64_t)(x26) >> 2));
        if (x20 != x24) {
            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x20)) >> 3) + 1));
            x12 = (int64_t)(((uint64_t)(((x24 - 16) - x25)) >> 3));
            x13 = (int64_t)((((uint64_t)(((x24 - 16) - x25)) >> 3) + 1));
            if ((uint64_t)((x12 + 1)) >= (uint64_t)(4)) goto loc_959a54;
            x12 = (int64_t)(x9);
            goto loc_959abc;
        }
        goto loc_9599fc;
        loc_959a54:
        if ((uint64_t)(x9) < (uint64_t)(((x25 + (x12 << 3)) + 16))) {
            bool cond_51 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
            x12 = (int64_t)(x9);
            if (cond_51) goto loc_959abc;
        }
        x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
        x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x25 + 24));
        x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
        x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x16) = *(__int128*)(x15);
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 + 32));
            x17 = (int64_t)((x17 - 4));
        } while (x17 != 0);
        if (x13 == x14) goto loc_9599a4;
        loc_959abc: // loop header
        *(int64_t*)(x12) = *(int64_t*)(x20);
        x12 = (int64_t)((x12 + 0x8));
        x20 = (int64_t)((x20 + 0x8));
        if (x24 != x20) goto loc_959abc;
        goto loc_9599a4;
        loc_959ad4:
        auto call_58_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_58_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_58_1);
        loc_959b08: // loop header
        *(int64_t*)(x20) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(x20, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        loc_959af0:
        auto call_59_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_59_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_59_1);
        goto loc_959b08;
        loc_959b30:
        auto call_61_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_61_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_61_1);
        goto loc_959b08;
        // 0x959690..0x959bc0: 332 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 72 basic blocks (3 unwind)
    }

    // helper @ 0xa288b0 (348 bytes, 87 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a288b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)(arg0) = &vtable_PopAnimRigWidget;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(float*)((char*)(arg0) + 0xe8) = 1.0f;
        *(float*)((char*)(arg0) + 0xec) = 1.0f;
        Sexy_WidgetContainer_vfunc_18_0x163fbc8(arg0, 1);
        auto vcall_0_3 = arg0->vfunc_53(arg1);
        x0 = (int64_t)(vcall_0_3);
        x20 = (int64_t)((arg0 + 0xb8));
        x21 = (int64_t)((arg0 + 0xd0));
        if (arg2 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            if (x8 != *(int64_t*)((char*)(arg0) + 0xc8)) {
                *(int64_t*)(x8) = arg2;
                *(int64_t*)((char*)(arg0) + 0xc0) = (*(int64_t*)((char*)(arg0) + 0xc0) + 8);
            } else {
                sub_7be1f4(arg0, &local_10);
            }
            local_0 = 0;
            auto vcall_4_1 = local_10->vfunc_16(sp);
            x0 = (int64_t)(vcall_4_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            if (x8 != *(int64_t*)((char*)(arg0) + 0xe0)) {
                *(__int128*)(x8) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(arg0) + 0xd8) = (x8 + 0x10);
            } else {
                auto call_6_1 = sub_5aca5c(arg0, sp);
                x0 = (int64_t)(call_6_1);
            }
        }
        return x0;
        // 0xa288b0..0xa28a0c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xa28e6c (12 bytes, 3 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a28e6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 3));
        // 0xa28e6c..0xa28e78: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc2eed4 (144 bytes, 36 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2eed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIImageWidget;
        sub_63772c((arg0 + 0xb8));
        *(int32_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
        *(__int128*)((char*)((arg0 + 0xb8)) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
        *(__int128*)((arg0 + 0xb8)) = *(__int128*)(arg1);
        auto vcall_0_3 = arg0->vfunc_53(arg2);
        return vcall_0_3;
        // 0xc2eed4..0xc2ef64: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xcac598 (272 bytes, 68 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cac598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        *(int32_t*)((char*)(arg0) + 0x12c4) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        x19 = (int64_t)(((int32_t)(arg5)));
        x20 = (int64_t)(((int32_t)(arg4)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208))) == 10) {
            if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) != 0) {
                auto call_2_1 = sub_aab660();
                if (((call_2_1) & 1) == 0) goto loc_cac5f8;
            }
            *(int32_t*)((char*)(arg0) + 0x12c4) = -1;
        }
        loc_cac5f8:
        x0 = (int64_t)((arg0 + 4960));
        if (x0 != arg2) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v5_1);
        }
        x0 = (int64_t)((arg0 + 4984));
        if (x0 != arg3) {
            auto v7_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v7_1);
        }
        x0 = (int64_t)((arg0 + 5008));
        if (x0 != arg1) {
            auto v9_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v9_1);
        }
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 15, ((int32_t)x20), ((int32_t)x19));
        // 0xcac598..0xcac6a8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xce5ec0 (988 bytes, 247 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce5ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 63);
        auto v0_2 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
        auto v0_3 = ((int64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 5);
        auto v0_4 = (v0_3 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 63));
        auto v0_5 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 63);
        auto v0_6 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 5);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x20 = (int64_t)((((int32_t)(arg0)) - (((int32_t)(v0_4)) * 60)));
        x21 = (int64_t)((((int32_t)(v0_4)) - (((int32_t)((((int32_t)(v0_6)) + ((int32_t)(v0_5))))) * 60)));
        x22 = (int64_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))));
        if (((int32_t)(x22)) > 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_ce5fc0;
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
            goto loc_ce5fcc;
        }
        sub_5ba964(sret_x8, "[", 34);
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_26_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_26_1);
        loc_ce61bc:
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            auto call_28_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_28_1);
        }
        return x0;
        loc_ce5fc0:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_ce5fcc:
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        std_to_wstring@plt(((int32_t)x22), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_19_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_19_1);
        goto loc_ce61bc;
        // 0xce5ec0..0xce629c: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 50 basic blocks (12 unwind)
    }

    // helper @ 0xd6fc98 (316 bytes, 79 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6fc98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_8bf6fc();
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            local_30 = 0;
            local_20 = 12;
            auto call_1_1 = sub_1241534(x19, &local_20);
            if (((call_1_1) & 1) == 0) goto loc_d6fd0c;
            x19 = 0;
            if (((local_20) & 1) != 0) goto loc_d6fd58;
            goto loc_d6fd60;
        }
        x19 = 1;
        loc_d6fd60:
        return (((int32_t)x19) & 1);
        loc_d6fd0c:
        local_8 = 0;
        local_18 = 0;
        local_8 = 14;
        auto call_5_1 = sub_1241534(x19, &local_8);
        x19 = (int64_t)((((int32_t)(call_5_1)) ^ 1));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            loc_d6fd58:
            operator_delete@plt(local_30);
        }
        goto loc_d6fd60;
        // 0xd6fc98..0xd6fdd4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xd704d0 (120 bytes, 30 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d704d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x8 != x9) {
            do {
                x10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x38));
                x11 = (int64_t)(*(int64_t*)((char*)(x9) + 0x40));
                if (x10 != x11) {
                    do {
                        if (((int32_t)(*(int32_t*)((char*)(x10) + 0x8))) == ((int32_t)x1)) goto loc_d70510;
                        x10 = (int64_t)((x10 + 40));
                    } while (x11 != x10);
                }
                x9 = (int64_t)((x9 + 120));
            } while (x9 != x8);
        }
        loc_d70514:
        bool cond_7 = (*(int64_t*)((char*)(x8) + 0x38) == *(int64_t*)((char*)(x8) + 0x40));
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x38));
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x40));
        if (!cond_7) {
            x9 = (int64_t)(x0);
            do {
                if (((int32_t)(*(int32_t*)((char*)(x9) + 0x8))) == ((int32_t)x1)) {
                    return x9;
                }
                x9 = (int64_t)((x9 + 40));
            } while (x8 != x9);
        }
        return x0;
        loc_d70510:
        x8 = (int64_t)(x9);
        goto loc_d70514;
        // 0xd704d0..0xd70548: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xd7058c (2752 bytes, 688 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7058c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        sub_13fdcc4(arg0, /* sret_x8= */ &local_f8);
        x19 = (int64_t)(arg0);
        x26 = (int64_t)(__tp_idr_el0());
        x27 = (int64_t)(local_f8);
        x28 = (int64_t)(local_100);
        if (x27 != x28) {
            local_38 = (int64_t)(&vtable_ActiveQuestMgr);
            x22 = (int64_t)((&local_d0 | 1));
            do {
                sub_d6f0c8(x19, *(int64_t*)(x27), /* sret_x8= */ &local_f0);
                auto call_3_2 = sub_5d8abc(&local_f0);
                x20 = (int64_t)(*(int64_t*)(x27));
                if (((call_3_2) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_f0);
                    if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x198))) == 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_f0);
                        auto vcall_13_2 = x21->vfunc_9();
                        if (((vcall_13_2) & 1) != 0) {
                            x24 = (int64_t)(*(int64_t*)((char*)(x25) + 0xcf8));
                            if (x24 == 0) {
                                auto call_15_1 = operator_new@plt(80);
                                *(int64_t*)(call_15_1) = local_38;
                                *(int64_t*)((char*)(x25) + 0xcf8) = call_15_1;
                                memset@plt((call_15_1 + 0x8), 0, 72);
                                x24 = (int64_t)(call_15_1);
                            }
                            local_d8 = 0;
                            local_e0 = 0;
                            local_d0 = 0;
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                                local_e0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                *(__int128*)(&local_d0) = *(__int128*)(x20);
                            } else {
                                int64_t prev_x19_18 = x19;
                                x19 = (int64_t)(x26);
                                x21 = (int64_t)(x25);
                                int64_t prev_x22_18 = x22;
                                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                                x23 = (int64_t)(prev_x19_18);
                                x26 = (int64_t)(prev_x22_18);
                                if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_d70e84;
                                x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                if ((uint64_t)(x22) < (uint64_t)(23)) {
                                    local_d0 = (int64_t)(((int32_t)((x22 << 1))));
                                    x24 = (int64_t)(x26);
                                    if (x22 != 0) goto loc_d707cc;
                                    goto loc_d707d8;
                                }
                                auto call_22_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                                local_d8 = (int64_t)(x22);
                                local_e0 = (int64_t)(call_22_1);
                                local_d0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                                x24 = (int64_t)(call_22_1);
                                x28 = (int64_t)(x1);
                                loc_d707cc:
                                memcpy@plt(x24, x1, x22);
                                loc_d707d8:
                                *(uint8_t*)((char*)(x24) + x22) = 0;
                                int64_t prev_x19_24 = x19;
                                x19 = (int64_t)(x23);
                                x25 = (int64_t)(x21);
                                x26 = (int64_t)(prev_x19_24);
                            }
                            sub_d7104c(x24, &local_d0, /* sret_x8= */ &local_e8);
                            x21 = (int64_t)(x24);
                            if (((local_d0) & 1) != 0) {
                                operator_delete@plt(local_e0);
                            }
                            auto call_27_1 = sub_5d8abc(&local_e8);
                            if (((call_27_1) & 1) != 0) {
                                auto call_28_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                                RtObjectIdMgr_LookupHandle_0x14f39cc(call_28_1, &local_e8, /* sret_x8= */ &local_110);
                                auto call_28_3 = RtWeakPtr_IsNull_0x14d926c(&local_110);
                                x22 = (int64_t)(call_28_1);
                                if (((call_28_3) & 1) != 0) goto loc_d708bc;
                                auto call_29_1 = RtWeakPtr_GetTableId_0x14d9178(&local_110);
                                auto call_29_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_29_1)));
                                x0 = (int64_t)(call_29_2);
                                if (x0 == 0) goto loc_d708bc;
                                auto call_30_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_110);
                                x22 = (int64_t)(call_30_1);
                                goto loc_d708c0;
                            }
                            x22 = (int64_t)RtWeakPtr_Resolve(&local_f0);
                            auto call_39_2 = sub_6c103c(x22);
                            if ((uint64_t)(call_39_2) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x50))) {
                                x22 = (int64_t)RtWeakPtr_Resolve(&local_f0);
                                if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x198))) == 0) {
                                    x22 = (int64_t)RtWeakPtr_Resolve(&local_f0);
                                    auto vcall_63_2 = x22->vfunc_8();
                                    if (((vcall_63_2) & 1) != 0) {
                                        x22 = (int64_t)RtWeakPtr_Resolve(&local_f0);
                                        auto vcall_68_2 = x22->vfunc_11();
                                        if (((vcall_68_2) & 1) != 0) {
                                            auto call_69_1 = sub_8bf6fc();
                                            sub_124cc90(call_69_1, x20);
                                        }
                                        RtWeakPtr_InitNull_0x14d90dc(&local_80);
                                        RtWeakPtr_CopyAssign_0x14d920c(&local_80, &local_f0);
                                        sub_d700b0(x21, &local_80, /* sret_x8= */ &local_88);
                                        RtWeakPtr_Reset_0x14d9154(&local_88);
                                        RtWeakPtr_Reset_0x14d9154(&local_80);
                                        local_70 = 0;
                                        local_60 = 0;
                                        x23 = (int64_t)(x21);
                                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                                            local_70 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                            *(__int128*)(&local_60) = *(__int128*)(x20);
                                        } else {
                                            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                                            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d70e74;
                                            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                            if ((uint64_t)(x22) < (uint64_t)(23)) {
                                                local_60 = (int64_t)(((int32_t)((x22 << 1))));
                                                if (x22 != 0) goto loc_d70c60;
                                                goto loc_d70c6c;
                                            }
                                            local_10 = (int64_t)(x1);
                                            auto call_76_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                                            local_60 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                                            x1 = (int64_t)(local_10);
                                            x24 = (int64_t)(call_76_1);
                                            loc_d70c60:
                                            memcpy@plt(x24, x1, x22);
                                            loc_d70c6c:
                                            *(uint8_t*)((char*)(x24) + x22) = 0;
                                            x23 = (int64_t)(x21);
                                        }
                                        sub_d7104c(x23, &local_60, /* sret_x8= */ &local_78);
                                        x22 = (int64_t)RtWeakPtr_Resolve(&local_78);
                                        *(int32_t*)((char*)(x22) + 0x8) = 1;
                                        RtWeakPtr_Reset_0x14d9154(&local_78);
                                        if (((local_60) & 1) != 0) {
                                            operator_delete@plt(local_70);
                                        }
                                        local_50 = 0;
                                        local_40 = 0;
                                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                                            local_50 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                            *(__int128*)(&local_40) = *(__int128*)(x20);
                                        } else {
                                            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                                            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d70e7c;
                                            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                            if ((uint64_t)(x22) < (uint64_t)(23)) {
                                                local_40 = (int64_t)(((int32_t)((x22 << 1))));
                                                if (x22 != 0) goto loc_d70d74;
                                                goto loc_d70d80;
                                            }
                                            local_10 = (int64_t)(x1);
                                            auto call_91_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                                            local_40 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                                            x1 = (int64_t)(local_10);
                                            x24 = (int64_t)(call_91_1);
                                            loc_d70d74:
                                            memcpy@plt(x24, x1, x22);
                                            loc_d70d80:
                                            *(uint8_t*)((char*)(x24) + x22) = 0;
                                            x23 = (int64_t)(x21);
                                        }
                                        sub_d7104c(x23, &local_40, /* sret_x8= */ &local_58);
                                        x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
                                        *(int64_t*)((char*)(x22) + 0x60) = *(int64_t*)((char*)(x20) + 0x58);
                                        RtWeakPtr_Reset_0x14d9154(&local_58);
                                        if (((local_40) & 1) != 0) goto loc_d70614;
                                    }
                                }
                            }
                            loc_d70e08:
                            RtWeakPtr_Reset_0x14d9154(&local_e8);
                        }
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_f0);
                x27 = (int64_t)((x27 + 8));
            } while (x28 != x27);
        }
        sub_13fd9f4();
        x0 = (int64_t)(local_f8);
        if (x0 != 0) {
            local_100 = (int64_t)(x0);
            auto call_102_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_102_1);
        }
        return x0;
        loc_d70614: // loop header
        x0 = (int64_t)(local_50);
        loc_d70b10:
        operator_delete@plt(x0);
        goto loc_d70e08;
        loc_d708bc:
        x22 = 0;
        loc_d708c0:
        RtWeakPtr_Reset_0x14d9154(&local_110);
        if ((uint64_t)(*(int64_t*)((char*)(x22) + 0x28)) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x50))) {
            RtWeakPtr_InitNull_0x14d90dc(&local_c8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_c8, &local_e8);
            sub_d711f4(x21, &local_c8);
            RtWeakPtr_Reset_0x14d9154(&local_c8);
            RtWeakPtr_InitNull_0x14d90dc(&local_b8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_b8, &local_f0);
            sub_d700b0(x21, &local_b8, /* sret_x8= */ &local_c0);
            RtWeakPtr_Reset_0x14d9154(&local_c0);
            RtWeakPtr_Reset_0x14d9154(&local_b8);
            local_a0 = 0;
            local_90 = 0;
            x24 = (int64_t)(x21);
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                local_a0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                *(__int128*)(&local_90) = *(__int128*)(x20);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d70e6c;
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_90 = (int64_t)(((int32_t)((x22 << 1))));
                    if (x22 != 0) goto loc_d70a78;
                    goto loc_d70a88;
                }
                auto call_52_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_90 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_52_1);
                x24 = (int64_t)(x21);
                loc_d70a78:
                memcpy@plt(x23, x20, x22);
                loc_d70a88:
                *(uint8_t*)((char*)(x23) + x22) = 0;
            }
            sub_d7104c(x24, &local_90, /* sret_x8= */ &local_b0);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_b0);
            *(int32_t*)((char*)(x20) + 0x8) = 1;
            RtWeakPtr_Reset_0x14d9154(&local_b0);
            if (((local_90) & 1) != 0) {
                x0 = (int64_t)(local_a0);
                goto loc_d70b10;
            }
        }
        goto loc_d70e08;
        loc_d70e6c:
        throw_length_error_0x5ac64c(&local_90);
        loc_d70e74:
        throw_length_error_0x5ac64c(&local_60);
        loc_d70e7c:
        throw_length_error_0x5ac64c(&local_40);
        loc_d70e84:
        throw_length_error_0x5ac64c(&local_d0);
        // 0xd7058c..0xd7104c: 688 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 166 basic blocks (29 unwind)
    }

    // helper @ 0xd711f4 (744 bytes, 186 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d711f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x20) + 0x28) != *(int64_t*)((char*)(x20) + 0x20)) {
            loc_d7122c: // loop header
            auto call_1_1 = sub_5ab660(x21, arg1);
            if (((call_1_1) & 1) == 0) {
                x21 = (int64_t)((x21 + 8));
                if (x24 != x21) goto loc_d7122c;
            }
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        }
        if (x24 != x21) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x24 != x21) {
                loc_d71260: // loop header
                auto call_6_1 = sub_5ab660(x21, arg1);
                if (((call_6_1) & 1) == 0) {
                    x21 = (int64_t)((x21 + 8));
                    if (x24 != x21) goto loc_d71260;
                }
                if (x24 != x21) {
                    x22 = (int64_t)((x21 + 8));
                    if (x22 != x24) {
                        do {
                            auto call_10_1 = sub_5ab660(x22, arg1);
                            if (((call_10_1) & 1) == 0) {
                                sub_14d91c8(x21, x22);
                                x21 = (int64_t)((x21 + 8));
                            }
                            x22 = (int64_t)((x22 + 8));
                        } while (x24 != x22);
                    }
                }
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x21 != x22) {
                x8 = (int64_t)((x22 - x21));
                if ((x21 + x8) != x22) {
                    x22 = (int64_t)((x22 - (((int64_t)(x8) >> 3) << 3)));
                    x24 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                    do {
                        sub_14d91c8(x21, (x21 + x24));
                        x21 = (int64_t)((x21 + 8));
                    } while (x22 != x21);
                    x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                }
                if (x22 != x21) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x22 - 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x21 != x22);
                }
                *(int64_t*)((char*)(arg0) + 0x28) = x21;
            }
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x24 != x21) {
            loc_d7132c: // loop header
            auto call_22_1 = sub_5ab660(x21, arg1);
            if (((call_22_1) & 1) == 0) {
                x21 = (int64_t)((x21 + 8));
                if (x24 != x21) goto loc_d7132c;
            }
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        if (x24 != x21) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x21) {
                loc_d71360: // loop header
                auto call_27_1 = sub_5ab660(x21, arg1);
                if (((call_27_1) & 1) == 0) {
                    x21 = (int64_t)((x21 + 8));
                    if (x24 != x21) goto loc_d71360;
                }
                if (x24 != x21) {
                    x22 = (int64_t)((x21 + 8));
                    if (x22 != x24) {
                        do {
                            auto call_31_1 = sub_5ab660(x22, arg1);
                            if (((call_31_1) & 1) == 0) {
                                sub_14d91c8(x21, x22);
                                x21 = (int64_t)((x21 + 8));
                            }
                            x22 = (int64_t)((x22 + 8));
                        } while (x24 != x22);
                    }
                }
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x21 != x22) {
                x8 = (int64_t)((x22 - x21));
                if ((x21 + x8) != x22) {
                    x22 = (int64_t)((x22 - (((int64_t)(x8) >> 3) << 3)));
                    x24 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                    do {
                        sub_14d91c8(x21, (x21 + x24));
                        x21 = (int64_t)((x21 + 8));
                    } while (x22 != x21);
                    x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
                if (x22 != x21) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x22 - 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x21 != x22);
                }
                *(int64_t*)((char*)(arg0) + 0x10) = x21;
            }
        }
        sub_9535b4(*(int64_t*)(0x2593760));
        auto call_42_2 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_42_2);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_47_2 = sub_1315930(x19);
            x0 = (int64_t)(call_47_2);
        }
        return x0;
        // 0xd711f4..0xd714dc: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 52 basic blocks (1 unwind)
    }

    // helper @ 0xd714dc (392 bytes, 98 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d714dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa0))) != 0) {
            auto call_1_1 = sub_d6fb2c(0);
            if (((call_1_1) & 1) != 0) {
                if (*(int64_t*)(&g_data_0x256b650) == 0) {
                    auto call_3_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(x20) + 0x650) = call_3_1;
                    *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x38) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                    *(int64_t*)(call_3_1) = &vtable_PlayerSegmentationFilter;
                    *(uint8_t*)((char*)(call_3_1) + 0x8) = 1;
                }
                sub_778bac();
                *(uint8_t*)((char*)(arg0) + 0xa0) = 0;
                auto call_4_2 = sub_75c2b8();
                std::string sso_0 = "EnableScheduledQuests";
                auto call_4_3 = sub_75c7c0(call_4_2, sp);
                if (((call_4_3) & 1) != 0) {
                    auto call_5_1 = sub_d6fc98();
                    x20 = (int64_t)(((int32_t)(call_5_1)));
                    if ((((int32_t)x20) & 1) != 0) goto loc_d715d4;
                    sub_12696c0(sp);
                    sub_12696c4(sp);
                    goto loc_d715d4;
                }
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                loc_d715d4:
                sub_d7058c(arg0);
                sub_119be98(sp);
                sub_119bf9c(sp);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                *(uint8_t*)((char*)(arg0) + 0xa1) = 1;
            }
        }
        auto call_14_1 = sub_d6f728(arg0);
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0xd714dc..0xd71664: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0xd77ee8 (516 bytes, 129 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d77ee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x0) + 0x20) != *(int64_t*)((char*)(x0) + 0x28)) {
            do {
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                auto call_5_2 = sub_d72814(x23);
                x0 = (int64_t)(call_5_2);
                if (((int32_t)(x0)) == ((int32_t)x22)) {
                    x23 = (int64_t)RtWeakPtr_Resolve(x21);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(*(int32_t*)((char*)(x23) + 0x8))) < ((int32_t)x20)) {
                        x23 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if (x23 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                            RtWeakPtr_InitNull_0x14d90dc(x23);
                            auto call_12_2 = RtWeakPtr_CopyAssign_0x14d920c(x23, x21);
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                            x0 = (int64_t)(call_12_2);
                        } else {
                            auto call_13_1 = sub_5daff8(sret_x8, x21);
                            x0 = (int64_t)(call_13_1);
                        }
                    }
                }
                x21 = (int64_t)((x21 + 8));
            } while (x25 != x21);
        }
        return x0;
        // 0xd77ee8..0xd780ec: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0xdcdc18 (776 bytes, 194 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcdc18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0;
        auto call_0_1 = sub_dcdf20(/* sret_x8= */ &local_30);
        local_20 = 0;
        local_10 = 0;
        auto v0_2 = ((((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) == 0) ? arg1 : &local_30);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(v0_2);
        x20 = (int64_t)(&local_30);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_dcde28;
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_10 | 1));
                if (x19 != 0) goto loc_dcdcdc;
                goto loc_dcdcec;
            }
            auto call_6_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_6_1);
            loc_dcdcdc:
            auto call_7_1 = memcpy@plt(x21, x20, x19);
            x0 = (int64_t)(call_7_1);
            loc_dcdcec:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        sub_dce008(x0, &local_10, /* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_90);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_88);
                goto loc_dcddac;
            }
            x0 = (int64_t)(x20);
            loc_dcddac:
            operator_delete@plt(x0);
        }
        if (((local_70) & 1) == 0) {
            if (((local_50) & 1) != 0) goto loc_dcde10;
            loc_dcddc4: // loop header
            if (((local_30) & 1) != 0) {
                loc_dcddcc: // loop header
                operator_delete@plt(local_40);
            }
            loc_dcddd4: // loop header
            return x19;
        }
        operator_delete@plt(local_80);
        if (((local_50) & 1) == 0) goto loc_dcddc4;
        loc_dcde10:
        operator_delete@plt(local_60);
        if (((local_30) & 1) != 0) goto loc_dcddcc;
        goto loc_dcddd4;
        loc_dcde28:
        throw_length_error_0x5ac64c(&local_10);
        // 0xdcdc18..0xdcdf20: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 59 basic blocks (4 unwind)
    }

    // helper @ 0x105cd0c (484 bytes, 121 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105cd0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_20 = 0, local_8 = 0;
        sub_105cc38(arg0, 1, /* sret_x8= */ sret_x8);
        auto call_0_2 = sub_5d8abc(sret_x8);
        x20 = (int64_t)(arg0);
        if (((call_0_2) & 1) == 0) {
            x21 = (int64_t)(*(int64_t*)(0x2574500));
            x23 = 0x2574500;
            x24 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2574500)) + 0x1e0));
            x25 = (int64_t)(*(int32_t*)(0x2574508));
            if (((int32_t)(x25)) != 0) {
                *(int32_t*)((char*)(x21) + 0x1e0) = ((int32_t)x25);
            }
            auto call_3_1 = sub_1640d3c();
            auto call_3_2 = sub_1644e7c(x21, call_3_1, arg0);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            x20 = (int64_t)(call_3_2);
            if (x20 != 0) {
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 32));
            }
            if (((int32_t)x25) != 0) {
                *(int32_t*)((char*)(*(int64_t*)(x23)) + 0x1e0) = ((int32_t)x24);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_8);
            sub_14d91c8(sret_x8, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        auto call_8_1 = sub_5d8abc(sret_x8);
        x0 = (int64_t)(call_8_1);
        if (((x0) & 1) == 0) {
            std::string sso_8 = "IMAGE_MISSING_IMAGE";
            sub_105cc38(&sso_8, 0, /* sret_x8= */ &local_20);
            sub_14d91c8(sret_x8, &local_20);
            auto call_9_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_9_3);
        }
        return x0;
        // 0x105cd0c..0x105cef0: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (5 unwind)
    }

    // helper @ 0x10955c0 (184 bytes, 46 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10955c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        sub_14cbe14(arg0);
        *(uint16_t*)((char*)(arg0) + 0xb6) = 0;
        *(uint8_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)(arg0) = &vtable_GameAssetWidget;
        sub_153bc90((arg0 + 188), 1);
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int32_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        auto call_0_3 = sub_153bc90(&local_8, 1);
        *(__int128*)((arg0 + 188)) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x10955c0..0x1095678: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x10dc9b4 (748 bytes, 187 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dc9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_8 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIDialog;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_PVZ2UIDialog + 808);
        sub_153bb8c((arg0 + 196));
        sub_153bb8c((arg0 + 212));
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((arg0 + 428)) = 0;
        *(int64_t*)((arg0 + 420)) = 0;
        *(int64_t*)((arg0 + 412)) = 0;
        *(int64_t*)((arg0 + 404)) = 0;
        *(int64_t*)((arg0 + 396)) = 0;
        *(int64_t*)((arg0 + 388)) = 0;
        sub_153bb8c((arg0 + 472));
        auto call_0_5 = sub_1674d14();
        *(__int128*)((arg0 + 488)) = *(__int128*)(((((call_0_5) & 1) != 0) ? g_data_0x258aba0 : g_data_0x258abd0));
        double fv0_6 = *(__int128*)((char*)(((((call_0_5) & 1) != 0) ? g_data_0x258aba0 : g_data_0x258abd0)) + 0x20);
        *(__int128*)((char*)((arg0 + 488)) + 0x20) = fv0_6;
        double fv0_7 = *(__int128*)((char*)(((((call_0_5) & 1) != 0) ? g_data_0x258aba0 : g_data_0x258abd0)) + 0x10);
        *(__int128*)((char*)((arg0 + 488)) + 0x10) = fv0_7;
        auto call_0_8 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((arg0 + 488)));
        *(int32_t*)((char*)(arg0) + 0x1e8) = ((int32_t)(call_0_8));
        auto call_0_9 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg0) + 0x1ec));
        *(int32_t*)((char*)(arg0) + 0x1ec) = ((int32_t)(call_0_9));
        auto call_0_10 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg0) + 0x1f0));
        *(int32_t*)((char*)(arg0) + 0x1f0) = ((int32_t)(call_0_10));
        auto call_0_11 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg0) + 0x1f8));
        *(int32_t*)((char*)(arg0) + 0x1f8) = ((int32_t)(call_0_11));
        auto call_0_12 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg0) + 0x1fc));
        *(int32_t*)((char*)(arg0) + 0x1fc) = ((int32_t)(call_0_12));
        auto call_0_13 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg0) + 0x200));
        *(int32_t*)((char*)(arg0) + 0x200) = ((int32_t)(call_0_13));
        auto call_0_14 = sub_78dc64(*(int64_t*)(0x2575a08));
        sub_153bc90(&local_8, 1);
        *(int64_t*)((char*)(arg0) + 0x208) = call_0_14;
        *(__int128*)((arg0 + 212)) = *(__int128*)(&local_8);
        auto call_0_16 = sub_78dc64(*(int64_t*)(0x2575978));
        *(int64_t*)((char*)(arg0) + 0x210) = call_0_16;
        *(__int128*)((arg0 + 196)) = *(__int128*)(0x25758f8);
        *(uint8_t*)((char*)(arg0) + 0xe4) = 1;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int32_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int32_t*)((char*)(arg0) + 0x170) = 1000;
        *(uint16_t*)((char*)(arg0) + 0x180) = 0;
        auto call_0_17 = sub_5d7904(g_data_0x258aa08);
        *(int32_t*)((char*)(arg0) + 0x178) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int32_t*)((char*)(arg0) + 0x17c) = ((int32_t)(*(int32_t*)((char*)(call_0_17) + 0x4c)));
        auto call_0_18 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        *(int32_t*)((char*)(arg0) + 0x1b4) = ((int32_t)((((int32_t)(call_0_18)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f8))))));
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x1fc))); // 0x10dcbac
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x200))); // 0x10dcbb0
        *(float*)((char*)(arg0) + 0x16c) = s0;
        *(float*)((char*)(arg0) + 0x168) = s1;
        *(int32_t*)((char*)(arg0) + 0x174) = 0;
        auto call_0_19 = operator_new@plt(216);
        sub_7da4ac(call_0_19);
        *(int64_t*)((char*)(arg0) + 0xe8) = call_0_19;
        *(int32_t*)((char*)(call_0_19) + 0x60) = 2;
        auto vcall_0_21 = arg0->vfunc_11(call_0_19);
        x0 = (int64_t)(vcall_0_21);
        return x0;
        // 0x10dc9b4..0x10dcca0: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x10dd458 (300 bytes, 75 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dd458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_20 = 0, local_40 = 0, local_c = 0;
        *(__int128*)(&local_c) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)(&local_0) = *(__int128*)((char*)(arg2) + 0x8);
        local_40 = 0;
        auto call_0_1 = operator_new@plt(56);
        *(int64_t*)((char*)(call_0_1) + 0x30) = *(int64_t*)((char*)(arg2) + 0x28);
        *(int64_t*)(call_0_1) = &vtable_std_function_func_Sexy_Delegate0_std_allocator_Sexy_Delegate0_void;
        *(int64_t*)((char*)(call_0_1) + 0x8) = &vtable_Sexy_Delegate0;
        *(__int128*)((char*)(call_0_1) + 0x1c) = *(__int128*)(&local_c);
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)(&local_0);
        local_40 = (int64_t)(call_0_1);
        sub_7da694(*(int64_t*)((char*)(arg0) + 0xe8), arg1, &local_20, (arg0 + 184));
        *(uint8_t*)((char*)(arg0) + 0xe4) = 1;
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_10dd51c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_10dd518;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_10dd518:
        ((auto(*)(...))(x8))(x0);
        loc_10dd51c:
        return arg1;
        // 0x10dd458..0x10dd584: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x10ddbb4 (496 bytes, 124 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ddbb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_30 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(712);
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, g_data_0x1c48058, 0);
        sub_153bc90(&local_8, 1);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_1, ((int32_t)(((int32_t)(arg1)))), (arg0 + 184), &local_30, &local_8, call_0_4);
        *(int64_t*)((char*)(arg0) + 0xf8) = call_0_1;
        x20 = (int64_t)(call_0_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
        }
        sub_5d7904(g_data_0x258ab48);
        auto call_2_2 = sub_1523624();
        auto call_2_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 46);
        auto v2_4 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_2_2))))) - ((int32_t)(call_2_3)));
        sub_5d7904(g_data_0x258ab48);
        auto call_2_6 = sub_152362c();
        auto call_2_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        sub_5d7904(g_data_0x258ab48);
        auto call_2_9 = sub_1523624();
        sub_5d7904(g_data_0x258ab48);
        auto call_2_11 = sub_152362c();
        x20->vfunc_52(((int32_t)(v2_4)), ((int32_t)((((int32_t)(call_2_7)) - ((int32_t)(((int32_t)(call_2_6))))))), ((int32_t)(((int32_t)(call_2_9)))), ((int32_t)(call_2_11)));
        sub_637758(&local_30, g_data_0x258ab48, 1);
        sub_637758(&local_8, g_data_0x258ab70, 1);
        sub_12ba628(*(int64_t*)((char*)(arg0) + 0xf8), &local_30, &local_8);
        auto vcall_2_16 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xf8));
        *(int64_t*)((char*)(arg0) + 0xf0) = *(int64_t*)((char*)(arg0) + 0xf8);
        x0 = (int64_t)(vcall_2_16);
        return x0;
        // 0x10ddbb4..0x10ddda4: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x10ddda4 (156 bytes, 39 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ddda4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        sub_10ddbb4(arg0);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
        x21 = (int64_t)((arg0 + 256));
        if (x21 != x0) {
            if (x0 == 0) goto loc_10dddec;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_10ddde8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_10ddde8:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_10dddec:
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x8 != 0) {
            if (arg2 == x8) goto loc_10dde14;
            *(int64_t*)((char*)(arg0) + 0x120) = x8;
            *(int64_t*)((char*)(arg2) + 0x20) = 0;
            goto loc_10dde2c;
        }
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        loc_10dde2c:
        return x0;
        loc_10dde14:
        *(int64_t*)((char*)(arg0) + 0x120) = x21;
        auto vcall_9_1 = ((RtObject*)(*(int64_t*)((char*)(arg2) + 0x20)))->vfunc_3(x21);
        x0 = (int64_t)(vcall_9_1);
        goto loc_10dde2c;
        // 0x10ddda4..0x10dde40: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x10de0a0 (56 bytes, 14 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10de0a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = arg0->vfunc_11();
        *(int64_t*)((char*)(arg0) + 0x130) = arg1;
        *(uint8_t*)((char*)(arg0) + 0xe4) = 1;
        return vcall_0_1;
        // 0x10de0a0..0x10de0d8: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x118397c (168 bytes, 42 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118397c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xba))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) == 0) {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x6380f8);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_2_1);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(*(int64_t*)(vcall_2_1));
                x22 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_3_1 = x21->vfunc_5(0);
                        x0 = (int64_t)(vcall_3_1);
                        x21 = (int64_t)((x21 + 48));
                    } while (x22 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_6_1 = sub_96c98c(x20);
                    x0 = (int64_t)(call_6_1);
                }
            }
            *(uint8_t*)((char*)(arg0) + 0xba) = 0;
        }
        return x0;
        // 0x118397c..0x1183a24: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x119be98 (260 bytes, 65 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119be98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_d6f850(arg0);
        x20 = (int64_t)RtWeakPtr_Resolve((call_0_1 + 136));
        *(int64_t*)(arg0) = x20;
        auto call_4_3 = sub_d6f850();
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = call_4_3;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x119be98..0x119bf9c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x119bf9c (828 bytes, 207 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119bf9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_d6fc98(arg0);
        auto call_0_2 = sub_ce4214();
        local_30 = 0;
        sub_119c2d8(&local_18, (*(int64_t*)((char*)(arg0) + 0x8) + 40));
        auto call_0_4 = sub_119c3d0(local_18, local_20);
        x0 = (int64_t)(call_0_4);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x21 = (int64_t)(((int32_t)(call_0_2)));
        if (x22 == x25) {
        } else {
            loc_119c014:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x60)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x60))) >> 1) : *(int64_t*)((char*)((x22 + 0x60)) + 0x8));
            x23 = (int64_t)((x22 + 0x60));
            if (v3_1 != 0) {
                auto call_4_1 = sub_75c2b8();
                auto call_4_2 = sub_75c7c0(call_4_1, x23);
                x0 = (int64_t)(call_4_2);
                if (((x0) & 1) == 0) goto loc_119c008;
            }
            if ((((int32_t)x20) & 1) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x59))) == 0) goto loc_119c008;
            }
            if ((((int32_t)x21) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x5a))) == 0) goto loc_119c008;
            }
            sub_119c648(x19, x22);
            auto call_9_2 = sub_d6e584();
            auto call_9_3 = sub_d774cc(call_9_2, (x22 + 56), /* sret_x8= */ sp);
            x0 = (int64_t)(call_9_3);
            x23 = (int64_t)(((uint64_t)((local_8 - local_0)) >> 3));
            x26 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x58))) != 0) {
                auto call_10_1 = sub_d6e584();
                auto v10_2 = (((int32_t)x23) - ((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_10_1) + 0x10) - *(int64_t*)((char*)(call_10_1) + 0x8))) >> 3))));
                auto v10_3 = ((((int32_t)((((int32_t)(v10_2)) + ((int32_t)x26)))) < ((int32_t)(*(int32_t*)((char*)(x22) + 0x54)))) ? ((int32_t)(*(int32_t*)((char*)(x22) + 0x54))) : ((int32_t)((((int32_t)(v10_2)) + ((int32_t)x26)))));
                x0 = (int64_t)(call_10_1);
                x26 = (int64_t)(v10_3);
            }
            x2 = (int64_t)((((int32_t)x26) - ((int32_t)x23)));
            if (((int32_t)(x2)) >= 1) {
                auto call_12_1 = sub_119c9ac(x19, x22, x2, &local_30, 0);
                x0 = (int64_t)(call_12_1);
            }
            if (x26 == 0) goto loc_119c008;
            if (x23 != x26) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x23 = (int64_t)((x23 - 8));
                } while (x26 != x23);
                x0 = (int64_t)(local_0);
                goto loc_119c104;
            }
            x0 = (int64_t)(x26);
            loc_119c104:
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
            goto loc_119c008;
        }
        do {
            if (x20 != x21) {
                do {
                    auto call_20_1 = sub_740c14(*(int64_t*)(x19), x20);
                    x0 = (int64_t)(call_20_1);
                    x20 = (int64_t)((x20 + 40));
                } while (x21 != x20);
            }
            if (x20 != 0) {
                if (x19 != x20) {
                    do {
                        ((RtObject*)((x19 - 0x78)))->vfunc_2();
                        x19 = (int64_t)((x19 - 0x78));
                    } while (x20 != x19);
                    x0 = (int64_t)(local_18);
                    goto loc_119c16c;
                }
                x0 = (int64_t)(x20);
                loc_119c16c:
                auto call_26_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_26_1);
            }
            if (x20 != 0) {
                if (x19 != x20) {
                    do {
                        ((RtObject*)((x19 - 0x28)))->vfunc_2();
                        x19 = (int64_t)((x19 - 0x28));
                    } while (x20 != x19);
                    x0 = (int64_t)(local_30);
                    goto loc_119c1ac;
                }
                x0 = (int64_t)(x20);
                loc_119c1ac:
                auto call_32_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_32_1);
            }
            return x0;
            loc_119c008: // loop header
            x22 = (int64_t)((x22 + 120));
        } while (x22 == x25);
        goto loc_119c014;
        // 0x119bf9c..0x119c2d8: 207 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 35 stack-frame save/restore/adjust; 61 basic blocks (4 unwind)
    }

    // helper @ 0x12696c0 (4 bytes, 1 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12696c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x12696c0..0x12696c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12696c4 (140 bytes, 35 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12696c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574890));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)(call_1_1) = &vtable_EventScheduleSystem;
            *(int64_t*)(&g_data_0x2574890) = call_1_1;
            RtWeakPtr_InitNull_0x14d90dc((call_1_1 + 0x8));
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2574890));
        }
        sub_693d98(x8);
        sub_1269750(arg0);
        return sub_12699e4();
        // 0x12696c4..0x1269750: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x12ba058 (152 bytes, 38 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ba058(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_12ba0d8;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                }
                x22 = (int64_t)((x21 - 168));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x88))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x78));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_12ba0dc;
        }
        return x0;
        loc_12ba0d8:
        x0 = (int64_t)(x20);
        loc_12ba0dc:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x12ba058..0x12ba0f0: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x12ba800 (96 bytes, 24 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ba800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = strlen@plt(arg1);
        sub_5afa28((arg0 + 656), arg1, call_0_1);
        auto call_0_3 = strlen@plt(arg2);
        return sub_5afa28((arg0 + 680), arg2, call_0_3);
        // 0x12ba800..0x12ba860: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12bae4c (40 bytes, 10 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bae4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        *(int32_t*)((char*)(arg0) + 0x254) = ((int32_t)(arg1));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x248));
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            return sub_16517a0(x0, (((uint64_t)(((int32_t)((((int32_t)x1) + 1)))) >= (uint64_t)(3)) ? 1 : (((int32_t)x1) + 1)));
        }
        return x0;
        // 0x12bae4c..0x12bae74: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0x12bf488 (1360 bytes, 340 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bf488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_150 = 0, local_158 = 0, local_160 = 0, local_168 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_90 = 0, local_9c = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        local_24 = (int64_t)(((int32_t)(arg5)));
        local_28 = (int64_t)(arg1);
        auto call_0_1 = operator_new@plt(712);
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        sub_5b5b84(&local_38, g_data_0x1c48058, 0);
        sub_153bc90(&local_c0, 1);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_1, 0, 0, &local_38, &local_c0, call_0_4);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg7);
        x22 = (int64_t)(((int32_t)(arg4)));
        x23 = (int64_t)(local_150);
        x24 = (int64_t)(local_158);
        x25 = (int64_t)(((int32_t)(arg2)));
        x26 = (int64_t)(arg6);
        x27 = (int64_t)(((int32_t)(arg3)));
        x28 = (int64_t)(arg0);
        d8 = (double)(farg0);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        *(int64_t*)((char*)(x19) + 0x1f0) = *(int64_t*)((char*)(arg6) + 0x20);
        *(__int128*)((char*)(x19) + 0x1e0) = *(__int128*)((char*)(arg6) + 0x10);
        *(__int128*)((char*)(x19) + 0x1d0) = *(__int128*)(arg6);
        *(int64_t*)((char*)(x19) + 0x240) = *(int64_t*)((char*)(arg7) + 0x20);
        *(__int128*)((char*)(x19) + 0x230) = *(__int128*)((char*)(arg7) + 0x10);
        *(int32_t*)((char*)(x19) + 0x1a4) = 3;
        *(__int128*)((char*)(x19) + 0x220) = *(__int128*)(arg7);
        auto call_2_1 = sub_16b5470(local_28);
        auto call_2_2 = sub_152362c(x23);
        auto call_2_3 = sub_1523624(x23);
        sub_14a2e4c(arg0, /* sret_x8= */ &local_c0);
        auto call_2_5 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x24));
        float fv2_6 = (((call_2_1 / ((float)((int32_t)(((int32_t)(((int32_t)(call_2_2)))))))) * s8) * ((float)((int32_t)(((int32_t)(((int32_t)(call_2_3))))))));
        x9 = (int64_t)(&local_c0);
        x20 = (int64_t)(((int32_t)(call_2_5)));
        x21 = (int64_t)(((int32_t)x25));
        x23 = (int64_t)(((int32_t)(fv2_6)));
        x28 = (int64_t)(local_24);
        s8 = (float)(((call_2_1 / ((float)((int32_t)(((int32_t)(((int32_t)(call_2_2)))))))) * s8));
        if (x21 != ((int32_t)x27)) {
            local_a0 = 0;
            local_b0 = 0;
            if (((local_c0) & 1) == 0) {
                local_b0 = (int64_t)(local_d0);
                *(__int128*)(&local_a0) = *(__int128*)(x9);
            } else {
                sub_5b5b84(&local_a0, local_d0, local_c8);
            }
            auto call_6_1 = sub_16b5150(local_28, &local_a0);
            x20 = (int64_t)((((int32_t)x20) + ((int32_t)x23)));
            x21 = (int64_t)(((int32_t)(call_6_1)));
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            auto v8_1 = ((((int32_t)((((int32_t)x20) + ((int32_t)x21)))) < ((int32_t)x27)) ? ((int32_t)((((int32_t)x20) + ((int32_t)x21)))) : ((int32_t)x27));
            x9 = (int64_t)(&local_c0);
            x21 = (int64_t)(((((int32_t)((((int32_t)x20) + ((int32_t)x21)))) > ((int32_t)x25)) ? ((int32_t)(v8_1)) : ((int32_t)x25)));
        }
        local_9c = 0;
        local_90 = 0;
        local_80 = 0;
        if (((local_c0) & 1) == 0) {
            local_90 = (int64_t)(local_d0);
            *(__int128*)(&local_80) = *(__int128*)(x9);
        } else {
            sub_5b5b84(&local_80, local_d0, local_c8);
        }
        auto call_12_1 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x24));
        sub_16b4688(local_28, &local_80, (((int32_t)((((int32_t)x21) - ((int32_t)x23)))) - ((int32_t)(call_12_1))), &local_9c);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        local_70 = 0;
        local_78 = 0;
        auto call_14_1 = sub_637920(arg6);
        auto call_14_2 = sub_16b5470(local_28);
        auto v14_3 = ((((int32_t)(((int32_t)(call_14_1)))) < ((int32_t)((((int32_t)((((int32_t)x28) << 1))) + ((int32_t)(((int32_t)(call_14_2)))))))) ? ((int32_t)((((int32_t)((((int32_t)x28) << 1))) + ((int32_t)(((int32_t)(call_14_2))))))) : ((int32_t)(((int32_t)(call_14_1)))));
        auto call_14_4 = sub_152362c(local_18);
        x0 = (int64_t)(*(int64_t*)(0x25a4618));
        x20 = (int64_t)(((int32_t)(call_14_4)));
        x21 = (int64_t)(local_9c);
        x26 = (int64_t)(v14_3);
        x27 = (int64_t)((((int32_t)x28) << 1));
        if (((int32_t)(local_160)) != -1) {
            auto call_15_1 = sub_6d0e74(x0, ((int32_t)x24));
            auto v15_2 = (((int32_t)((((int32_t)((((int32_t)x21) + ((int32_t)x23)))) + ((int32_t)(call_15_1))))) + (((int32_t)x22) << 1));
            auto v15_3 = ((((int32_t)(((((int32_t)(v15_2)) > ((int32_t)x25)) ? ((int32_t)(v15_2)) : ((int32_t)x25)))) >= 0) ? ((int32_t)(((((int32_t)(v15_2)) > ((int32_t)x25)) ? ((int32_t)(v15_2)) : ((int32_t)x25)))) : (((int32_t)(((((int32_t)(v15_2)) > ((int32_t)x25)) ? ((int32_t)(v15_2)) : ((int32_t)x25)))) + 1));
            auto v15_4 = (((int32_t)(((int32_t)(((int32_t)(v15_3))) >> 1))) - ((int32_t)(((int32_t)(((((int32_t)(v15_2)) >= 0) ? ((int32_t)(v15_2)) : (((int32_t)(v15_2)) + 1))))) >> 1));
            x21 = (int64_t)((((int32_t)((((int32_t)x21) + ((int32_t)x23)))) + ((int32_t)(call_15_1))));
            x22 = (int64_t)(((((int32_t)(v15_4)) > ((int32_t)x22)) ? ((int32_t)(v15_4)) : ((int32_t)x22)));
            x25 = (int64_t)(((((int32_t)(v15_2)) > ((int32_t)x25)) ? ((int32_t)(v15_2)) : ((int32_t)x25)));
        } else {
            auto call_16_1 = sub_6d0e74(x0, ((int32_t)x24));
            auto v16_2 = (((int32_t)((((int32_t)((((int32_t)x21) + ((int32_t)x23)))) + ((int32_t)(call_16_1))))) + (((int32_t)x22) << 1));
            x21 = (int64_t)((((int32_t)((((int32_t)x21) + ((int32_t)x23)))) + ((int32_t)(call_16_1))));
            x25 = (int64_t)(v16_2);
        }
        int64_t prev_x20_17 = x20;
        x20 = (int64_t)((((int32_t)x26) - ((int32_t)x27)));
        x28 = (int64_t)(((int32_t)((s8 * ((float)((int32_t)prev_x20_17))))));
        if (((int32_t)(local_168)) != -1) {
            auto call_18_1 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x24));
            float fv18_2 = ((((float)((int32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x28))))))) * 0.5f) + ((float)((int32_t)(((int32_t)(local_24))))));
            local_70 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(local_9c)) + ((int32_t)x22)))) + ((int32_t)(call_18_1))))));
            local_74 = (int64_t)(((int32_t)(((int32_t)(fv18_2)))));
            local_78 = (int64_t)(((int32_t)x23));
            local_7c = (int64_t)(((int32_t)x28));
            x8 = (int64_t)(((int32_t)x22));
            x24 = (int64_t)(local_24);
            x27 = (int64_t)(local_9c);
        } else {
            local_70 = (int64_t)(((int32_t)x22));
            float fv19_1 = ((((float)((int32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x28))))))) * 0.5f) + ((float)((int32_t)(((int32_t)(local_24))))));
            local_74 = (int64_t)(((int32_t)(((int32_t)(fv19_1)))));
            local_78 = (int64_t)(((int32_t)x23));
            local_7c = (int64_t)(((int32_t)x28));
            auto call_19_2 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x24), fv19_1, (((float)((int32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x28))))))) * 0.5f), ((float)((int32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x28))))))));
            x8 = (int64_t)((((int32_t)((((int32_t)x22) + ((int32_t)x23)))) + ((int32_t)(call_19_2))));
            x24 = (int64_t)(local_24);
            x27 = (int64_t)(local_9c);
        }
        local_60 = (int64_t)(((int32_t)x8));
        sub_12bb13c(x19, &local_c0, &local_60, -1);
        sub_63773c(&local_38, local_18, 2);
        sub_12ba664(x19, &local_38, &local_70);
        *(int32_t*)((char*)(x19) + 0x258) = ((int32_t)x22);
        *(int32_t*)((char*)(x19) + 0x25c) = ((int32_t)x24);
        *(int32_t*)((char*)(x19) + 0x260) = ((int32_t)x21);
        *(int32_t*)((char*)(x19) + 0x264) = ((int32_t)x20);
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x248));
        x23 = (int64_t)(((int32_t)x24));
        if (x0 != 0) {
            local_38 = (int64_t)(((int32_t)x22));
            local_40 = (int64_t)(((int32_t)x21));
            sub_1651700(x0, &local_38);
        }
        x19->vfunc_52(0, 0, ((int32_t)x25), ((int32_t)x26));
        x19->vfunc_95(local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        return x19;
        // 0x12bf488..0x12bf9d8: 340 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 51 basic blocks (13 unwind)
    }

    // helper @ 0x12c00a0 (236 bytes, 59 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c00a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_28 = 0, local_50 = 0;
        sub_63773c(&local_50, arg5, 3);
        sub_63773c(&local_28, arg6, 3);
        auto call_0_3 = sub_5e7aa4(g_data_0x258faa0);
        auto call_0_4 = sub_12bf488(arg0, arg7, ((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))), ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))), &local_50, 0.95f);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x12c00a0..0x12c018c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14829e8 (148 bytes, 37 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14829e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1babde0) /* rodata 0x1babde0: i32x4={16, 0, 1, 0} */;
        auto call_0_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x145e8e8, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x14829e8..0x1482a7c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16517a0 (16 bytes, 4 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16517a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (*(int64_t*)((char*)(x0) + 0xc0) != 0) {
            *(int32_t*)((char*)(x8) + 0x38) = ((int32_t)x1);
        }
        return x0;
        // 0x16517a0..0x16517b0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x165d8c0 (208 bytes, 52 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165d8c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(((int32_t)(arg1))));
        *(uint8_t*)((char*)(arg0) + 0x64) = 1;
        *(int64_t*)(arg0) = &vtable_Sexy_ButtonWidget;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(uint16_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0xdc) = 0;
        *(int32_t*)((char*)(arg0) + 0xe4) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = arg2;
        *(__int128*)((char*)(arg0) + 0x170) = 0.0;
        *(__int128*)((char*)(arg0) + 0xf0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x100) = 0.0;
        *(__int128*)((char*)(arg0) + 0x110) = 0.0;
        *(__int128*)((char*)(arg0) + 0x120) = 0.0;
        *(__int128*)((char*)(arg0) + 0xcc) = 0.0;
        *(__int128*)((char*)(arg0) + 0xbc) = 0.0;
        *(__int128*)((arg0 + 344)) = 0.0;
        *(__int128*)((arg0 + 328)) = 0.0;
        auto call_0_2 = Sexy_Widget_vfunc_45_0x14cc084(arg0, g_data_0x2555588, 6);
        *(int32_t*)((char*)(arg0) + 0x140) = -1;
        return call_0_2;
        // 0x165d8c0..0x165d990: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x16b8ba8 (284 bytes, 71 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b8ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(96);
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_PrimeText_PotentialText;
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        sub_153bb8c((call_0_1 + 64));
        *(int32_t*)((char*)(call_0_1) + 0x5c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x8) = arg0;
        *(float*)((char*)(call_0_1) + 0x54) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x58) = 1.0f;
        *(int32_t*)((char*)(call_0_1) + 0x30) = ((int32_t)(((int32_t)(farg2))));
        *(int32_t*)((char*)(call_0_1) + 0x34) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x28) = ((int32_t)(((int32_t)(farg0))));
        *(int32_t*)((char*)(call_0_1) + 0x2c) = ((int32_t)(((int32_t)(farg1))));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)((call_0_1 + 0x10));
        x24 = (int64_t)((call_0_1 + 64));
        if ((x19 + 0x10) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5ba964(x23, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v1_1);
        }
        *(int32_t*)((char*)(x19) + 0x38) = ((int32_t)x21);
        *(__int128*)(x24) = *(__int128*)(arg3);
        *(int32_t*)((char*)(x19) + 0x5c) = 2;
        return x19;
        // 0x16b8ba8..0x16b8cc4: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (93 slots of 0x2378db0) ---
    //   [0] 0x5d64bc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5d6560  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5d69cc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x5d6f64  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x5d7be0  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x5d7290  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x5daf1c  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [78] 0x5d8e44  own implementation (rendered above); introduced by Sexy::Widget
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
    //   [92] 0x5d7c44  own implementation (rendered above); introduced by WorldMap_PinataHuntBar
};
