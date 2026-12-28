// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZ2UILevelUpgradeDialog | VTable: 0x24c73b8 (119 virtual slots) | type_info 0x24c7770 | sizeof: 0x278 (632 bytes)
// C++ name: PVZ2UILevelUpgradeDialog
// Inheritance (RTTI primary bases): PVZ2UILevelUpgradeDialog -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class PVZ2UILevelUpgradeDialog : public Sexy_Widget {
public:
    // Member Fields (32 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    int32_t i32_b8; // +0xb8
    int64_t ptr_f8; // +0xf8
    int64_t ptr_108; // +0x108
    int64_t ptr_118; // +0x118
    uint8_t u8_150; // +0x150
    int64_t ptr_160; // +0x160
    int64_t ptr_170; // +0x170
    int64_t ptr_190; // +0x190
    int32_t i32_1b0; // +0x1b0
    float f32_1b4; // +0x1b4
    int32_t i32_1b8; // +0x1b8
    int64_t ptr_1c0; // +0x1c0
    int64_t ptr_1c8; // +0x1c8
    int64_t ptr_1d0; // +0x1d0
    int64_t ptr_1d8; // +0x1d8
    int64_t ptr_1e0; // +0x1e0
    int64_t ptr_1f8; // +0x1f8
    int64_t ptr_200; // +0x200
    int64_t ptr_208; // +0x208
    int64_t ptr_210; // +0x210
    uint8_t u8_218; // +0x218
    int64_t ptr_220; // +0x220
    int64_t ptr_228; // +0x228
    int64_t ptr_230; // +0x230
    int64_t ptr_238; // +0x238
    int32_t i32_248; // +0x248
    int32_t i32_24c; // +0x24c
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_274; // +0x274

    // vtable[0] @ 0x135d1fc (104 bytes, 26 instructions)
    // strings: ["PVZ2UILevelUpgradeDialog"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591950));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591950) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("PVZ2UILevelUpgradeDialog", call_1_2, &PVZ2UILevelUpgradeDialog_construct_0x135d264);
            sub_135d2a4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591950));
        }
        return x0;
        // 0x135d1fc..0x135d264: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x135db74 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x135db74..0x135db7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x135e864 (796 bytes, 199 instructions) - deleting destructor (calls operator delete)
    // strings: ["LevelCommon","LevelEffects","PrizeEffectsCommon","UI_Almanac","UI_Almanac_Gradients","UI_Almanac_StatIcons"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PVZ2UILevelUpgradeDialog;
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 1);
        std::string sso_0 = "LevelCommon";
        sub_94d55c(*(int64_t*)(0x2593760), sp);
        x21 = 0x2593760;
        sso_0 = "LevelEffects";
        sub_94d55c(*(int64_t*)(x21), sp);
        sso_0 = "PrizeEffectsCommon";
        sub_94d55c(*(int64_t*)(x21), sp);
        sso_0 = "UI_Almanac";
        sub_94d55c(*(int64_t*)(x21), sp);
        sso_0 = "UI_Almanac_Gradients";
        sub_94d55c(*(int64_t*)(x21), sp);
        sso_0 = "UI_Almanac_StatIcons";
        sub_94d55c(*(int64_t*)(x21), sp);
        RtWeakPtr_Reset_0x14d9154((this + 616));
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        x21 = (int64_t)(this->ptr_230);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_238);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_230);
                goto loc_135eac0;
            }
            x0 = (int64_t)(x21);
            loc_135eac0:
            this->ptr_238 = x21;
            operator_delete@plt(x0);
        }
        if (((this->u8_218) & 1) != 0) {
            operator_delete@plt(this->ptr_228);
        }
        x0 = (int64_t)(this->ptr_1c8);
        if (x0 != 0) {
            this->ptr_1d0 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_150) & 1) != 0) {
            operator_delete@plt(this->ptr_160);
        }
        auto call_29_1 = Sexy_Widget_vfunc_2_0x14cbea0(this);
        x0 = (int64_t)(call_29_1);
        return x0;
        // 0x135e864..0x135eb80: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 40 basic blocks (5 unwind)
    }

    // vtable[3] @ 0x135eb80 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZ2UILevelUpgradeDialog_vfunc_2_0x135e864(this);
        return operator_delete@plt(this);
        // 0x135eb80..0x135eba4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x135eba4 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = Sexy_Widget_vfunc_33_0x14cc4f8(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((this + 240));
        x21 = (int64_t)(this->i32_b8);
        do {
            if (this->ptr_108 == 0) {
                if (this->ptr_f8 == 0) {
                    loc_135ebf0:
                    return x0;
                }
            }
            auto vcall_3_1 = ((auto(*)(...))(this->ptr_118))(x20);
            bool cond_3 = (((int32_t)(this->i32_b8)) != ((int32_t)x21));
            x0 = (int64_t)(vcall_3_1);
            x21 = (int64_t)(((int32_t)(this->i32_b8)));
        } while (cond_3);
        goto loc_135ebf0;
        // 0x135eba4..0x135ec00: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x135ec00 (396 bytes, 99 instructions)
    // floats: [3.4028235e+38,0.25,4,1]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d1 = 0.0;
        if (((int32_t)(this->i32_b8)) == 2) {
            nzcv = arm64_fcmp_nzcv(this->f32_1b4, 3.4028235e+38f); // 0x135ec38
            s8 = (float)(this->f32_1b4);
            if (s8 < 3.4028235e+38f) {
                x21 = (int64_t)TimeMgr::GetInstance();
                auto v4_1 = ((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(this->i32_248))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(this->i32_248))))) : (((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(this->i32_248))))) + 1));
                auto v4_2 = ((((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(this->i32_24c))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(this->i32_24c))))) : (((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(this->i32_24c))))) + 1));
                nzcv = arm64_fcmp_nzcv((fminf((((TimeMgr*)(x21))->m_curTime - s8), 0.25f) * 4.0f), 0.0f); // 0x135ecc4
                bool cond_4 = ((fminf((((TimeMgr*)(x21))->m_curTime - s8), 0.25f) * 4.0f) <= 0.0f);
                x8 = (int64_t)(v4_1);
                int64_t prev_x21_4 = x21;
                x21 = (int64_t)(((int32_t)(((int32_t)(v4_2))) >> 1));
                x23 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4));
                s0 = (float)((fminf((*(float*)((char*)(prev_x21_4) + 0x24) - s8), 0.25f) * 4.0f));
                if (!cond_4) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x135ecd4
                    x22 = (int64_t)(((int32_t)(((int32_t)x8)) >> 1));
                    if (s0 >= 1.0f) goto loc_135ed10;
                    auto call_6_1 = sub_7ca638(2);
                    float fv6_2 = ((call_6_1 * ((float)((int32_t)(((int32_t)((((int32_t)x22) - ((int32_t)x23)))))))) + ((float)((int32_t)x23)));
                    x22 = (int64_t)(((int32_t)(fv6_2)));
                    goto loc_135ed10;
                }
                x22 = (int64_t)(((int32_t)x23));
                loc_135ed10:
                ((RtObject*)(this->ptr_170))->vfunc_52(((int32_t)(((int32_t)(((float)((int32_t)x22)))))), ((int32_t)x21), ((float)((int32_t)x22)));
                sub_154e9ac(arg1);
                double fv8_3 = simd_insert_u32(std::bit_cast<float>(((int32_t)(((int32_t)(((float)((int32_t)x22))))))), 1, ((int32_t)x21));
                d1 = (double)(simd_scvtf_2s(fv8_3)); // 0x135ed44
                double fv8_4 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1)));
                *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0));
                *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1));
                ((RtObject*)(this->ptr_170))->vfunc_37(arg1, fv8_4, d1);
                sub_154eb48(arg1);
            }
        }
        return Sexy_Widget_vfunc_37_0x14cc070(this, arg1);
        // 0x135ec00..0x135ed8c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x13616e4 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_170 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x208));
            if (x0 != 0) {
                x0->vfunc_4(1000);
            }
        }
        return 1;
        // 0x13616e4..0x1361718: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x1361718 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1361718..0x136171c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x136171c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x136171c..0x1361720: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x1361720 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1361720..0x1361724: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x1361724 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1361724..0x1361728: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0x1361728 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1361728..0x136172c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[97] @ 0x136172c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x136172c..0x1361730: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x135f01c (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_1360698(this);
        ((RtObject*)(this->ptr_1c0))->vfunc_44(0);
        x20 = (int64_t)(this->ptr_1c8);
        if (this->ptr_1d0 != x20) {
            do {
                ((RtObject*)(*(int64_t*)(x20)))->vfunc_44(0);
                x20 = (int64_t)((x20 + 0x8));
            } while (x20 != this->ptr_1d0);
        }
        auto vcall_2_1 = ((RtObject*)(this->ptr_210))->vfunc_44(0);
        x0 = (int64_t)(vcall_2_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_1b8 = 0x3e800000;
        this->i32_1b4 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x135f01c..0x135f0e0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x135f1a4 (180 bytes, 45 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        nzcv = arm64_fcmp_nzcv(this->f32_1b4, 3.4028235e+38f); // 0x135f1c8
        x0 = (int64_t)(this);
        s0 = (float)(3.4028235e+38f);
        s8 = (float)(this->f32_1b4);
        if (x0->f32_1b4 < s0) {
            nzcv = arm64_fcmp_nzcv(this->f32_1b8, s0); // 0x135f1d4
            s9 = (float)(this->f32_1b8);
            if (s9 < s0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - s8), s9); // 0x135f21c
                if ((((TimeMgr*)(x20))->m_curTime - s8) > s9) {
                    return sub_135e548(this, (((int32_t)(this->i32_b8)) + 1));
                }
            }
        }
        return x0;
        // 0x135f1a4..0x135f258: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[100] @ 0x1361730 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1361730..0x1361734: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[101] @ 0x135f30c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_135f310(this);
        // 0x135f30c..0x135f310: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[102] @ 0x135ff04 (180 bytes, 45 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        nzcv = arm64_fcmp_nzcv(this->f32_1b4, 3.4028235e+38f); // 0x135ff28
        x0 = (int64_t)(this);
        s0 = (float)(3.4028235e+38f);
        s8 = (float)(this->f32_1b4);
        if (x0->f32_1b4 < s0) {
            nzcv = arm64_fcmp_nzcv(this->f32_1b8, s0); // 0x135ff34
            s9 = (float)(this->f32_1b8);
            if (s9 < s0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - s8), s9); // 0x135ff7c
                if ((((TimeMgr*)(x20))->m_curTime - s8) > s9) {
                    return sub_135e548(this, (((int32_t)(this->i32_b8)) + 1));
                }
            }
        }
        return x0;
        // 0x135ff04..0x135ffb8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[103] @ 0x1361734 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1361734..0x1361738: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[104] @ 0x135ffb8 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->i32_1b8 = 0x3f000000;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_1b4 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x135ffb8..0x1360024: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[105] @ 0x1360090 (180 bytes, 45 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_105(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        nzcv = arm64_fcmp_nzcv(this->f32_1b4, 3.4028235e+38f); // 0x13600b4
        x0 = (int64_t)(this);
        s0 = (float)(3.4028235e+38f);
        s8 = (float)(this->f32_1b4);
        if (x0->f32_1b4 < s0) {
            nzcv = arm64_fcmp_nzcv(this->f32_1b8, s0); // 0x13600c0
            s9 = (float)(this->f32_1b8);
            if (s9 < s0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - s8), s9); // 0x1360108
                if ((((TimeMgr*)(x20))->m_curTime - s8) > s9) {
                    return sub_135e548(this, (((int32_t)(this->i32_b8)) + 1));
                }
            }
        }
        return x0;
        // 0x1360090..0x1360144: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[106] @ 0x1361738 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_106(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1361738..0x136173c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[107] @ 0x1360144 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1360148(this);
        // 0x1360144..0x1360148: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[108] @ 0x1360298 (180 bytes, 45 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_108(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        nzcv = arm64_fcmp_nzcv(this->f32_1b4, 3.4028235e+38f); // 0x13602bc
        x0 = (int64_t)(this);
        s0 = (float)(3.4028235e+38f);
        s8 = (float)(this->f32_1b4);
        if (x0->f32_1b4 < s0) {
            nzcv = arm64_fcmp_nzcv(this->f32_1b8, s0); // 0x13602c8
            s9 = (float)(this->f32_1b8);
            if (s9 < s0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - s8), s9); // 0x1360310
                if ((((TimeMgr*)(x20))->m_curTime - s8) > s9) {
                    return sub_135e548(this, (((int32_t)(this->i32_b8)) + 1));
                }
            }
        }
        return x0;
        // 0x1360298..0x136034c: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[109] @ 0x136173c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_109(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x136173c..0x1361740: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[110] @ 0x136034c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_274 = 0;
        return;
        // 0x136034c..0x1360354: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[111] @ 0x1360354 (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_111(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_274)) == 0) {
            local_8 = (int64_t)(&vtable_Sexy_Delegate0);
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x13603f4);
            auto call_1_1 = sub_915554(this->ptr_200, &local_8);
            this->u8_274 = 1;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1360354..0x13603f4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[112] @ 0x1361740 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_112(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1361740..0x1361744: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[113] @ 0x13604bc (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_113(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        ((RtObject*)(this->ptr_1c0))->vfunc_44(1);
        x20 = (int64_t)(this->ptr_1c8);
        if (this->ptr_1d0 != x20) {
            do {
                ((RtObject*)(*(int64_t*)(x20)))->vfunc_44(1);
                x20 = (int64_t)((x20 + 0x8));
            } while (x20 != this->ptr_1d0);
        }
        return ((RtObject*)(this->ptr_210))->vfunc_44(1);
        // 0x13604bc..0x1360528: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[114] @ 0x13605a4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_114(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x13605a4..0x13605a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[115] @ 0x13605a8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_115(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_170);
        if (x0 != 0) {
            return x0->vfunc_44(0);
        }
        return x0;
        // 0x13605a8..0x13605c4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[116] @ 0x13605c4 (212 bytes, 53 instructions)
    // strings: ["Play_UI_PlantLevel_LevelUp_End"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_116(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_190 == 0) {
            if (*(int64_t*)((char*)(x0) + 0x180) == 0) goto loc_13605ec;
        }
        ((RtObject*)((x0 + 376)))->vfunc_52();
        loc_13605ec:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_4_1 = operator_new@plt(72);
            memset@plt(call_4_1, 0, 72);
            *(int64_t*)(call_4_1) = &vtable_AudioMgr;
            *(int64_t*)((call_4_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_4_1;
            *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_4_1) + 0x10) = (call_4_1 + 0x18);
            auto call_4_3 = operator_new@plt(16);
            *(int32_t*)(call_4_3) = 0;
            *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_4_1 + 56)), call_4_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_4_1 + 48)), call_4_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_4_1) + 0x28) = call_4_3;
            *(int64_t*)((char*)(call_4_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        return sub_a38d18(x8, "Play_UI_PlantLevel_LevelUp_End", 0);
        // 0x13605c4..0x1360698: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[117] @ 0x1361744 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_117(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1361744..0x1361748: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[118] @ 0x1361748 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_118(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1361748..0x136174c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b4be4 (264 bytes, 66 instructions, role=helper_d3, classCallers=9)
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

    // helper @ 0x6b2cf8 (984 bytes, 246 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b2cf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s1 = 0.0f;
        sub_14cbe14(arg0);
        *(uint8_t*)((char*)(arg0) + 0xb6) = ((int32_t)((((int32_t)(arg1)) & 1)));
        *(int64_t*)(arg0) = &vtable_PVZ2UIAlmanacStat;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        x20 = (int64_t)((arg0 + 0xb8));
        x24 = (int64_t)(arg2);
        x25 = (int64_t)(((int32_t)(arg4)));
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg2);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_6b2ffc;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x26 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_6b2dc8;
                goto loc_6b2dd8;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xc0) = x21;
            *(int64_t*)((char*)(arg0) + 0xc8) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0xb8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_6_1);
            loc_6b2dc8:
            memcpy@plt(x26, x23, x21);
            loc_6b2dd8:
            *(uint8_t*)((char*)(x26) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x10) = 0;
        x8 = (int64_t)((arg2 + 0x18));
        x21 = (int64_t)((arg0 + 0xd0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x21, *(int64_t*)((char*)(arg2) + 0x28), *(int64_t*)((char*)(arg2) + 0x20));
        }
        *(int64_t*)((arg0 + 0xe8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xe8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xe8)) + 0x10) = 0;
        x8 = (int64_t)((arg2 + 0x30));
        x23 = (int64_t)((arg0 + 0xe8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x23, *(int64_t*)((char*)(arg2) + 0x40), *(int64_t*)((char*)(arg2) + 0x38));
        }
        *(uint16_t*)((char*)(arg0) + 0x100) = 0;
        *(int32_t*)((char*)(arg0) + 0x120) = ((int32_t)x25);
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int32_t*)((char*)(arg0) + 0x104) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x50)));
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(uint8_t*)((char*)(arg0) + 0x130) = 0;
        std::string sso_0 = "UI_Almanac";
        sub_ce4224(sp);
        sso_0 = "UI_Almanac_Gradients";
        sub_ce4224(sp);
        sso_0 = "UI_Almanac_StatIcons";
        sub_ce4224(sp);
        *(int64_t*)((char*)(arg0) + 0x118) = *(int64_t*)((char*)(arg2) + 0x48);
        auto call_21_1 = sub_6b30d0(arg0);
        x0 = (int64_t)(call_21_1);
        if (arg3 != 0) {
            auto call_22_1 = operator_new@plt(8);
            auto call_22_2 = operator_new@plt(288);
            sub_14cbe14(call_22_2);
            *(int32_t*)((char*)(call_22_2) + 0xf8) = 0;
            *(int64_t*)((char*)(call_22_2) + 0xe8) = 0;
            *(int64_t*)((char*)(call_22_2) + 0xf0) = 0;
            *(int64_t*)((char*)(call_22_2) + 0xb8) = 0;
            *(int64_t*)((char*)(call_22_2) + 0xc0) = 0;
            *(int64_t*)(call_22_2) = &vtable_AnimatedProgressBar;
            *(int64_t*)((char*)(call_22_2) + 0xd8) = &vtable_Sexy_Delegate0;
            *(int64_t*)((char*)(call_22_2) + 0xe0) = 0;
            *(int64_t*)(call_22_1) = call_22_2;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg3) + 0x4), -1.0f); // 0x6b2fac
            s1 = (float)(((*(float*)((char*)(arg3) + 0x4) == -1.0f) ? *(float*)(arg3) : *(float*)((char*)(arg3) + 0x4))); // 0x6b2fb0
            auto call_22_4 = sub_1325268(call_22_2, *(float*)(arg3), s1, 1.0f);
            *(int64_t*)((char*)(arg0) + 0x128) = call_22_1;
            x0 = (int64_t)(call_22_4);
        }
        return x0;
        loc_6b2ffc:
        throw_length_error_0x5ac64c(arg0);
        // 0x6b2cf8..0x6b30d0: 246 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 49 basic blocks (7 unwind)
    }

    // helper @ 0x6b30d0 (932 bytes, 233 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b30d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_98 = 0;
        sub_153bb9c(&local_98, ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb6))) == 0) ? g_data_0x256d340 : g_data_0x256d350));
        x1 = (int64_t)(g_data_0x256d3e8);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) == 0) {
        }
        sub_153bb9c(&local_88);
        sub_78dc64(*(int64_t*)(0x2575ab8));
        auto call_2_3 = sub_16b5470();
        auto call_2_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        auto call_2_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        auto call_2_6 = sub_6d0e88(*(int64_t*)(0x25a4618), 5.0f);
        auto vcall_2_7 = arg0->vfunc_93();
        sub_78dc64(*(int64_t*)(0x2575ab8));
        auto call_2_9 = sub_16b5404();
        auto call_2_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        sub_78dc64(*(int64_t*)(0x2575a08));
        auto call_2_12 = sub_16b5470();
        auto call_2_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        auto call_2_14 = operator_new@plt(208);
        auto call_2_15 = sub_78dc64(*(int64_t*)(0x2575ab8));
        s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x118)) + 0x48))); // 0x6b3244
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0x6b3248
        local_60 = 0;
        local_70 = 0;
        local_78 = (int64_t)(((int32_t)(((int32_t)((call_2_6 + s0))))));
        x8 = (int64_t)((arg0 + 0xd0));
        x20 = (int64_t)(((int32_t)(call_2_10)));
        x21 = (int64_t)(((int32_t)(call_2_13)));
        x22 = (int64_t)(call_2_14);
        x24 = (int64_t)(call_2_15);
        x25 = (int64_t)(((int32_t)(((s1 - (call_2_6 + s0)) - vcall_2_7))));
        x26 = (int64_t)(((int32_t)(((float)((int32_t)(((int32_t)((-((int32_t)(((int32_t)(call_2_5)))))))))))));
        x27 = 0x2575a08;
        x28 = (int64_t)(((int32_t)((call_2_6 + s0))));
        d8 = (double)(call_2_9);
        d9 = (double)(call_2_12);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_70 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_60, *(int64_t*)((char*)(arg0) + 0xe0), *(int64_t*)((char*)(arg0) + 0xd8));
        }
        sub_153bb9c(&local_50, &local_98);
        auto call_5_2 = sub_16b8dec(x24, &local_78, &local_60, 0, 1, &local_50);
        sub_1650ea0(x22, call_5_2);
        *(int64_t*)((char*)(arg0) + 0x108) = x22;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_7_1 = operator_new@plt(208);
        auto call_7_2 = sub_78dc64(*(int64_t*)(x27));
        local_20 = 0;
        local_30 = 0;
        local_40 = (int64_t)(((int32_t)x28));
        x8 = (int64_t)((arg0 + 0xe8));
        x22 = (int64_t)(call_7_1);
        x23 = (int64_t)(call_7_2);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg0) + 0xf8), *(int64_t*)((char*)(arg0) + 0xf0));
        }
        sub_153bb9c(&local_10, &local_88);
        auto call_10_2 = sub_16b8dec(x23, &local_40, &local_20, 0, 1, &local_10);
        sub_1650ea0(x22, call_10_2);
        *(int64_t*)((char*)(arg0) + 0x110) = x22;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x108));
        auto vcall_12_2 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x110));
        x0 = (int64_t)(vcall_12_2);
        return x0;
        // 0x6b30d0..0x6b3474: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0x6b3cec (164 bytes, 41 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b3cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_0 = 0, local_28 = 0, local_30 = 0, local_3c = 0, local_c = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        if (x8 != 0) {
            *(__int128*)(&local_c) = *(__int128*)((char*)(x1) + 0x14);
            *(__int128*)(&local_0) = *(__int128*)((char*)(x1) + 0x8);
            *(__int128*)(&local_3c) = *(__int128*)(&local_c);
            *(__int128*)(&local_30) = *(__int128*)(&local_0);
            local_28 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_1_1 = sub_1325e14(*(int64_t*)(x8), &local_28);
            x0 = (int64_t)(call_1_1);
        } else {
            x1->vfunc_5();
            x0 = 0;
        }
        return (((int32_t)x0) & 1);
        // 0x6b3cec..0x6b3d90: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x6b3d90 (192 bytes, 48 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b3d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_6b2cf8(arg0, 0, arg1, arg2, 1);
        *(double*)((char*)(arg0) + 0x138) = farg0;
        *(double*)((char*)(arg0) + 0x140) = farg1;
        *(double*)((char*)(arg0) + 0x148) = farg0;
        *(double*)((char*)(arg0) + 0x150) = farg1;
        *(int64_t*)(arg0) = &vtable_PVZ2UIAlmanacNumberStat;
        sub_153bb8c((arg0 + 344));
        *(int32_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(__int128*)((arg0 + 344)) = *(__int128*)(g_data_0x256d3e8);
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        auto call_0_3 = sub_6b3e50(arg0, (arg0 + 312));
        return call_0_3;
        // 0x6b3d90..0x6b3e50: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (1 unwind)
    }

    // helper @ 0x6b3e50 (536 bytes, 134 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b3e50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        local_48 = 0;
        local_58 = 0;
        local_48 = 4;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x16c));
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) goto loc_6b3ed8;
            sub_5afa28(&local_48, "%g%%", 4);
            goto loc_6b3ed8;
        }
        sub_5afa28(&local_48, "+%g", 3);
        loc_6b3ed8:
        sub_6b4938(arg0, &local_48, ((float)(*(double*)(arg1))), /* sret_x8= */ &local_60);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        auto call_6_1 = operator_new@plt(208);
        auto call_6_2 = sub_78dc64(*(int64_t*)(0x2575a08));
        *(__int128*)(&local_30) = *(__int128*)(&local_60);
        sub_14d5764("  >  %g", ((double)((roundf((((float)(*(double*)((char*)(arg1) + 0x8))) * 10.0f)) / 10.0f))), 10.0f, /* sret_x8= */ &local_48);
        sub_14cfd1c(&local_48, /* sret_x8= */ &local_18);
        sub_153bb9c(&local_8, (arg0 + 344));
        auto call_6_6 = sub_16b8dec(call_6_2, &local_30, &local_18, 0, 1, &local_8);
        sub_1650ea0(call_6_1, call_6_6);
        *(int64_t*)((char*)(arg0) + 0x1b8) = call_6_1;
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        auto vcall_10_1 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x1b8));
        x0 = (int64_t)(vcall_10_1);
        return x0;
        // 0x6b3e50..0x6b4068: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (5 unwind)
    }

    // helper @ 0x6b4068 (8 bytes, 2 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b4068(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(double*)((char*)(arg0) + 0x148) = farg0;
        *(double*)((char*)(arg0) + 0x150) = farg1;
        return;
        // 0x6b4068..0x6b4070: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6b4070 (16 bytes, 4 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b4070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6b4070..0x6b4080: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6b4938 (572 bytes, 143 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b4938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x24 = 0;
        float s1 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_78dc64(*(int64_t*)(0x2575a08));
        sub_14d5764((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), ((double)((roundf((farg0 * 10.0f)) / 10.0f))), roundf((farg0 * 10.0f)), /* sret_x8= */ &local_8);
        sub_14cfd1c(&local_8, /* sret_x8= */ &local_20);
        auto call_0_4 = sub_16b526c(call_0_1, &local_20);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(call_0_4)));
        x24 = 0x2575a08;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        s9 = (float)(((float)((int32_t)x21)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_78dc64(*(int64_t*)(0x2575ab8));
        sub_16b5470();
        sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        auto call_4_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        s10 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x118)) + 0x48))); // 0x6b4a40
        auto call_4_5 = sub_6d0e88(*(int64_t*)(0x25a4618), 5.0f);
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0x6b4a64
        auto vcall_4_6 = arg0->vfunc_93((call_4_5 + s10), s1);
        sub_78dc64(*(int64_t*)(0x2575ab8), ((s1 - (call_4_5 + s10)) - vcall_4_6));
        auto call_4_8 = sub_16b5404();
        auto call_4_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        sub_78dc64(*(int64_t*)(x24), ((float)((int32_t)(((int32_t)(call_4_9))))));
        auto call_4_11 = sub_16b5470();
        auto call_4_12 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        float fv4_13 = ((float)((int32_t)(((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)((-((int32_t)(call_4_4)))))))))))))));
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)((s9 + ((float)((int32_t)(((int32_t)(((int32_t)((call_4_5 + s10)))))))))))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)(((call_4_8 - ((float)((int32_t)(((int32_t)(call_4_9)))))) + fv4_13)))));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)(((s1 - (call_4_5 + s10)) - vcall_4_6)))));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)((call_4_11 + ((float)((int32_t)(((int32_t)(call_4_12))))))))));
        x0 = (int64_t)(call_4_12);
        return x0;
        // 0x6b4938..0x6b4b74: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x6b4c08 (192 bytes, 48 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b4c08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        double d1 = 0.0;
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x168))) != 0) {
            x0 = 0;
        } else {
            *(__int128*)((arg0 + 412)) = *(__int128*)((char*)(x1) + 0x14);
            *(__int128*)((char*)(arg0) + 0x190) = *(__int128*)((char*)(x1) + 0x8);
            *(int64_t*)((char*)(arg0) + 0x1b0) = *(int64_t*)((char*)(x1) + 0x28);
            x20 = (int64_t)TimeMgr::GetInstance();
            d1 = (double)(simd_fcvtn_2s(*(__int128*)((arg0 + 312)))); // 0x6b4ca0
            *(int32_t*)((char*)(arg0) + 0x180) = 1;
            *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            *(float*)((char*)(arg0) + 0x174) = (((TimeMgr*)(x20))->m_curTime + 0.4f);
            *(double*)((char*)(arg0) + 0x178) = d1;
            *(int32_t*)((char*)(arg0) + 0x168) = 1;
            x0 = 1;
        }
        return x0;
        // 0x6b4c08..0x6b4cc8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x6b4de0 (156 bytes, 39 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b4de0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_6b2cf8(arg0, 0, arg2, arg3, 2);
        *(int32_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)(arg0) = &vtable_PVZ2UIAlmanacToggleStat;
        *(int64_t*)((char*)(arg0) + 0x140) = &vtable_Sexy_Delegate1_bool;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(uint16_t*)((char*)(arg0) + 0x170) = 0;
        *(__int128*)((arg0 + 340)) = *(__int128*)((char*)(arg4) + 0x14);
        *(__int128*)((arg0 + 328)) = *(__int128*)((char*)(arg4) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x168) = *(int64_t*)((char*)(arg4) + 0x28);
        auto call_0_2 = sub_5e7aa4(g_data_0x256d3b0);
        *(int64_t*)((char*)(arg0) + 0x138) = call_0_2;
        return call_0_2;
        // 0x6b4de0..0x6b4e7c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x77602c (208 bytes, 52 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77602c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_776050: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x20) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 - 136);
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) == 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) goto loc_7760a0;
                loc_776074: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) != 0) goto loc_7760b0;
                loc_77607c: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x68))) & 1) != 0) goto loc_7760c0;
                loc_776084: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x80))) & 1) == 0) goto loc_776050;
                goto loc_776048;
            }
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) == 0) goto loc_776074;
            loc_7760a0:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) == 0) goto loc_77607c;
            loc_7760b0:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x40));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x68))) & 1) == 0) goto loc_776084;
            loc_7760c0:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x58));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x80))) & 1) == 0) goto loc_776050;
            goto loc_776048;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_776048: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x70));
        goto loc_776050;
        // 0x77602c..0x7760fc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x777284 (212 bytes, 53 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_777284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) {
                x0 = (int64_t)(x20);
            } else {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) goto loc_7772b4;
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) goto loc_7772c4;
                    loc_7772f8:
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) != 0) goto loc_7772d4;
                    loc_777300:
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x68))) & 1) != 0) {
                        loc_777308:
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x58));
                    }
                    loc_777310:
                    x22 = (int64_t)((x21 - 136));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x80))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x70));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            return operator_delete@plt(x0);
        }
        return x0;
        loc_7772b4: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
        if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
            loc_7772c4: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) == 0) goto loc_777300;
            loc_7772d4: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x40));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x68))) & 1) != 0) goto loc_777308;
            goto loc_777310;
        }
        goto loc_7772f8;
        // 0x777284..0x777358: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x909100 (232 bytes, 58 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_909100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xa) = *(__int128*)((char*)("AlmanacAlwaysShowNextLevel") + 0xa);
        *(__int128*)(call_0_2) = *(__int128*)("AlmanacAlwaysShowNextLevel");
        *(uint8_t*)((char*)(call_0_2) + 0x1a) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(arg0);
        if (((call_0_3) & 1) != 0) {
            x19 = 1;
            if (((local_0) & 1) != 0) goto loc_909198;
            goto loc_9091a0;
        }
        auto call_3_1 = sub_147d698();
        auto call_3_2 = sub_14800ec(call_3_1, arg0);
        x19 = (int64_t)(((int32_t)(call_3_2)));
        if (((local_0) & 1) != 0) {
            loc_909198:
            operator_delete@plt(local_10);
        }
        loc_9091a0:
        return (((int32_t)x19) & 1);
        // 0x909100..0x9091e8: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x9091e8 (2972 bytes, 743 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9091e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_100 = 0, local_110 = 0, local_118 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_148 = 0, local_150 = 0, local_158 = 0, local_28 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_6c = 0, local_70 = 0, local_7c = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0, local_m10 = 0, local_m20 = 0, local_m28 = 0, local_m30 = 0, local_m40 = 0, local_m48 = 0, local_m58 = 0, local_m60 = 0, local_m70 = 0, local_m78 = 0, local_m80 = 0, local_m88 = 0, local_m90 = 0, local_ma0 = 0, local_ma8 = 0, local_mb0 = 0;
        local_48 = (int64_t)(arg2);
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_b8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_b8);
        x22 = (int64_t)(call_0_1);
        x23 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(arg1);
        x28 = (int64_t)(__tp_idr_el0());
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_b8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_b8);
                x22 = (int64_t)(call_2_1);
                goto loc_909278;
            }
        }
        x22 = 0;
        loc_909278:
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        auto call_4_2 = sub_909100((x22 + 8));
        local_m10 = 0;
        local_m20 = 0;
        local_70 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(call_4_2);
        x22 = (int64_t)(*(int64_t*)(arg1));
        x25 = (int64_t)(&local_b8);
        if (x22 != *(int64_t*)((char*)(arg1) + 0x8)) {
            local_80 = (int64_t)((x25 | 1));
            local_6c = (int64_t)(((int32_t)((((int32_t)x0) | ((int32_t)x23)))));
            local_60 = (int64_t)((((int32_t)(local_48)) + 1));
            local_38 = (int64_t)((x25 + 120));
            local_88 = (int64_t)(((char*)(&local_ma8) + 33));
            local_7c = 0;
            local_58 = (int64_t)(((int32_t)(local_48)));
            local_40 = (int64_t)((&local_90 | 1));
            x19 = 0;
            x20 = 0;
            x21 = 0;
            x23 = (int64_t)(local_50);
            x26 = 0;
            loc_909300: // loop header
            sub_909d84(&local_ma8, x22);
            sub_5afa28(&local_m20, ((((local_m88) & 1) == 0) ? local_88 : local_m78), ((((local_m88) & 1) == 0) ? ((uint64_t)(local_m88) >> 1) : local_m80));
            auto call_6_3 = sub_147d698();
            x25 = (int64_t)(local_m28);
            if (call_6_3 != 0) {
                auto call_7_1 = sub_147d698();
                RtWeakPtr_InitNull_0x14d90dc(&local_158);
                RtWeakPtr_CopyAssign_0x14d920c(&local_158, x23);
                sub_147f82c(call_7_1, &local_158, /* sret_x8= */ &local_mb0);
                auto call_7_5 = sub_5d8abc(&local_mb0);
                RtWeakPtr_Reset_0x14d9154(&local_mb0);
                RtWeakPtr_Reset_0x14d9154(&local_158);
                if ((((int32_t)(((int32_t)(call_7_5)))) & 1) != 0) {
                    auto call_8_1 = sub_147d698();
                    RtWeakPtr_InitNull_0x14d90dc(&local_148);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_148, x23);
                    sub_147f82c(call_8_1, &local_148, /* sret_x8= */ &local_150);
                    auto call_8_5 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_5, &local_150, /* sret_x8= */ &local_b8);
                    auto call_8_7 = RtWeakPtr_IsNull_0x14d926c(&local_b8);
                    local_34 = (int64_t)(((int32_t)x25));
                    x24 = (int64_t)(call_8_5);
                    if (((call_8_7) & 1) != 0) goto loc_909460;
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_b8);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 == 0) goto loc_909460;
                    auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_b8);
                    x25 = (int64_t)(call_10_1);
                    goto loc_909464;
                }
            }
            x24 = 1;
            if (((local_m40) & 1) != 0) {
                loc_909410: // loop header
                operator_delete@plt(local_m30);
                if (((local_m58) & 1) == 0) goto loc_909a40;
                loc_909420: // loop header
                operator_delete@plt(local_m48);
                if (((local_m70) & 1) == 0) goto loc_909a48;
                loc_909430: // loop header
                operator_delete@plt(local_m60);
                if (((local_m88) & 1) == 0) goto loc_909a50;
                loc_909440: // loop header
                operator_delete@plt(local_m78);
                if (((local_ma0) & 1) == 0) goto loc_909a58;
                loc_909450: // loop header
                operator_delete@plt(local_m90);
                if (((int32_t)x24) == 0) goto loc_909a5c;
                goto loc_909b00;
            }
            loc_909a38: // loop header
            if (((local_m58) & 1) != 0) goto loc_909420;
            loc_909a40:
            if (((local_m70) & 1) != 0) goto loc_909430;
            loc_909a48:
            if (((local_m88) & 1) != 0) goto loc_909440;
            loc_909a50:
            if (((local_ma0) & 1) != 0) goto loc_909450;
            loc_909a58:
            if (((int32_t)x24) == 0) {
                loc_909a5c:
                x22 = (int64_t)((x22 + 136));
                if (x22 != local_70) goto loc_909300;
                x8 = (int64_t)(((((int32_t)x25) > 0) ? -1 : 0));
                x9 = (int64_t)((((int32_t)x21) == 0));
                x10 = (int64_t)((((int32_t)x26) == 0));
                if (((local_7c) & 1) != 0) {
                    auto v113_1 = (((int32_t)(((((int32_t)((((int32_t)x10) | ((int32_t)x9)))) == 0) ? ((int32_t)x26) : (0 + 1)))) + ((int32_t)x8));
                    auto v113_2 = (((int32_t)(((((int32_t)((((int32_t)x10) | ((int32_t)x9)))) == 0) ? ((int32_t)x21) : (0 + 1)))) + ((int32_t)x8));
                    s0 = (float)(((((int32_t)x25) > ((int32_t)(local_48))) ? 0.0f : ((float)((int32_t)(((int32_t)(v113_2))))))); // 0x909acc
                    *(float*)(local_28) = (s0 / ((float)((int32_t)(((int32_t)(v113_1))))));
                    x8 = (int64_t)(v113_2);
                    x9 = (int64_t)(local_28);
                    s0 = (float)((s0 / ((float)((int32_t)(((int32_t)(v113_1)))))));
                    s1 = (float)(((float)((int32_t)(((int32_t)(v113_1))))));
                    if ((((int32_t)x20) & 1) != 0) {
                        s0 = (float)((((float)((int32_t)(((int32_t)((((int32_t)x8) + ((int32_t)x19))))))) / s1));
                    }
                    *(float*)((char*)(x9) + 0x4) = s0;
                    x19 = 1;
                    if (((local_m20) & 1) != 0) goto loc_909b0c;
                    goto loc_909b14;
                }
            }
        }
        loc_909b00:
        x19 = 0;
        if (((local_m20) & 1) != 0) {
            loc_909b0c:
            operator_delete@plt(local_m10);
        }
        loc_909b14:
        return ((int32_t)x19);
        loc_909460:
        x25 = 0;
        loc_909464:
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        RtWeakPtr_Reset_0x14d9154(&local_150);
        RtWeakPtr_Reset_0x14d9154(&local_148);
        bool cond_19 = (*(int64_t*)((char*)(x25) + 0x68) != *(int64_t*)((char*)(x25) + 0x70));
        x24 = (int64_t)(*(int64_t*)((char*)(x25) + 0x68));
        x25 = (int64_t)(*(int64_t*)((char*)(x25) + 0x70));
        if (!cond_19) {
            loc_909488: // loop header
            if (((local_7c) & 1) == 0) goto loc_90966c;
            local_7c = 1;
            x24 = 0;
            x25 = (int64_t)(local_34);
            if (((local_m40) & 1) == 0) goto loc_909a38;
            goto loc_909410;
        }
        do {
            sub_90a150(&local_b8, x24);
            x2 = (int64_t)(((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
            x8 = (int64_t)(local_b8);
            x9 = (int64_t)(((uint64_t)(local_b8) >> 1));
            x10 = (int64_t)(local_m88);
            if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_m80)) {
                x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? local_88 : local_m78));
                if ((((int32_t)x8) & 1) == 0) {
                    if (x2 == 0) goto loc_9094f0;
                    x8 = (int64_t)((-x9));
                    x9 = (int64_t)(local_80);
                    do {
                        if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_90960c;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x8 != 0);
                    goto loc_9094f0;
                }
                if (x2 == 0) goto loc_9094f0;
                auto call_43_1 = memcmp@plt();
                if (((int32_t)(call_43_1)) == 0) goto loc_9094f0;
            }
            loc_90960c:
            x0 = (int64_t)(local_130);
            x27 = 0;
            if (x0 != 0) {
                loc_909618:
                local_138 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_909620:
            if (((local_118) & 1) != 0) goto loc_9094ac;
            if (((local_100) & 1) != 0) goto loc_9094bc;
            loc_909630:
            if (((local_e8) & 1) != 0) goto loc_9094cc;
            loc_909638:
            if (((local_d0) & 1) != 0) goto loc_9094dc;
            loc_909640:
            if (((local_b8) & 1) != 0) {
                loc_909648:
                operator_delete@plt(local_c8);
            }
            loc_909650:
            x24 = (int64_t)((x24 + 144));
        } while (((int32_t)((((int32_t)x27) | ((int32_t)((x24 == x25)))))) != 1);
        goto loc_909488;
        loc_9094ac: // loop header
        operator_delete@plt(local_128);
        if (((local_100) & 1) != 0) {
            loc_9094bc: // loop header
            operator_delete@plt(local_110);
            if (((local_e8) & 1) == 0) goto loc_909638;
            loc_9094cc: // loop header
            operator_delete@plt(local_f8);
            if (((local_d0) & 1) == 0) goto loc_909640;
            loc_9094dc: // loop header
            operator_delete@plt(local_e0);
            if (((local_b8) & 1) != 0) goto loc_909648;
            goto loc_909650;
        }
        goto loc_909630;
        loc_9094f0: // loop header
        x8 = (int64_t)(local_130);
        x9 = (int64_t)(((int64_t)((local_138 - local_130)) >> 2));
        x21 = (int64_t)((((int32_t)x21) + 1));
        x26 = (int64_t)((((int32_t)x26) + 1));
        if ((uint64_t)(((int64_t)((local_138 - x8)) >> 2)) >= (uint64_t)(2)) {
            x10 = 1;
            x12 = (int64_t)(local_6c);
            x13 = (int64_t)(local_60);
            x14 = (int64_t)(local_58);
            s0 = (float)(*(float*)(x8));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) + (x10 << 2)), s0); // 0x909520
                s1 = (float)(*(float*)((char*)(x8) + (x10 << 2)));
                if (s1 != s0) {
                    x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)((x13 == x10))) & ((int32_t)x12))))));
                    x20 = (int64_t)((((int32_t)x20) | ((int32_t)((((int32_t)((x13 == x10))) & ((int32_t)x12))))));
                    x21 = (int64_t)(((x10 > x14) ? ((int32_t)x21) : (((int32_t)x21) + 1)));
                    x26 = (int64_t)((((int32_t)x26) + 1));
                    d0 = (double)(d1);
                }
                x10 = (int64_t)((x10 + 1));
            } while ((uint64_t)(x9) > (uint64_t)(x10));
        }
        local_7c = 1;
        x0 = (int64_t)(local_130);
        x27 = 1;
        if (x0 == 0) {
            goto loc_909620;
        }
        goto loc_909618;
        loc_90966c:
        auto call_54_1 = sub_147d698();
        RtWeakPtr_InitNull_0x14d90dc(&local_a8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a8, x23);
        sub_147f82c(call_54_1, &local_a8, /* sret_x8= */ &local_b0);
        x24 = (int64_t)RtWeakPtr_Resolve(&local_b0);
        RtWeakPtr_Reset_0x14d9154(&local_b0);
        RtWeakPtr_Reset_0x14d9154(&local_a8);
        x27 = (int64_t)(*(int64_t*)((char*)(x25) + 0x80));
        if (x27 != *(int64_t*)((char*)(x25) + 0x88)) {
            local_7c = 0;
            x25 = (int64_t)(local_34);
            do {
                sub_919ed4(&local_b8, x27);
                sub_603560(local_38, (x27 + 120));
                local_98 = 0;
                local_a0 = 0;
                local_90 = 0;
                x8 = (int64_t)(local_130);
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_a0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_90) = *(__int128*)(x8);
                } else {
                    x25 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_909b48;
                    x1 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x25) < (uint64_t)(23)) {
                        local_90 = (int64_t)(((int32_t)((x25 << 1))));
                        if (x25 != 0) goto loc_909944;
                        goto loc_909950;
                    }
                    auto call_84_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                    local_90 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(x23);
                    x27 = (int64_t)(call_84_1);
                    loc_909944:
                    memcpy@plt(x27, x1, x25);
                    loc_909950:
                    *(uint8_t*)((char*)(x27) + x25) = 0;
                    x25 = (int64_t)(local_34);
                }
                x2 = (int64_t)(((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
                x8 = (int64_t)(local_b8);
                x9 = (int64_t)(((uint64_t)(local_b8) >> 1));
                x10 = (int64_t)(local_m88);
                if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_m80)) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? local_88 : local_m78));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x2 == 0) goto loc_909720;
                        x8 = (int64_t)((-x9));
                        x9 = (int64_t)(local_80);
                        do {
                            if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9099ec;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != 0);
                        goto loc_909720;
                    }
                    if (x2 == 0) goto loc_909720;
                    auto call_95_1 = memcmp@plt();
                    if (((int32_t)(call_95_1)) == 0) goto loc_909720;
                }
                loc_9099ec:
                x22 = 0;
                if (((local_90) & 1) != 0) {
                    loc_9099f8:
                    operator_delete@plt(local_a0);
                }
                loc_909a00:
                sub_90a288(&local_b8);
                x24 = 0;
                if (((int32_t)x22) != 0) goto loc_909a70;
                x27 = (int64_t)((x27 + 144));
            } while (x27 != x8);
            goto loc_909a30;
        }
        local_7c = 0;
        x24 = 0;
        x25 = (int64_t)(local_34);
        loc_909a30:
        if (((local_m40) & 1) != 0) goto loc_909410;
        goto loc_909a38;
        loc_909720: // loop header
        x21 = (int64_t)((((int32_t)x21) + 1));
        x26 = (int64_t)((((int32_t)x26) + 1));
        if ((uint64_t)((((int64_t)((x28 - x24)) >> 3) * 0xaaaaaaaaaaaaaaab)) >= (uint64_t)(2)) {
            x13 = 24;
            x27 = 1;
            do {
                auto v62_1 = (((((int32_t)(*(uint8_t*)((x24 + (x27 * x13))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + (x27 * x13)))) >> 1) : *(int64_t*)((char*)((x24 + (x27 * x13))) + 0x8));
                x8 = (int64_t)(local_90);
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + (x27 * x13)))) >> 1));
                x22 = (int64_t)((x24 + (x27 * x13)));
                x23 = (int64_t)(*(uint8_t*)((x24 + (x27 * x13))));
                x25 = (int64_t)(v62_1);
                if (x25 == ((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_98)) {
                    x0 = (int64_t)((((((int32_t)x23) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x27 * x13))) + 0x10) : (x22 + 1)));
                    x1 = (int64_t)((((((int32_t)x8) & 1) == 0) ? local_40 : local_a0));
                    if ((((int32_t)x23) & 1) == 0) {
                        if (x25 == 0) goto loc_90984c;
                        x8 = (int64_t)((x22 + 1));
                        x9 = (int64_t)((-x9));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9097f0;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_90984c;
                    }
                    if (x25 == 0) goto loc_90984c;
                    auto call_70_1 = memcmp@plt(x0, x1, x25);
                    x13 = 24;
                    if (((int32_t)(call_70_1)) == 0) goto loc_90984c;
                }
                loc_9097f0:
                x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)((x27 == local_60))) & ((int32_t)(local_6c)))))));
                x20 = (int64_t)((((int32_t)x20) | ((int32_t)((((int32_t)((x27 == local_60))) & ((int32_t)(local_6c)))))));
                x21 = (int64_t)(((x27 > local_58) ? ((int32_t)x21) : (((int32_t)x21) + 1)));
                x26 = (int64_t)((((int32_t)x26) + 1));
                if (&local_90 != x22) {
                    sub_5afa28(&local_90, (((((int32_t)x23) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x27 * x13))) + 0x10) : (x22 + 1)), x25);
                    x13 = 24;
                }
                loc_90984c:
                x27 = (int64_t)((x27 + 1));
            } while ((uint64_t)((((int64_t)((x28 - x24)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x27));
            x25 = (int64_t)(local_34);
            goto loc_909884;
        }
        loc_909884:
        local_7c = 1;
        x22 = 11;
        if (((local_90) & 1) == 0) {
            goto loc_909a00;
        }
        goto loc_9099f8;
        loc_909a70:
        if (((local_m40) & 1) == 0) goto loc_909a38;
        goto loc_909410;
        loc_909b48:
        throw_length_error_0x5ac64c(&local_90);
        // 0x9091e8..0x909d84: 743 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 180 basic blocks (18 unwind)
    }

    // helper @ 0x909d84 (972 bytes, 243 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_909d84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_90a08c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_909e28;
                goto loc_909e38;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_909e28:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_909e38:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x22 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_90a094;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_909eb4;
                goto loc_909ec4;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x23;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_15_1);
            loc_909eb4:
            auto call_16_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_16_1);
            loc_909ec4:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x38)) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)((arg0 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_90a09c;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_909f40;
                goto loc_909f50;
            }
            auto call_24_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x40) = x24;
            *(int64_t*)((char*)(arg0) + 0x48) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x38) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_24_1);
            loc_909f40:
            auto call_25_1 = memcpy@plt(x26, x25, x24);
            x0 = (int64_t)(call_25_1);
            loc_909f50:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x50));
        x24 = (int64_t)((arg0 + 0x50));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_90a0a4;
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x27 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_909fcc;
                goto loc_909fdc;
            }
            auto call_33_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x58) = x25;
            *(int64_t*)((char*)(arg0) + 0x60) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x50) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_33_1);
            loc_909fcc:
            auto call_34_1 = memcpy@plt(x27, x26, x25);
            x0 = (int64_t)(call_34_1);
            loc_909fdc:
            *(uint8_t*)((char*)(x27) + x25) = 0;
        }
        *(int64_t*)((arg0 + 0x68)) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x68));
        x25 = (int64_t)((arg0 + 0x68));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_90a0ac;
            x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x78));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x26 << 1)));
                x25 = (int64_t)((x25 + 0x1));
                if (x26 != 0) goto loc_90a054;
                goto loc_90a064;
            }
            auto call_42_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x70) = x26;
            *(int64_t*)((char*)(arg0) + 0x78) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0x68) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_42_1);
            loc_90a054:
            auto call_43_1 = memcpy@plt(x25, x27, x26);
            x0 = (int64_t)(call_43_1);
            loc_90a064:
            *(uint8_t*)((char*)(x25) + x26) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x80) = *(int64_t*)((char*)(arg1) + 0x80);
        return x0;
        loc_90a08c:
        throw_length_error_0x5ac64c(arg0);
        loc_90a094:
        throw_length_error_0x5ac64c(x22);
        loc_90a09c:
        throw_length_error_0x5ac64c(x23);
        loc_90a0a4:
        throw_length_error_0x5ac64c(x24);
        loc_90a0ac:
        throw_length_error_0x5ac64c(x25);
        // 0x909d84..0x90a150: 243 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 65 basic blocks (4 unwind)
    }

    // helper @ 0x90a370 (2960 bytes, 740 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90a370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x11 = 0, x12 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_128 = 0, local_130 = 0, local_140 = 0, local_148 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        local_30 = (int64_t)(arg4);
        auto call_0_1 = sub_147d698(arg0);
        RtWeakPtr_InitNull_0x14d90dc(&local_140);
        RtWeakPtr_CopyAssign_0x14d920c(&local_140, arg0);
        sub_147f82c(call_0_1, &local_140, /* sret_x8= */ &local_148);
        RtWeakPtr_Reset_0x14d9154(&local_140);
        x24 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)(((int32_t)(arg2)));
        x26 = (int64_t)(arg3);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_148);
        x19 = (int64_t)(&local_b0);
        x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x88));
        x27 = (int64_t)(*(int64_t*)((char*)(x23) + 0x80));
        if (x27 != x21) {
            local_50 = (int64_t)((x19 + 49));
            local_48 = (int64_t)((((int32_t)(x24)) + 1));
            local_20 = (int64_t)(&vtable_ObjectTypeDirectory_PowerPropertySheet);
            int64_t prev_x19_5 = x19;
            x19 = 24;
            x22 = (int64_t)((prev_x19_5 + 25));
            x23 = (int64_t)((prev_x19_5 + 120));
            int64_t prev_x24_5 = x24;
            x24 = (int64_t)("Power");
            x28 = (int64_t)(((int32_t)(prev_x24_5)));
            do {
                sub_919ed4(&local_b0, x27);
                sub_603560(x23, (x27 + 120));
                x8 = (int64_t)(local_c8);
                x27 = (int64_t)((x27 + 120));
                if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_d0) == 5) {
                    auto call_107_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? x22 : local_d8), x24, 5);
                    if (((int32_t)(call_107_1)) == 0) goto loc_90a4a8;
                }
                sub_90a288(&local_b0);
                loc_90acb0:
                x27 = (int64_t)((x27 + 24));
            } while (x27 != x21);
        }
        x19 = 0;
        loc_90acc0: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_148);
        return ((int32_t)x19);
        loc_90a4a8: // loop header
        local_a0 = 0;
        local_90 = 0;
        x8 = (int64_t)(local_128);
        x9 = (int64_t)((local_128 + (x28 * x19)));
        if ((((int32_t)(*(uint8_t*)((x8 + (x28 * x19))))) & 1) == 0) {
            local_a0 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(x9);
            if ((((int32_t)x25) & 1) == 0) goto loc_90a588;
            loc_90a4d8: // loop header
            x19 = (int64_t)(((uint64_t)((((int64_t)((local_130 - local_128)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(local_48)));
            goto loc_90a58c;
        }
        int64_t prev_x8_9 = x8;
        x8 = (int64_t)((x8 + (x28 * x19)));
        int64_t prev_x24_9 = x24;
        x24 = (int64_t)(x28);
        x27 = (int64_t)(prev_x24_9);
        x28 = (int64_t)(*(int64_t*)((char*)((prev_x8_9 + (x28 * x19))) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x1 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x28) < (uint64_t)(23)) {
                local_90 = (int64_t)(((int32_t)((x28 << 1))));
                if (x28 != 0) goto loc_90a568;
                goto loc_90a574;
            }
            local_8 = (int64_t)(x1);
            auto call_13_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
            local_90 = (int64_t)((((x28 + 16) & 0xfffffffffffffff0) | 1));
            x1 = (int64_t)(local_8);
            x26 = (int64_t)(call_13_1);
            loc_90a568:
            memcpy@plt(x26, x1, x28);
            loc_90a574:
            *(uint8_t*)((char*)(x26) + x28) = 0;
            int64_t prev_x24_15 = x24;
            x24 = (int64_t)(x27);
            x28 = (int64_t)(prev_x24_15);
            if ((((int32_t)x25) & 1) != 0) goto loc_90a4d8;
            loc_90a588:
            x19 = 0;
            loc_90a58c:
            x8 = (int64_t)(local_e0);
            x9 = (int64_t)(((((local_e0) & 1) == 0) ? ((uint64_t)(local_e0) >> 1) : local_e8));
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_e8) != 11) {
                if (x9 != 12) goto loc_90a680;
                auto call_19_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? local_50 : local_f0), "DamageRadius", 12);
                if (((int32_t)(call_19_1)) != 0) goto loc_90a680;
                x24 = (int64_t)(((int32_t)x25));
                x28 = (int64_t)(*(int64_t*)(&g_data_0x2573fd8));
                if (x28 == 0) {
                    auto call_21_1 = operator_new@plt(64);
                    *(int64_t*)(&g_data_0x2573fd8) = call_21_1;
                    *(int64_t*)((char*)(call_21_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_21_1) + 0x20) = 0;
                    *(int64_t*)((call_21_1 + 0x10)) = 0;
                    *(int64_t*)(call_21_1) = &vtable_ObjectTypeDirectory_PowerPropertySheet;
                    *(int64_t*)((char*)(call_21_1) + 0x8) = (call_21_1 + 0x10);
                    *(int64_t*)((char*)(call_21_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_21_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_21_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_21_1) + 0x3c) = -1;
                    x28 = (int64_t)(call_21_1);
                }
                auto call_22_1 = sub_91a4b4((x28 + 8), &local_90);
                x25 = (int64_t)(call_22_1);
                if ((x28 + 16) == x25) goto loc_90a738;
                RtWeakPtr_InitNull_0x14d90dc(&local_88);
                RtWeakPtr_CopyAssign_0x14d920c(&local_88, (x25 + 56));
                goto loc_90a740;
            }
            auto call_24_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? local_50 : local_f0), "LinearBurst", 11);
            if (((int32_t)(call_24_1)) != 0) {
                loc_90a680:
                x19 = 0;
                if (((local_90) & 1) != 0) {
                    loc_90a68c: // loop header
                    operator_delete@plt(local_a0);
                }
                loc_90a694: // loop header
                sub_90a288(&local_b0);
                bool cond_27 = (((int32_t)((((int32_t)x19) & 3))) == 3);
                x8 = (int64_t)((((int32_t)x19) & 3));
                x19 = 24;
                if (cond_27) goto loc_90acb0;
                if (((int32_t)x8) == 0) goto loc_90acb0;
                goto loc_90acfc;
            }
            x24 = (int64_t)(((int32_t)x25));
            x28 = (int64_t)(*(int64_t*)(&g_data_0x2573fd8));
            if (x28 == 0) {
                auto call_31_1 = operator_new@plt(64);
                *(int64_t*)(&g_data_0x2573fd8) = call_31_1;
                *(int64_t*)((char*)(call_31_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x20) = 0;
                *(int64_t*)(call_31_1) = local_20;
                *(int64_t*)((call_31_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x8) = (call_31_1 + 0x10);
                *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_31_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_31_1) + 0x3c) = -1;
                x28 = (int64_t)(call_31_1);
            }
            auto call_32_1 = sub_91a4b4((x28 + 8), &local_90);
            x25 = (int64_t)(call_32_1);
            if ((x28 + 16) != x25) {
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
                RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x25 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
            }
            x28 = (int64_t)RtWeakPtr_Resolve(&local_60);
            if (x28 != 0) {
                auto call_51_1 = PowerPropsLinearBurst_getRtClass_0x13bc5a4();
                auto vcall_51_2 = x28->vfunc_4(call_51_1);
                if (((vcall_51_2) & 1) != 0) {
                    RtWeakPtr_Reset_0x14d9154(&local_60);
                    *(int32_t*)(x26) = ((int32_t)(*(int32_t*)((char*)(x28) + 0x90)));
                    if ((((int32_t)x19) & 1) == 0) goto loc_90a900;
                    local_78 = 0;
                    local_80 = 0;
                    local_70 = 0;
                    x8 = (int64_t)(local_128);
                    x9 = (int64_t)((local_128 + (local_48 * 24)));
                    x11 = 24;
                    x12 = (int64_t)(local_48);
                    if ((((int32_t)(*(uint8_t*)((x8 + (x12 * x11))))) & 1) != 0) goto loc_90a93c;
                    local_80 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                    *(__int128*)(&local_70) = *(__int128*)(x9);
                    goto loc_90aaf8;
                }
            }
            loc_90a8dc:
            RtWeakPtr_Reset_0x14d9154();
            x19 = 3;
            loc_90a8e4: // loop header
            int64_t prev_x24_57 = x24;
            x24 = (int64_t)("Power");
            x25 = (int64_t)(((int32_t)prev_x24_57));
            if (((local_90) & 1) != 0) goto loc_90a68c;
            goto loc_90a694;
        }
        throw_length_error_0x5ac64c(&local_90);
        loc_90a738:
        RtWeakPtr_InitNull_0x14d90dc(&local_88);
        loc_90a740:
        x28 = (int64_t)RtWeakPtr_Resolve(&local_88);
        if (x28 != 0) {
            auto call_40_1 = PowerPropsDamageRadius_getRtClass_0x13bc0bc();
            auto vcall_40_2 = x28->vfunc_4(call_40_1);
            if (((vcall_40_2) & 1) != 0) {
                RtWeakPtr_Reset_0x14d9154(&local_88);
                *(int32_t*)(x26) = ((int32_t)(*(int32_t*)((char*)(x28) + 0x158)));
                if ((((int32_t)x19) & 1) == 0) goto loc_90a900;
                local_78 = 0;
                local_80 = 0;
                local_70 = 0;
                x8 = (int64_t)(local_128);
                x9 = (int64_t)((local_128 + (local_48 * 24)));
                x11 = 24;
                x12 = (int64_t)(local_48);
                if ((((int32_t)(*(uint8_t*)((x8 + (x12 * x11))))) & 1) != 0) goto loc_90a908;
                local_80 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_70) = *(__int128*)(x9);
                goto loc_90a9a8;
            }
        }
        goto loc_90a8dc;
        loc_90a900:
        x19 = 1;
        goto loc_90a8e4;
        loc_90a908:
        int64_t prev_x8_60 = x8;
        x8 = (int64_t)((x8 + (x12 * x11)));
        x28 = (int64_t)(*(int64_t*)((char*)((prev_x8_60 + (x12 * x11))) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x25 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x28) < (uint64_t)(23)) {
                local_70 = (int64_t)(((int32_t)((x28 << 1))));
                if (x28 != 0) goto loc_90a990;
                goto loc_90a9a0;
            }
            auto call_68_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
            local_70 = (int64_t)((((x28 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_68_1);
            loc_90a990:
            memcpy@plt(x26, x25, x28);
            loc_90a9a0:
            *(uint8_t*)((char*)(x26) + x28) = 0;
            loc_90a9a8:
            x28 = (int64_t)(*(int64_t*)(&g_data_0x2573fd8));
            if (x28 == 0) {
                auto call_72_1 = operator_new@plt(64);
                *(int64_t*)(&g_data_0x2573fd8) = call_72_1;
                *(int64_t*)((char*)(call_72_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_72_1) + 0x20) = 0;
                *(int64_t*)((call_72_1 + 0x10)) = 0;
                *(int64_t*)(call_72_1) = &vtable_ObjectTypeDirectory_PowerPropertySheet;
                *(int64_t*)((char*)(call_72_1) + 0x8) = (call_72_1 + 0x10);
                *(int64_t*)((char*)(call_72_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_72_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_72_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_72_1) + 0x3c) = -1;
                x28 = (int64_t)(call_72_1);
            }
            auto call_73_1 = sub_91a4b4((x28 + 8), &local_70);
            x25 = (int64_t)(call_73_1);
            if ((x28 + 16) != x25) {
                RtWeakPtr_InitNull_0x14d90dc(&local_68);
                RtWeakPtr_CopyAssign_0x14d920c(&local_68, (x25 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_68);
            }
            x28 = (int64_t)RtWeakPtr_Resolve(&local_68);
            if (x28 != 0) {
                auto call_81_1 = PowerPropsDamageRadius_getRtClass_0x13bc0bc();
                auto vcall_81_2 = x28->vfunc_4(call_81_1);
                if (((vcall_81_2) & 1) != 0) {
                    RtWeakPtr_Reset_0x14d9154(&local_68);
                    x8 = (int64_t)(*(int32_t*)((char*)(x28) + 0x158));
                    goto loc_90ac04;
                }
            }
            loc_90ac20:
            RtWeakPtr_Reset_0x14d9154();
            loc_90ac24:
            int64_t prev_x24_102 = x24;
            x24 = (int64_t)("Power");
            x25 = (int64_t)(((int32_t)prev_x24_102));
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            x19 = 1;
            if (((local_90) & 1) != 0) goto loc_90a68c;
            goto loc_90a694;
        }
        throw_length_error_0x5ac64c(&local_70);
        loc_90a93c:
        int64_t prev_x8_64 = x8;
        x8 = (int64_t)((x8 + (x12 * x11)));
        x28 = (int64_t)(*(int64_t*)((char*)((prev_x8_64 + (x12 * x11))) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x25 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x28) < (uint64_t)(23)) {
                local_70 = (int64_t)(((int32_t)((x28 << 1))));
                if (x28 != 0) goto loc_90aae0;
                goto loc_90aaf0;
            }
            auto call_84_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
            local_70 = (int64_t)((((x28 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_84_1);
            loc_90aae0:
            memcpy@plt(x26, x25, x28);
            loc_90aaf0:
            *(uint8_t*)((char*)(x26) + x28) = 0;
            loc_90aaf8:
            x28 = (int64_t)(*(int64_t*)(&g_data_0x2573fd8));
            if (x28 == 0) {
                auto call_88_1 = operator_new@plt(64);
                *(int64_t*)(&g_data_0x2573fd8) = call_88_1;
                *(int64_t*)((char*)(call_88_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_88_1) + 0x20) = 0;
                *(int64_t*)((call_88_1 + 0x10)) = 0;
                *(int64_t*)(call_88_1) = &vtable_ObjectTypeDirectory_PowerPropertySheet;
                *(int64_t*)((char*)(call_88_1) + 0x8) = (call_88_1 + 0x10);
                *(int64_t*)((char*)(call_88_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_88_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_88_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_88_1) + 0x3c) = -1;
                x28 = (int64_t)(call_88_1);
            }
            auto call_89_1 = sub_91a4b4((x28 + 8), &local_70);
            x25 = (int64_t)(call_89_1);
            if ((x28 + 16) != x25) {
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, (x25 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
            }
            x28 = (int64_t)RtWeakPtr_Resolve(&local_58);
            if (x28 != 0) {
                auto call_97_1 = PowerPropsLinearBurst_getRtClass_0x13bc5a4();
                auto vcall_97_2 = x28->vfunc_4(call_97_1);
                if (((vcall_97_2) & 1) != 0) {
                    RtWeakPtr_Reset_0x14d9154(&local_58);
                    x8 = (int64_t)(*(int32_t*)((char*)(x28) + 0x90));
                    loc_90ac04:
                    *(int32_t*)(local_30) = ((int32_t)x8);
                    *(uint8_t*)(local_10) = 1;
                    goto loc_90ac24;
                }
            }
            goto loc_90ac20;
        }
        throw_length_error_0x5ac64c(&local_70);
        loc_90acfc:
        x19 = 1;
        goto loc_90acc0;
        // 0x90a370..0x90af00: 740 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 33 stack-frame save/restore/adjust; 175 basic blocks (19 unwind)
    }

    // helper @ 0x90af00 (2052 bytes, 513 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90af00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_100 = 0, local_108 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_148 = 0, local_150 = 0, local_160 = 0, local_168 = 0, local_178 = 0, local_28 = 0, local_30 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0, local_m10 = 0, local_m14 = 0, local_mc = 0;
        local_28 = (int64_t)(arg3);
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_50);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(call_0_1);
        x24 = (int64_t)(((int32_t)(arg4)));
        x25 = (int64_t)(__tp_idr_el0());
        x26 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                x23 = (int64_t)(call_2_1);
                goto loc_90af90;
            }
        }
        x23 = 0;
        loc_90af90:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        auto call_4_2 = sub_909100((x23 + 8));
        local_mc = 0;
        local_m14 = 0;
        local_44 = (int64_t)(((int32_t)((((int32_t)(call_4_2)) | ((int32_t)x24)))));
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x20 = (int64_t)(&local_50);
        x23 = (int64_t)(*(int64_t*)(arg1));
        if (x23 != x19) {
            local_3c = 0;
            local_40 = 0;
            local_30 = (int64_t)((((int32_t)(x26)) + 1));
            x20 = (int64_t)((x20 | 1));
            int64_t prev_x26_5 = x26;
            x26 = (int64_t)(((char*)(&local_100) + 33));
            x28 = (int64_t)(((int32_t)(prev_x26_5)));
            s8 = (float)(0.0f);
            s9 = (float)(0.0f);
            do {
                sub_909d84(&local_100, x23);
                auto call_6_2 = sub_147d698();
                if (call_6_2 != 0) {
                    auto call_7_1 = sub_147d698();
                    RtWeakPtr_InitNull_0x14d90dc(&local_f0);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_f0, x21);
                    sub_147f82c(call_7_1, &local_f0, /* sret_x8= */ &local_f8);
                    auto call_7_5 = sub_5d8abc(&local_f8);
                    RtWeakPtr_Reset_0x14d9154(&local_f8);
                    RtWeakPtr_Reset_0x14d9154(&local_f0);
                    if ((((int32_t)(((int32_t)(call_7_5)))) & 1) != 0) {
                        auto call_8_1 = sub_147d698();
                        RtWeakPtr_InitNull_0x14d90dc(&local_e0);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_e0, x21);
                        sub_147f82c(call_8_1, &local_e0, /* sret_x8= */ &local_e8);
                        auto call_8_5 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_5, &local_e8, /* sret_x8= */ &local_50);
                        auto call_8_7 = RtWeakPtr_IsNull_0x14d926c(&local_50);
                        x24 = (int64_t)(call_8_5);
                        if (((call_8_7) & 1) != 0) goto loc_90b120;
                        auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
                        auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_9_1)));
                        x0 = (int64_t)(call_9_2);
                        if (x0 == 0) goto loc_90b120;
                        auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                        x25 = (int64_t)(call_10_1);
                        goto loc_90b124;
                    }
                }
                x22 = 1;
                if (((local_168) & 1) != 0) {
                    loc_90b0d0: // loop header
                    operator_delete@plt(local_178);
                    if (((local_150) & 1) == 0) goto loc_90b320;
                    loc_90b0e0: // loop header
                    operator_delete@plt(local_160);
                    if (((local_138) & 1) == 0) goto loc_90b328;
                    loc_90b0f0: // loop header
                    operator_delete@plt(local_148);
                    if (((local_120) & 1) == 0) goto loc_90b330;
                    loc_90b100: // loop header
                    operator_delete@plt(local_130);
                    if (((local_108) & 1) == 0) goto loc_90b338;
                    loc_90b110: // loop header
                    operator_delete@plt(local_118);
                    if (((int32_t)x22) == 0) goto loc_90b33c;
                    goto loc_90b4ec;
                }
                loc_90b318:
                if (((local_150) & 1) != 0) goto loc_90b0e0;
                loc_90b320:
                if (((local_138) & 1) != 0) goto loc_90b0f0;
                loc_90b328:
                if (((local_120) & 1) != 0) goto loc_90b100;
                loc_90b330:
                if (((local_108) & 1) != 0) goto loc_90b110;
                loc_90b338:
                if (((int32_t)x22) != 0) goto loc_90b4ec;
                loc_90b33c:
                x23 = (int64_t)((x23 + 136));
            } while (x23 != x19);
            local_mc = (int64_t)(((int32_t)(local_3c)));
            if (((local_40) & 1) != 0) goto loc_90b544;
            x23 = (int64_t)(*(int64_t*)(x22));
        }
        if (((int32_t)(*(int32_t*)(x23))) != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x23) + 0x8));
            if (((x8) & 1) != 0) goto loc_90b4dc;
            loc_90b374: // loop header
            if (((uint64_t)(x8) >> 1) == 0) goto loc_90b4e4;
            loc_90b37c: // loop header
            auto call_67_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_67_1, x21, /* sret_x8= */ &local_50);
            auto call_67_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
            x23 = (int64_t)(call_67_1);
            if (((call_67_3) & 1) != 0) goto loc_90b410;
            auto call_68_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_68_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_68_1)));
            x0 = (int64_t)(call_68_2);
            if (x0 == 0) goto loc_90b410;
            auto call_69_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
            x23 = (int64_t)(call_69_1);
            goto loc_90b414;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, x21);
        auto call_70_3 = sub_90a370(&local_48, ((int32_t)x26), (((int32_t)(local_44)) & 1), &local_m10, &local_m14, &local_mc);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        if ((((int32_t)(((int32_t)(call_70_3)))) & 1) != 0) {
            s8 = (float)(*(float*)(&local_m10));
        } else {
            x8 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(x22)) + 0x8));
            x23 = (int64_t)(*(int64_t*)(x22));
            if (((x8) & 1) == 0) goto loc_90b374;
            loc_90b4dc:
            if (*(int64_t*)((char*)(x23) + 0x10) != 0) goto loc_90b37c;
            loc_90b4e4:
            x0 = 0;
            goto loc_90b56c;
        }
        loc_90b544:
        *(double*)(local_28) = ((double)(s8));
        s0 = (float)(((((int32_t)(local_mc)) == 0) ? s8 : *(float*)(&local_m14))); // 0x90b560
        *(double*)((char*)(local_28) + 0x8) = ((double)(s0));
        x0 = 1;
        loc_90b56c:
        return x0;
        loc_90b120:
        x25 = 0;
        loc_90b124:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_e8);
        RtWeakPtr_Reset_0x14d9154(&local_e0);
        bool cond_19 = (*(int64_t*)((char*)(x25) + 0x68) != *(int64_t*)((char*)(x25) + 0x70));
        x24 = (int64_t)(*(int64_t*)((char*)(x25) + 0x68));
        x25 = (int64_t)(*(int64_t*)((char*)(x25) + 0x70));
        if (!cond_19) {
            x22 = 0;
            if (((local_168) & 1) == 0) goto loc_90b318;
            goto loc_90b0d0;
        }
        loc_90b220: // loop header
        sub_90a150(&local_50, x24);
        x2 = (int64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
        x8 = (int64_t)(local_50);
        x9 = (int64_t)(((uint64_t)(local_50) >> 1));
        x10 = (int64_t)(local_120);
        if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_128)) {
            x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x26 : local_130));
            if ((((int32_t)x8) & 1) == 0) {
                if (x2 == 0) goto loc_90b19c;
                x8 = (int64_t)((-x9));
                x9 = (int64_t)(x20);
                do {
                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_90b2b4;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x8 != 0);
                goto loc_90b19c;
            }
            if (x2 == 0) goto loc_90b19c;
            auto call_44_1 = memcmp@plt();
            if (((int32_t)(call_44_1)) == 0) goto loc_90b19c;
        }
        loc_90b2b4:
        x0 = (int64_t)(local_c8);
        x27 = 1;
        if (x0 != 0) {
            loc_90b2c0:
            local_d0 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_90b2c8:
        if (((local_b0) & 1) != 0) goto loc_90b158;
        if (((local_98) & 1) != 0) goto loc_90b168;
        loc_90b2d8:
        if (((local_80) & 1) != 0) goto loc_90b178;
        loc_90b2e0:
        if (((local_68) & 1) != 0) goto loc_90b188;
        loc_90b2e8:
        if (((local_50) & 1) != 0) {
            loc_90b2f0:
            operator_delete@plt(local_60);
        }
        loc_90b2f8:
        x22 = 0;
        x24 = (int64_t)((x24 + 144));
        if (x24 != x25) {
            if (((int32_t)((((int32_t)x27) ^ 1))) == 0) goto loc_90b220;
        }
        if (((local_168) & 1) != 0) goto loc_90b0d0;
        goto loc_90b318;
        loc_90b158: // loop header
        operator_delete@plt(local_c0);
        if (((local_98) & 1) != 0) {
            loc_90b168: // loop header
            operator_delete@plt(local_a8);
            if (((local_80) & 1) == 0) goto loc_90b2e0;
            loc_90b178: // loop header
            operator_delete@plt(local_90);
            if (((local_68) & 1) == 0) goto loc_90b2e8;
            loc_90b188: // loop header
            operator_delete@plt(local_78);
            if (((local_50) & 1) != 0) goto loc_90b2f0;
            goto loc_90b2f8;
        }
        goto loc_90b2d8;
        loc_90b19c: // loop header
        *(float*)(&local_m10) = (*(float*)((char*)(local_c8) + (x28 << 2)) + s8);
        x0 = (int64_t)(local_c8);
        s0 = (float)(*(float*)((char*)(local_c8) + (x28 << 2)));
        s8 = (float)((*(float*)((char*)(local_c8) + (x28 << 2)) + s8));
        if (((local_44) & 1) != 0) {
            x8 = (int64_t)(local_30);
            if ((uint64_t)(((int64_t)((local_d0 - x0)) >> 2)) <= (uint64_t)(x8)) goto loc_90b208;
            nzcv = arm64_fcmp_nzcv(s0, *(float*)((char*)(x0) + (x8 << 2))); // 0x90b1d4
            s1 = (float)(*(float*)((char*)(x0) + (x8 << 2)));
            if (s0 == s1) goto loc_90b208;
            local_3c = 1;
            *(float*)(&local_m14) = (s1 + s9);
            x27 = 0;
            s9 = (float)((s1 + s9));
            goto loc_90b20c;
        }
        local_40 = 1;
        x27 = 0;
        if (x0 == 0) {
            goto loc_90b2c8;
        }
        goto loc_90b2c0;
        loc_90b208:
        x27 = 0;
        loc_90b20c:
        local_40 = 1;
        x0 = (int64_t)(local_c8);
        if (x0 == 0) {
            goto loc_90b2c8;
        }
        goto loc_90b2c0;
        loc_90b410:
        x23 = 0;
        loc_90b414:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        auto call_73_2 = sub_c6cd8c(x23, -1, -1, 0);
        auto call_73_3 = sub_d20154(call_73_2, (*(int64_t*)(x22) + 8));
        x0 = (int64_t)(call_73_3);
        x22 = (int64_t)(call_73_3);
        if (x0 != 0) {
            auto call_74_1 = sub_1426f34(*(int32_t*)((char*)(x22) + 0x18), ((float)((int32_t)x26)), 0.0f, *(float*)((char*)(x22) + 0x1c), *(float*)((char*)(x22) + 0x20));
            *(float*)(&local_m10) = call_74_1;
            d8 = (double)(call_74_1);
            if (((local_44) & 1) != 0) {
                x23 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                if (x23 == 0) {
                    operator_new@plt(144);
                    sub_147de88();
                    x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x778));
                }
                x24 = (int64_t)RtWeakPtr_Resolve(x21);
                auto call_85_2 = sub_14808d4(x23, (x21 + 8));
                if (((int32_t)(call_85_2)) >= ((int32_t)x26)) {
                    auto call_86_1 = sub_1426f34(*(int32_t*)((char*)(x22) + 0x18), ((float)((int32_t)(((int32_t)((((int32_t)x26) + 1)))))), 0.0f, *(float*)((char*)(x22) + 0x1c), *(float*)((char*)(x22) + 0x20));
                    *(float*)(&local_m14) = call_86_1;
                    local_mc = 1;
                }
            }
            goto loc_90b544;
        }
        goto loc_90b56c;
        loc_90b4ec:
        local_mc = (int64_t)(((int32_t)(local_3c)));
        x0 = 0;
        goto loc_90b56c;
        // 0x90af00..0x90b704: 513 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 124 basic blocks (11 unwind)
    }

    // helper @ 0x90c5a4 (568 bytes, 142 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90c5a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x130) == 0) {
            auto call_1_1 = sub_147d6e4();
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                operator_new@plt(240);
                local_20 = 0;
                local_0 = 0;
                local_10 = 0;
                auto call_2_2 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_2);
                *(uint8_t*)((char*)(call_2_2) + 0x20) = 69;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_2_2) = *(__int128*)("POPANIM_UI_LEVELING_UPGRADE_BADGE");
                *(__int128*)((char*)(call_2_2) + 0x10) = *(__int128*)((char*)("POPANIM_UI_LEVELING_UPGRADE_BADGE") + 0x10);
                *(uint8_t*)((char*)(call_2_2) + 0x21) = 0;
                sub_105cef0(sp, /* sret_x8= */ &local_18);
                x21 = (int64_t)(call_2_4);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
                auto call_6_2 = PopAnimRig_getRtClass_0x9d8dac();
                auto call_6_3 = sub_9da144(x21, call_6_2);
                sub_a288b0(x20, &local_20, call_6_3);
                *(int64_t*)((char*)(arg0) + 0x130) = x20;
                RtWeakPtr_Reset_0x14d9154(&local_18);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                auto call_8_1 = sub_a28e6c(*(int64_t*)((char*)(arg0) + 0x130), 0);
                x20 = (int64_t)(call_8_1);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                if (x21 != 0) {
                    auto call_9_1 = PlantType_getRtClass_0xc6bb70();
                    x21->vfunc_4(call_9_1);
                } else {
                }
                auto call_11_1 = sub_d8a08c();
                local_38 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                sub_9dbedc(x20, call_11_1, 0, &local_38);
                auto vcall_11_3 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x130));
                x0 = (int64_t)(vcall_11_3);
            }
        }
        return x0;
        // 0x90c5a4..0x90c7dc: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0x90cf24 (492 bytes, 123 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90cf24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        local_8 = (int64_t)(((int32_t)(arg5)));
        local_c = (int64_t)(((int32_t)(arg4)));
        auto call_0_1 = sub_147d698(arg0);
        auto call_0_2 = sub_147f8f4(call_0_1, (*(int64_t*)((char*)(arg0) + 0xc0) + 8));
        auto call_0_3 = sub_1480cb0(call_0_1, (*(int64_t*)((char*)(arg0) + 0xc0) + 8));
        x21 = (int64_t)(((int32_t)(call_0_3)));
        x23 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(((int32_t)(arg1)));
        x26 = (int64_t)(((int32_t)(call_0_2)));
        x27 = (int64_t)(call_0_1);
        x28 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc0) + 8));
        if (((x21) & 1) != 0) {
            auto call_1_1 = sub_147ef5c(x27, x28);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                x8 = 1;
                if ((((int32_t)x26) & 1) != 0) goto loc_90cfd0;
                goto loc_90d0b8;
            }
        }
        auto call_4_1 = sub_147ef24(x27, x28);
        x0 = (int64_t)(call_4_1);
        if (((x0) & 1) != 0) {
            x8 = (int64_t)((((int32_t)((~((int32_t)x21)))) & 1));
            if ((((int32_t)x26) & 1) == 0) goto loc_90d0b8;
            loc_90cfd0: // loop header
            *(uint8_t*)((char*)(arg0) + 0xcb) = ((int32_t)((((int32_t)x25) & 1)));
            *(uint8_t*)((char*)(arg0) + 0xcc) = ((int32_t)((((int32_t)((((int32_t)x8) == 0))) & ((int32_t)x24))));
            x9 = (int64_t)((((int32_t)x25) & 1));
            if ((((int32_t)((((int32_t)x8) == 0))) & ((int32_t)x24)) != 0) {
                sub_90d110(arg0, ((int32_t)x23), arg6);
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                auto call_7_2 = sub_5b4be4(local_c, arg6, &local_10);
                *(int64_t*)((char*)(arg0) + 0x1a8) = call_7_2;
                x8 = (int64_t)(call_7_2);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a8));
                }
                arg0->vfunc_11(x8);
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                auto call_9_2 = sub_5b4be4(local_8, arg6, &local_10);
                *(int64_t*)((char*)(arg0) + 0x1b0) = call_9_2;
                x8 = (int64_t)(call_9_2);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                }
                auto vcall_11_1 = arg0->vfunc_11(x8);
                x0 = (int64_t)(vcall_11_1);
                x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xcb));
            }
            if (((int32_t)x9) == 0) goto loc_90d0bc;
            sub_90d388(arg0);
            sub_90c5a4(arg0);
            auto call_13_3 = sub_90d528(arg0);
            x0 = (int64_t)(call_13_3);
            goto loc_90d0bc;
        }
        x8 = 0;
        if ((((int32_t)x26) & 1) != 0) goto loc_90cfd0;
        loc_90d0b8:
        *(uint16_t*)((char*)(arg0) + 0xcb) = 0;
        loc_90d0bc:
        return x0;
        // 0x90cf24..0x90d110: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x90d110 (224 bytes, 56 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90d110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, g_data_0x1c48058, 0);
        auto call_0_2 = sub_5b4be4(((int32_t)(((int32_t)(arg1)))), arg2, sp);
        *(int64_t*)((char*)(arg0) + 0x1a0) = call_0_2;
        x8 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a0));
        }
        arg0->vfunc_11(x8);
        auto vcall_2_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1a0)))->vfunc_44(1);
        x0 = (int64_t)(vcall_2_2);
        return x0;
        // 0x90d110..0x90d1f0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x90d388 (416 bytes, 104 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90d388(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = operator_new@plt(216);
        sub_a2b5b0();
        *(int64_t*)((char*)(arg0) + 0x1b8) = call_0_1;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x21 + 8), (*(int64_t*)((char*)(arg0) + 0xc0) + 8));
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        sub_a2b6b8(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_5_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        auto call_5_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 154);
        auto call_5_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 229);
        auto call_5_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 19);
        auto vcall_5_7 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1b8)))->vfunc_52(((int32_t)(((int32_t)(call_5_3)))), ((int32_t)(((int32_t)(call_5_4)))), ((int32_t)(((int32_t)(call_5_5)))), ((int32_t)(call_5_6)));
        x0 = (int64_t)(vcall_5_7);
        return x0;
        // 0x90d388..0x90d528: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x90d528 (428 bytes, 107 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90d528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(208);
        auto call_0_2 = sub_78dc64(*(int64_t*)(0x2575ac8));
        local_68 = 0;
        local_60 = 0;
        local_50 = 0;
        sub_5b5b84(&local_50, g_data_0x1c48058, 0);
        sub_153bc90(&local_40, 1);
        auto call_0_5 = sub_16b8dec(call_0_2, &local_68, &local_50, 1, 1, &local_40);
        sub_1650ea0(call_0_1, call_0_5);
        *(int64_t*)((char*)(arg0) + 0x1c0) = call_0_1;
        x23 = 0x2575ac8;
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_2_1 = operator_new@plt(208);
        auto call_2_2 = sub_78dc64(*(int64_t*)(x23));
        local_30 = 0;
        local_28 = 0;
        local_18 = 0;
        sub_5b5b84(&local_18, g_data_0x1c48058, 0);
        sub_153bc90(&local_8, 1);
        auto call_2_5 = sub_16b8dec(call_2_2, &local_30, &local_18, 1, 1, &local_8);
        auto call_2_6 = sub_1650ea0(call_2_1, call_2_5);
        *(int64_t*)((char*)(arg0) + 0x1c8) = call_2_1;
        x0 = (int64_t)(call_2_6);
        if (((local_18) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x90d528..0x90d6d4: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x90e2dc (20 bytes, 5 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90e2dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b8));
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        if (*(int64_t*)((char*)(x0) + 0x1b8) != 0) {
            *(float*)((char*)(x8) + 0xc8) = s0;
            *(float*)((char*)(x8) + 0xcc) = s1;
            *(int32_t*)((char*)(x8) + 0xd0) = ((int32_t)x1);
        }
        return x0;
        // 0x90e2dc..0x90e2f0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x90fe1c (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90fe1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b8));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        if (x0 != 0) {
            return x0->vfunc_52();
        }
        return x0;
        // 0x90fe1c..0x90fe34: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x90fe34 (740 bytes, 185 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90fe34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b8));
        if (x0 != 0) {
            x0->vfunc_8(/* sret_x8= */ sp);
            *(__int128*)(&local_20) = *(__int128*)(&local_0);
            operator_new@plt(240);
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_1_3 = operator_new@plt(32);
            local_10 = (int64_t)(call_1_3);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
            *(__int128*)((char*)(call_1_3) + 0xd) = *(__int128*)((char*)("POPANIM_EFFECTS_LEVEL_BAR_POP") + 0xd);
            *(__int128*)(call_1_3) = *(__int128*)("POPANIM_EFFECTS_LEVEL_BAR_POP");
            *(uint8_t*)((char*)(call_1_3) + 0x1d) = 0;
            sub_105cef0(sp, /* sret_x8= */ &local_18);
            x22 = (int64_t)(call_1_5);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
            auto call_5_2 = PopAnimRig_getRtClass_0x9d8dac();
            auto call_5_3 = sub_9da144(x22, call_5_2);
            sub_a288b0(x21, &local_20, call_5_3);
            *(int64_t*)((char*)(arg0) + 0x128) = x21;
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x128)) + 0x65) = 0;
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x128)))->vfunc_44(1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1b8)))->vfunc_44(0);
            auto call_7_3 = sub_a28e6c(*(int64_t*)((char*)(arg0) + 0x128), 0);
            sub_9dbcc4();
            sub_9dbcd0(call_7_3);
            auto call_7_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 32);
            auto call_7_7 = sub_6d0e74(*(int64_t*)(0x25a4618), -72);
            local_0 = (int64_t)(((int32_t)((((int32_t)(call_7_6)) + ((int32_t)(local_20))))));
            local_8 = (int64_t)(local_28);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x128)))->vfunc_53(sp);
            x21 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(arg0) + 0x138) = (((TimeMgr*)(x21))->m_curTime + 0.5f);
            *(__int128*)((arg0 + 340)) = *(__int128*)((char*)(arg1) + 0x14);
            *(__int128*)((arg0 + 328)) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)(arg0) + 0x168) = *(int64_t*)((char*)(arg1) + 0x28);
            auto vcall_9_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x128)))->vfunc_44(0, *(__int128*)((char*)(arg1) + 0x8), 0.5f);
            x0 = (int64_t)(vcall_9_1);
        }
        return x0;
        // 0x90fe34..0x910118: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (4 unwind)
    }

    // helper @ 0x912ae4 (4240 bytes, 1060 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_912ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_108 = 0, local_110 = 0, local_120 = 0, local_128 = 0, local_138 = 0, local_14 = 0, local_140 = 0, local_150 = 0, local_160 = 0, local_168 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0, local_m10 = 0, local_m20 = 0, local_m28 = 0, local_m38 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0, local_m68 = 0, local_m78 = 0, local_m80 = 0, local_m90 = 0, local_m98 = 0, local_ma0 = 0, local_ma8 = 0, local_mb0 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIAlmanacStatBlock;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0xb8));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 0xb8), arg1);
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int32_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int32_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(uint8_t*)((char*)(arg0) + 0x130) = ((int32_t)((((int32_t)(((int32_t)(arg4)))) & 1)));
        *(int64_t*)((char*)(arg0) + 0xc8) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        auto call_0_4 = sub_147d698();
        RtWeakPtr_InitNull_0x14d90dc(&local_m10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_m10, arg1);
        sub_148172c(call_0_4, &local_m10, /* sret_x8= */ &local_m28);
        x22 = (int64_t)(call_0_8);
        x25 = (int64_t)(((int32_t)(arg2)));
        x27 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)RtWeakPtr_Resolve(&local_m28);
        RtWeakPtr_Reset_0x14d9154(&local_m28);
        RtWeakPtr_Reset_0x14d9154(&local_m10);
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_8_2 = sub_909100((x22 + 8));
        x24 = (int64_t)(((int32_t)(call_8_2)));
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_12_2 = sub_c6df9c(x22);
        x26 = (int64_t)(((int32_t)(call_12_2)));
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_16_2 = sub_c6dd5c(x22);
        x0 = (int64_t)(call_16_2);
        if ((((int32_t)((((int32_t)x24) | ((int32_t)x25)))) & 1) != 0) {
            local_2c = (int64_t)(((int32_t)((((int32_t)x0) | ((int32_t)((((int32_t)x26) ^ 1)))))));
            if (x23 != 0) goto loc_912d60;
            goto loc_913740;
        }
        local_2c = 0;
        if (x23 != 0) {
            loc_912d60:
            local_28 = (int64_t)(((int32_t)x28));
            local_m20 = 0;
            local_m28 = (int64_t)(((char*)(&local_m28) + 8));
            x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
            x28 = (int64_t)(*(int64_t*)((char*)(x23) + 0x28));
            if (x24 != x28) {
                x20 = (int64_t)(((char*)(&local_mb0) + 81));
                x26 = (int64_t)(((char*)(&local_mb0) + 56));
                x27 = (int64_t)("[MISSING INFO]");
                do {
                    sub_909d84(&local_mb0, x24);
                    x8 = (int64_t)(local_m60);
                    if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_m58) == 14) {
                        auto call_23_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? x20 : local_m50), x27, 14);
                        if (((int32_t)(call_23_1)) == 0) goto loc_912e64;
                    }
                    auto call_24_1 = sub_913b74(&local_m28, x26);
                    x0 = (int64_t)(*(int64_t*)((char*)(call_24_1) + 0x8));
                    x22 = (int64_t)(call_24_1);
                    if (x0 != *(int64_t*)((char*)(x22) + 0x10)) {
                        sub_909d84(x0, &local_mb0);
                        *(int64_t*)((char*)(x22) + 0x8) = (*(int64_t*)((char*)(x22) + 0x8) + 136);
                        if (((local_m48) & 1) == 0) goto loc_912e6c;
                        loc_912e14: // loop header
                        operator_delete@plt(local_m38);
                        if (((local_m60) & 1) == 0) goto loc_912e74;
                        loc_912e24: // loop header
                        operator_delete@plt(local_m50);
                        if (((local_m78) & 1) == 0) goto loc_912e7c;
                        loc_912e34: // loop header
                        operator_delete@plt(local_m68);
                        if (((local_m90) & 1) == 0) goto loc_912e84;
                        loc_912e44: // loop header
                        operator_delete@plt(local_m80);
                        if (((local_ma8) & 1) != 0) goto loc_912e8c;
                        goto loc_912e94;
                    }
                    sub_91a6dc(x22, &local_mb0);
                    loc_912e64:
                    if (((local_m48) & 1) != 0) goto loc_912e14;
                    loc_912e6c:
                    if (((local_m60) & 1) != 0) goto loc_912e24;
                    loc_912e74:
                    if (((local_m78) & 1) != 0) goto loc_912e34;
                    loc_912e7c:
                    if (((local_m90) & 1) != 0) goto loc_912e44;
                    loc_912e84:
                    if (((local_ma8) & 1) != 0) {
                        loc_912e8c:
                        operator_delete@plt(local_m98);
                    }
                    loc_912e94:
                    x24 = (int64_t)((x24 + 136));
                } while (x28 != x24);
            }
            auto call_39_1 = sub_147d698();
            x22 = (int64_t)(call_39_2);
            x24 = (int64_t)(call_39_1);
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_43_2 = sub_1480178(x24, (x22 + 8));
            auto call_43_3 = sub_147d698();
            x24 = (int64_t)(((int32_t)(call_43_2)));
            x26 = (int64_t)(call_43_3);
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_47_2 = sub_1480704(x26, (x22 + 8));
            auto call_47_3 = sub_147d698();
            x26 = (int64_t)(call_47_3);
            x27 = (int64_t)(((int32_t)(call_47_2)));
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_51_2 = sub_147ef24(x26, (x22 + 8));
            x0 = (int64_t)(call_51_2);
            x26 = (int64_t)((((int32_t)x27) + 1));
            if ((((int32_t)x25) & 1) != 0) {
                local_14 = (int64_t)(((int32_t)((((int32_t)x27) > 0))));
                x24 = (int64_t)((((int32_t)x24) - ((int32_t)((((int32_t)x27) < 1)))));
                x25 = (int64_t)((((int32_t)x27) < 1));
                x26 = (int64_t)(((((int32_t)x27) > 0) ? ((int32_t)x27) : ((int32_t)x26)));
                if x25 goto loc_913404;
                loc_91301c: // loop header
                if ((((int32_t)((((int32_t)x0) ^ 1))) & 1) != 0) goto loc_913404;
                sub_147d698();
                sub_1480654(/* sret_x8= */ &local_168);
                auto call_54_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_54_3, arg1, /* sret_x8= */ &local_mb0);
                auto call_54_5 = RtWeakPtr_IsNull_0x14d926c(&local_mb0);
                x22 = (int64_t)(call_54_3);
                if (((call_54_5) & 1) != 0) goto loc_913090;
                auto call_55_1 = RtWeakPtr_GetTableId_0x14d9178(&local_mb0);
                auto call_55_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_55_1)));
                x0 = (int64_t)(call_55_2);
                if (x0 == 0) goto loc_913090;
                auto call_56_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_mb0);
                x22 = (int64_t)(call_56_1);
                goto loc_913094;
            }
            local_14 = 0;
            x25 = 0;
            if (((int32_t)x27) >= 1) goto loc_91301c;
            loc_913404:
            bool cond_114 = (*(int64_t*)((char*)(x23) + 0x20) != *(int64_t*)((char*)(x23) + 0x28));
            int64_t prev_x23_114 = x23;
            x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x28));
            x26 = (int64_t)(*(int64_t*)((char*)(prev_x23_114) + 0x20));
            if (!cond_114) {
                loc_913410: // loop header
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x130))) == 0) goto loc_9135d0;
                loc_913418: // loop header
                if (*(int64_t*)((char*)(arg0) + 0x120) != *(int64_t*)((char*)(arg0) + 0x118)) goto loc_913734;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
                if (x8 == x9) goto loc_913734;
                do {
                    x21 = (int64_t)(*(int64_t*)(x8));
                    if (((int32_t)(*(int32_t*)((char*)(x21) + 0x120))) == 2) {
                        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x104))) == 13) goto loc_91370c;
                    }
                    x8 = (int64_t)((x8 + 8));
                } while (x9 != x8);
                goto loc_913734;
            }
            do {
                sub_909d84(&local_mb0, x26);
                RtWeakPtr_InitNull_0x14d90dc(&local_d0);
                RtWeakPtr_CopyAssign_0x14d920c(&local_d0, x21);
                sub_909d84(&local_48, &local_mb0);
                auto call_132_5 = sub_913ce0(arg0, &local_d0, &local_48, &local_m28, ((int32_t)x24), (((int32_t)(local_2c)) & 1), ((int32_t)x25));
                x22 = (int64_t)(call_132_5);
                if (((local_b0) & 1) != 0) goto loc_913460;
                if (((local_98) & 1) != 0) goto loc_913470;
                loc_913550:
                if (((local_80) & 1) != 0) goto loc_913480;
                loc_913558:
                if (((local_68) & 1) != 0) goto loc_913490;
                loc_913560:
                if (((local_50) & 1) != 0) {
                    loc_913568:
                    operator_delete@plt(local_60);
                }
                loc_913570:
                RtWeakPtr_Reset_0x14d9154(&local_d0);
                if (x22 != 0) {
                    arg0->vfunc_92(x22);
                }
                if (((local_m48) & 1) != 0) goto loc_9134a4;
                if (((local_m60) & 1) != 0) goto loc_9134b4;
                loc_9135a0:
                if (((local_m78) & 1) != 0) goto loc_9134c4;
                loc_9135a8:
                if (((local_m90) & 1) != 0) goto loc_9134d4;
                loc_9135b0:
                if (((local_ma8) & 1) != 0) {
                    loc_9135b8:
                    operator_delete@plt(local_m98);
                }
                loc_9135c0:
                x26 = (int64_t)((x26 + 136));
            } while (x23 != x26);
            goto loc_913410;
        }
        loc_913740:
        return x0;
        loc_913090:
        x22 = 0;
        loc_913094:
        RtWeakPtr_Reset_0x14d9154(&local_mb0);
        auto call_60_2 = sub_c6cd8c(x22, -1, -1, 0);
        local_8 = (int64_t)(call_60_2);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_168);
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x58));
        x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x50));
        x28 = (int64_t)(&local_mb0);
        if (x27 != x20) {
            x28 = (int64_t)((x28 + 56));
            do {
                sub_909d84(&local_mb0, x27);
                auto call_66_2 = sub_913b74(&local_m28, x28);
                x0 = (int64_t)(*(int64_t*)((char*)(call_66_2) + 0x8));
                x22 = (int64_t)(call_66_2);
                if (x0 != *(int64_t*)((char*)(x22) + 0x10)) {
                    sub_909d84(x0, &local_mb0);
                    *(int64_t*)((char*)(x22) + 0x8) = (*(int64_t*)((char*)(x22) + 0x8) + 136);
                    if (((local_m48) & 1) == 0) goto loc_9131bc;
                    loc_913164: // loop header
                    operator_delete@plt(local_m38);
                    if (((local_m60) & 1) == 0) goto loc_9131c4;
                    loc_913174: // loop header
                    operator_delete@plt(local_m50);
                    if (((local_m78) & 1) == 0) goto loc_9131cc;
                    loc_913184: // loop header
                    operator_delete@plt(local_m68);
                    if (((local_m90) & 1) == 0) goto loc_9131d4;
                    loc_913194: // loop header
                    operator_delete@plt(local_m80);
                    if (((local_ma8) & 1) != 0) goto loc_9131dc;
                    goto loc_9131e4;
                }
                sub_91a6dc(x22, &local_mb0);
                if (((local_m48) & 1) != 0) goto loc_913164;
                loc_9131bc:
                if (((local_m60) & 1) != 0) goto loc_913174;
                loc_9131c4:
                if (((local_m78) & 1) != 0) goto loc_913184;
                loc_9131cc:
                if (((local_m90) & 1) != 0) goto loc_913194;
                loc_9131d4:
                if (((local_ma8) & 1) != 0) {
                    loc_9131dc:
                    operator_delete@plt(local_m98);
                }
                loc_9131e4:
                x27 = (int64_t)((x27 + 136));
            } while (x20 != x27);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(&local_168);
        x20 = (int64_t)(&local_mb0);
        x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x58));
        x28 = (int64_t)(*(int64_t*)((char*)(x22) + 0x50));
        if (x28 != x27) {
            x20 = (int64_t)((x20 + 8));
            do {
                sub_909d84(&local_mb0, x28);
                if (((((local_ma8) & 1) == 0) ? ((uint64_t)(local_ma8) >> 1) : local_ma0) != 0) {
                    auto call_97_1 = sub_d1ff5c(local_8, x20);
                    if (((call_97_1) & 1) == 0) goto loc_9133bc;
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_160);
                RtWeakPtr_CopyAssign_0x14d920c(&local_160, x21);
                sub_909d84(&local_d8, &local_mb0);
                auto call_98_4 = sub_913ce0(arg0, &local_160, &local_d8, &local_m28, ((int32_t)x26), (((int32_t)(local_2c)) & 1), local_14);
                x22 = (int64_t)(call_98_4);
                if (((local_140) & 1) != 0) goto loc_9132a4;
                if (((local_128) & 1) != 0) goto loc_9132b4;
                loc_91337c:
                if (((local_110) & 1) != 0) goto loc_9132c4;
                loc_913384:
                if (((local_f8) & 1) != 0) goto loc_9132d4;
                loc_91338c:
                if (((local_e0) & 1) != 0) {
                    loc_913394:
                    operator_delete@plt(local_f0);
                }
                loc_91339c:
                RtWeakPtr_Reset_0x14d9154(&local_160);
                if (x22 != 0) {
                    arg0->vfunc_92(x22);
                }
                loc_9133bc:
                if (((local_m48) & 1) != 0) goto loc_913260;
                if (((local_m60) & 1) != 0) goto loc_913270;
                loc_9133cc:
                if (((local_m78) & 1) != 0) goto loc_913280;
                loc_9133d4:
                if (((local_m90) & 1) != 0) goto loc_913290;
                loc_9133dc:
                if (((local_ma8) & 1) != 0) {
                    loc_9133e4:
                    operator_delete@plt(local_m98);
                }
                loc_9133ec:
                x28 = (int64_t)((x28 + 136));
            } while (x27 != x28);
        }
        RtWeakPtr_Reset_0x14d9154(&local_168);
        x20 = (int64_t)(local_28);
        goto loc_913404;
        loc_913260: // loop header
        operator_delete@plt(local_m38);
        if (((local_m60) & 1) != 0) {
            loc_913270: // loop header
            operator_delete@plt(local_m50);
            if (((local_m78) & 1) == 0) goto loc_9133d4;
            loc_913280: // loop header
            operator_delete@plt(local_m68);
            if (((local_m90) & 1) == 0) goto loc_9133dc;
            loc_913290: // loop header
            operator_delete@plt(local_m80);
            if (((local_ma8) & 1) != 0) goto loc_9133e4;
            goto loc_9133ec;
        }
        goto loc_9133cc;
        loc_9132a4: // loop header
        operator_delete@plt(local_150);
        if (((local_128) & 1) != 0) {
            loc_9132b4: // loop header
            operator_delete@plt(local_138);
            if (((local_110) & 1) == 0) goto loc_913384;
            loc_9132c4: // loop header
            operator_delete@plt(local_120);
            if (((local_f8) & 1) == 0) goto loc_91338c;
            loc_9132d4: // loop header
            operator_delete@plt(local_108);
            if (((local_e0) & 1) == 0) goto loc_91339c;
            goto loc_913394;
        }
        goto loc_91337c;
        loc_913460: // loop header
        operator_delete@plt(local_c0);
        if (((local_98) & 1) != 0) {
            loc_913470: // loop header
            operator_delete@plt(local_a8);
            if (((local_80) & 1) == 0) goto loc_913558;
            loc_913480: // loop header
            operator_delete@plt(local_90);
            if (((local_68) & 1) == 0) goto loc_913560;
            loc_913490: // loop header
            operator_delete@plt(local_78);
            if (((local_50) & 1) != 0) goto loc_913568;
            goto loc_913570;
        }
        goto loc_913550;
        loc_9134a4: // loop header
        operator_delete@plt(local_m38);
        if (((local_m60) & 1) != 0) {
            loc_9134b4: // loop header
            operator_delete@plt(local_m50);
            if (((local_m78) & 1) == 0) goto loc_9135a8;
            loc_9134c4: // loop header
            operator_delete@plt(local_m68);
            if (((local_m90) & 1) == 0) goto loc_9135b0;
            loc_9134d4: // loop header
            operator_delete@plt(local_m80);
            if (((local_ma8) & 1) != 0) goto loc_9135b8;
            goto loc_9135c0;
        }
        goto loc_9135a0;
        loc_9135d0:
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x78));
        x22 = (int64_t)(&local_mb0);
        x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x80));
        if (x20 == x26) goto loc_913418;
        x27 = (int64_t)((x22 | 1));
        do {
            local_ma8 = 0;
            local_ma0 = 0;
            local_mb0 = 0;
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                local_ma0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                *(__int128*)(&local_mb0) = *(__int128*)(x20);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_913774;
                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_mb0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)(x27);
                    if (x21 != 0) goto loc_9136ac;
                    goto loc_9136bc;
                }
                auto call_160_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_ma8 = (int64_t)(x21);
                local_ma0 = (int64_t)(call_160_1);
                local_mb0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_160_1);
                loc_9136ac:
                memcpy@plt(x23, x22, x21);
                loc_9136bc:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            sub_14cf3cc(&local_mb0, /* sret_x8= */ &local_30);
            sub_914474(arg0, &local_30, ((int32_t)x24));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (((local_mb0) & 1) != 0) {
                operator_delete@plt(local_ma0);
            }
            x20 = (int64_t)((x20 + 24));
        } while (x26 != x20);
        goto loc_913418;
        loc_91370c:
        auto call_169_1 = Widget_getRtClass_0x14cba4c();
        auto vcall_169_2 = x21->vfunc_4(call_169_1);
        *(uint8_t*)((char*)(((((vcall_169_2) & 1) != 0) ? x21 : 0)) + 0x171) = 1;
        loc_913734:
        auto call_170_1 = sub_91a288(&local_m28, local_m20);
        x0 = (int64_t)(call_170_1);
        goto loc_913740;
        loc_913774:
        throw_length_error_0x5ac64c(&local_mb0);
        // 0x912ae4..0x913b74: 1060 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 295 basic blocks (48 unwind)
    }

    // helper @ 0x913b74 (364 bytes, 91 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_913b74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_91a5c4(arg0, sp, arg1);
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
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_913cc8;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_913c38;
                    goto loc_913c48;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_913c38:
                memcpy@plt(x24, x23, x22);
                loc_913c48:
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
        loc_913cc8:
        throw_length_error_0x5ac64c();
        // 0x913b74..0x913ce0: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x913ce0 (1940 bytes, 485 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_913ce0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_108 = 0, local_110 = 0, local_14 = 0, local_18 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_58 = 0, local_70 = 0, local_78 = 0, local_7c = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0;
        x7 = (int64_t)(arg7);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x80))) != ((int32_t)((((int32_t)(((int32_t)(arg4)))) + 1)))));
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg5)));
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(((int32_t)(arg6)));
        x23 = (int64_t)((((int32_t)(((int32_t)(arg4)))) + 1));
        x26 = (int64_t)(arg0);
        x27 = 0;
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x80))) <= ((int32_t)((((int32_t)(x21)) + 1)))) {
            if ((((int32_t)((((int32_t)x8) | ((int32_t)x20)))) & 1) != 0) {
                local_14 = (int64_t)(((int32_t)x7));
                auto v2_1 = (((((int32_t)(*(uint8_t*)((arg2 + 0x50)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg2 + 0x50))) >> 1) : *(int64_t*)((char*)((arg2 + 0x50)) + 0x8));
                x8 = (int64_t)(*(uint8_t*)((arg2 + 0x50)));
                x27 = (int64_t)((arg2 + 0x50));
                if (v2_1 == 14) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x60) : (x27 + 1)), "[MISSING INFO]", 14);
                    if (((int32_t)(call_3_1)) == 0) goto loc_913f04;
                }
                memset@plt(&local_b0, 0, 80);
                x8 = (int64_t)((arg2 + 32));
                x24 = (int64_t)(((int32_t)x22));
                if (&local_b0 != x8) {
                    auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x30) : (x8 + 1));
                    auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x20)) >> 1) : *(int64_t*)((char*)(arg2) + 0x28));
                    sub_5afa28(&local_b0, v5_1, v5_2);
                }
                sub_14cfd1c(x27, /* sret_x8= */ &local_78);
                sub_14a2e4c(&local_78, /* sret_x8= */ &local_90);
                x27 = (int64_t)(((char*)(&local_b0) + 24));
                if (((local_c8) & 1) == 0) {
                    local_c8 = 0;
                } else {
                    *(int32_t*)(local_d8) = 0;
                }
                sub_5b5f6c(x27, 0);
                local_90 = 0;
                local_98 = 0;
                *(int64_t*)((char*)(x27) + 0x10) = local_a0;
                *(__int128*)(x27) = *(__int128*)(&local_90);
                local_a0 = 0;
                if (((local_78) & 1) != 0) {
                    operator_delete@plt(local_88);
                }
                sub_14cfd1c((arg2 + 104), /* sret_x8= */ &local_78);
                sub_14a2e4c(&local_78, /* sret_x8= */ &local_90);
                x27 = (int64_t)(((char*)(&local_b0) + 48));
                if (((local_e0) & 1) == 0) {
                    local_e0 = 0;
                } else {
                    *(int32_t*)(local_f0) = 0;
                }
                sub_5b5f6c(x27, 0);
                local_90 = 0;
                local_98 = 0;
                *(int64_t*)((char*)(x27) + 0x10) = local_a0;
                *(__int128*)(x27) = *(__int128*)(&local_90);
                local_a0 = 0;
                if (((local_78) & 1) != 0) {
                    operator_delete@plt(local_88);
                }
                auto call_16_1 = sub_147d6e4();
                x8 = (int64_t)(((int32_t)(call_16_1)));
                x27 = (int64_t)(*(int32_t*)(arg2));
                if ((uint64_t)(((int32_t)(x27))) <= (uint64_t)(16)) {
                    switch (((uint32_t)(((int32_t)x27)))) { // jump table @ 0x1bb731c
                        case 0: goto loc_913f24;
                        case 1: goto loc_913f30;
                        case 2: case 16: goto loc_913fc8;
                        case 3: goto loc_913f84;
                        case 4: goto loc_913f3c;
                        case 5: goto loc_913f48;
                        case 6: goto loc_913f90;
                        case 7: case 12: goto loc_913ef0;
                        case 8: goto loc_913f9c;
                        case 9: goto loc_913f54;
                        case 10: goto loc_913f68;
                        case 11: goto loc_913fb0;
                        case 13: goto loc_913f0c;
                        case 14: goto loc_9141f8;
                        case 15: goto loc_913f18;
                        default: goto loc_913f7c;
                    }
                    loc_913f24:
                    goto loc_913fc8;
                }
                loc_913f7c:
                x0 = 0;
                loc_913fcc:
                x8 = (int64_t)((((int32_t)(*(int32_t*)(arg2))) - 5));
                if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(11)) {
                    switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bb7360) + (x8 << 2)) + g_data_0x1bb7360)))))) { // jump table @ 0x1bb7360
                        case 0: goto loc_9140a4;
                        case 1: case 2: case 4: case 5: case 6: case 7: goto loc_914148;
                        case 3: case 9: case 10: case 11: goto loc_913ff8;
                        case 8: goto loc_9140d4;
                        default: goto loc_914148;
                    }
                    loc_9140a4:
                    if (((local_14) & 1) != 0) goto loc_9141c8;
                    auto call_43_1 = operator_new@plt(312);
                    sub_6b2cf8(call_43_1, 0, &local_b0, 0, 0);
                    x27 = (int64_t)(call_43_1);
                    goto loc_914264;
                }
                loc_914148:
                *(double*)(&local_78) = -0.0078125 /* rodata 0x1bb72d0: f32x2={0.0f, -1.0f} */;
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, arg1);
                auto call_47_3 = sub_913b74(local_8, (arg2 + 56));
                sub_914cf4(&local_38, call_47_3);
                auto call_47_5 = sub_9091e8(&local_50, &local_38, ((int32_t)x21), &local_78, (((int32_t)x24) & 1));
                sub_777284(&local_38);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                x26 = (int64_t)((arg2 + 56));
                if ((((int32_t)(((int32_t)(call_47_5)))) & 1) != 0) {
                    if (((local_14) & 1) == 0) goto loc_914204;
                    nzcv = arm64_fcmp_nzcv(*(float*)(&local_78), *(float*)(&local_7c)); // 0x9141c0
                    if (*(float*)(&local_78) != *(float*)(&local_7c)) goto loc_914204;
                }
                loc_9141c8:
                x27 = 0;
                if (((local_e0) & 1) != 0) {
                    loc_9141d4: // loop header
                    operator_delete@plt(local_f0);
                    if (((local_c8) & 1) == 0) goto loc_914274;
                    loc_9141e4: // loop header
                    operator_delete@plt(local_d8);
                    if (((local_b0) & 1) != 0) goto loc_91427c;
                    goto loc_914284;
                }
                loc_91426c:
                if (((local_c8) & 1) != 0) goto loc_9141e4;
                loc_914274:
                if (((local_b0) & 1) != 0) {
                    loc_91427c:
                    operator_delete@plt(local_c0);
                }
            }
        }
        loc_914284:
        return x27;
        loc_913ef0:
        x9 = (int64_t)(g_data_0x2573c78);
        x10 = (int64_t)(g_data_0x2573d40);
        loc_913fc0:
        loc_913fc8: // loop header
        auto call_34_1 = sub_5e7aa4();
        x0 = (int64_t)(call_34_1);
        goto loc_913fcc;
        loc_913f04:
        x27 = 0;
        goto loc_914284;
        loc_913f0c:
        goto loc_913fc8;
        loc_913f18:
        goto loc_913fc8;
        loc_913f30:
        goto loc_913fc8;
        loc_913f3c:
        goto loc_913fc8;
        loc_913f48:
        goto loc_913fc8;
        loc_913f54:
        x9 = (int64_t)(g_data_0x2573bb0);
        x10 = (int64_t)(g_data_0x2573e80);
        goto loc_913fc0;
        loc_913f68:
        x9 = (int64_t)(g_data_0x2573bb0);
        x10 = (int64_t)(g_data_0x2573ea8);
        goto loc_913fc0;
        loc_913f84:
        goto loc_913fc8;
        loc_913f90:
        goto loc_913fc8;
        loc_913f9c:
        x9 = (int64_t)(g_data_0x2573bb0);
        x10 = (int64_t)(g_data_0x2573e58);
        goto loc_913fc0;
        loc_913fb0:
        x9 = (int64_t)(g_data_0x2573bb0);
        x10 = (int64_t)(g_data_0x2573d18);
        goto loc_913fc0;
        loc_913ff8:
        local_90 = 0;
        local_98 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_70);
        RtWeakPtr_CopyAssign_0x14d920c(&local_70, arg1);
        auto call_37_3 = sub_913b74(local_8, (arg2 + 56));
        sub_914cf4(&local_58, call_37_3);
        auto call_37_5 = sub_90af00(&local_70, &local_58, ((int32_t)x21), &local_90, (((int32_t)x24) & 1));
        sub_777284(&local_58);
        RtWeakPtr_Reset_0x14d9154(&local_70);
        if ((((int32_t)(((int32_t)(call_37_5)))) & 1) != 0) {
            if (((local_14) & 1) != 0) {
                nzcv = arm64_fcmp_nzcv(*(double*)(&local_90), *(double*)(&local_98)); // 0x914064
                if (*(double*)(&local_90) == *(double*)(&local_98)) goto loc_9141c8;
            }
            auto call_40_1 = operator_new@plt(0x1c0);
            sub_6b3d90(call_40_1, &local_b0, 0, *(__int128*)(&local_90), simd_lane_f64(*(__int128*)(&local_90), 1));
            *(int32_t*)((char*)(call_40_1) + 0x16c) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x84)));
            x27 = (int64_t)(call_40_1);
            if (((local_e0) & 1) != 0) goto loc_9141d4;
            goto loc_91426c;
        }
        goto loc_9141c8;
        loc_9140d4:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x130))) == 0) {
            auto call_45_1 = operator_new@plt(376);
            *(__int128*)(&local_110) = *(__int128*)(&g_data_0x1bb72b0) /* rodata 0x1bb72b0: i32x4={744, 0, 1, 0} */;
            local_108 = (int64_t)(&vtable_Sexy_Delegate1_bool);
            sub_6b4de0(call_45_1, 0, &local_b0, 0, &local_108);
            *(int64_t*)((char*)(arg0) + 0xf8) = call_45_1;
            *(uint8_t*)((char*)(call_45_1) + 0x130) = 1;
            x27 = (int64_t)(call_45_1);
            if (((local_e0) & 1) != 0) goto loc_9141d4;
            goto loc_91426c;
        }
        goto loc_9141c8;
        loc_9141f8:
        goto loc_913fc8;
        loc_914204:
        local_90 = 0;
        local_98 = 0;
        x8 = (int64_t)(*(int32_t*)(arg2));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(12)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 5632) != 0) {
                loc_914228: // loop header
                auto call_57_1 = operator_new@plt(312);
                sub_6b2cf8(call_57_1, 0, &local_b0, &local_78, 0);
                x27 = (int64_t)(call_57_1);
                loc_91424c: // loop header
                if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x80))) == ((int32_t)x23)) {
                    if ((((int32_t)x20) & 1) != 0) {
                        *(uint8_t*)((char*)(x27) + 0x100) = ((int32_t)((((int32_t)x20) & 1)));
                    }
                }
                loc_914264:
                if (((local_e0) & 1) != 0) goto loc_9141d4;
                goto loc_91426c;
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg1);
        auto call_67_3 = sub_913b74(local_8, x26);
        sub_914cf4(&local_18, call_67_3);
        auto call_67_5 = sub_90af00(&local_30, &local_18, ((int32_t)x21), &local_90, (((int32_t)x24) & 1));
        sub_777284(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if ((((int32_t)(((int32_t)(call_67_5)))) & 1) == 0) goto loc_914228;
        auto call_68_1 = operator_new@plt(0x1c0);
        sub_6b3d90(call_68_1, &local_b0, &local_78, *(__int128*)(&local_90), simd_lane_f64(*(__int128*)(&local_90), 1));
        x27 = (int64_t)(call_68_1);
        goto loc_91424c;
        // 0x913ce0..0x914474: 485 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 111 basic blocks (21 unwind)
    }

    // helper @ 0x914474 (2176 bytes, 544 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_914474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_f8 = 0;
        sub_66f5bc(arg1, "_", /* sret_x8= */ &local_68);
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 184));
        auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? (x20 + 9) : *(int64_t*)((char*)(x20) + 0x18));
        auto v4_3 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
        auto call_4_4 = sub_60fb50(&local_68, v4_2, v4_3);
        local_110 = (int64_t)(*(int64_t*)((char*)(call_4_4) + 0x10));
        *(__int128*)(&local_100) = *(__int128*)(call_4_4);
        *(int64_t*)((char*)(call_4_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x10) = 0;
        *(int64_t*)(call_4_4) = 0;
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        auto call_6_1 = sub_147d698();
        sub_1481b48(call_6_1, &local_100, /* sret_x8= */ &local_f8);
        auto call_6_3 = sub_5d8abc(&local_f8);
        if (((call_6_3) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_f8);
            local_38 = (int64_t)(*(int64_t*)((char*)(x22) + 0x70));
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x68));
            x24 = (int64_t)(&local_68);
            if (x20 != *(int64_t*)((char*)(x22) + 0x70)) {
                local_10 = (int64_t)((arg0 + 280));
                local_20 = (int64_t)(((int32_t)(x21)));
                local_28 = (int64_t)((x24 + 97));
                local_18 = (int64_t)((((int32_t)(x21)) + 1));
                x21 = (int64_t)((&local_40 | 1));
                x23 = (int64_t)((x24 | 1));
                do {
                    sub_90a150(&local_68, x20);
                    x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
                    x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
                    if (x26 == x27) {
                    } else {
                        loc_914740:
                        local_48 = 0;
                        local_50 = 0;
                        local_40 = 0;
                        local_60 = (int64_t)(*(int64_t*)(x26));
                        x8 = (int64_t)(*(int64_t*)(x26));
                        x9 = (int64_t)((*(int64_t*)(x26) + 0xb8));
                        if ((((int32_t)(*(uint8_t*)((x8 + 0xb8)))) & 1) == 0) {
                            local_50 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                            *(__int128*)(&local_40) = *(__int128*)(x9);
                        } else {
                            x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0xc0));
                            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_914bc8;
                            x28 = (int64_t)(*(int64_t*)((char*)(x8) + 0xc8));
                            if ((uint64_t)(x24) < (uint64_t)(23)) {
                                local_40 = (int64_t)(((int32_t)((x24 << 1))));
                                x25 = (int64_t)(x21);
                                if (x24 != 0) goto loc_9147bc;
                                goto loc_9147cc;
                            }
                            auto call_31_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                            local_40 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                            x22 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                            x25 = (int64_t)(call_31_1);
                            loc_9147bc:
                            memcpy@plt(x25, x28, x24);
                            loc_9147cc:
                            *(uint8_t*)((char*)(x25) + x24) = 0;
                        }
                        x2 = (int64_t)(((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
                        x8 = (int64_t)(local_40);
                        x9 = (int64_t)(((uint64_t)(local_40) >> 1));
                        x10 = (int64_t)(local_68);
                        if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_70)) {
                            x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x23 : local_78));
                            if ((((int32_t)x8) & 1) != 0) goto loc_914870;
                            if (x2 == 0) goto loc_914894;
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x21);
                            loc_914828: // loop header
                            if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                x1 = (int64_t)((x1 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                                if (x9 != 0) goto loc_914828;
                                x22 = 1;
                                if ((((int32_t)x8) & 1) == 0) goto loc_914868;
                                loc_914850: // loop header
                                operator_delete@plt(local_50);
                                if ((((int32_t)x22) & 1) == 0) goto loc_914734;
                                goto loc_914894;
                            }
                        }
                        x22 = 0;
                        if ((((int32_t)x8) & 1) != 0) goto loc_914850;
                        loc_914868:
                        if ((((int32_t)x22) & 1) == 0) goto loc_914734;
                        loc_914894:
                        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x120))) == 1) {
                            if (x24 != 0) {
                                auto call_52_1 = Widget_getRtClass_0x14cba4c();
                                auto vcall_52_2 = x24->vfunc_4(call_52_1);
                                x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x20));
                                x28 = (int64_t)(((((vcall_52_2) & 1) != 0) ? x24 : 0));
                            } else {
                                x28 = 0;
                            }
                            auto call_54_1 = sub_6b4070(x28);
                            d8 = (double)(d1);
                            d9 = (double)(call_54_1);
                            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2573fb0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_914664;
                            loc_9148f4:
                            x22 = (int64_t)((x22 - x24));
                            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2573fd0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_9146bc;
                            loc_914908:
                            auto v56_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2573f98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2573f98)) >> 1) : *(int64_t*)((char*)(g_data_0x2573f98) + 0x8));
                            x8 = (int64_t)(*(uint8_t*)(g_data_0x2573f98));
                            x22 = (int64_t)(((int64_t)(x22) >> 2));
                            x24 = (int64_t)(((((local_c8) & 1) == 0) ? ((uint64_t)(local_c8) >> 1) : local_d0));
                            x25 = (int64_t)(local_c8);
                            x26 = (int64_t)(((uint64_t)(local_c8) >> 1));
                            if (x24 == v56_1) {
                                x0 = (int64_t)((((((int32_t)x25) & 1) == 0) ? local_28 : local_d8));
                                x1 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x2573f98) + 0x10) : (g_data_0x2573f98 + 1)));
                                if ((((int32_t)x25) & 1) == 0) {
                                    if (x24 == 0) goto loc_914a60;
                                    x8 = (int64_t)((-x26));
                                    x9 = (int64_t)(local_28);
                                    do {
                                        if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9149b4;
                                        x1 = (int64_t)((x1 + 1));
                                        x8 = (int64_t)((x8 + 1));
                                        x9 = (int64_t)((x9 + 1));
                                    } while (x8 != 0);
                                    goto loc_914a60;
                                }
                                if (x24 == 0) goto loc_914a60;
                                auto call_64_1 = memcmp@plt(x0, x1, x24);
                                if (((int32_t)(call_64_1)) == 0) goto loc_914a60;
                            }
                            loc_9149b4:
                            auto v65_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2573fb8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2573fb8)) >> 1) : *(int64_t*)((char*)(g_data_0x2573fb8) + 0x8));
                            x8 = (int64_t)(*(uint8_t*)(g_data_0x2573fb8));
                            if (x24 == v65_1) {
                                x0 = (int64_t)((((((int32_t)x25) & 1) == 0) ? local_28 : local_d8));
                                x1 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x2573fb8) + 0x10) : (g_data_0x2573fb8 + 1)));
                                if ((((int32_t)x25) & 1) != 0) goto loc_914a90;
                                if (x24 == 0) goto loc_914ab4;
                                x8 = (int64_t)((-x26));
                                x9 = (int64_t)(local_28);
                                loc_914a14: // loop header
                                if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                    x1 = (int64_t)((x1 + 1));
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    if (x8 != 0) goto loc_914a14;
                                    goto loc_914ab4;
                                }
                            }
                            x8 = (int64_t)(local_e0);
                            d0 = (double)(((double)(*(float*)((char*)(local_e0) + (local_20 << 2)))));
                            loc_914a48: // loop header
                            x9 = (int64_t)(local_18);
                            if ((uint64_t)(x22) > (uint64_t)(x9)) {
                            } else {
                                loc_914ae4:
                            }
                            loc_914ae8:
                            sub_6b4068(x28);
                        }
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
                        if (x8 != *(int64_t*)((char*)(arg0) + 0x128)) {
                            *(int64_t*)(x8) = local_60;
                            *(int64_t*)((char*)(arg0) + 0x120) = (*(int64_t*)((char*)(arg0) + 0x120) + 8);
                            x0 = (int64_t)(local_e0);
                            if (x0 != 0) goto loc_914b30;
                            goto loc_914b38;
                        }
                        sub_91a908(local_10, &local_60);
                    }
                    loc_914b28:
                    x0 = (int64_t)(local_e0);
                    if (x0 != 0) {
                        loc_914b30:
                        operator_delete@plt(x0);
                    }
                    loc_914b38:
                    if (((local_c8) & 1) != 0) goto loc_914620;
                    if (((local_b0) & 1) != 0) goto loc_914630;
                    loc_914b48:
                    if (((local_98) & 1) != 0) goto loc_914640;
                    loc_914b50:
                    if (((local_80) & 1) != 0) goto loc_914650;
                    loc_914b58:
                    if (((local_68) & 1) != 0) {
                        loc_914b60:
                        operator_delete@plt(local_78);
                    }
                    loc_914b68:
                    x20 = (int64_t)((x20 + 144));
                } while (x20 != local_38);
            }
        }
        auto call_99_1 = RtWeakPtr_Reset_0x14d9154(&local_f8);
        x0 = (int64_t)(call_99_1);
        if (((local_100) & 1) != 0) {
            auto call_100_1 = operator_delete@plt(local_110);
            x0 = (int64_t)(call_100_1);
        }
        return x0;
        loc_914620: // loop header
        operator_delete@plt(local_d8);
        if (((local_b0) & 1) != 0) {
            loc_914630: // loop header
            operator_delete@plt(local_c0);
            if (((local_98) & 1) == 0) goto loc_914b50;
            loc_914640: // loop header
            operator_delete@plt(local_a8);
            if (((local_80) & 1) == 0) goto loc_914b58;
            loc_914650: // loop header
            operator_delete@plt(local_90);
            if (((local_68) & 1) != 0) goto loc_914b60;
            goto loc_914b68;
        }
        goto loc_914b48;
        loc_914664: // loop header
        auto call_18_1 = __cxa_guard_acquire@plt(g_data_0x2573fb0);
        if (((int32_t)(call_18_1)) != 0) {
            *(int64_t*)(g_data_0x2573f98) = 0;
            *(int64_t*)((char*)(g_data_0x2573f98) + 0x8) = 0;
            *(uint8_t*)(g_data_0x2573f98) = 6;
            *(int64_t*)((char*)(g_data_0x2573f98) + 0x10) = 0;
            *(int32_t*)((char*)(g_data_0x2573f98) + 0x1) = 0x646441;
            __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x2573f98, g_data_0x2513000);
            __cxa_guard_release@plt(g_data_0x2573fb0);
        }
        goto loc_9148f4;
        loc_9146bc: // loop header
        auto call_20_1 = __cxa_guard_acquire@plt(g_data_0x2573fd0);
        if (((int32_t)(call_20_1)) != 0) {
            *(int64_t*)(g_data_0x2573fb8) = 0;
            *(int64_t*)((char*)(g_data_0x2573fb8) + 0x8) = 0;
            *(uint8_t*)(g_data_0x2573fb8) = 8;
            *(int64_t*)((char*)(g_data_0x2573fb8) + 0x10) = 0;
            *(int32_t*)((char*)(g_data_0x2573fb8) + 0x1) = 0x746c754d;
            *(uint8_t*)((char*)(g_data_0x2573fb8) + 0x5) = 0;
            __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x2573fb8, g_data_0x2513000);
            __cxa_guard_release@plt(g_data_0x2573fd0);
        }
        goto loc_914908;
        loc_914734: // loop header
        x26 = (int64_t)((x26 + 8));
        if (x26 == x27) goto loc_914b28;
        goto loc_914740;
        loc_914870:
        if (x2 != 0) {
            auto call_47_1 = memcmp@plt();
            operator_delete@plt(x24);
            x22 = (int64_t)(((int32_t)(call_47_1)));
            if (((int32_t)(x22)) != 0) goto loc_914734;
            goto loc_914894;
        }
        operator_delete@plt(x24);
        goto loc_914894;
        loc_914a60:
        x8 = (int64_t)(local_e0);
        x9 = (int64_t)(local_18);
        d0 = (double)((d9 + ((double)(*(float*)((char*)(local_e0) + (local_20 << 2))))));
        if ((uint64_t)(x22) > (uint64_t)(x9)) {
            goto loc_914ae8;
        }
        goto loc_914ae4;
        loc_914a90:
        if (x24 != 0) {
            auto call_78_1 = memcmp@plt(x0, x1, x24);
            x8 = (int64_t)(local_e0);
            d0 = (double)(((double)(*(float*)((char*)(local_e0) + (local_20 << 2)))));
            if (((int32_t)(call_78_1)) != 0) goto loc_914a48;
            goto loc_914ac4;
        }
        loc_914ab4:
        x8 = (int64_t)(local_e0);
        d0 = (double)(((double)(*(float*)((char*)(local_e0) + (local_20 << 2)))));
        loc_914ac4:
        x9 = (int64_t)(local_18);
        d0 = (double)((d9 * d0));
        if ((uint64_t)(x22) > (uint64_t)(x9)) {
            goto loc_914ae8;
        }
        goto loc_914ae4;
        loc_914bc8:
        throw_length_error_0x5ac64c(&local_40);
        // 0x914474..0x914cf4: 544 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 136 basic blocks (8 unwind)
    }

    // helper @ 0x914cf4 (192 bytes, 48 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_914cf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xf0f0f0f0f0f0f0f1));
            if ((uint64_t)(x21) >= (uint64_t)(0x1e1e1e1e1e1e1e2)) goto loc_914d94;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 136));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_909d84(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 136);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 136));
                    x21 = (int64_t)((x21 + 136));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_914d94:
        throw_length_error_0x5ac8b8(arg0);
        // 0x914cf4..0x914db4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x915554 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_915554(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((char*)(arg0) + 0xdc) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0xd0) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0xf0) = *(int64_t*)((char*)(arg1) + 0x28);
        return sub_915570(arg0);
        // 0x915554..0x915570: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x915570 (552 bytes, 138 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_915570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
        if (*(int64_t*)((char*)(x0) + 0x100) != *(int64_t*)((char*)(x0) + 0x108)) {
            x24 = 1;
            x25 = (int64_t)(g_data_0x915570);
            x26 = (int64_t)(&vtable_Sexy_Delegate0);
            do {
                x20 = (int64_t)(*(int64_t*)(x22));
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x120))) == 1) {
                    if (x20 == 0) goto loc_915650;
                    auto call_4_1 = Widget_getRtClass_0x14cba4c();
                    auto vcall_4_2 = x20->vfunc_4(call_4_1);
                    x0 = (int64_t)(((((vcall_4_2) & 1) != 0) ? x20 : 0));
                    goto loc_915654;
                }
                x0 = 0;
                if (*(int64_t*)((char*)(x20) + 0x128) != 0) {
                    loc_915614: // loop header
                    *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, x25);
                    local_8 = (int64_t)((x26 + 16));
                    auto call_6_1 = sub_6b3cec(x20, &local_8);
                    x0 = (int64_t)(call_6_1);
                    if (((x0) & 1) != 0) goto loc_9156c0;
                    *(uint8_t*)((char*)(*(int64_t*)(x22)) + 0x100) = 0;
                    goto loc_915688;
                }
                loc_915684:
                if ((((int32_t)x0) & 1) != 0) goto loc_9156c0;
                loc_915688:
                x22 = (int64_t)((x22 + 8));
            } while (x23 != x22);
        }
        if (*(int64_t*)((char*)(arg0) + 0xe0) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0xd0) == 0) goto loc_915748;
        }
        auto vcall_14_1 = ((RtObject*)((arg0 + 200)))->vfunc_30();
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int32_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        x0 = (int64_t)(vcall_14_1);
        loc_915748:
        return x0;
        loc_915650:
        x0 = 0;
        loc_915654:
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, x25);
        auto call_9_1 = sub_6b4c08(x0, &local_38);
        x0 = (int64_t)(call_9_1);
        x20 = (int64_t)(*(int64_t*)(x22));
        if (*(int64_t*)((char*)(x20) + 0x128) != 0) goto loc_915614;
        goto loc_915684;
        loc_9156c0:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_16_1 = operator_new@plt(72);
            memset@plt(call_16_1, 0, 72);
            *(int64_t*)(call_16_1) = &vtable_AudioMgr;
            *(int64_t*)((call_16_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_16_1;
            *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_16_1) + 0x10) = (call_16_1 + 0x18);
            auto call_16_3 = operator_new@plt(16);
            *(int32_t*)(call_16_3) = 0;
            *(int64_t*)((char*)(call_16_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_16_1 + 56)), call_16_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_16_1 + 48)), call_16_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_16_1) + 0x28) = call_16_3;
            *(int64_t*)((char*)(call_16_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        auto call_17_1 = sub_a38d18(x8, "Play_UI_PlantLevel_LevelMeter_Increase", 0);
        x0 = (int64_t)(call_17_1);
        goto loc_915748;
        // 0x915570..0x915798: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x91a288 (100 bytes, 25 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91a288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_91a288(arg0, *(int64_t*)(arg1));
            sub_91a288(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            sub_777284((arg1 + 56));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x91a288..0x91a2ec: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x91a5c4 (280 bytes, 70 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91a5c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_91a610:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_91a684;
                    loc_91a650: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_91a694;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_91a694;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_91a69c;
                    goto loc_91a6a8;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_91a650;
            loc_91a684:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_91a6b8;
            x20 = (int64_t)(x22);
            goto loc_91a60c;
        }
        *(int64_t*)(arg1) = arg0;
        loc_91a6c0:
        return x20;
        loc_91a60c: // loop header
        x22 = (int64_t)(x8);
        goto loc_91a610;
        loc_91a694:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_91a69c:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_91a60c;
        }
        loc_91a6a8:
        *(int64_t*)(arg1) = x22;
        goto loc_91a6c0;
        loc_91a6b8:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_91a6c0;
        // 0x91a5c4..0x91a6dc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x91a6dc (524 bytes, 131 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91a6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xf0f0f0f0f0f0f0f1) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xf0f0f0f0f0f0f0f1;
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xf0f0f0f0f0f0f0f1));
        x24 = 0x1e1e1e1e1e1e1e1;
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            bool cond_1 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10)) >= (uint64_t)(0xf0f0f0f0f0f0f0));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1)) >> 3) * x10));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x22 = (int64_t)((sp + 24));
                x24 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                if (x24 != 0) goto loc_91a788;
                x0 = 0;
                goto loc_91a794;
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x22 = (int64_t)((sp + 24));
            loc_91a788:
            auto call_5_1 = operator_new@plt(((x24 + (x24 << 4)) << 3));
            x0 = (int64_t)(call_5_1);
            loc_91a794:
            local_10 = (int64_t)((x0 + (x23 * 136)));
            local_18 = (int64_t)((x0 + (x24 * 136)));
            local_0 = (int64_t)(x0);
            local_8 = (int64_t)((x0 + (x23 * 136)));
            sub_909d84((x0 + (x23 * 136)), arg1);
            local_10 = (int64_t)((local_10 + 136));
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x11 = (int64_t)((local_10 + 136));
            if (x9 != x8) {
                x10 = (int64_t)(local_8);
                do {
                    *(int64_t*)((char*)(x10) - 0x88) = *(int64_t*)((x9 - 0x88));
                    *(int64_t*)((char*)(x10) - 0x70) = *(int64_t*)((char*)((x9 - 0x88)) + 0x18);
                    *(__int128*)((char*)(x10) - 0x80) = *(__int128*)((char*)((x9 - 0x88)) + 0x8);
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x8) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x10) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x18) = 0;
                    *(int64_t*)((char*)(x10) - 0x58) = *(int64_t*)((char*)((x9 - 0x88)) + 0x30);
                    *(__int128*)((char*)(x10) - 0x68) = *(__int128*)((char*)((x9 - 0x88)) + 0x20);
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x28) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x30) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x20) = 0;
                    *(int64_t*)((char*)(x10) - 0x40) = *(int64_t*)((char*)((x9 - 0x88)) + 0x48);
                    *(__int128*)((char*)(x10) - 0x50) = *(__int128*)((char*)((x9 - 0x88)) + 0x38);
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x38) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x40) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x48) = 0;
                    *(int64_t*)((char*)(x10) - 0x28) = *(int64_t*)((char*)((x9 - 0x88)) + 0x60);
                    *(__int128*)((char*)(x10) - 0x38) = *(__int128*)((char*)((x9 - 0x88)) + 0x50);
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x58) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x60) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x50) = 0;
                    *(int64_t*)((char*)(x10) - 0x10) = *(int64_t*)((char*)((x9 - 0x88)) + 0x78);
                    *(__int128*)((char*)(x10) - 0x20) = *(__int128*)((char*)((x9 - 0x88)) + 0x68);
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x70) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x78) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x68) = 0;
                    *(int64_t*)((char*)(x10) - 0x8) = *(int64_t*)((char*)((x9 - 0x88)) + 0x80);
                    local_8 = (int64_t)((local_8 - 136));
                    x9 = (int64_t)((x9 - 0x88));
                    x10 = (int64_t)((local_8 - 136));
                } while (x8 != x9);
                x8 = (int64_t)(*(int64_t*)(arg0));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x11 = (int64_t)(local_10);
                goto loc_91a87c;
            }
            x10 = (int64_t)(local_8);
            loc_91a87c:
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg0) + 0x8) = x11;
            local_8 = (int64_t)(x8);
            local_10 = (int64_t)(x9);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)((char*)(arg0) + 0x10);
            local_0 = (int64_t)(x8);
            auto call_11_1 = sub_77602c(sp);
            x0 = (int64_t)(call_11_1);
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x91a6dc..0x91a8e8: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x91a8e8 (32 bytes, 8 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91a8e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0, (((int32_t)x1) & 1));
        // 0x91a8e8..0x91a908: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x91a908 (324 bytes, 81 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91a908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_91aa28;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_91a9b4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_91a9b4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_91a9c0: // loop header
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
        loc_91aa28:
        x23 = 0;
        goto loc_91a9c0;
        // 0x91a908..0x91aa4c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x91aa4c (28 bytes, 7 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91aa4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x91aa4c..0x91aa68: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa2b5b0 (96 bytes, 24 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b5b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PlantLevelProgressBar;
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 0xb8));
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int32_t*)((char*)(arg0) + 0xd0) = 0;
        *(float*)((char*)(arg0) + 0xc8) = -1.0f;
        *(float*)((char*)(arg0) + 0xcc) = -1.0f;
        *(uint16_t*)((char*)(arg0) + 0xd4) = 0;
        return call_0_2;
        // 0xa2b5b0..0xa2b610: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa2b6b8 (40 bytes, 10 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b6b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 184));
        return sub_a2b6e0(arg0);
        // 0xa2b6b8..0xa2b6e0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa2b6e0 (280 bytes, 70 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0xc0) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(368);
        auto call_2_2 = sub_5e7aa4(g_data_0x25771e0);
        sub_163b934(call_2_1, call_2_2, 0, 0, 0);
        *(int64_t*)((char*)(arg0) + 0xc0) = call_2_1;
        auto call_2_4 = sub_5e7aa4(g_data_0x25771b8);
        auto call_2_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        sub_163baac(call_2_1, call_2_4, ((int32_t)(call_2_5)));
        auto call_2_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0x164) = ((int32_t)(call_2_7));
        sub_163bed8(*(int64_t*)((char*)(arg0) + 0xc0), 1);
        sub_163bef4(*(int64_t*)((char*)(arg0) + 0xc0), 0);
        sub_163baa0(*(int64_t*)((char*)(arg0) + 0xc0), 0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc0)))->vfunc_18(1);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0x168) = 1;
        return sub_a2b7f8(arg0);
        // 0xa2b6e0..0xa2b7f8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xa2b7f8 (1400 bytes, 350 instructions, role=helper_d6, classCallers=11)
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

    // helper @ 0xc6dd5c (128 bytes, 32 instructions, role=helper_d3, classCallers=10)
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

    // helper @ 0xc6df9c (268 bytes, 67 instructions, role=helper_d3, classCallers=23)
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

    // helper @ 0xd1ff5c (504 bytes, 126 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1ff5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x9 = (int64_t)(__tp_idr_el0());
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x25 != x26) {
            local_8 = (int64_t)(x9);
            x24 = (int64_t)((arg1 + 1));
            x27 = (int64_t)(((char*)(&local_10) + 24));
            x28 = (int64_t)((&local_10 | 1));
            do {
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x25);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_d20148;
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x28);
                        if (x20 != 0) goto loc_d2001c;
                        goto loc_d2002c;
                    }
                    auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_8_1);
                    loc_d2001c:
                    memcpy@plt(x22, x21, x20);
                    loc_d2002c:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                *(int32_t*)((char*)(x27) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x20)));
                *(int64_t*)(x27) = *(int64_t*)((char*)(x25) + 0x18);
                auto v11_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                x8 = (int64_t)(local_10);
                x9 = (int64_t)(((uint64_t)(local_10) >> 1));
                x10 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v11_1) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_d200d0;
                    if (x2 == 0) goto loc_d20110;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x28);
                    loc_d20098: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_d20098;
                        x20 = 1;
                        if ((((int32_t)x8) & 1) != 0) goto loc_d200e8;
                        goto loc_d200f0;
                    }
                }
                x20 = 0;
                if ((((int32_t)x8) & 1) != 0) {
                    loc_d200e8:
                    operator_delete@plt(local_20);
                }
                loc_d200f0:
                if (((int32_t)x20) != 0) goto loc_d20110;
                x25 = (int64_t)((x25 + 40));
            } while (x25 != x26);
            x0 = 0;
            goto loc_d20114;
        }
        x0 = 0;
        loc_d20118:
        return x0;
        loc_d200d0:
        if (x2 != 0) {
            auto call_22_1 = memcmp@plt();
            if (((int32_t)(call_22_1)) != 0) {
                x20 = 0;
                goto loc_d200e8;
            }
        }
        x20 = 1;
        goto loc_d200e8;
        loc_d20110:
        x0 = 1;
        loc_d20114:
        x9 = (int64_t)(local_8);
        goto loc_d20118;
        loc_d20148:
        throw_length_error_0x5ac64c(&local_10);
        // 0xd1ff5c..0xd20154: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // helper @ 0xd20154 (260 bytes, 65 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d20154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10)));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x8 == 0) {
            loc_d20178: // loop header
            x19 = 0;
        } else {
            auto v2_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v2_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x23 = 0;
            x24 = (int64_t)((((int64_t)(x8) >> 3) * 0xcccccccccccccccd));
            x25 = 40;
            do {
                auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + (x23 * x25))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + (x23 * x25)))) >> 1) : *(int64_t*)((char*)((x22 + (x23 * x25))) + 0x8));
                x8 = (int64_t)(*(uint8_t*)((x22 + (x23 * x25))));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x22 + (x23 * x25)))) >> 1));
                x19 = (int64_t)((x22 + (x23 * x25)));
                if (v3_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)((x22 + (x23 * x25))) + 0x10) : (x19 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) {
                            loc_d2023c:
                            return x19;
                        }
                        x8 = (int64_t)((x19 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_d2022c;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_d2023c;
                    }
                    if (x20 == 0) goto loc_d2023c;
                    auto call_11_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_11_1)) == 0) goto loc_d2023c;
                }
                loc_d2022c:
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(x24) > (uint64_t)(x23));
            goto loc_d20178;
        }
        goto loc_d2023c;
        // 0xd20154..0xd20258: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xd8a08c (552 bytes, 138 instructions, role=helper_d4, classCallers=8)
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

    // helper @ 0x10dda90 (116 bytes, 29 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dda90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x1b8) = 1;
        *(int64_t*)((char*)(arg0) + 0x1c0) = arg1;
        *(__int128*)((arg0 + 456)) = *(__int128*)(arg2);
        auto call_0_1 = sub_153bc90(&local_8, 1);
        *(__int128*)((arg0 + 472)) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x10dda90..0x10ddb04: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10dec14 (8 bytes, 2 instructions, role=helper_d2, classCallers=26)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dec14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)(arg1));
        return;
        // 0x10dec14..0x10dec1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12d71c8 (24 bytes, 6 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d71c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x12d71c8..0x12d71e0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1325268 (684 bytes, 171 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1325268(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (x0 != 0) {
            if (*(int64_t*)((char*)(arg0) + 0xc0) != 0) goto loc_1325488;
            goto loc_13253c0;
        }
        auto call_3_1 = operator_new@plt(368);
        sub_163b934(call_3_1, 0, 0, 0, 0);
        *(int64_t*)((char*)(arg0) + 0xb8) = call_3_1;
        sub_153bc20(&local_8, 0, 0, 0, 0);
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x130) = *(__int128*)(&local_8);
        sub_153bc20(&local_8, 0, 0, 0, 0);
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x120) = *(__int128*)(&local_8);
        auto call_3_5 = sub_5e7aa4(g_data_0x2591188);
        auto call_3_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        sub_163baac(*(int64_t*)((char*)(arg0) + 0xb8), call_3_5, ((int32_t)(call_3_6)));
        auto call_3_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x164) = ((int32_t)(call_3_8));
        sub_163bed8(*(int64_t*)((char*)(arg0) + 0xb8), 1);
        sub_163bef4(*(int64_t*)((char*)(arg0) + 0xb8), 0);
        sub_163baa0(*(int64_t*)((char*)(arg0) + 0xb8), 0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xb8)))->vfunc_18(1);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x168) = 1;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(arg0) + 0xc0) == 0) {
            loc_13253c0:
            auto call_4_1 = operator_new@plt(368);
            auto call_4_2 = sub_5e7aa4(g_data_0x25911b0);
            sub_163b934(call_4_1, call_4_2, 0, 0, 0);
            *(int64_t*)((char*)(arg0) + 0xc0) = call_4_1;
            auto call_4_4 = sub_5e7aa4(g_data_0x2591160);
            auto call_4_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
            sub_163baac(call_4_1, call_4_4, ((int32_t)(call_4_5)));
            auto call_4_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0x164) = ((int32_t)(call_4_7));
            sub_163bed8(*(int64_t*)((char*)(arg0) + 0xc0), 1);
            sub_163bef4(*(int64_t*)((char*)(arg0) + 0xc0), 0);
            sub_163baa0(*(int64_t*)((char*)(arg0) + 0xc0), 0);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc0)))->vfunc_18(1);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0x168) = 1;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        }
        loc_1325488:
        *(float*)((char*)(arg0) + 0xcc) = farg1;
        *(float*)((char*)(arg0) + 0xd0) = farg2;
        *(float*)((char*)(arg0) + 0xc8) = farg0;
        x0->vfunc_92(((double)(farg0)));
        auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc0)))->vfunc_92(((double)(*(float*)((char*)(arg0) + 0xcc))));
        *(int32_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int32_t*)((char*)(arg0) + 0xd4) = 0;
        x0 = (int64_t)(vcall_5_2);
        return x0;
        // 0x1325268..0x1325514: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1325e14 (224 bytes, 56 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1325e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xd4))) == 0) {
            nzcv = arm64_fcmp_nzcv(fabsf((*(float*)((char*)(arg0) + 0xc8) - *(float*)((char*)(arg0) + 0xcc))), 0.001f); // 0x1325e48
            s8 = (float)(*(float*)((char*)(arg0) + 0xc8));
            s9 = (float)(*(float*)((char*)(arg0) + 0xcc));
            if (fabsf((s8 - s9)) >= 0.001f) goto loc_1325e68;
        }
        x0 = 0;
        loc_1325e54: // loop header
        return x0;
        loc_1325e68:
        *(__int128*)((char*)(arg0) + 0xec) = *(__int128*)((char*)(x1) + 0x14);
        *(__int128*)((char*)(arg0) + 0xe0) = *(__int128*)((char*)(x1) + 0x8);
        *(int32_t*)((char*)(arg0) + 0xd4) = 1;
        *(int64_t*)((char*)(arg0) + 0x100) = *(int64_t*)((char*)(x1) + 0x28);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x110) = s8;
        *(float*)((char*)(arg0) + 0x114) = s9;
        *(int32_t*)((char*)(arg0) + 0x118) = 3;
        *(int32_t*)((char*)(arg0) + 0x108) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(float*)((char*)(arg0) + 0x10c) = (std::bit_cast<float>(((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)))) + 0.4f);
        x0 = 1;
        goto loc_1325e54;
        // 0x1325e14..0x1325ef4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x135d194 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto PVZ2UILevelUpgradeDialog_getRtClass_0x135d194(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591950));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591950) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("PVZ2UILevelUpgradeDialog", call_1_2, &PVZ2UILevelUpgradeDialog_construct_0x135d264);
            sub_135d2a4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591950));
        }
        return x0;
        // 0x135d194..0x135d1fc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x135d264 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto PVZ2UILevelUpgradeDialog_construct_0x135d264(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(632);
        sub_135e090();
        return call_0_1;
        // 0x135d264..0x135d2a4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x135d2a4 (2256 bytes, 564 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135d2a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)(call_1_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            x19 = (int64_t)(call_1_1);
        }
        if (*(int64_t*)(&g_data_0x2591950) == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x950) = call_3_1;
            auto call_3_2 = Widget_getRtClass_0x14cba4c();
            call_3_1->vfunc_8("PVZ2UILevelUpgradeDialog", call_3_2, &PVZ2UILevelUpgradeDialog_construct_0x135d264);
            sub_135d2a4();
        }
        auto call_4_1 = sub_135db7c(x19);
        auto call_4_2 = operator_new@plt(32);
        *(__int128*)((char*)(call_4_2) + 0x9) = *(__int128*)((char*)("UPGRADELEVELSTATE_Invalid") + 0x9);
        *(__int128*)(call_4_2) = *(__int128*)("UPGRADELEVELSTATE_Invalid");
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bbdb50) /* rodata 0x1bbdb50: i32x4={736, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bb72b0) /* rodata 0x1bb72b0: i32x4={744, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_4_2) + 0x19) = 0;
        local_28 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_UpgradeLevelScreenState);
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(&local_28) + 0x70) = *(__int128*)(&g_data_0x1bbdb60) /* rodata 0x1bbdb60: i32x4={752, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_4_2, 25);
        sub_135dd58(call_4_1, 0, &local_28);
        x19 = (int64_t)(call_4_1);
        x20 = (int64_t)(call_4_2);
        x22 = (int64_t)(&local_28);
        x25 = (int64_t)(&vtable_Sexy_Delegate1_UpgradeLevelScreenState);
        x26 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_6_2 = operator_new@plt(48);
        *(__int128*)(call_6_2) = *(__int128*)("UPGRADELEVELSTATE_WaitingToStart");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("UPGRADELEVELSTATE_WaitingToStart") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x20) = 0;
        local_28 = 1;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba57d0) /* rodata 0x1ba57d0: i32x4={760, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad550) /* rodata 0x1bad550: i32x4={768, 0, 1, 0} */;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bad560) /* rodata 0x1bad560: i32x4={776, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_6_2, 32);
        sub_135dd58(x19, 1, &local_28);
        x20 = (int64_t)(call_6_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_8_2 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_8_2) + 0x1b) = 0;
        *(__int128*)((char*)(call_8_2) + 0xb) = *(__int128*)((char*)("UPGRADELEVELSTATE_Scrolling") + 0xb);
        local_28 = 2;
        *(__int128*)(call_8_2) = *(__int128*)("UPGRADELEVELSTATE_Scrolling");
        local_48 = 0;
        local_50 = 1;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bad570) /* rodata 0x1bad570: i32x4={784, 0, 1, 0} */;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad580) /* rodata 0x1bad580: i32x4={792, 0, 1, 0} */;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bad590) /* rodata 0x1bad590: i32x4={800, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_8_2, 27, /* sret_x8= */ &local_28);
        sub_135dd58(x19, 2, &local_28);
        x20 = (int64_t)(call_8_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_10_2 = operator_new@plt(48);
        local_28 = 3;
        *(int64_t*)((char*)(call_10_2) + 0x1d) = *(int64_t*)((char*)("UPGRADELEVELSTATE_StartInitialEffects") + 0x1d);
        *(__int128*)(call_10_2) = *(__int128*)("UPGRADELEVELSTATE_StartInitialEffects");
        *(__int128*)((char*)(call_10_2) + 0x10) = *(__int128*)((char*)("UPGRADELEVELSTATE_StartInitialEffects") + 0x10);
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bad5a0) /* rodata 0x1bad5a0: i32x4={808, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_10_2) + 0x25) = 0;
        local_48 = 0;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad5b0) /* rodata 0x1bad5b0: i32x4={816, 0, 1, 0} */;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bad5c0) /* rodata 0x1bad5c0: i32x4={824, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_10_2, 37, /* sret_x8= */ &local_28);
        sub_135dd58(x19, 3, &local_28);
        x20 = (int64_t)(call_10_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_12_2 = operator_new@plt(48);
        local_28 = 4;
        *(int64_t*)((char*)(call_12_2) + 0x1f) = *(int64_t*)((char*)("UPGRADELEVELSTATE_ShowLevelUpgradeTitle") + 0x1f);
        *(__int128*)(call_12_2) = *(__int128*)("UPGRADELEVELSTATE_ShowLevelUpgradeTitle");
        *(__int128*)((char*)(call_12_2) + 0x10) = *(__int128*)((char*)("UPGRADELEVELSTATE_ShowLevelUpgradeTitle") + 0x10);
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bad5d0) /* rodata 0x1bad5d0: i32x4={832, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_12_2) + 0x27) = 0;
        local_48 = 0;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad5e0) /* rodata 0x1bad5e0: i32x4={840, 0, 1, 0} */;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bad5f0) /* rodata 0x1bad5f0: i32x4={848, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_12_2, 39, /* sret_x8= */ &local_28);
        sub_135dd58(x19, 4, &local_28);
        x20 = (int64_t)(call_12_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_14_2 = operator_new@plt(48);
        local_28 = 5;
        *(int64_t*)((char*)(call_14_2) + 0x1e) = *(int64_t*)((char*)("UPGRADELEVELSTATE_DoLevelUpOnPlantCard") + 0x1e);
        *(__int128*)(call_14_2) = *(__int128*)("UPGRADELEVELSTATE_DoLevelUpOnPlantCard");
        *(__int128*)((char*)(call_14_2) + 0x10) = *(__int128*)((char*)("UPGRADELEVELSTATE_DoLevelUpOnPlantCard") + 0x10);
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba7fb0) /* rodata 0x1ba7fb0: i32x4={856, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_14_2) + 0x26) = 0;
        local_48 = 0;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba7fc0) /* rodata 0x1ba7fc0: i32x4={864, 0, 1, 0} */;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba7fd0) /* rodata 0x1ba7fd0: i32x4={872, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_14_2, 38, /* sret_x8= */ &local_28);
        sub_135dd58(x19, 5, &local_28);
        x20 = (int64_t)(call_14_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_16_2 = operator_new@plt(48);
        local_28 = 6;
        *(__int128*)(call_16_2) = *(__int128*)("UPGRADELEVELSTATE_DoLevelUpOnStats");
        *(__int128*)((char*)(call_16_2) + 0x10) = *(__int128*)((char*)("UPGRADELEVELSTATE_DoLevelUpOnStats") + 0x10);
        *(uint16_t*)((char*)(call_16_2) + 0x20) = 29556;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba7f80) /* rodata 0x1ba7f80: i32x4={880, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba7f90) /* rodata 0x1ba7f90: i32x4={888, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_16_2) + 0x22) = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba7fa0) /* rodata 0x1ba7fa0: i32x4={896, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_16_2, 34);
        sub_135dd58(x19, 6, &local_28);
        x20 = (int64_t)(call_16_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_18_2 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_18_2) + 0x19) = 0;
        *(__int128*)((char*)(call_18_2) + 0x9) = *(__int128*)((char*)("UPGRADELEVELSTATE_Showing") + 0x9);
        local_28 = 7;
        *(__int128*)(call_18_2) = *(__int128*)("UPGRADELEVELSTATE_Showing");
        local_48 = 0;
        local_50 = 1;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba7ec0) /* rodata 0x1ba7ec0: i32x4={904, 0, 1, 0} */;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba7ed0) /* rodata 0x1ba7ed0: i32x4={912, 0, 1, 0} */;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba7ee0) /* rodata 0x1ba7ee0: i32x4={920, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_18_2, 25, /* sret_x8= */ &local_28);
        sub_135dd58(x19, 7, &local_28);
        x20 = (int64_t)(call_18_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        local_28 = 8;
        std::string sso_10 = "UPGRADELEVELSTATE_Done";
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba7ef0) /* rodata 0x1ba7ef0: i32x4={928, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba7f00) /* rodata 0x1ba7f00: i32x4={936, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba7f10) /* rodata 0x1ba7f10: i32x4={944, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 22);
        auto call_20_3 = sub_135dd58(x19, 8, &local_28);
        x0 = (int64_t)(call_20_3);
        if (((local_c0) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0x135d2a4..0x135db74: 564 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 42 stack-frame save/restore/adjust; 51 basic blocks (16 unwind)
    }

    // helper @ 0x135db7c (476 bytes, 119 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135db7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x18))) {
            *(int64_t*)(x8) = x19;
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        } else {
            sub_5c31cc((arg0 + 8), sp);
        }
        x24 = (int64_t)((arg0 + 0x28));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x24) != 0) {
            x24 = (int64_t)((arg0 + 40));
            loc_135dc0c: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_135dc04;
                goto loc_135dc7c;
            }
            if ((nzcv & 2u) != 0u) goto loc_135dc40;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_135dc40;
            x25 = (int64_t)(x8);
            goto loc_135dc0c;
        }
        x25 = (int64_t)(x24);
        loc_135dc40:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_135dc48: // loop header
            auto call_14_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_14_1) + 0x20) = x21;
            *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
            *(int64_t*)(call_14_1) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = x25;
            *(int64_t*)(x24) = call_14_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x20)));
            x22 = (int64_t)(call_14_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(x20) + 0x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(x20) + 0x28));
            *(int64_t*)((char*)(x20) + 0x30) = (*(int64_t*)((char*)(x20) + 0x30) + 1);
        }
        loc_135dca4:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_135dcb0: // loop header
            auto call_21_1 = sub_135ee8c(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_135dcb0;
                goto loc_135dd24;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x2e8ba2e8ba2e8ba3;
                do {
                    sub_135dd58(x19, ((int32_t)x20), (x8 + x22));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((x20 + 1));
                    x22 = (int64_t)((x22 + 176));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 4) * x24)) > (uint64_t)(x20));
            }
        }
        loc_135dd24:
        return x19;
        loc_135dc04: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_135dc0c;
        loc_135dc7c:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_135dc48;
        }
        goto loc_135dca4;
        // 0x135db7c..0x135dd58: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x135dd58 (372 bytes, 93 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135dd58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_UpgradeLevelScreenState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_UpgradeLevelScreenState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_135de48;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_135dea4;
        }
        return sub_136178c(arg0, x2);
        loc_135de48:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_135de90;
                goto loc_135dea0;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_135de90:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_135dea0:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_135dea4:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x135dd58..0x135decc: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x135e090 (1208 bytes, 302 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135e090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UILevelUpgradeDialog;
        *(int32_t*)((char*)(arg0) + 0xe0) = 0;
        *(int32_t*)((char*)(arg0) + 0x110) = 0;
        *(int32_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int32_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d8) = 0;
        *(int32_t*)((char*)(arg0) + 0xb8) = -1;
        *(__int128*)((char*)(arg0) + 0xd0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x100) = 0.0;
        *(__int128*)((char*)(arg0) + 0x130) = 0.0;
        *(__int128*)((char*)(arg0) + 0x150) = 0.0;
        *(__int128*)((char*)(arg0) + 0x180) = 0.0;
        *(int64_t*)((char*)(arg0) + 0xc0) = &vtable_Sexy_Delegate1_UpgradeLevelScreenState;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0xf0) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = &vtable_Sexy_Delegate1_UpgradeLevelScreenState;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(__int128*)((arg0 + 456)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x260) = 0;
        *(__int128*)((char*)(arg0) + 0x250) = 0.0;
        *(__int128*)((arg0 + 568)) = 0.0;
        *(__int128*)((arg0 + 552)) = 0.0;
        *(__int128*)((arg0 + 536)) = 0.0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 616));
        sub_135e548(arg0, 1);
        x21 = (int64_t)TimeMgr::GetInstance();
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int32_t*)((char*)(arg0) + 0x168) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
        *(int32_t*)((char*)((arg0 + 384)) + 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 384)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 384)) + 0x10) = 0;
        *(int64_t*)((arg0 + 384)) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d0) = *(int64_t*)((char*)(arg0) + 0x1c8);
        *(double*)((arg0 + 436)) = simd_splat_gpr(0x7f7fffff);
        *(int32_t*)((char*)(arg0) + 0x270) = -1;
        *(int64_t*)((char*)(arg0) + 0x200) = 0;
        arg0->vfunc_52(0, 0, *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4), *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8));
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(__int128*)((arg0 + 488)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x1e0) = 0;
        *(__int128*)((arg0 + 520)) = 0.0;
        std::string sso_0 = "LevelCommon";
        sub_949798(*(int64_t*)(0x2593760), sp);
        x21 = 0x2593760;
        sso_0 = "LevelEffects";
        sub_949798(*(int64_t*)(x21), sp);
        sso_0 = "PrizeEffectsCommon";
        sub_949798(*(int64_t*)(x21), sp);
        sso_0 = "UI_Almanac";
        sub_949798(*(int64_t*)(x21), sp);
        sso_0 = "UI_Almanac_Gradients";
        sub_949798(*(int64_t*)(x21), sp);
        sso_0 = "UI_Almanac_StatIcons";
        auto call_12_1 = sub_949798(*(int64_t*)(x21), sp);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x135e090..0x135e548: 302 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 51 basic blocks (6 unwind)
    }

    // helper @ 0x135e548 (616 bytes, 154 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135e548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_24 = 0, local_48 = 0, local_54 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_a0 = 0, local_b0 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0xb8));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((x0 + 0xb8)))) != ((int32_t)(x21))) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
            if (x22 == 0) {
                auto call_2_1 = operator_new@plt(56);
                *(int64_t*)((char*)(x23) + 0xe0) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(int64_t*)(call_2_1) = &vtable_StateMachineTableBuilder;
                *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
                *(int64_t*)((call_2_1 + 0x28)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = (call_2_1 + 0x28);
                x22 = (int64_t)(call_2_1);
            }
            auto vcall_3_1 = arg0->vfunc_0();
            auto call_3_2 = sub_135ee8c(x22, vcall_3_1);
            local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))))));
            double fv3_3 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x1c);
            *(__int128*)(&local_24) = fv3_3;
            double fv3_4 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x10);
            *(__int128*)(&local_18) = fv3_4;
            auto v3_5 = *(int64_t*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x30);
            double fv3_6 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x4c);
            *(__int128*)(&local_54) = fv3_6;
            double fv3_7 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x40);
            *(__int128*)(&local_48) = fv3_7;
            auto v3_8 = *(int64_t*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x60);
            double fv3_9 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x7c);
            *(__int128*)(&local_84) = fv3_9;
            double fv3_10 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x70);
            *(__int128*)(&local_78) = fv3_10;
            auto v3_11 = *(int64_t*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x90);
            local_b0 = 0;
            local_a0 = 0;
            auto v3_12 = *(uint8_t*)(((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176))) + 0x98));
            x0 = (int64_t)(((char*)(&local_8) + 152));
            x8 = (int64_t)(*(int64_t*)(call_3_2));
            x9 = (int64_t)(((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176))) + 0x98));
            if (((v3_12) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x9);
            } else {
                int64_t prev_x8_5 = x8;
                x8 = (int64_t)((x8 + (((int32_t)(x21)) * 176)));
                x21 = (int64_t)(*(int64_t*)((char*)((prev_x8_5 + (((int32_t)(x21)) * 176))) + 0xa0));
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_135e790;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_a0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_135e6e0;
                    goto loc_135e6f0;
                }
                auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_a0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_9_1);
                loc_135e6e0:
                memcpy@plt(x23, x22, x21);
                loc_135e6f0:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto call_12_1 = sub_135ef1c(arg0, &local_8);
            x0 = (int64_t)(call_12_1);
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x168) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            if (((local_a0) & 1) != 0) {
                auto call_15_1 = operator_delete@plt(local_b0);
                x0 = (int64_t)(call_15_1);
            }
        }
        return x0;
        loc_135e790:
        throw_length_error_0x5ac64c();
        // 0x135e548..0x135e7b0: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x135e7b0 (160 bytes, 40 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135e7b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtWeakPtr_Reset_0x14d9154((arg0 + 80));
        x0 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x48));
            x0 = (int64_t)(call_1_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                goto loc_135e81c;
            }
            x0 = (int64_t)(x20);
            loc_135e81c:
            *(int64_t*)((char*)(arg0) + 0x20) = x20;
            auto call_10_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_10_1);
        }
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x135e7b0..0x135e850: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x135e850 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135e850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x98))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0xa8));
        // 0x135e850..0x135e864: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x135ee8c (144 bytes, 36 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135ee8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x9 = (int64_t)((arg0 + 0x28));
        x10 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x9) != 0) {
            x8 = (int64_t)(x9);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? x8 : x10));
                x10 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? (x10 + 8) : x10)));
            } while (x10 != 0);
            if (x8 != x9) {
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_135ef0c;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_135ee8c(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_135ef10:
                return x0;
            }
            auto call_7_1 = sub_135db7c(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_135ef10;
        }
        x0 = 0;
        goto loc_135ef10;
        loc_135ef0c:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_135ef10;
        // 0x135ee8c..0x135ef1c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x135ef1c (256 bytes, 64 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135ef1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_135ef70;
                }
                ((RtObject*)((arg0 + 104)))->vfunc_18();
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_135ef70:
            *(int32_t*)(arg0) = ((int32_t)x1);
            *(__int128*)((char*)(arg0) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)(arg0) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            if (arg0 != arg1) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xa8) : ((arg1 + 152) + 1));
                auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x98)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa0));
                sub_5afa28((arg0 + 152), v7_1, v7_2);
            }
            if (*(int64_t*)((char*)(arg0) + 0x20) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_135f008;
            }
            ((RtObject*)((arg0 + 8)))->vfunc_6(((int32_t)x19));
            loc_135f008:
            x0 = 1;
        }
        return x0;
        // 0x135ef1c..0x135f01c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x135f310 (3060 bytes, 765 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto sub_135f310(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        int64_t local_128 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_150 = 0, local_158 = 0, local_168 = 0, local_170 = 0, local_18 = 0, local_180 = 0, local_188 = 0, local_198 = 0, local_1a0 = 0, local_1b0 = 0, local_1b8 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_44 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c4 = 0, local_c8 = 0, local_f8 = 0, local_m38 = 0, local_m68 = 0, local_m98 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x23 = (int64_t)(this);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x19) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        this->i32_1b4 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x24)));
        local_b8 = 0;
        local_c0 = 0;
        auto v2_1 = ((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(this->i32_248))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(this->i32_248))))) : (((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(this->i32_248))))) + 1));
        auto v2_2 = ((((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(this->i32_24c))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(this->i32_24c))))) : (((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(this->i32_24c))))) + 1));
        ((RtObject*)(this->ptr_170))->vfunc_52(((int32_t)(((int32_t)(v2_1))) >> 1), ((int32_t)(((int32_t)(v2_2))) >> 1), this->i32_248, this->i32_24c);
        auto call_2_4 = operator_new@plt(48);
        *(__int128*)(call_2_4) = *(__int128*)("POPANIM_EFFECTS_LEVEL_WINDOW_RAYS");
        *(__int128*)((char*)(call_2_4) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_LEVEL_WINDOW_RAYS") + 0x10);
        *(uint8_t*)((char*)(call_2_4) + 0x20) = 83;
        local_b0 = (int64_t)(call_2_4);
        *(uint8_t*)((char*)(call_2_4) + 0x21) = 0;
        *(__int128*)(&local_a0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        local_m38 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_2_5 = sub_1361160(this, &local_a0, 0, 0, 1, &local_m38, 1.0f);
        this->ptr_1e0 = call_2_5;
        x0 = (int64_t)(call_2_5);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        x25 = (int64_t)(&local_128);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
            x0 = (int64_t)(this->ptr_1e0);
        }
        auto v4_1 = ((((int32_t)(*(int32_t*)((char*)(this->ptr_170) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(this->ptr_170) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(this->ptr_170) + 0x4c))) + 1));
        float fv4_2 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(this->ptr_170) + 0x44))) + ((int32_t)(((int32_t)(v4_1))) >> 1)))))));
        auto call_4_3 = sub_a28e6c(x0, 0);
        call_4_3->vfunc_16(&local_b8);
        auto call_4_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 10, 0.5f);
        auto v4_6 = (((int32_t)(call_4_5)) + ((int32_t)(((int32_t)(((((int32_t)(local_c4)) >= 0) ? ((int32_t)(local_c4)) : (((int32_t)(local_c4)) + 1))))) >> 1));
        ((RtObject*)(this->ptr_1e0))->vfunc_52(((int32_t)(((int32_t)((fv4_2 * 0.5f))))), v4_6, local_c0, local_c4);
        local_128 = 0;
        local_130 = 0;
        local_128 = 8;
        local_138 = 0;
        *(int32_t*)((char*)(x25) + 0x1) = 0x6e726f62;
        *(__int128*)((char*)(x25) + 0xf8) = simd_insert_u64(0.0, 0, g_data_0x13603fc);
        local_m68 = (int64_t)((x24 + 16));
        sub_9dbce4(call_4_3, &local_128, 0, &local_m68);
        x26 = 0x25a4618;
        s8 = (float)((fv4_2 * 0.5f));
        if (((local_128) & 1) != 0) {
            operator_delete@plt(local_138);
        }
        this->vfunc_11(this->ptr_1e0) /* Sexy::WidgetContainer::vfunc_11 */;
        this->vfunc_23(this->ptr_1e0) /* Sexy::WidgetContainer::vfunc_23 */;
        auto call_6_3 = operator_new@plt(32);
        local_90 = (int64_t)(call_6_3);
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(uint8_t*)((char*)(call_6_3) + 0x1f) = 0;
        *(__int128*)((char*)(call_6_3) + 0xf) = *(__int128*)((char*)("POPANIM_EFFECTS_LEVELUP_TEXT_EN") + 0xf);
        local_m98 = (int64_t)((x24 + 16));
        *(__int128*)(call_6_3) = *(__int128*)("POPANIM_EFFECTS_LEVELUP_TEXT_EN");
        auto call_6_4 = sub_1361160(this, &local_80, 0, 0, 1, &local_m98, 1.0f);
        this->ptr_1f8 = call_6_4;
        x0 = (int64_t)(call_6_4);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
            x0 = (int64_t)(this->ptr_1f8);
        }
        auto call_8_1 = sub_a28e6c(x0, 0);
        call_8_1->vfunc_16(&local_b8);
        auto call_8_3 = sub_6d0e74(*(int64_t*)(x26), 0xffffffef);
        auto call_8_4 = sub_6d0e74(*(int64_t*)(x26), -46, (s8 + ((float)((int32_t)(((int32_t)(call_8_3)))))));
        ((RtObject*)(this->ptr_1f8))->vfunc_52(((int32_t)(((int32_t)((s8 + ((float)((int32_t)(((int32_t)(call_8_3)))))))))), ((int32_t)(call_8_4)), local_c0, ((int32_t)(local_c0)));
        ((RtObject*)(this->ptr_1f8))->vfunc_44(1);
        auto call_8_7 = sub_a28e6c(this->ptr_1f8, 0);
        local_128 = 0;
        local_130 = 0;
        local_138 = 0;
        local_128 = 10;
        *(int32_t*)((char*)(x25) + 0x1) = 0x72746e69;
        *(uint16_t*)((char*)(x25) + 0x5) = 111;
        *(__int128*)((char*)(x25) + 0x98) = simd_insert_u64(0.0, 0, g_data_0x1361438);
        local_1b8 = (int64_t)((x24 + 16));
        sub_9dbce4(call_8_7, &local_128, 0, &local_1b8);
        if (((local_128) & 1) != 0) {
            operator_delete@plt(local_138);
        }
        sub_ce51b4(/* sret_x8= */ &local_128);
        local_68 = 0;
        local_70 = 0;
        auto v10_2 = (((uint64_t)(((((local_128) & 1) == 0) ? ((uint64_t)(local_128) >> 1) : local_130)) < (uint64_t)(2)) ? ((((local_128) & 1) == 0) ? ((uint64_t)(local_128) >> 1) : local_130) : 2);
        local_78 = 0;
        x20 = (int64_t)(v10_2);
        x21 = (int64_t)(((((local_128) & 1) == 0) ? (&local_128 | 1) : local_138));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_68 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_68 | 1));
                if (x20 != 0) goto loc_135f768;
                goto loc_135f778;
            }
            auto call_14_1 = operator_new@plt(16);
            local_68 = 17;
            x22 = (int64_t)(call_14_1);
            loc_135f768:
            memcpy@plt(x22, x21, x20);
            loc_135f778:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            if (((local_128) & 1) != 0) {
                operator_delete@plt(local_138);
            }
            local_128 = 0;
            local_130 = 0;
            local_138 = 0;
            local_140 = 0;
            local_128 = 4;
            *(uint16_t*)((char*)(x25) + 0x1) = 28261;
            local_150 = 0;
            local_158 = 0;
            local_140 = 4;
            *(uint16_t*)((char*)(x25) + 0x19) = 29286;
            local_168 = 0;
            local_158 = 4;
            *(uint16_t*)((char*)(x25) + 0x31) = 29801;
            local_170 = 0;
            local_180 = 0;
            local_188 = 0;
            local_170 = 4;
            *(uint16_t*)((char*)(x25) + 0x49) = 25956;
            local_198 = 0;
            local_188 = 4;
            *(uint16_t*)((char*)(x25) + 0x61) = 29808;
            local_1a0 = 0;
            local_1b0 = 0;
            local_1a0 = 4;
            *(uint16_t*)((char*)(x25) + 0x79) = 29541;
            auto call_18_1 = operator_new@plt(144);
            x19 = 0;
            x20 = (int64_t)(call_18_1);
            x21 = (int64_t)(call_18_1);
            x25 = (int64_t)(&local_128);
            do {
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = 0;
                x8 = (int64_t)((x25 + x19));
                x28 = (int64_t)(x21);
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x8);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_135fd3c;
                    x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                        x21 = (int64_t)((x21 + 0x1));
                        if (x22 != 0) goto loc_135f8a8;
                        goto loc_135f8b8;
                    }
                    auto call_25_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x21) + 0x8) = x22;
                    *(int64_t*)((char*)(x21) + 0x10) = call_25_1;
                    *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                    x21 = (int64_t)(call_25_1);
                    loc_135f8a8:
                    memcpy@plt(x21, x23, x22);
                    loc_135f8b8:
                    *(uint8_t*)((char*)(x21) + x22) = 0;
                }
                x19 = (int64_t)((x19 + 24));
                x21 = (int64_t)((x28 + 24));
            } while (x19 != 144);
            if (((local_1a0) & 1) == 0) {
                if (((local_188) & 1) != 0) goto loc_135f91c;
                loc_135f8e0: // loop header
                if (((local_170) & 1) != 0) goto loc_135f92c;
                loc_135f8e8: // loop header
                if (((local_158) & 1) != 0) goto loc_135f93c;
                loc_135f8f0: // loop header
                if (((local_140) & 1) != 0) goto loc_135f94c;
                loc_135f8f8: // loop header
                if (((local_128) & 1) != 0) goto loc_135f95c;
                loc_135f900: // loop header
                if (x21 != x20) goto loc_135f96c;
                goto loc_135fab0;
            }
            operator_delete@plt(local_1b0);
            if (((local_188) & 1) == 0) goto loc_135f8e0;
            loc_135f91c:
            operator_delete@plt(local_198);
            if (((local_170) & 1) == 0) goto loc_135f8e8;
            loc_135f92c:
            operator_delete@plt(local_180);
            if (((local_158) & 1) == 0) goto loc_135f8f0;
            loc_135f93c:
            operator_delete@plt(local_168);
            if (((local_140) & 1) == 0) goto loc_135f8f8;
            loc_135f94c:
            operator_delete@plt(local_150);
            if (((local_128) & 1) == 0) goto loc_135f900;
            loc_135f95c:
            operator_delete@plt(local_138);
            if (x21 != x20) {
                loc_135f96c:
                local_38 = (int64_t)((&local_68 | 1));
                x22 = (int64_t)(x20);
                x26 = 0;
                do {
                    auto v44_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                    x8 = (int64_t)(local_68);
                    x12 = (int64_t)(((((local_68) & 1) == 0) ? local_38 : local_78));
                    x13 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    x14 = (int64_t)((x22 + 1));
                    x19 = (int64_t)(*(uint8_t*)(x22));
                    x23 = (int64_t)(v44_1);
                    x24 = (int64_t)((((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                    if (x23 != 0) {
                        local_44 = (int64_t)(((int32_t)x26));
                        int64_t prev_x8_45 = x8;
                        x8 = (int64_t)((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_70));
                        x27 = (int64_t)((x12 + (((((int32_t)prev_x8_45) & 1) == 0) ? ((uint64_t)(prev_x8_45) >> 1) : local_70)));
                        if (x8 >= x23) goto loc_135f9e4;
                        x26 = (int64_t)(x27);
                        goto loc_135fa40;
                    }
                    x24 = 0;
                    loc_135fa50:
                    sub_14d5764("text_%s", (((((int32_t)x19) & 1) == 0) ? x14 : x13), /* sret_x8= */ &local_128);
                    auto call_56_2 = sub_a28e6c(*(int64_t*)((char*)(x25) + 0x1f8), 0);
                    sub_9db8d0(call_56_2, &local_128, (x24 != -1));
                    x23 = (int64_t)((x24 != -1));
                    if (((local_128) & 1) != 0) {
                        operator_delete@plt(local_138);
                    }
                    bool cond_58 = (x22 != x28);
                    x22 = (int64_t)((x22 + 24));
                    x26 = (int64_t)((((int32_t)x26) | ((int32_t)x23)));
                } while (cond_58);
                if ((((int32_t)x26) & 1) != 0) goto loc_135fb00;
            }
            loc_135fab0:
            auto call_60_1 = sub_a28e6c(*(int64_t*)((char*)(x25) + 0x1f8), 0);
            local_128 = 0;
            local_130 = 0;
            local_128 = 14;
            local_138 = 0;
            *(int64_t*)((char*)(&local_128) + 0x1) = 0x6e655f74786574;
            sub_9db8d0(call_60_1, &local_128, 1, /* sret_x8= */ &local_128);
            if (((local_128) & 1) != 0) {
                operator_delete@plt(local_138);
            }
            loc_135fb00:
            ((RtObject*)(*(int64_t*)((char*)(x25) + 0x170)))->vfunc_11(*(int64_t*)((char*)(x25) + 0x1f8));
            local_50 = 0;
            local_60 = 0;
            auto call_62_2 = operator_new@plt(48);
            local_60 = (int64_t)(call_62_2);
            *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
            *(__int128*)(call_62_2) = *(__int128*)("POPANIM_EFFECTS_LEVEL_WINDOW_ELECTRICITY");
            *(__int128*)((char*)(call_62_2) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_LEVEL_WINDOW_ELECTRICITY") + 0x10);
            *(uint8_t*)((char*)(call_62_2) + 0x28) = 0;
            *(int64_t*)((char*)(call_62_2) + 0x20) = *(int64_t*)((char*)("POPANIM_EFFECTS_LEVEL_WINDOW_ELECTRICITY") + 0x20);
            local_f8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_62_3 = sub_1361160(x25, &local_50, 0, 0, 1, &local_f8, 0.8f);
            *(int64_t*)((char*)(x25) + 0x1e8) = call_62_3;
            x0 = (int64_t)(call_62_3);
            x19 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            x23 = 0x25a4618;
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
                x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0x1e8));
            }
            auto call_64_1 = sub_a28e6c(x0, 0);
            call_64_1->vfunc_16(&local_b8);
            auto call_64_3 = sub_6d0e74(*(int64_t*)(x23), 0);
            auto call_64_4 = sub_6d0e74(*(int64_t*)(x23), 140);
            ((RtObject*)(*(int64_t*)((char*)(x25) + 0x1e8)))->vfunc_52(((int32_t)((s8 + ((float)((int32_t)(((int32_t)(((int32_t)(call_64_3)))))))))), ((int32_t)(call_64_4)), local_c0, local_c4, (s8 + ((float)((int32_t)(((int32_t)(((int32_t)(call_64_3)))))))));
            ((RtObject*)(*(int64_t*)((char*)(x25) + 0x1e8)))->vfunc_44(1);
            auto call_64_7 = sub_a28e6c(*(int64_t*)((char*)(x25) + 0x1e8), 0);
            local_128 = 0;
            local_130 = 0;
            local_128 = 18;
            local_138 = 0;
            *(uint16_t*)((char*)(&local_128) + 0x9) = 110;
            *(int64_t*)((char*)(&local_128) + 0x1) = *(int64_t*)("animation");
            local_c8 = (int64_t)((x19 + 16));
            sub_9dbce4(call_64_7, &local_128, 0, &local_c8);
            x22 = (int64_t)(((int32_t)(call_64_3)));
            if (((local_128) & 1) != 0) {
                operator_delete@plt(local_138);
            }
            x25->vfunc_11(*(int64_t*)((char*)(x25) + 0x1e8));
            *(int32_t*)((char*)(x25) + 0x1b8) = ((int32_t)(0x3c23d70a /* 0.01f */));
            s0 = (float)(simd_scvtf(*(float*)((char*)(x25) + 0x1a8))); // 0x135fcb4
            s1 = (float)(simd_scvtf(*(float*)((char*)(x25) + 0x1ac))); // 0x135fcb8
            sub_90e2dc(*(int64_t*)((char*)(x25) + 0x1c0), 1, s0, s1);
            if (x21 != x20) {
                x19 = (int64_t)(x21);
                do {
                    x19 = (int64_t)((x19 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                    }
                    x21 = (int64_t)(x19);
                } while (x20 != x21);
            }
            auto call_71_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_71_1);
            if (((local_68) & 1) != 0) {
                auto call_72_1 = operator_delete@plt(local_78);
                x0 = (int64_t)(call_72_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_68);
        loc_135f9e4:
        local_20 = (int64_t)(x14);
        local_28 = (int64_t)(x13);
        local_18 = (int64_t)(x12);
        x0 = (int64_t)(x12);
        x25 = (int64_t)(*(uint8_t*)(x24));
        loc_135f9f4: // loop header
        if (((x8 - x23) + 1) != 0) {
            auto call_50_1 = memchr@plt(x0, ((int32_t)x25));
            x26 = (int64_t)(call_50_1);
            if (x26 != 0) {
                auto call_51_1 = memcmp@plt(x26, x24, x23);
                if (((int32_t)(call_51_1)) == 0) goto loc_135fa38;
                x0 = (int64_t)((x26 + 1));
                x8 = (int64_t)((x27 - (x26 + 1)));
                if ((x27 - x0) >= x23) goto loc_135f9f4;
            }
        }
        x26 = (int64_t)(x27);
        loc_135fa38:
        x12 = (int64_t)(local_18);
        x13 = (int64_t)(local_28);
        x14 = (int64_t)(local_20);
        x25 = (int64_t)(local_30);
        loc_135fa40:
        x24 = (int64_t)(((x26 != x27) ? (x26 - x12) : (~0)));
        x26 = (int64_t)(local_44);
        goto loc_135fa50;
        loc_135fd3c:
        throw_length_error_0x5ac64c(x21);
        // 0x135f310..0x135ff04: 765 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 129 basic blocks (13 unwind)
    }

    // helper @ 0x1360148 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto sub_1360148(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        ((RtObject*)(this->ptr_200))->vfunc_44(1);
        ((RtObject*)(this->ptr_1c0))->vfunc_44(1);
        x22 = 1;
        x23 = (int64_t)(this->ptr_1c8);
        if (this->ptr_1d0 != x23) {
            do {
                ((RtObject*)(*(int64_t*)(x23)))->vfunc_44(1);
                ((RtObject*)(this->ptr_170))->vfunc_22(*(int64_t*)(x23));
                x23 = (int64_t)((x23 + 0x8));
            } while (x23 != this->ptr_1d0);
        }
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x13614f8);
        auto call_2_1 = sub_90fe34(this->ptr_1c0, &local_8);
        this->i32_1b8 = 0x40a00000;
        x0 = (int64_t)(call_2_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_1b4 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x1360148..0x1360298: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x13603f4 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13603f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_135e548(arg0, 7);
        // 0x13603f4..0x13603fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13603fc (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13603fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto call_0_1 = sub_a28e6c(*(int64_t*)((char*)(arg0) + 0x1e0), 0);
        local_0 = 0;
        local_0 = 8;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_2 = sub_9dbedc(call_0_1, sp, 0, &local_18);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x13603fc..0x13604bc: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1360698 (2760 bytes, 690 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto sub_1360698(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        this->i32_248 = ((int32_t)(this->i32_4c));
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 361);
        this->i32_24c = ((int32_t)(call_0_1));
        auto call_0_2 = operator_new@plt(544);
        sub_10dc9b4();
        this->ptr_170 = call_0_2;
        this->vfunc_11(call_0_2) /* Sexy::WidgetContainer::vfunc_11 */;
        auto v0_5 = ((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(this->i32_248))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(this->i32_248))))) : (((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(this->i32_248))))) + 1));
        local_c8 = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v0_5))) >> 1))));
        auto v0_6 = ((((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(this->i32_24c))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(this->i32_24c))))) : (((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(this->i32_24c))))) + 1));
        local_d0 = (int64_t)(((int32_t)(this->i32_248)));
        auto call_0_7 = sub_78dc64(*(int64_t*)(0x2575978));
        sub_10dccb0(this->ptr_170, call_0_7, 0x25758f8);
        auto call_0_9 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2591928, /* sret_x8= */ &local_88);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_9, &local_88, /* sret_x8= */ &local_b0);
        auto call_0_12 = RtWeakPtr_IsNull_0x14d926c(&local_b0);
        x20 = (int64_t)(this->ptr_170);
        x21 = (int64_t)(call_0_9);
        x25 = 0x25a4618;
        x26 = 0x2575978;
        x27 = (int64_t)(__tp_idr_el0());
        if (((call_0_12) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_b0);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_b0);
                x21 = (int64_t)(call_2_1);
                goto loc_13607dc;
            }
        }
        x21 = 0;
        loc_13607dc:
        RtWeakPtr_Reset_0x14d9154(&local_b0);
        if (x21 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            x21 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_88);
        local_b0 = 0;
        local_b8 = (int64_t)(local_d0);
        sub_10dda90(x20, x21, &local_b0);
        sub_10dec14(this->ptr_170, 1);
        sub_10dda78(this->ptr_170, 1);
        ((RtObject*)(this->ptr_170))->vfunc_53(&local_c8);
        auto call_6_6 = operator_new@plt(16);
        *(int64_t*)(call_6_6) = &vtable_PVZ2UILevelUpgradeButtonListener;
        *(int64_t*)((char*)(call_6_6) + 0x8) = this;
        this->ptr_208 = call_6_6;
        auto call_6_7 = sub_6d0e74(*(int64_t*)(x25), 35);
        *(int32_t*)((char*)(this->ptr_170) + 0x174) = ((int32_t)(call_6_7));
        *(uint8_t*)((char*)(this->ptr_170) + 0x65) = 0;
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 17);
        auto call_6_9 = sub_10dce08(this->ptr_170, 1000, &local_b0, this->ptr_208, 0);
        this->ptr_210 = call_6_9;
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_8_1 = operator_new@plt(0x1f0);
        x21 = (int64_t)(call_8_1);
        x22 = (int64_t)(call_8_2);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 616));
        sub_90ba24(x21, x22, 1);
        this->ptr_1c0 = x21;
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_90c59c(x21, *(float*)((char*)(x22) + 0xcc));
        x22 = (int64_t)(call_16_3);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_90cf1c(x21, *(float*)((char*)(x22) + 0xd0));
        s0 = (float)(simd_scvtf(*(float*)((char*)(this->ptr_170) + 0x4c))); // 0x1360a28
        auto call_20_3 = sub_6d0e74(*(int64_t*)(x25), 225, s0);
        auto v20_4 = ((((int32_t)(*(int32_t*)((char*)(this->ptr_170) + 0x50))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(this->ptr_170) + 0x50))) + 3))) : ((int32_t)(*(int32_t*)((char*)(this->ptr_170) + 0x50))));
        auto call_20_5 = sub_6d0e74(*(int64_t*)(x25), 12, ((s0 / 3.0f) - ((float)((int32_t)(((int32_t)(call_20_3)))))));
        auto v20_6 = ((int32_t)(((float)((int32_t)(((int32_t)((((int32_t)(call_20_5)) + ((int32_t)(((int32_t)(v20_4))) >> 2)))))))));
        auto call_20_7 = sub_6d0e74(*(int64_t*)(x25), 225, ((float)((int32_t)(((int32_t)((((int32_t)(call_20_5)) + ((int32_t)(((int32_t)(v20_4))) >> 2))))))));
        local_a0 = (int64_t)(((int32_t)(((int32_t)((((s0 / 3.0f) - ((float)((int32_t)(((int32_t)(call_20_3)))))) * 0.5f))))));
        auto v20_8 = ((((int32_t)(*(int32_t*)((char*)(this->ptr_170) + 0x50))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(this->ptr_170) + 0x50))) : (((int32_t)(*(int32_t*)((char*)(this->ptr_170) + 0x50))) + 1));
        local_a8 = (int64_t)(((int32_t)(call_20_7)));
        sub_90cf24(this->ptr_1c0, 1, 0, 0, 1, 2, 0);
        ((RtObject*)(this->ptr_1c0))->vfunc_53(&local_a0);
        auto call_20_11 = sub_6d0e74(*(int64_t*)(x25), 0);
        auto call_20_12 = sub_6d0e88(*(int64_t*)(x25), 167.0f);
        auto call_20_13 = sub_6d0e88(*(int64_t*)(x25), 23.0f);
        sub_90fe1c(this->ptr_1c0, ((int32_t)(((int32_t)(call_20_11)))), ((int32_t)(((int32_t)(call_20_12)))), ((int32_t)(local_a8)), ((int32_t)(call_20_13)));
        ((RtObject*)(this->ptr_170))->vfunc_11(this->ptr_1c0);
        sub_147d698();
        x23 = (int64_t)(call_20_17);
        x28 = (int64_t)(v20_6);
        s8 = (float)(3.0f);
        s9 = (float)(0.5f);
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_24_2 = sub_1480704(x22, (x23 + 8));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        x0 = (int64_t)(call_24_2);
        if (((int32_t)(x0)) >= 1) {
            this->i32_1b0 = ((int32_t)x0);
            sub_5ba964(&local_b0, "[", 29);
        } else {
            x23 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_30_2 = sub_1480178(x22, (x23 + 8));
            this->i32_1b0 = ((int32_t)((((int32_t)(call_30_2)) + 1)));
            sub_5ba964(&local_b0, "[", 21);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_c6f2f8(x22, /* sret_x8= */ &local_88);
        auto call_35_3 = operator_new@plt(208);
        sub_1650e44(call_35_3);
        sub_14a2e4c(&local_b0, /* sret_x8= */ &local_38);
        sub_14a4dc8(&local_38, "{", this->i32_1b0, /* sret_x8= */ &local_50);
        sub_14a4c04(&local_50, "{", &local_88, /* sret_x8= */ &local_68);
        x22 = (int64_t)(call_35_3);
        x23 = (int64_t)((this + 536));
        if (((this->u8_218) & 1) == 0) {
            *(int32_t*)((char*)(x23) + 0x4) = 0;
            *(uint8_t*)(x23) = 0;
        } else {
            *(int32_t*)(this->ptr_228) = 0;
            this->ptr_220 = 0;
        }
        sub_5b5f6c(x23, 0);
        *(int64_t*)((char*)(x23) + 0x10) = local_78;
        *(__int128*)(x23) = *(__int128*)(&local_68);
        local_68 = 0;
        local_78 = 0;
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        x21 = (int64_t)(x27);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        auto call_42_1 = sub_78dc64(*(int64_t*)(x26));
        auto call_42_2 = sub_6d0e74(*(int64_t*)(0x25a4618), -10);
        auto call_42_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 120);
        local_30 = 0;
        local_20 = 0;
        x24 = (int64_t)(call_42_1);
        x25 = (int64_t)(((int32_t)(call_42_2)));
        x26 = (int64_t)(((int32_t)(call_42_3)));
        x27 = (int64_t)(*(int32_t*)((char*)(this->ptr_170) + 0x4c));
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x23);
        } else {
            sub_5b5b84(&local_20, this->ptr_228, this->ptr_220);
        }
        sub_153bc90(&local_10, 1);
        auto call_45_2 = sub_16b8ef0(x24, &local_20, 1, 1, &local_10, 0.0f, ((float)((int32_t)x25)), ((float)((int32_t)x27)), ((float)((int32_t)x26)));
        sub_1650f00(x22, call_45_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_16517d0(local_80, 1.0f, 1.0f);
        ((RtObject*)(this->ptr_170))->vfunc_11(local_80);
        x8 = (int64_t)(this->ptr_1d0);
        if (x8 != this->ptr_1d8) {
            *(int64_t*)(x8) = local_80;
            this->ptr_1d0 = (this->ptr_1d0 + 8);
        } else {
            sub_1361ae8((this + 456), &local_80);
        }
        auto call_50_1 = operator_new@plt(312);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
        sub_912ae4(call_50_1, &local_8, 1, 1, 1);
        this->ptr_200 = call_50_1;
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_50_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 500);
        auto call_50_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 500);
        float fv50_8 = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(this->ptr_170) + 0x4c)))))) + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(this->ptr_170) + 0x4c)))))));
        float fv50_9 = ((((fv50_8 / s8) - ((float)((int32_t)(((int32_t)(((int32_t)(call_50_6)))))))) * s9) + (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(this->ptr_170) + 0x4c)))))) / s8));
        ((RtObject*)(this->ptr_200))->vfunc_52(((int32_t)(fv50_9)), ((int32_t)x28), ((int32_t)(call_50_7)), 0, fv50_9, (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(this->ptr_170) + 0x4c)))))) / s8), ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(this->ptr_170) + 0x4c)))))));
        ((RtObject*)(this->ptr_200))->vfunc_44(0);
        auto vcall_50_12 = ((RtObject*)(this->ptr_170))->vfunc_11(this->ptr_200);
        x0 = (int64_t)(vcall_50_12);
        if (((local_88) & 1) != 0) {
            auto call_51_1 = operator_delete@plt(local_98);
            x0 = (int64_t)(call_51_1);
        }
        if (((local_b0) & 1) != 0) {
            auto call_53_1 = operator_delete@plt(local_c0);
            x0 = (int64_t)(call_53_1);
        }
        return x0;
        // 0x1360698..0x1361160: 690 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 106 basic blocks (23 unwind)
    }

    // helper @ 0x1361160 (728 bytes, 182 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1361160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_4c = 0, local_68 = 0, local_8 = 0;
        arg0->vfunc_8(/* sret_x8= */ &local_28);
        operator_new@plt(240);
        sub_105cef0(arg1, /* sret_x8= */ &local_20);
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(call_0_4);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        auto call_4_2 = PopAnimRig_getRtClass_0x9d8dac();
        auto call_4_3 = sub_9da144(x24, call_4_2);
        sub_a288b0(x19, &local_28, call_4_3);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(uint8_t*)((char*)(x19) + 0x65) = 0;
        x19->vfunc_44(1);
        auto call_4_7 = sub_a28e6c(x19, 0);
        auto call_4_8 = sub_9dbcc4();
        sub_9dbcd0(call_4_7, (call_4_8 * farg0));
        auto call_4_10 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x23));
        auto call_4_11 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x22));
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_4_10)))));
        local_10 = (int64_t)(local_30);
        x19->vfunc_53(&local_8);
        x24 = (int64_t)(call_4_7);
        if ((((int32_t)x21) & 1) != 0) {
            local_8 = 0;
            local_10 = 0;
            local_8 = 18;
            std::string sso_8 = "animation";
            local_68 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            sub_9dbedc(x24, &sso_8, 0, &local_68);
        } else {
            sso_8 = "animation";
            *(__int128*)(&local_40) = *(__int128*)((char*)(arg5) + 0x8);
            local_38 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            *(__int128*)(&local_4c) = *(__int128*)((char*)(arg5) + 0x14);
            sub_9dbce4(x24, &sso_8, 0, &local_38);
        }
        return x19;
        // 0x1361160..0x1361438: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x1361438 (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1361438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto call_0_1 = sub_a28e6c(*(int64_t*)((char*)(arg0) + 0x1f8), 0);
        local_0 = 0;
        local_0 = 8;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_2 = sub_9dbedc(call_0_1, sp, 0, &local_18);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1361438..0x13614f8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x13614f8 (56 bytes, 14 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13614f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_90e2dc(*(int64_t*)((char*)(arg0) + 0x1c0), 0, 0.0f, 0.0f);
        return sub_135e548(arg0, 6);
        // 0x13614f8..0x1361530: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x136178c (804 bytes, 201 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_136178c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3) + 1));
        x9 = 0x2e8ba2e8ba2e8ba3;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = 0x1745d1745d1745d;
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3));
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * x9) + 1)) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0xba2e8ba2e8ba2d)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_1361a80;
            }
            auto call_3_1 = operator_new@plt((x26 * 176));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            loc_1361834: // loop header
            *(int32_t*)((x21 + (x27 * 176))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x8) = &vtable_Sexy_Delegate1_UpgradeLevelScreenState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x68) = &vtable_Sexy_Delegate1_UpgradeLevelScreenState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            *(int64_t*)(((x21 + (x27 * 176)) + 0x98)) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = 0;
            x8 = (int64_t)((arg1 + 0x98));
            x12 = (int64_t)(&vtable_Sexy_Delegate1_UpgradeLevelScreenState);
            x14 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(((x21 + (x27 * 176)) + 0x98));
            x25 = (int64_t)((x21 + (x27 * 176)));
            x28 = 176;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1361a90;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_1361928;
                    goto loc_1361938;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = x20;
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                loc_1361928:
                auto call_11_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_1361938:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x12 = (int64_t)(&vtable_Sexy_Delegate1_UpgradeLevelScreenState);
                x14 = (int64_t)(&vtable_Sexy_Delegate0);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x21 + (x26 * x28)));
            x9 = (int64_t)((x25 + 176));
            if (x24 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x24));
                x12 = (int64_t)((x12 + 16));
                x13 = (int64_t)(&vtable_Sexy_DelegateBase);
                x14 = (int64_t)((x14 + 16));
                do {
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x13;
                    *(int32_t*)((char*)((x25 + x10)) - 0xb0) = ((int32_t)(*(int32_t*)((char*)((x24 + x10)) - 0xb0)));
                    *(__int128*)((char*)((x25 + x10)) - 0x94) = *(__int128*)((char*)((x24 + x10)) - 0x94);
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0xa0) = *(__int128*)((char*)((x24 + x10)) - 0xa0);
                    *(int64_t*)((char*)((x25 + x10)) - 0x80) = *(int64_t*)((char*)((x24 + x10)) - 0x80);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x64) = *(__int128*)((char*)((x24 + x10)) - 0x64);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x14;
                    *(__int128*)((char*)((x25 + x10)) - 0x70) = *(__int128*)((char*)((x24 + x10)) - 0x70);
                    *(int64_t*)((char*)((x25 + x10)) - 0x50) = *(int64_t*)((char*)((x24 + x10)) - 0x50);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x34) = *(__int128*)((char*)((x24 + x10)) - 0x34);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0x40) = *(__int128*)((char*)((x24 + x10)) - 0x40);
                    *(int64_t*)((char*)((x25 + x10)) - 0x20) = *(int64_t*)((char*)((x24 + x10)) - 0x20);
                    *(int64_t*)((char*)((x25 + x10)) - 0x8) = *(int64_t*)((char*)((x24 + x10)) - 0x8);
                    *(__int128*)((char*)((x25 + x10)) - 0x18) = *(__int128*)((char*)((x24 + x10)) - 0x18);
                    *(int64_t*)((char*)((x24 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 176));
                } while (x11 != x10);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x25 = (int64_t)((x25 + x10));
            }
            *(int64_t*)(arg0) = x25;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                do {
                    x19 = (int64_t)((x24 - 176));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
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
        loc_1361a80:
        x21 = 0;
        goto loc_1361834;
        loc_1361a90:
        throw_length_error_0x5ac64c(x23);
        // 0x136178c..0x1361ab0: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x1361ab0 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1361ab0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1361ab0..0x1361acc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1361acc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1361acc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x1361acc..0x1361ae8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1361ae8 (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1361ae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1361c08;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_1361b94;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_1361b94:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1361ba0: // loop header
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
        loc_1361c08:
        x23 = 0;
        goto loc_1361ba0;
        // 0x1361ae8..0x1361c2c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1361c2c (312 bytes, 78 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1361c2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + x25));
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1361d40;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_1361ce0;
                goto loc_1361cf0;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_1361ce0:
            memcpy@plt(x22, x21, x20);
            loc_1361cf0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto vcall_11_1 = ((auto(*)(...))(x25))(x19, sp);
        x0 = (int64_t)(vcall_11_1);
        if (((local_0) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_1361d40:
        throw_length_error_0x5ac64c(sp);
        // 0x1361c2c..0x1361d64: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x1361d64 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1361d64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1361d64..0x1361d80: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x147ef24 (56 bytes, 14 instructions, role=helper_d3, classCallers=23)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ef24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1480178();
        auto call_0_2 = sub_14802b8(call_0_1, arg1);
        return (((int32_t)(((int32_t)(call_0_1)))) >= ((int32_t)((((int32_t)(call_0_2)) - 1))));
        // 0x147ef24..0x147ef5c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147ef5c (304 bytes, 76 instructions, role=helper_d3, classCallers=23)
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

    // helper @ 0x147f8f4 (892 bytes, 223 instructions, role=helper_d3, classCallers=16)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147f8f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if (((call_1_3) & 1) != 0) goto loc_147facc;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_147facc;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
            x19 = (int64_t)(call_3_1);
            goto loc_147fad0;
        }
        local_50 = 0;
        local_60 = 0;
        auto call_4_1 = operator_new@plt(64);
        *(__int128*)((char*)(call_4_1) + 0x2d) = *(__int128*)((char*)("bool PlantLevelingMgr::PlantUsesLeveling(const std::string &)") + 0x2d);
        local_38 = 0;
        local_38 = 14;
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("bool PlantLevelingMgr::PlantUsesLeveling(const std::string &)") + 0x10);
        *(__int128*)((char*)(call_4_1) + 0x20) = *(__int128*)((char*)("bool PlantLevelingMgr::PlantUsesLeveling(const std::string &)") + 0x20);
        local_60 = (int64_t)(call_4_1);
        *(uint8_t*)((char*)(call_4_1) + 0x3d) = 0;
        local_48 = 0;
        *(__int128*)(call_4_1) = *(__int128*)("bool PlantLevelingMgr::PlantUsesLeveling(const std::string &)");
        *(__int128*)(&local_50) = *(__int128*)(&"A") /* rodata 0x1be7900: i32x4={65, 0, 61, 0} */;
        auto call_4_2 = sub_60fb50(&local_50, (&local_38 | 1), 7, /* sret_x8= */ &local_38);
        local_80 = (int64_t)(*(int64_t*)((char*)(call_4_2) + 0x10));
        *(__int128*)(&local_70) = *(__int128*)(call_4_2);
        *(int64_t*)(call_4_2) = 0;
        *(int64_t*)((char*)(call_4_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_2) + 0x10) = 0;
        std_to_string@plt(308, /* sret_x8= */ &local_20);
        auto call_4_4 = sub_60fb50(&local_70, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        local_a0 = (int64_t)(*(int64_t*)((char*)(call_4_4) + 0x10));
        *(__int128*)(&local_90) = *(__int128*)(call_4_4);
        *(int64_t*)(call_4_4) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x10) = 0;
        sub_14d5764("Attempting to dereference invalid plant stats for plant %s", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), /* sret_x8= */ &local_8);
        sub_1687f68(4, &local_90, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_90) & 1) != 0) goto loc_147fb28;
            loc_147fa98: // loop header
            if (((local_20) & 1) != 0) goto loc_147fb38;
            loc_147faa0: // loop header
            if (((local_70) & 1) != 0) goto loc_147fb48;
            loc_147faa8: // loop header
            if (((local_38) & 1) != 0) goto loc_147fb58;
            loc_147fab0: // loop header
            if (((local_50) & 1) != 0) {
                loc_147fab8: // loop header
                operator_delete@plt(local_60);
            }
            loc_147fac0: // loop header
            x19 = 0;
            x20 = (int64_t)(&local_b0);
            loc_147fae8:
            RtWeakPtr_Reset_0x14d9154(x20);
            return ((int32_t)x19);
        }
        operator_delete@plt(local_18);
        if (((local_90) & 1) == 0) goto loc_147fa98;
        loc_147fb28:
        operator_delete@plt(local_a0);
        if (((local_20) & 1) == 0) goto loc_147faa0;
        loc_147fb38:
        operator_delete@plt(local_30);
        if (((local_70) & 1) == 0) goto loc_147faa8;
        loc_147fb48:
        operator_delete@plt(local_80);
        if (((local_38) & 1) == 0) goto loc_147fab0;
        loc_147fb58:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_147fab8;
        goto loc_147fac0;
        loc_147facc:
        x19 = 0;
        loc_147fad0:
        RtWeakPtr_Reset_0x14d9154(&local_90);
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x9c))) != 0));
        x20 = (int64_t)(&local_b0);
        goto loc_147fae8;
        // 0x147f8f4..0x147fc70: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 48 basic blocks (8 unwind)
    }

    // helper @ 0x1480654 (176 bytes, 44 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1480654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x20 = 0, x21 = 0;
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
        return sub_14819d4(x20, 15, /* sret_x8= */ sret_x8);
        // 0x1480654..0x1480704: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x148144c (8 bytes, 2 instructions, role=helper_d7, classCallers=22)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148144c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14803b4(arg0, arg1, (((int32_t)(arg2)) & (~((int32_t)(((int32_t)(arg2))) >> 31))));
        // 0x148144c..0x1481454: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x148172c (200 bytes, 50 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148172c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = sub_14817f4(call_4_1, (x20 + 8), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x148172c..0x14817f4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x14817f4 (200 bytes, 50 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14817f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x2574838));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x2574838) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantAlmanacData;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14828d8((x21 + 8), arg1);
        x20 = (int64_t)(call_2_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x20 + 56));
            return call_3_2;
        }
        return RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        // 0x14817f4..0x14818bc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x14828d8 (272 bytes, 68 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14828d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_1482960;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_1482960:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14829cc;
                        goto loc_14829d0;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_14829d0:
                    return x20;
                }
            }
        }
        loc_14829cc:
        x20 = (int64_t)(arg0);
        goto loc_14829d0;
        // 0x14828d8..0x14829e8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x163baa0 (12 bytes, 3 instructions, role=helper_d6, classCallers=15)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163baa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xe0) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x163baa0..0x163baac: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16b5404 (108 bytes, 27 instructions, role=helper_d6, classCallers=12)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt(sp, 0, 68);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(sp);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x16b5404..0x16b5470: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (119 slots of 0x24c73b8) ---
    //   [0] 0x135d1fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x135db74  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x135e864  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x135eb80  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x135eba4  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x135ec00  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x13616e4  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [92] 0x1361718  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [93] 0x136171c  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [94] 0x1361720  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [95] 0x1361724  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [96] 0x1361728  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [97] 0x136172c  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [98] 0x135f01c  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [99] 0x135f1a4  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [100] 0x1361730  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [101] 0x135f30c  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [102] 0x135ff04  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [103] 0x1361734  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [104] 0x135ffb8  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [105] 0x1360090  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [106] 0x1361738  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [107] 0x1360144  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [108] 0x1360298  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [109] 0x136173c  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [110] 0x136034c  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [111] 0x1360354  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [112] 0x1361740  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [113] 0x13604bc  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [114] 0x13605a4  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [115] 0x13605a8  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [116] 0x13605c4  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [117] 0x1361744  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
    //   [118] 0x1361748  own implementation (rendered above); introduced by PVZ2UILevelUpgradeDialog
};
