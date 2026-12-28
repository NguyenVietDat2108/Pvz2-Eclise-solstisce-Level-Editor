// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomStatScreen | VTable: 0x248f7f0 (96 virtual slots) | type_info 0x248fea0
// C++ name: DangerRoomStatScreen
// Inheritance (RTTI primary bases): DangerRoomStatScreen -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: Sexy::Widget@+0x0, Sexy::ButtonListener@+0xb8, Sexy::ScrollWidgetListener@+0xc0
// Secondary vtable 0x248fb00 (offset_to_top -184, 9 slots): 0x10a56ac, 0x10a56e0, 0x10ad5e4, 0x5afa04, 0x10ae0c8, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x248fb58 (offset_to_top -192, 5 slots): 0x10a56b4, 0x10a5708, 0x5f8998, 0x10ac584, 0x10ac58c
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomStatScreen : public Sexy_Widget {
public:
    // Member Fields (37 RtClass / accessed offsets):
    int64_t ptr_4c; // +0x4c
    int32_t i32_50; // +0x50
    __int128 u8_b8; // +0xb8
    float f32_c8; // +0xc8
    float f32_cc; // +0xcc
    int32_t i32_d4; // +0xd4
    double f64_d8; // +0xd8
    uint16_t u16_e2; // +0xe2
    uint8_t u8_e4; // +0xe4
    int32_t i32_f0; // +0xf0
    uint8_t u8_f8; // +0xf8
    int64_t ptr_108; // +0x108
    int64_t ptr_120; // +0x120
    int64_t ptr_128; // +0x128
    uint8_t u8_144; // +0x144
    int64_t ptr_148; // +0x148
    int64_t ptr_150; // +0x150
    int64_t ptr_168; // +0x168
    int64_t ptr_178; // +0x178
    int64_t ptr_188; // +0x188
    int64_t ptr_1c0; // +0x1c0
    int64_t ptr_1c8; // +0x1c8
    uint8_t u8_1d8; // +0x1d8
    int64_t ptr_1e0; // +0x1e0
    int64_t ptr_1e8; // +0x1e8
    int32_t i32_1f0; // +0x1f0
    int64_t ptr_1f8; // +0x1f8
    int64_t ptr_228; // +0x228
    int64_t ptr_230; // +0x230
    int64_t ptr_238; // +0x238
    uint8_t u8_240; // +0x240
    int64_t ptr_248; // +0x248
    int64_t ptr_250; // +0x250
    int64_t ptr_258; // +0x258
    int64_t ptr_260; // +0x260
    double f64_278; // +0x278
    float f32_27c; // +0x27c

    // vtable[2] @ 0x10a52e8 (868 bytes, 217 instructions) - deleting destructor (calls operator delete)
    // strings: ["DangerRoom","Grass_Transition","UI_DangerRoom","UI_GameCenter","DangerRoomAudio"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_DangerRoomStatScreen + 800)), 1, (&vtable_DangerRoomStatScreen + 888));
        this->vtable = &vtable_DangerRoomStatScreen;
        this->u8_b8 = fv0_1;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        this->vfunc_16(1, 1) /* Sexy::WidgetContainer::vfunc_16 */;
        x8 = (int64_t)(this->ptr_1c0);
        x9 = (int64_t)(this->ptr_1c8);
        if (x9 == x8) {
            x8 = (int64_t)(x9);
        } else {
            x21 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x21 << 3)));
                if (x0 != 0) {
                    x0->vfunc_1();
                    x8 = (int64_t)(this->ptr_1c0);
                    x9 = (int64_t)(this->ptr_1c8);
                }
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(x21) < (uint64_t)(((int64_t)((x9 - x8)) >> 3)));
        }
        this->ptr_1c8 = x8;
        std::string sso_0 = "DangerRoom";
        sub_94d55c(*(int64_t*)(0x2593760), sp);
        x21 = 0x2593760;
        sso_0 = "Grass_Transition";
        sub_94d55c(*(int64_t*)(x21), sp);
        sso_0 = "UI_DangerRoom";
        sub_94d55c(*(int64_t*)(x21), sp);
        sso_0 = "UI_GameCenter";
        sub_94d55c(*(int64_t*)(x21), sp);
        sso_0 = "DangerRoomAudio";
        sub_94d55c(*(int64_t*)(x21), sp);
        x0 = (int64_t)(this->ptr_258);
        if (x0 != 0) {
            this->ptr_260 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_240) & 1) == 0) {
            if (((this->u8_1d8) & 1) != 0) goto loc_10a5578;
            loc_10a5524: // loop header
            x0 = (int64_t)(this->ptr_1c0);
            if (x0 != 0) {
                loc_10a552c: // loop header
                this->ptr_1c8 = x0;
                operator_delete@plt(x0);
            }
            loc_10a5534: // loop header
            x21 = (int64_t)(this->ptr_148);
            if (x21 == 0) goto loc_10a5598;
            x8 = (int64_t)(this->ptr_150);
            if (x8 == x21) goto loc_10a558c;
            do {
                RtWeakPtr_Reset_0x14d9154((x8 - 8));
                x8 = (int64_t)((x8 - 16));
            } while (x21 != x8);
            x0 = (int64_t)(this->ptr_148);
            goto loc_10a5590;
        }
        operator_delete@plt(this->ptr_250);
        if (((this->u8_1d8) & 1) == 0) goto loc_10a5524;
        loc_10a5578:
        operator_delete@plt(this->ptr_1e8);
        x0 = (int64_t)(this->ptr_1c0);
        if (x0 != 0) goto loc_10a552c;
        goto loc_10a5534;
        loc_10a558c:
        x0 = (int64_t)(x21);
        loc_10a5590:
        this->ptr_150 = x21;
        operator_delete@plt(x0);
        loc_10a5598:
        x0 = (int64_t)(this->ptr_120);
        if (x0 != 0) {
            this->ptr_128 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_f8) & 1) != 0) {
            operator_delete@plt(this->ptr_108);
        }
        auto call_35_1 = Sexy_Widget_vfunc_2_0x14cbea0(this);
        x0 = (int64_t)(call_35_1);
        return x0;
        // 0x10a52e8..0x10a564c: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 45 basic blocks (4 unwind)
    }

    // vtable[3] @ 0x10a56bc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        DangerRoomStatScreen_vfunc_2_0x10a52e8(this);
        return operator_delete@plt(this);
        // 0x10a56bc..0x10a56e0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x10a9554 (1048 bytes, 262 instructions)
    // floats: [3.4028235e+38,1,1,1]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_68 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(this->f32_c8, 3.4028235e+38f); // 0x10a958c
        x0 = (int64_t)(this);
        s8 = (float)(this->f32_c8);
        if (x0->f32_c8 < 3.4028235e+38f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - s8), this->f32_cc); // 0x10a95d8
            if ((((TimeMgr*)(x20))->m_curTime - s8) > this->f32_cc) {
                this->i32_c8 = 0x7f7fffff;
                x8 = (int64_t)((((int32_t)(this->i32_d4)) - 2));
                if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(14)) {
                    switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c103a8) + (x8 << 2)) + g_data_0x1c103a8)))))) { // jump table @ 0x1c103a8
                        case 0: goto loc_10a960c;
                        case 1: goto loc_10a966c;
                        case 2: goto loc_10a9678;
                        case 3: goto loc_10a9684;
                        case 4: case 6: case 8: goto loc_10a9914;
                        case 5: goto loc_10a97e0;
                        case 7: goto loc_10a9770;
                        case 9: goto loc_10a9868;
                        case 10: goto loc_10a98b4;
                        case 11: case 12: goto loc_10a9778;
                        case 13: goto loc_10a9618;
                        case 14: goto loc_10a97a0;
                        default: goto loc_10a9914;
                    }
                    loc_10a960c:
                    auto call_6_1 = sub_10a997c(this);
                    x0 = (int64_t)(call_6_1);
                }
            }
        }
        loc_10a9914:
        if (((int32_t)(this->i32_d4)) == 1) {
            auto call_35_1 = sub_10a9fc8(this);
            x0 = (int64_t)(call_35_1);
        }
        return x0;
        loc_10a9618:
        this->f64_d8 = simd_splat_gpr(0x7f7fffff);
        sub_10dec24(this->ptr_238, 1);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_11f92d0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), &local_38);
        this->i32_d4 = 0;
        loc_10a9778:
        sub_11f9b98(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), 0);
        auto call_22_2 = sub_11f9294(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0));
        x0 = (int64_t)(call_22_2);
        goto loc_10a9914;
        loc_10a966c:
        auto call_8_1 = sub_10a9b34(this);
        x0 = (int64_t)(call_8_1);
        goto loc_10a9914;
        loc_10a9678:
        auto call_9_1 = sub_10a9c30(this);
        x0 = (int64_t)(call_9_1);
        goto loc_10a9914;
        loc_10a9684:
        x9 = (int64_t)((this->ptr_260 - this->ptr_258));
        x10 = (int64_t)(this->ptr_258);
        if (x9 != 0) {
            x8 = 0;
            x9 = (int64_t)(((int64_t)(x9) >> 5));
            x10 = (int64_t)((x10 + 24));
            do {
                if (((int32_t)((((int32_t)(*(int32_t*)(x10))) | 4))) != 4) {
                    *(int32_t*)(x10) = 0;
                }
                x8 = (int64_t)((x8 + 1));
                x10 = (int64_t)((x10 + 32));
            } while ((uint64_t)(x9) > (uint64_t)(x8));
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_17_1 = x0->vfunc_3();
        auto call_17_2 = sub_1243d60(vcall_17_1, 7);
        if (((call_17_2) & 1) != 0) {
            this->i32_d4 = 16;
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            if (x20 == 0) {
                auto call_19_1 = operator_new@plt(104);
                memset@plt(call_19_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_19_1;
                *(int64_t*)(call_19_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_19_1);
            }
            this->i32_c8 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            this->i32_cc = 0x3f800000;
            sub_153bc90(&local_28, 1);
            x1 = 2;
            x2 = (int64_t)(&local_28);
            x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf8));
            x22 = 0x2593760;
            loc_10a984c:
            sub_132764c(x20, x1, x2, 1);
            loc_10a9858:
            auto call_28_1 = sub_1327674(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0xaf8));
            x0 = (int64_t)(call_28_1);
            goto loc_10a9914;
        }
        auto call_33_1 = sub_10a9dcc(this);
        x0 = (int64_t)(call_33_1);
        goto loc_10a9914;
        loc_10a9770:
        this->i32_d4 = 10;
        goto loc_10a9778;
        loc_10a97a0:
        sub_10a9dcc(this);
        sub_153bc90(&local_8, 1);
        sub_1327624(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf8), 2, &local_8, 1, 1.0f);
        x22 = 0x2593760;
        goto loc_10a9858;
        loc_10a97e0:
        this->i32_d4 = 16;
        if (x20 == 0) {
            auto call_25_1 = operator_new@plt(104);
            memset@plt(call_25_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_25_1;
            *(int64_t*)(call_25_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_25_1);
        }
        this->i32_c8 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        this->i32_cc = 0x3f800000;
        sub_153bc90(&local_18, 1);
        x1 = 2;
        x2 = (int64_t)(&local_18);
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf8));
        x22 = 0x2593760;
        goto loc_10a984c;
        loc_10a9868:
        this->f64_d8 = simd_splat_gpr(0x7f7fffff);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_29_1 = sub_11f92d0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), &local_68);
        this->i32_d4 = 1;
        x0 = (int64_t)(call_29_1);
        goto loc_10a9914;
        loc_10a98b4:
        if (x20 == 0) {
            auto call_31_1 = operator_new@plt(104);
            memset@plt(call_31_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_31_1;
            *(int64_t*)(call_31_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_31_1);
        }
        this->i32_c8 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        this->i32_cc = ((int32_t)(0x3f19999a /* 0.6f */));
        this->i32_d4 = 13;
        auto call_32_1 = sub_10dec24(this->ptr_238, 0);
        x0 = (int64_t)(call_32_1);
        goto loc_10a9914;
        // 0x10a9554..0x10a996c: 262 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x10aa270 (8544 bytes, 2136 instructions)
    // strings: ["[","%","UIPauseButton","PurchasableDangerRoomCard","UICoinBank"]
    // floats: [1,0,0,0.5,0,0,0,0.001,0.9,0.1,6.2831855,0.001,0.001,0.001,0.1,-0.9,0.1,6.2831855,6.2831855,-6.2831855,6.2831855,6.2831855,0,0,0,0,0,0,0,0,-216,-68,15,8,0,0,0,0,0,0,0,0,-0.75]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0, d13 = 0.0, d14 = 0.0, d15 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_120 = 0, local_130 = 0, local_140 = 0, local_150 = 0, local_160 = 0, local_170 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_30 = 0, local_40 = 0, local_44 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0, local_m1c = 0, local_m24 = 0, local_m28 = 0, local_m2c = 0, local_m30 = 0, local_m4c = 0, local_m50 = 0, local_m54 = 0, local_m58 = 0, local_m5c = 0, local_m60 = 0, local_m68 = 0;
        sub_154e9ac(arg1);
        local_m30 = 0;
        local_m28 = (int64_t)(this->ptr_4c);
        auto call_0_2 = sub_6d31f0(g_data_0x2589ff0);
        sub_155e654(arg1, &local_m30, call_0_2, 1.0f);
        x26 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)(arg1);
        s8 = (float)(1.0f);
        if (this->ptr_238 != 0) {
            sub_153bc20(&local_m30, 0, 0, 0, 128);
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_m30);
            sub_154ee28(arg1, 0, 0, this->i32_4c, this->i32_50);
            sub_153bc90(&local_m30, 1);
            *(__int128*)((arg1 + 56)) = *(__int128*)(&local_m30);
            auto call_1_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 80);
            auto call_1_5 = sub_78dc64(*(int64_t*)(0x2575968));
            auto call_1_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 80);
            local_170 = 0;
            local_160 = 0;
            x19 = (int64_t)(*(int32_t*)((char*)(this->ptr_238) + 0x48));
            x21 = (int64_t)(call_1_5);
            x22 = (int64_t)(((int32_t)(call_1_4)));
            x23 = (int64_t)(((int32_t)(call_1_6)));
            s8 = (float)(this->f32_4c);
            if (((this->u8_240) & 1) != 0) goto loc_10aaed8;
            local_170 = (int64_t)(*(int64_t*)((char*)((this + 576)) + 0x10));
            *(__int128*)(&local_160) = *(__int128*)((this + 576));
            goto loc_10aaee8;
        }
        auto call_3_1 = sub_5e7aa4(g_data_0x258a180);
        auto call_3_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffffd);
        sub_5d7904(g_data_0x258a180);
        auto call_3_4 = sub_152362c();
        auto v3_5 = /* signed_hi32 */ ((((int64_t)(int32_t)(((int32_t)(call_3_4))) * (int64_t)(int32_t)(0x55555556))) / 0x100000000LL);
        local_m30 = 0;
        local_m2c = (int64_t)(((int32_t)(((int32_t)(call_3_2)))));
        local_m28 = (int64_t)(((int32_t)(this->i32_4c)));
        local_m24 = (int64_t)(((int32_t)(v3_5)));
        sub_5d7904(g_data_0x258a180);
        auto call_3_7 = sub_1523624();
        sub_5d7904(g_data_0x258a180);
        auto call_3_9 = sub_1523624();
        sub_5d7904(g_data_0x258a180);
        auto call_3_11 = sub_152362c();
        auto v3_12 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)(((int32_t)(call_3_7))))) * (int64_t)(int32_t)(0x55555556))) >> 63);
        auto v3_13 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)(((int32_t)(call_3_7))))) * (int64_t)(int32_t)(0x55555556))) >> 32);
        auto v3_14 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)(((int32_t)(call_3_9))))) * (int64_t)(int32_t)(0x55555556))) >> 63);
        auto v3_15 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)(((int32_t)(call_3_9))))) * (int64_t)(int32_t)(0x55555556))) >> 32);
        auto v3_16 = /* signed_hi32 */ ((((int64_t)(int32_t)(((int32_t)(call_3_11))) * (int64_t)(int32_t)(0x55555556))) / 0x100000000LL);
        local_m60 = (int64_t)(((int32_t)((((int32_t)(v3_13)) + ((int32_t)(v3_12))))));
        local_m5c = 0;
        local_m58 = (int64_t)(((int32_t)((((int32_t)(v3_15)) + ((int32_t)(v3_14))))));
        local_m54 = (int64_t)(((int32_t)(v3_16)));
        sub_1550598(arg1, call_3_1, &local_m30, &local_m60);
        auto call_3_18 = sub_6d0e74(*(int64_t*)(0x25a4618), 102);
        auto call_3_19 = sub_6d0e74(*(int64_t*)(0x25a4618), -100);
        auto call_3_20 = sub_6d0e74(*(int64_t*)(0x25a4618), 200);
        auto call_3_21 = sub_6d0e74(*(int64_t*)(0x25a4618), 102);
        local_140 = (int64_t)(((int32_t)(((int32_t)(call_3_19)))));
        auto call_3_22 = sub_5e7aa4(g_data_0x258a1a8);
        auto call_3_23 = sub_5d7904(g_data_0x258a1a8);
        sub_152365c(call_3_23, 0, /* sret_x8= */ &local_m30);
        sub_1550598(arg1, call_3_22, &local_140, &local_m30);
        auto call_3_26 = sub_5e7aa4(g_data_0x258a180);
        sub_155e748(arg1, &local_140, call_3_26);
        auto call_3_28 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
        auto call_3_29 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
        auto call_3_30 = sub_6d0e74(*(int64_t*)(0x25a4618), 14);
        sub_5d7904(g_data_0x258a298);
        auto call_3_32 = sub_152362c();
        auto v3_33 = (((int32_t)(((int32_t)(call_3_30)))) + ((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(((int32_t)(call_3_18))))))));
        local_m30 = (int64_t)(((int32_t)(((int32_t)(call_3_29)))));
        local_m2c = (int64_t)(((int32_t)(v3_33)));
        local_m28 = (int64_t)(((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(((int32_t)(call_3_28))))))));
        local_m24 = (int64_t)(((int32_t)(call_3_32)));
        auto call_3_34 = sub_5e7aa4(g_data_0x258a270);
        auto call_3_35 = sub_5e7aa4(g_data_0x258a298);
        auto call_3_36 = sub_5e7aa4(g_data_0x258a248);
        sub_155e3fc(arg1, &local_m30, call_3_34, call_3_35, call_3_36, 0);
        sub_14cd32c(&local_m30);
        sub_14cd340(&local_m30);
        *(__int128*)(&local_40) = 0.0f;
        *(__int128*)(&local_30) = 0.0f;
        local_10 = (int64_t)(&vtable_TimeMgr);
        *(__int128*)(&local_20) = 0.0f;
        local_1c = (int64_t)(((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(((int32_t)(call_3_18))))))));
        x8 = (int64_t)(this->ptr_258);
        x9 = (int64_t)(this->ptr_260);
        x10 = 0;
        x25 = 0x25a4618;
        x26 = 0;
        x27 = (int64_t)((((int32_t)(this->i32_50)) - ((int32_t)(((int32_t)(call_3_18))))));
        s9 = (float)(0.0f);
        s10 = (float)(0.5f);
        s11 = (float)(0.0f);
        s12 = (float)(0.0f);
        s13 = (float)(0.0f);
        loc_10aa65c: // loop header
        x22 = (int64_t)(((int32_t)x10));
        if (x9 == x8) {
            x9 = (int64_t)(x8);
            x10 = 1;
            if (((int32_t)x22) == 0) goto loc_10aa65c;
            goto loc_10aae90;
        }
        x21 = 0;
        x27 = 0;
        do {
            sub_14cd340(&local_m30);
            auto v8_2 = (((int32_t)((((int32_t)x22) == 0))) & ((int32_t)((((int32_t)(*(int32_t*)((char*)((this->ptr_258 + x21)) + 0x18))) == 4))));
            x8 = (int64_t)(*(int32_t*)((char*)((this->ptr_258 + x21)) + 0x18));
            x9 = (int64_t)((((int32_t)x22) == 1));
            x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)((this->ptr_258 + x21)) + 0x18))) != 4));
            x25 = (int64_t)((this->ptr_258 + x21));
            x28 = (int64_t)(this->ptr_258);
            if (((v8_2) & 1) == 0) {
                if ((((int32_t)((((int32_t)x9) & ((int32_t)x10)))) & 1) == 0) {
                    x9 = (int64_t)(*(int32_t*)((char*)((x28 + x21)) + 0x1c));
                    if (((int32_t)(x9)) != -1) {
                        if (((int32_t)x8) == 0) goto loc_10aa860;
                        *(int32_t*)((char*)(*(int64_t*)((char*)(this->ptr_1c0) + (x9 << 3))) + 0x30) = 0x3f800000;
                        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)((char*)(this->ptr_1c0) + (x9 << 3))) + 0x20))); // 0x10aa6f0
                        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)((char*)(this->ptr_1c0) + (x9 << 3))) + 0x28))); // 0x10aa6f4
                        double fv12_1 = simd_pack_f32x2((simd_lane_f32(d1, 0) * 0x3f0000003f000000), (simd_lane_f32(d1, 1) * 0x3f0000003f000000));
                        double fv12_2 = simd_pack_f32x2(((simd_lane_f32(d1, 0) * 0x3f0000003f000000) + simd_lane_f32(d0, 0)), ((simd_lane_f32(d1, 1) * 0x3f0000003f000000) + simd_lane_f32(d0, 1)));
                        *(__int128*)(&local_30) = fv12_2;
                        *(__int128*)(&local_40) = fv12_2;
                        *(__int128*)(&local_20) = fv12_2;
                        x24 = (int64_t)(*(int64_t*)((char*)(this->ptr_1c0) + (x9 << 3)));
                        s9 = (float)((this->f32_c8 + this->f32_cc));
                        s11 = (float)(((simd_lane_f32(d1, 1) * 0x3f0000003f000000) + simd_lane_f32(d0, 1)));
                        d12 = (double)(fv12_2);
                        d13 = (double)(((simd_lane_f32(d1, 1) * 0x3f0000003f000000) + simd_lane_f32(d0, 1)));
                        goto loc_10aa724;
                    }
                    x24 = 0;
                    loc_10aa724:
                    x8 = (int64_t)((((int32_t)x8) - 1));
                    if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
                        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c103e4) + (x8 << 2)) + g_data_0x1c103e4)))))) { // jump table @ 0x1c103e4
                            case 0: goto loc_10aa8a4;
                            case 1: case 4: goto loc_10aa744;
                            case 2: case 3: goto loc_10aa880;
                            case 5: goto loc_10aa900;
                            default: goto loc_10aa864;
                        }
                        loc_10aa8a4:
                        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                        s14 = (float)(this->f32_c8);
                        if (x23 != 0) goto loc_10aa8e0;
                        auto call_29_1 = operator_new@plt(104);
                        memset@plt(call_29_1, 0, 104);
                        *(int64_t*)(&g_data_0x256a010) = call_29_1;
                        *(int64_t*)(call_29_1) = local_10;
                        x23 = (int64_t)(call_29_1);
                        goto loc_10aa8e0;
                    }
                    loc_10aa864:
                    *(int64_t*)((char*)((x28 + x21)) + 0x8) = *(int64_t*)((x28 + x21));
                    *(int32_t*)((char*)((x28 + x21)) + 0x14) = ((int32_t)(*(int32_t*)((char*)((x28 + x21)) + 0x10)));
                    s0 = (float)(std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)((x28 + x21)) + 0x10)))));
                    loc_10aad50:
                    d1 = (double)(d8);
                    loc_10aad54:
                    *(float*)(&local_m30) = (*(float*)(&local_m30) * s1);
                    *(float*)(&local_m2c) = (*(float*)(&local_m2c) * s1);
                    *(float*)(&local_m28) = (s1 * *(float*)(&local_m28));
                    sub_6b03c8(&local_m30, s0, (s1 * *(float*)(&local_m28)), *(float*)(&local_m28));
                    *(float*)(&local_m28) = (*(float*)((char*)((x28 + x21)) + 0x8) + *(float*)(&local_m28));
                    *(float*)(&local_m1c) = (*(float*)((char*)((x28 + x21)) + 0xc) + *(float*)(&local_m1c));
                    if (x24 != 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x36))) != 0) {
                            auto call_87_1 = sub_6d31f0(g_data_0x2589fa0);
                            sub_1550f70(local_50, call_87_1, &local_m30, 0.0f, 0.0f);
                            goto loc_10aae58;
                        }
                    }
                    x8 = (int64_t)(*(int32_t*)((char*)(x25) + 0x18));
                    if (((int32_t)(x8)) == 2) {
                        if ((((int32_t)((((int32_t)x26) ^ 1))) & 1) == 0) {
                            loc_10aaddc: // loop header
                            if (x24 != 0) {
                                *(uint8_t*)((char*)(x24) + 0x35) = 1;
                            }
                            auto call_92_1 = sub_6d31f0(g_data_0x2589fc8);
                            sub_1550f70(local_50, call_92_1, &local_m30, 0.0f, 0.0f);
                            goto loc_10aae58;
                        }
                    }
                    bool cond_93 = ((uint64_t)(((int32_t)((((int32_t)x8) - 3)))) < (uint64_t)(2));
                    x8 = (int64_t)((((int32_t)x8) != 5));
                    if (cond_93) goto loc_10aaddc;
                    if ((((int32_t)((((int32_t)x26) | ((int32_t)x8)))) & 1) == 0) goto loc_10aaddc;
                    if (x24 != 0) {
                        *(uint8_t*)((char*)(x24) + 0x35) = 0;
                    }
                    auto call_97_1 = sub_6d31f0(g_data_0x2589fa0);
                    sub_1550f70(local_50, call_97_1, &local_m30, 0.0f, 0.0f);
                }
            }
            loc_10aae58:
            x8 = (int64_t)(this->ptr_258);
            x9 = (int64_t)(this->ptr_260);
            x21 = (int64_t)((x21 + 32));
            x27 = (int64_t)((x27 + 1));
        } while ((uint64_t)(((int64_t)((x9 - x8)) >> 5)) > (uint64_t)(x27));
        x10 = 1;
        x25 = 0x25a4618;
        x27 = (int64_t)(local_1c);
        if (((int32_t)x22) == 0) goto loc_10aa65c;
        loc_10aae90:
        auto call_100_1 = sub_6d0e74(*(int64_t*)(x25), -180);
        sub_6a6788(g_data_0x2589fc8);
        auto call_100_3 = sub_152362c();
        x0 = (int64_t)(call_100_3);
        x8 = (int64_t)(this->ptr_1c0);
        x19 = (int64_t)(this->i32_50);
        x21 = (int64_t)(((int32_t)(call_100_1)));
        if (this->ptr_1c8 == x8) {
            x8 = (int64_t)(this->i32_d4);
            x19 = (int64_t)((((int32_t)((((int32_t)x21) + ((int32_t)x19)))) - ((int32_t)x0)));
            if (((int32_t)(x8)) != 0) goto loc_10ab074;
            goto loc_10aaf94;
        }
        int64_t prev_x8_108 = x8;
        x8 = (int64_t)(this->i32_d4);
        x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(prev_x8_108)) + 0x24));
        if (((int32_t)(x8)) == 0) {
            loc_10aaf94:
            auto call_109_1 = sub_6d0e74(*(int64_t*)(x25), -20);
            auto call_109_2 = sub_6d0e74(*(int64_t*)(x25), 60);
            auto call_109_3 = sub_78dc64(*(int64_t*)(0x2575968));
            auto call_109_4 = sub_6d0e74(*(int64_t*)(x25), 60);
            local_130 = 0;
            local_120 = 0;
            x21 = (int64_t)(((int32_t)(call_109_1)));
            x22 = (int64_t)(call_109_3);
            x23 = (int64_t)(((int32_t)(call_109_2)));
            x26 = (int64_t)(((int32_t)(call_109_4)));
            s8 = (float)(this->f32_4c);
            if (((this->u8_240) & 1) == 0) {
                local_130 = (int64_t)(*(int64_t*)((char*)((this + 576)) + 0x10));
                *(__int128*)(&local_120) = *(__int128*)((this + 576));
            } else {
                sub_5b5b84(&local_120, this->ptr_250, this->ptr_248);
            }
            sub_153bb9c(&local_110, 0x2575848);
            s2 = (float)(simd_scvtf(s8)); // 0x10ab02c
            sub_16b3df4(x22, x28, &local_120, 1, 1, &local_110, 0, 0.0f, ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x21) + ((int32_t)x19)))) - ((int32_t)x23))))))), s2, ((float)((int32_t)x26)));
            if (((local_120) & 1) != 0) {
                operator_delete@plt(local_130);
            }
            x8 = (int64_t)(this->i32_d4);
        }
        loc_10ab074:
        if ((uint64_t)(((int32_t)x8)) <= (uint64_t)(16)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 65785) != 0) {
                local_40 = (int64_t)((this + 448));
                local_30 = (int64_t)((x28 + 56));
                x8 = (int64_t)(this->ptr_1c0);
                x9 = (int64_t)(this->ptr_1c8);
                x10 = 0;
                s9 = (float)(15.0f);
                s10 = (float)(-216.0f);
                s11 = (float)(-68.0f);
                d14 = (double)(simd_pack_f32x2(-1.0f, -1.0f));
                s15 = (float)(8.0f);
                loc_10ab0c8: // loop header
                x21 = (int64_t)(((int32_t)x10));
                if (x9 == x8) {
                    x9 = (int64_t)(x8);
                    x10 = 1;
                    if (((int32_t)x21) == 0) goto loc_10ab0c8;
                    goto loc_10abd80;
                }
                x23 = 0;
                do {
                    x10 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + (x23 << 3))) + 0x34));
                    x19 = (int64_t)(*(int64_t*)((char*)(x8) + (x23 << 3)));
                    if (((int32_t)x21) == 0) {
                        if (((int32_t)x10) != 0) goto loc_10abd64;
                    }
                    if (((int32_t)x21) != 1) goto loc_10ab0ec;
                    if (((int32_t)x10) != 0) goto loc_10ab0ec;
                    loc_10abd64:
                    x9 = (int64_t)(this->ptr_1c8);
                    x23 = (int64_t)((x23 + 1));
                } while ((uint64_t)(x23) < (uint64_t)(((int64_t)((x9 - x8)) >> 3)));
                x10 = 1;
                if (((int32_t)x21) == 0) goto loc_10ab0c8;
                loc_10abd80:
                x8 = (int64_t)(this->i32_d4);
            }
        }
        if (((int32_t)x8) != 0) {
            loc_10abd88: // loop header
            local_m60 = 0;
            local_m58 = 0;
            local_m60 = 26;
            local_m50 = 0;
            *(int64_t*)((char*)(&local_m60) + 0x1) = *(int64_t*)("UIPauseButton");
            *(int64_t*)((char*)(&local_m60) + 0x6) = *(int64_t*)((char*)("UIPauseButton") + 0x5);
            auto call_183_1 = sub_5beb44(&local_m60);
            x21 = (int64_t)(call_183_1);
            if (((local_m60) & 1) != 0) {
                operator_delete@plt(local_m50);
            }
            if (x21 != 0) {
                auto vcall_186_1 = x21->vfunc_21();
                if (((vcall_186_1) & 1) != 0) {
                    x19 = 0x2593760;
                    if (*(int64_t*)((char*)(*(int64_t*)(x19)) + 0xb50) != 0) {
                        sub_153bc20(&local_m60, 0, 0, 0, 128);
                        *(__int128*)((char*)(x28) + 0x38) = *(__int128*)(&local_m60);
                        sub_154ee28(x28, 0, 0, *(int32_t*)((char*)(*(int64_t*)(x19)) + 0xf4), *(int32_t*)((char*)(*(int64_t*)(x19)) + 0xf8));
                        sub_153bc90(&local_m60, 1);
                        *(__int128*)((x28 + 56)) = *(__int128*)(&local_m60);
                    }
                    sub_154e9ac(x28);
                    x21->vfunc_13(x28);
                    sub_154eb48(x28);
                }
            }
            auto call_190_1 = sub_75c2b8();
            local_m60 = 0;
            local_m58 = 0;
            local_m50 = 0;
            auto call_190_2 = operator_new@plt(32);
            local_m50 = (int64_t)(call_190_2);
            *(__int128*)(&local_m60) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            *(__int128*)((char*)(call_190_2) + 0x9) = *(__int128*)((char*)("PurchasableDangerRoomCard") + 0x9);
            *(__int128*)(call_190_2) = *(__int128*)("PurchasableDangerRoomCard");
            *(uint8_t*)((char*)(call_190_2) + 0x19) = 0;
            auto call_190_3 = sub_75c7c0(call_190_1, &local_m60);
            x21 = (int64_t)(((int32_t)(call_190_3)));
            if (((local_m60) & 1) != 0) {
                operator_delete@plt(local_m50);
            }
            if ((((int32_t)x21) & 1) != 0) {
                local_m60 = 0;
                local_m58 = 0;
                local_m60 = 20;
                local_m50 = 0;
                *(uint16_t*)((char*)(&local_m60) + 0x9) = 27502;
                *(int64_t*)((char*)(&local_m60) + 0x1) = *(int64_t*)("UICoinBank");
                auto call_193_1 = sub_5beb44(&local_m60, /* sret_x8= */ &local_m60);
                x21 = (int64_t)(call_193_1);
                if (((local_m60) & 1) != 0) {
                    operator_delete@plt(local_m50);
                }
                if (x21 != 0) {
                    auto vcall_196_1 = x21->vfunc_21();
                    if (((vcall_196_1) & 1) != 0) {
                        sub_154e9ac(x28);
                        x21->vfunc_13(x28);
                        sub_154eb48(x28);
                    }
                }
                auto call_198_1 = sub_9430c0(*(int64_t*)(0x2593760), 1);
                x19 = 0x2593760;
                if (*(int64_t*)(call_198_1) != 0) {
                    sub_153bc20(&local_m60, 0, 0, 0, 128);
                    *(__int128*)((char*)(x28) + 0x38) = *(__int128*)(&local_m60);
                    sub_154ee28(x28, 0, 0, *(int32_t*)((char*)(*(int64_t*)(x19)) + 0xf4), *(int32_t*)((char*)(*(int64_t*)(x19)) + 0xf8));
                    sub_153bc90(&local_m60, 1);
                    *(__int128*)((x28 + 56)) = *(__int128*)(&local_m60);
                }
            }
            sub_10ac3d0(this, x28);
            goto loc_10aaf3c;
        }
        x8 = (int64_t)(this->u8_1d8);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_10abffc;
            goto loc_10abd88;
        }
        if (this->ptr_1e0 == 0) goto loc_10abd88;
        loc_10abffc:
        auto call_205_1 = sub_6d0e74(*(int64_t*)(x25), 32);
        auto call_205_2 = sub_6d0e74(*(int64_t*)(x25), -68);
        sub_153bc20(&local_m60, 0, 0, 0, 128);
        *(uint8_t*)((char*)(x28) + 0x54) = 1;
        *(__int128*)((char*)(x28) + 0x38) = *(__int128*)(&local_m60);
        auto call_205_4 = sub_6d0e74(*(int64_t*)(x25), 16);
        auto call_205_5 = sub_6d0e74(*(int64_t*)(x25), 60);
        local_m60 = (int64_t)(((int32_t)(((int32_t)(call_205_4)))));
        local_m5c = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_205_2)))) + ((int32_t)x27)))));
        local_m58 = (int64_t)(((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(((int32_t)(call_205_1))))))));
        local_m54 = (int64_t)(((int32_t)(call_205_5)));
        auto call_205_6 = sub_5e7aa4(g_data_0x258a1d0);
        sub_155e748(x28, &local_m60, call_205_6);
        *(uint8_t*)((char*)(x28) + 0x54) = 0;
        sub_153bc90(&local_m60, 1);
        *(__int128*)((x28 + 56)) = *(__int128*)(&local_m60);
        auto v205_9 = (((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(((int32_t)(call_205_1))))))) - ((int32_t)(this->i32_1f0)));
        auto call_205_10 = sub_78dc64(*(int64_t*)(0x2575a20));
        auto call_205_11 = sub_6d0e74(*(int64_t*)(0x25a4618), 16);
        auto call_205_12 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
        auto call_205_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 52);
        local_80 = 0;
        local_70 = 0;
        x8 = (int64_t)((this + 472));
        x19 = (int64_t)((((int32_t)(((int32_t)(call_205_2)))) + ((int32_t)x27)));
        x21 = (int64_t)(call_205_10);
        x22 = (int64_t)(((int32_t)(call_205_11)));
        x23 = (int64_t)(((int32_t)(call_205_12)));
        x24 = (int64_t)(((int32_t)(call_205_13)));
        x25 = (int64_t)(((((int32_t)(v205_9)) >= 0) ? ((int32_t)(v205_9)) : (((int32_t)(v205_9)) + 1)));
        s8 = (float)(this->f32_1f0);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_80 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_70) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_70, this->ptr_1e8, this->ptr_1e0);
        }
        sub_153bc90(&local_60, 1);
        s2 = (float)(simd_scvtf(s8)); // 0x10ac158
        sub_16b3df4(x21, x28, &local_70, 1, 1, &local_60, 0, ((float)((int32_t)(((int32_t)((((int32_t)x22) + ((int32_t)(((int32_t)(((int32_t)x25)) >> 1))))))))), ((float)((int32_t)(((int32_t)((((int32_t)x23) + ((int32_t)x19))))))), s2, ((float)((int32_t)x24)));
        if (((local_70) & 1) == 0) goto loc_10abd88;
        operator_delete@plt(local_80);
        goto loc_10abd88;
        loc_10aa744:
        *(float*)((char*)((x28 + x21)) + 0x8) = *(__int128*)(&local_30);
        *(float*)((char*)(((x28 + x21) + 12)) + 0) = *(float*)(&local_44);
        *(int32_t*)((char*)((x28 + x21)) + 0x14) = ((int32_t)(0x40c90fdb /* 6.2831855f */));
        x19 = (int64_t)((x28 + x21));
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s14 = (float)(this->f32_c8);
        s15 = (float)(this->f32_cc);
        if (x23 == 0) {
            auto call_17_1 = operator_new@plt(104);
            memset@plt(call_17_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_17_1;
            *(int64_t*)(call_17_1) = &vtable_TimeMgr;
            x23 = (int64_t)(call_17_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x23) + 0x24), (s14 + (s15 * s10))); // 0x10aa7b8
        x26 = (int64_t)((((int32_t)x26) | ((int32_t)((*(float*)((char*)(x23) + 0x24) >= (s14 + (s15 * s10)))))));
        s15 = (float)((s14 + (s15 * s10)));
        if (((x26) & 1) != 0) {
            if (x23 == 0) {
                auto call_20_1 = operator_new@plt(104);
                memset@plt(call_20_1, 0, 104);
                *(int64_t*)(&g_data_0x256a010) = call_20_1;
                *(int64_t*)(call_20_1) = &vtable_TimeMgr;
                x23 = (int64_t)(call_20_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s9 - s15)), 0.001f); // 0x10aa810
            s0 = (float)((s9 - s15));
            d1 = (double)(d8);
            if (fabsf(s0) < 0.001f) goto loc_10aabec;
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x23) + 0x24) - s15) / s0), 0.0f); // 0x10aa828
            s0 = (float)(((*(float*)((char*)(x23) + 0x24) - s15) / s0));
            if (s0 <= 0.0f) goto loc_10aabe4;
            nzcv = arm64_fcmp_nzcv(s0, s8); // 0x10aa830
            d1 = (double)(d8);
            if (s0 >= s8) goto loc_10aabec;
            auto call_24_1 = sub_7ca638(3);
            s1 = (float)(((call_24_1 * 0.9f) + 0.1f));
            goto loc_10aabec;
        }
        if (x23 == 0) {
            auto call_37_1 = operator_new@plt(104);
            memset@plt(call_37_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_37_1;
            *(int64_t*)(call_37_1) = &vtable_TimeMgr;
            x23 = (int64_t)(call_37_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((s9 - s14)), 0.001f); // 0x10aa9b4
        s0 = (float)((s9 - s14));
        s2 = (float)(0.1f);
        if (fabsf(s0) < 0.001f) {
            d1 = (double)(d2);
        } else {
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x23) + 0x24) - s14) / s0), 0.0f); // 0x10aaa64
            s0 = (float)(((*(float*)((char*)(x23) + 0x24) - s14) / s0));
            d1 = (double)(d8);
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, s8); // 0x10aaa70
                d1 = (double)(d2);
                if (s0 < s8) {
                    auto call_48_1 = sub_7ca638(2);
                    s1 = (float)(((call_48_1 * -0.9f) + s8));
                }
            }
        }
        loc_10aabec:
        *(float*)((char*)(x24) + 0x30) = s1;
        s0 = (float)(*(float*)((char*)(x19) + 0x14));
        goto loc_10aad54;
        loc_10aa860:
        x24 = 0;
        goto loc_10aa864;
        loc_10aa880:
        *(double*)((char*)((x28 + x21)) + 0x8) = *(__int128*)(&local_20);
        *(int32_t*)((char*)((x28 + x21)) + 0x14) = ((int32_t)(0x40c90fdb /* 6.2831855f */));
        s0 = (float)(6.2831855f);
        goto loc_10aad50;
        loc_10aa8e0:
        nzcv = arm64_fcmp_nzcv(fabsf((s9 - s14)), 0.001f); // 0x10aa8f0
        s0 = (float)((s9 - s14));
        s15 = (float)(0.001f);
        if (fabsf(s0) < s15) {
            d1 = (double)(d12);
        } else {
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x23) + 0x24) - s14) / s0), 0.0f); // 0x10aa9d0
            s0 = (float)(((*(float*)((char*)(x23) + 0x24) - s14) / s0));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, s8); // 0x10aa9d8
                d1 = (double)(d12);
                if (s0 >= s8) goto loc_10aaa9c;
                auto call_42_1 = sub_7ca638(3);
                float fv42_2 = (*(float*)((char*)(x28) + x21) + (call_42_1 * (*(__int128*)(&local_40) - *(float*)((char*)(x28) + x21))));
                x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s1 = (float)(fv42_2);
                s14 = (float)(this->f32_c8);
                goto loc_10aaa9c;
            }
            s1 = (float)(*(float*)((char*)(x28) + x21));
        }
        loc_10aaa9c:
        *(float*)((char*)((x28 + x21)) + 0x8) = s1;
        x19 = (int64_t)((x28 + x21));
        if (x23 == 0) {
            auto call_51_1 = operator_new@plt(104);
            memset@plt(call_51_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_51_1;
            *(int64_t*)(call_51_1) = &vtable_TimeMgr;
            x23 = (int64_t)(call_51_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((s9 - s14)), s15); // 0x10aaae4
        s0 = (float)((s9 - s14));
        if (fabsf(s0) < s15) {
            d1 = (double)(d11);
        } else {
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x23) + 0x24) - s14) / s0), 0.0f); // 0x10aab00
            s0 = (float)(((*(float*)((char*)(x23) + 0x24) - s14) / s0));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, s8); // 0x10aab08
                d1 = (double)(d11);
                if (s0 >= s8) goto loc_10aabfc;
                auto call_56_1 = sub_7ca638(3);
                x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s1 = (float)((*(float*)((char*)(x19) + 0x4) + (call_56_1 * (s13 - *(float*)((char*)(x19) + 0x4)))));
                s14 = (float)(this->f32_c8);
                goto loc_10aabfc;
            }
            s1 = (float)(*(float*)((char*)(x19) + 0x4));
        }
        loc_10aabfc:
        *(float*)((char*)((x28 + x21)) + 0xc) = s1;
        x19 = (int64_t)((x28 + x21));
        if (x23 == 0) {
            auto call_69_1 = operator_new@plt(104);
            memset@plt(call_69_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_69_1;
            *(int64_t*)(call_69_1) = &vtable_TimeMgr;
            x23 = (int64_t)(call_69_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((s9 - s14)), s15); // 0x10aac4c
        s0 = (float)(6.2831855f);
        s1 = (float)((s9 - s14));
        if (fabsf(s1) >= s15) {
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x23) + 0x24) - s14) / s1), 0.0f); // 0x10aac60
            s1 = (float)(((*(float*)((char*)(x23) + 0x24) - s14) / s1));
            if (s1 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s1, s8); // 0x10aac68
                if (s1 >= s8) goto loc_10aad48;
                auto call_73_1 = sub_7ca638(3, d1);
                s0 = (float)((*(float*)((char*)(x19) + 0x10) + (call_73_1 * (6.2831855f - *(float*)((char*)(x19) + 0x10)))));
                goto loc_10aad48;
            }
            loc_10aacf0: // loop header
            s0 = (float)(*(float*)((char*)(x19) + 0x10));
        }
        loc_10aad48:
        *(float*)((char*)((x28 + x21)) + 0x14) = s0;
        goto loc_10aad50;
        loc_10aa900:
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s14 = (float)(this->f32_c8);
        if (x23 == 0) {
            auto call_33_1 = operator_new@plt(104);
            memset@plt(call_33_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_33_1;
            *(int64_t*)(call_33_1) = &vtable_TimeMgr;
            x23 = (int64_t)(call_33_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((s9 - s14)), 0.001f); // 0x10aa954
        s0 = (float)((s9 - s14));
        s15 = (float)(0.001f);
        if (fabsf(s0) < s15) {
            loc_10aa95c: // loop header
            s0 = (float)(*(float*)((char*)(x28) + x21));
        } else {
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x23) + 0x24) - s14) / s0), 0.0f); // 0x10aaa1c
            s0 = (float)(((*(float*)((char*)(x23) + 0x24) - s14) / s0));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, s8); // 0x10aaa24
                if (s0 >= s8) goto loc_10aa95c;
                auto call_45_1 = sub_7ca638(2);
                x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s0 = (float)((*(__int128*)(&local_20) + (call_45_1 * (*(float*)((char*)(x28) + x21) - *(__int128*)(&local_20)))));
                s14 = (float)(this->f32_c8);
                goto loc_10aab40;
            }
            d0 = (double)(*(__int128*)(&local_30));
        }
        loc_10aab40:
        *(float*)((char*)((x28 + x21)) + 0x8) = s0;
        x19 = (int64_t)((x28 + x21));
        if (x23 == 0) {
            auto call_59_1 = operator_new@plt(104);
            memset@plt(call_59_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_59_1;
            *(int64_t*)(call_59_1) = &vtable_TimeMgr;
            x23 = (int64_t)(call_59_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((s9 - s14)), s15); // 0x10aab88
        s0 = (float)((s9 - s14));
        if (fabsf(s0) < s15) {
            loc_10aab90: // loop header
            s0 = (float)(*(float*)((char*)(x19) + 0x4));
        } else {
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x23) + 0x24) - s14) / s0), 0.0f); // 0x10aaba4
            s0 = (float)(((*(float*)((char*)(x23) + 0x24) - s14) / s0));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, s8); // 0x10aabac
                if (s0 >= s8) goto loc_10aab90;
                auto call_64_1 = sub_7ca638(2);
                x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s0 = (float)((*(float*)(&local_24) + (call_64_1 * (*(float*)((char*)(x19) + 0x4) - *(float*)(&local_24)))));
                s14 = (float)(this->f32_c8);
                goto loc_10aaca0;
            }
            s0 = (float)(*(float*)(&local_44));
        }
        loc_10aaca0:
        *(float*)((char*)((x28 + x21)) + 0xc) = s0;
        x19 = (int64_t)((x28 + x21));
        if (x23 == 0) {
            auto call_76_1 = operator_new@plt(104);
            memset@plt(call_76_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_76_1;
            *(int64_t*)(call_76_1) = &vtable_TimeMgr;
            x23 = (int64_t)(call_76_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((s9 - s14)), s15); // 0x10aace8
        s0 = (float)((s9 - s14));
        if (fabsf(s0) >= s15) goto loc_10aacf8;
        goto loc_10aacf0;
        loc_10aabe4:
        s1 = (float)(0.1f);
        goto loc_10aabec;
        loc_10aacf8:
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x23) + 0x24) - s14) / s0), 0.0f); // 0x10aad04
        s0 = (float)(((*(float*)((char*)(x23) + 0x24) - s14) / s0));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, s8); // 0x10aad0c
            if (s0 >= s8) goto loc_10aacf0;
            auto call_81_1 = sub_7ca638(2);
            s0 = (float)(((call_81_1 * (*(float*)((char*)(x19) + 0x10) + -6.2831855f)) + 6.2831855f));
            goto loc_10aad48;
        }
        s0 = (float)(6.2831855f);
        goto loc_10aad48;
        loc_10aaed8:
        sub_5b5b84(&local_160, this->ptr_250, this->ptr_248);
        loc_10aaee8:
        sub_153bb9c(&local_150, 0x2575848);
        s2 = (float)(simd_scvtf(s8)); // 0x10aaefc
        sub_16b3df4(x21, arg1, &local_160, 1, 1, &local_150, 0, 0.0f, ((float)((int32_t)(((int32_t)((((int32_t)x19) - ((int32_t)x22))))))), s2, ((float)((int32_t)x23)));
        if (((local_160) & 1) != 0) {
            operator_delete@plt(local_170);
        }
        loc_10aaf3c: // loop header
        auto call_106_1 = sub_154eb48(x28);
        x0 = (int64_t)(call_106_1);
        return x0;
        loc_10ab0ec: // loop header
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x35))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x36))) == 0) goto loc_10abd64;
        }
        x9 = (int64_t)(this->i32_d4);
        if (((int32_t)(x9)) != 16) {
            if (((int32_t)x9) != 6) goto loc_10ab114;
        }
        if (((int32_t)x10) != 0) {
            loc_10ab114:
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x36))) == 0) {
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x8))) - 1));
                if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(13)) {
                    switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c103fc) + (x8 << 2)) + g_data_0x1c103fc)))))) { // jump table @ 0x1c103fc
                        case 0: goto loc_10ab140;
                        case 1: goto loc_10ab1cc;
                        case 2: case 3: case 5: case 6: case 8: case 9: goto loc_10ab1a4;
                        case 4: goto loc_10ab208;
                        case 7: goto loc_10ab21c;
                        case 10: goto loc_10ab230;
                        case 11: goto loc_10ab1b8;
                        case 12: goto loc_10ab1e0;
                        case 13: goto loc_10ab1f4;
                        default: goto loc_10ab1a4;
                    }
                    loc_10ab140:
                    if (*(int64_t*)((char*)(x19) + 0x18) == 0) goto loc_10aba68;
                    auto v131_1 = ((((int32_t)(*(int32_t*)((char*)(x19) + 0x28))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x19) + 0x28))) : (((int32_t)(*(int32_t*)((char*)(x19) + 0x28))) + 1));
                    auto call_131_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_131_2, (x19 + 16), /* sret_x8= */ &local_m60);
                    auto call_131_4 = RtWeakPtr_IsNull_0x14d926c(&local_m60);
                    x22 = (int64_t)(*(int32_t*)((char*)(x19) + 0x20));
                    x24 = (int64_t)(v131_1);
                    x26 = (int64_t)(call_131_2);
                    if (((call_131_4) & 1) != 0) goto loc_10ab894;
                    auto call_132_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m60);
                    auto call_132_2 = RtObjectIdMgr_GetTable_0x14f31a4(x26, ((int32_t)(call_132_1)));
                    x0 = (int64_t)(call_132_2);
                    if (x0 == 0) goto loc_10ab894;
                    auto call_133_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m60);
                    x26 = (int64_t)(call_133_1);
                    goto loc_10ab898;
                }
                loc_10ab1a4:
                auto call_134_1 = sub_6d31f0(g_data_0x258a018);
                x26 = (int64_t)(call_134_1);
                loc_10ab240:
                d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x10ab260
                double fv142_1 = simd_pack_f32x2((*(float*)((char*)(x28) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(x28) + 0x14) + simd_lane_f32(d0, 1)));
                *(float*)((char*)(x28) + 0x10) = (*(float*)((char*)(x28) + 0x10) + simd_lane_f32(d0, 0));
                *(float*)((char*)(x28) + 0x14) = (*(float*)((char*)(x28) + 0x14) + simd_lane_f32(d0, 1));
                auto call_142_2 = sub_1523624(x26, fv142_1, *(double*)((char*)(x28) + 0x10));
                auto call_142_3 = sub_152362c(x26);
                auto call_142_4 = sub_1523624(x26);
                auto call_142_5 = sub_152362c(x26);
                auto v142_6 = (-((int32_t)(((int32_t)(((((int32_t)(call_142_2)) >= 0) ? ((int32_t)(call_142_2)) : (((int32_t)(call_142_2)) + 1))))) >> 1));
                float fv142_7 = (*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x30) * ((float)((int32_t)(((int32_t)(((int32_t)(call_142_4))))))));
                float fv142_8 = (*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x30) * ((float)((int32_t)(((int32_t)(v142_6))))));
                auto v142_9 = (-((int32_t)(((int32_t)(((((int32_t)(call_142_3)) >= 0) ? ((int32_t)(call_142_3)) : (((int32_t)(call_142_3)) + 1))))) >> 1));
                sub_15506a8(x28, x26, ((int32_t)(fv142_8)), v142_9, ((int32_t)(fv142_7)), ((int32_t)(call_142_5)), fv142_7, fv142_8);
                d1 = (double)(simd_neg_2s(simd_splat_imm(1))); // 0x10ab2f8
                d1 = (double)(simd_scvtf_2s(d1)); // 0x10ab2fc
                double fv142_11 = simd_pack_f32x2((*(float*)((char*)(x28) + 0x10) + simd_lane_f32(d1, 0)), (*(float*)((char*)(x28) + 0x14) + simd_lane_f32(d1, 1)));
                *(float*)((char*)(x28) + 0x10) = (*(float*)((char*)(x28) + 0x10) + simd_lane_f32(d1, 0));
                *(float*)((char*)(x28) + 0x14) = (*(float*)((char*)(x28) + 0x14) + simd_lane_f32(d1, 1));
                x19 = (int64_t)(((((int32_t)(call_142_2)) >= 0) ? ((int32_t)(call_142_2)) : (((int32_t)(call_142_2)) + 1)));
                x27 = (int64_t)(((int32_t)x27));
            }
            loc_10ab30c: // loop header
            x8 = (int64_t)(*(int64_t*)(local_40));
            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3)));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + (x23 << 3))) + 0x34))) != 0) {
                sub_153bc20(&local_m60, 0, 0, 0, 128);
                *(__int128*)(x19) = *(__int128*)(&local_m60);
                *(uint8_t*)((char*)(x28) + 0x54) = 1;
                auto call_144_2 = sub_6d31f0(g_data_0x2589fc8);
                sub_154fec4(x28, call_144_2, *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x20), *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x24));
                *(uint8_t*)((char*)(x28) + 0x54) = 0;
                sub_153bc90(&local_m60, 1);
                *(__int128*)(x19) = *(__int128*)(&local_m60);
                auto call_144_5 = sub_6d31f0(g_data_0x258a090);
                auto call_144_6 = sub_1523624(call_144_5);
                auto call_144_7 = sub_152362c(call_144_5);
                auto v144_8 = ((((int32_t)(((int32_t)(call_144_6)))) >= 0) ? ((int32_t)(((int32_t)(call_144_6)))) : (((int32_t)(((int32_t)(call_144_6)))) + 1));
                sub_14cd32c(&local_m60);
                sub_14cd340(&local_m60);
                auto v144_11 = ((int32_t)(((int32_t)(((((int32_t)(call_144_7)) >= 0) ? ((int32_t)(call_144_7)) : (((int32_t)(call_144_7)) + 1))))) >> 1);
                *(float*)(&local_m58) = (*(float*)(&local_m58) + ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v144_8))) >> 1)))))));
                *(float*)(&local_m4c) = (*(float*)(&local_m4c) + ((float)((int32_t)(((int32_t)(v144_11))))));
                auto call_144_12 = sub_6d0e74(*(int64_t*)(0x25a4618), -6);
                auto call_144_13 = sub_6d0e74(*(int64_t*)(0x25a4618), -6);
                auto v144_14 = (((int32_t)(((int32_t)(call_144_12)))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x20))));
                auto v144_15 = (((int32_t)(call_144_13)) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x24))));
                *(float*)(&local_m58) = (*(float*)(&local_m58) + ((float)((int32_t)(((int32_t)(v144_14))))));
                *(float*)(&local_m4c) = (*(float*)(&local_m4c) + ((float)((int32_t)(((int32_t)(v144_15))))));
                sub_1550f70(x28, call_144_5, &local_m60, 0.0f, 0.0f);
                sub_14cd340(&local_m60);
                d2 = (double)(simd_fneg_2s(*(double*)(&local_m60))); // 0x10ab4a4
                float fv144_18 = (-(*(float*)(&local_m58) + ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v144_8))) >> 1))))))));
                *(double*)(&local_m60) = d2;
                *(float*)(&local_m58) = fv144_18;
                *(float*)(&local_m4c) = (*(float*)(&local_m4c) + ((float)((int32_t)(((int32_t)(v144_11))))));
                auto call_144_19 = sub_6d0e74(*(int64_t*)(0x25a4618), 6);
                auto call_144_20 = sub_6d0e74(*(int64_t*)(0x25a4618), -6);
                auto v144_21 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x28))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x20))));
                float fv144_22 = (*(float*)(&local_m58) + ((float)((int32_t)(((int32_t)((((int32_t)(v144_21)) + ((int32_t)(((int32_t)(call_144_19)))))))))));
                *(float*)(&local_m58) = fv144_22;
                auto v144_23 = (((int32_t)(call_144_20)) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x24))));
                *(float*)(&local_m4c) = (*(float*)(&local_m4c) + ((float)((int32_t)(((int32_t)(v144_23))))));
                sub_1550f70(x28, call_144_5, &local_m60, 0.0f, 0.0f);
                sub_14cd340(&local_m60);
                *(float*)(&local_m58) = (*(float*)(&local_m58) + ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v144_8))) >> 1)))))));
                d0 = (double)(simd_fneg_2s(*(double*)((char*)(&local_m60) + 0xc))); // 0x10ab570
                *(double*)((char*)(&local_m60) + 0xc) = d0;
                *(float*)(&local_m4c) = (-(*(float*)(&local_m4c) + ((float)((int32_t)(((int32_t)(v144_11)))))));
                auto call_144_26 = sub_6d0e74(*(int64_t*)(0x25a4618), -6);
                auto call_144_27 = sub_6d0e74(*(int64_t*)(0x25a4618), 6);
                auto v144_28 = (((int32_t)(((int32_t)(call_144_26)))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x20))));
                auto v144_29 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x2c))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x24))));
                *(float*)(&local_m58) = (*(float*)(&local_m58) + ((float)((int32_t)(((int32_t)(v144_28))))));
                float fv144_30 = (*(float*)(&local_m4c) + ((float)((int32_t)(((int32_t)((((int32_t)(v144_29)) + ((int32_t)(call_144_27)))))))));
                *(float*)(&local_m4c) = fv144_30;
                sub_1550f70(x28, call_144_5, &local_m60, 0.0f, 0.0f);
                sub_14cd340(&local_m60);
                d1 = (double)(simd_fneg_2s(*(double*)(&local_m60))); // 0x10ab62c
                float fv144_33 = (-(*(float*)(&local_m58) + ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v144_8))) >> 1))))))));
                *(double*)(&local_m60) = d1;
                *(float*)(&local_m58) = fv144_33;
                d0 = (double)(simd_fneg_2s(*(double*)((char*)(&local_m60) + 0xc))); // 0x10ab648
                *(double*)((char*)(&local_m60) + 0xc) = d0;
                *(float*)(&local_m4c) = (-(*(float*)(&local_m4c) + ((float)((int32_t)(((int32_t)(v144_11)))))));
                auto call_144_34 = sub_6d0e74(*(int64_t*)(0x25a4618), 6, d0, (-(*(float*)(&local_m4c) + ((float)((int32_t)(((int32_t)(v144_11))))))), *(float*)(&local_m4c));
                auto call_144_35 = sub_6d0e74(*(int64_t*)(0x25a4618), 6);
                auto v144_36 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x28))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x20))));
                float fv144_37 = (*(float*)(&local_m58) + ((float)((int32_t)(((int32_t)((((int32_t)(v144_36)) + ((int32_t)(((int32_t)(call_144_34)))))))))));
                *(float*)(&local_m58) = fv144_37;
                auto v144_38 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x2c))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x24))));
                float fv144_39 = (*(float*)(&local_m4c) + ((float)((int32_t)(((int32_t)((((int32_t)(v144_38)) + ((int32_t)(call_144_35)))))))));
                *(float*)(&local_m4c) = fv144_39;
                sub_1550f70(x28, call_144_5, &local_m60, 0.0f, 0.0f);
                x8 = (int64_t)(*(int64_t*)(local_40));
                x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3)));
                x25 = 0x25a4618;
                x26 = (int64_t)(call_144_5);
                x27 = (int64_t)(local_1c);
            }
            if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x36))) != 0) {
                if (((int32_t)(this->i32_d4)) == 0) {
                    auto call_147_1 = sub_6d0e74(*(int64_t*)(x25), 110);
                    auto v147_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x28))) - ((int32_t)(call_147_1))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x28))) - ((int32_t)(call_147_1))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x28))) - ((int32_t)(call_147_1))))) + 1));
                    auto call_147_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 140);
                    auto call_147_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 110);
                    sub_5d7904(g_data_0x258a1f8);
                    auto call_147_6 = sub_152362c();
                    auto v147_7 = (((int32_t)(((int32_t)(call_147_3)))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x24))));
                    ((RtObject*)(this->ptr_230))->vfunc_52((((int32_t)(*(int32_t*)((char*)(x9) + 0x20))) + ((int32_t)(((int32_t)(v147_2))) >> 1)), v147_7, ((int32_t)(((int32_t)(call_147_4)))), ((int32_t)(call_147_6)));
                    *(float*)(&local_20) = s10;
                    ((RtObject*)(this->ptr_230))->vfunc_8(/* sret_x8= */ &local_m60);
                    auto call_147_10 = sub_78dc64(*(int64_t*)(0x2575a20));
                    sub_14a2f54("[", /* sret_x8= */ &local_98);
                    sub_153bc90(&local_88, 1);
                    s3 = (float)(simd_scvtf(*(float*)(&local_m54))); // 0x10ab818
                    s1 = (float)(simd_scvtf(*(float*)(&local_m5c))); // 0x10ab820
                    s0 = (float)(simd_scvtf(*(float*)(&local_m60))); // 0x10ab828
                    s2 = (float)(simd_scvtf(*(float*)(&local_m58))); // 0x10ab830
                    sub_16b3df4(call_147_10, v147_2, &local_98, 1, 1, &local_88, 0, s0, (s1 + (s3 * -0.75f)), s2, s3);
                    x26 = (int64_t)(call_147_10);
                    x28 = (int64_t)(v147_2);
                    d10 = (double)(d11);
                    d11 = (double)(d14);
                    d14 = (double)(d15);
                    d15 = (double)(d9);
                    if (((local_98) & 1) != 0) {
                        operator_delete@plt(local_a8);
                    }
                    x8 = (int64_t)(*(int64_t*)(local_40));
                    x25 = 0x25a4618;
                    x27 = (int64_t)(local_1c);
                    d9 = (double)(d15);
                    s10 = (float)(*(float*)(&local_20));
                    double prev_d11_149 = d11;
                    d11 = (double)(d10);
                    double prev_d14_149 = d14;
                    d14 = (double)(prev_d11_149);
                    d15 = (double)(prev_d14_149);
                }
            }
        }
        goto loc_10abd64;
        loc_10ab1b8:
        auto call_135_1 = sub_5e7aa4(g_data_0x258a0e0);
        x26 = (int64_t)(call_135_1);
        goto loc_10ab240;
        loc_10ab1cc:
        auto call_136_1 = sub_6d31f0(g_data_0x258a040);
        x26 = (int64_t)(call_136_1);
        goto loc_10ab240;
        loc_10ab1e0:
        auto call_137_1 = sub_5e7aa4(g_data_0x258a0b8);
        x26 = (int64_t)(call_137_1);
        goto loc_10ab240;
        loc_10ab1f4:
        auto call_138_1 = sub_5e7aa4(g_data_0x258a130);
        x26 = (int64_t)(call_138_1);
        goto loc_10ab240;
        loc_10ab208:
        auto call_139_1 = sub_6d31f0(g_data_0x258a068);
        x26 = (int64_t)(call_139_1);
        goto loc_10ab240;
        loc_10ab21c:
        auto call_140_1 = sub_6d31f0(g_data_0x258a018);
        x26 = (int64_t)(call_140_1);
        goto loc_10ab240;
        loc_10ab230:
        auto call_141_1 = sub_5e7aa4(g_data_0x258a108);
        x26 = (int64_t)(call_141_1);
        goto loc_10ab240;
        loc_10ab894:
        x26 = 0;
        loc_10ab898:
        RtWeakPtr_Reset_0x14d9154(&local_m60);
        auto call_151_2 = sub_c6cd8c(x26, -1, -1, 0);
        float fv151_3 = (*(float*)((char*)(call_151_2) + 0xe0) * *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x30));
        auto call_151_4 = sub_6d0dd4(*(int64_t*)(x25), fv151_3, *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x30));
        auto call_151_5 = sub_6d0dc0(*(int64_t*)(x25), 20);
        auto v151_6 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x2c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x2c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x2c))) + 1));
        auto call_151_7 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_151_7, (*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3)) + 16), /* sret_x8= */ &local_m60);
        auto call_151_9 = RtWeakPtr_IsNull_0x14d926c(&local_m60);
        x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x24));
        x25 = (int64_t)(v151_6);
        x26 = (int64_t)(((int32_t)(call_151_5)));
        x27 = (int64_t)(call_151_7);
        x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3)));
        d12 = (double)(call_151_4);
        if (((call_151_9) & 1) == 0) {
            auto call_152_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m60);
            auto call_152_2 = RtObjectIdMgr_GetTable_0x14f31a4(x27, ((int32_t)(call_152_1)));
            x0 = (int64_t)(call_152_2);
            if (x0 != 0) {
                auto call_153_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m60);
                x27 = (int64_t)(call_153_1);
                goto loc_10ab964;
            }
        }
        x27 = 0;
        loc_10ab964:
        RtWeakPtr_Reset_0x14d9154(&local_m60);
        auto call_155_2 = sub_c6cd8c(x27, -1, -1, 0);
        auto call_155_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(call_155_2) + 0xe4));
        float fv155_4 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x19) + ((int32_t)(((int32_t)x25)) >> 1)))) + ((int32_t)x26)))))));
        auto v155_5 = ((int32_t)((((float)((int32_t)(((int32_t)((((int32_t)x22) + ((int32_t)(((int32_t)x24)) >> 1))))))) - s12)));
        double fv155_6 = simd_insert_u32(std::bit_cast<float>(((int32_t)(v155_5))), 1, ((int32_t)(((int32_t)((fv155_4 - call_155_3))))));
        *(__int128*)(&local_20) = fv155_6;
        d0 = (double)(simd_scvtf_2s(fv155_6)); // 0x10ab9cc
        double fv155_7 = simd_pack_f32x2((*(float*)((char*)(x28) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(x28) + 0x14) + simd_lane_f32(d0, 1)));
        *(float*)((char*)(x28) + 0x10) = (*(float*)((char*)(x28) + 0x10) + simd_lane_f32(d0, 0));
        *(float*)((char*)(x28) + 0x14) = (*(float*)((char*)(x28) + 0x14) + simd_lane_f32(d0, 1));
        sub_14cd32c(&local_m60, fv155_7, *(double*)((char*)(x28) + 0x10), fv155_4);
        sub_14cd340(&local_m60);
        float vl155_10_x = (*(float*)(&local_m60) * *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x30));
        float vl155_11_y = (*(float*)(&local_m5c) * *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x30));
        *(float*)(&local_m60) = vl155_10_x;
        *(float*)(&local_m5c) = vl155_11_y;
        float fv155_12 = (*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x30) * *(float*)(&local_m58));
        *(float*)(&local_m58) = fv155_12;
        sub_9dcc44(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x18), &local_m60, fv155_12, *(float*)(&local_m58));
        sub_9dcc7c(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x18), x28);
        d1 = (double)(simd_neg_2s(*(__int128*)(&local_20))); // 0x10aba4c
        d1 = (double)(simd_scvtf_2s(d1)); // 0x10aba50
        double fv155_15 = simd_pack_f32x2((*(float*)((char*)(x28) + 0x10) + simd_lane_f32(d1, 0)), (*(float*)((char*)(x28) + 0x14) + simd_lane_f32(d1, 1)));
        *(float*)((char*)(x28) + 0x10) = (*(float*)((char*)(x28) + 0x10) + simd_lane_f32(d1, 0));
        *(float*)((char*)(x28) + 0x14) = (*(float*)((char*)(x28) + 0x14) + simd_lane_f32(d1, 1));
        x9 = (int64_t)(this->i32_d4);
        x25 = 0x25a4618;
        x27 = (int64_t)(local_1c);
        loc_10aba68:
        if (((int32_t)x9) != 0) {
            if (((int32_t)x9) != 6) {
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x34))) == 0) goto loc_10ab30c;
            }
        }
        x26 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3)) + 16));
        auto call_163_2 = sub_c6cd8c(x26, -1, -1, 0);
        sub_14d5980("%", *(int32_t*)((char*)(call_163_2) + 0x40), /* sret_x8= */ &local_m60);
        auto call_163_4 = sub_78dc64(*(int64_t*)(0x2575a08));
        auto call_163_5 = sub_6d0e88(*(int64_t*)(x25), d9);
        auto call_163_6 = sub_6d0e88(*(int64_t*)(x25), d15);
        auto call_163_7 = sub_6d0e74(*(int64_t*)(x25), 200);
        auto call_163_8 = sub_6d0e74(*(int64_t*)(x25), 60);
        local_f0 = 0;
        local_100 = 0;
        x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x20));
        x22 = (int64_t)(((int32_t)(call_163_8)));
        x24 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x24));
        x26 = (int64_t)(call_163_4);
        x27 = (int64_t)(((int32_t)(call_163_7)));
        d12 = (double)(call_163_5);
        d13 = (double)(call_163_6);
        if (((local_m60) & 1) == 0) {
            local_100 = (int64_t)(local_m50);
            *(__int128*)(&local_f0) = *(__int128*)(&local_m60);
        } else {
            sub_5b5b84(&local_f0, local_m50, local_m58);
        }
        sub_153bc90(&local_e0, 1);
        sub_16b3df4(x26, x28, &local_f0, 0, 0, &local_e0, 0, (s12 + ((float)((int32_t)x19))), (s13 + ((float)((int32_t)x24))), ((float)((int32_t)x27)), ((float)((int32_t)x22)));
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        *(double*)(&local_m68) = d14;
        auto call_168_1 = sub_78dc64(*(int64_t*)(0x2575a08));
        auto call_168_2 = sub_6d0e88(*(int64_t*)(0x25a4618), d10);
        auto call_168_3 = sub_6d0e88(*(int64_t*)(0x25a4618), d11);
        auto call_168_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 200);
        auto call_168_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 60);
        local_c0 = 0;
        local_d0 = 0;
        x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x20));
        x22 = (int64_t)(((int32_t)(call_168_5)));
        x24 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x28));
        x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x24));
        x26 = (int64_t)(call_168_1);
        x27 = (int64_t)(((int32_t)(call_168_4)));
        x28 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(local_40)) + (x23 << 3))) + 0x2c));
        d12 = (double)(call_168_2);
        d13 = (double)(call_168_3);
        if (((local_m60) & 1) == 0) {
            local_d0 = (int64_t)(local_m50);
            *(__int128*)(&local_c0) = *(__int128*)(&local_m60);
        } else {
            sub_5b5b84(&local_c0, local_m50, local_m58);
        }
        sub_153bc90(&local_b0, 1);
        sub_16b3df4(x26, local_50, &local_c0, 0, 0, &local_b0, &local_m68, (s12 + ((float)((int32_t)(((int32_t)((((int32_t)x24) + ((int32_t)x19)))))))), (s13 + ((float)((int32_t)(((int32_t)((((int32_t)x28) + ((int32_t)x25)))))))), ((float)((int32_t)x27)), ((float)((int32_t)x22)));
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        x25 = 0x25a4618;
        x27 = (int64_t)(local_1c);
        if (((local_m60) & 1) == 0) goto loc_10ab30c;
        operator_delete@plt(local_m50);
        goto loc_10ab30c;
        // 0x10aa270..0x10ac3d0: 2136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 38 stack-frame save/restore/adjust; 291 basic blocks (62 unwind)
    }

    // vtable[41] @ 0x10ad5ec (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_238);
        if (x0->ptr_238 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xb4))) == 0) goto loc_10ad60c;
        }
        sub_10ad110();
        loc_10ad61c:
        return 1;
        loc_10ad60c:
        x0->vfunc_93(2);
        goto loc_10ad61c;
        // 0x10ad5ec..0x10ad628: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[68] @ 0x10ac590 (2128 bytes, 532 instructions)
    // strings: ["PurchasableDangerRoomCard","UICoinBank","Play_UI_MiniGame_Card_Select","[","[","%","{","[","[","[","[","[","["]
    // floats: [0.618034]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0->i32_d4)) == 0) {
            auto call_1_1 = sub_75c2b8();
            auto call_1_2 = operator_new@plt(32);
            local_60 = (int64_t)(call_1_2);
            *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            *(__int128*)((char*)(call_1_2) + 0x9) = *(__int128*)((char*)("PurchasableDangerRoomCard") + 0x9);
            *(__int128*)(call_1_2) = *(__int128*)("PurchasableDangerRoomCard");
            *(uint8_t*)((char*)(call_1_2) + 0x19) = 0;
            auto call_1_3 = sub_75c7c0(call_1_1, &local_50);
            x0 = (int64_t)(call_1_3);
            x22 = (int64_t)(((int32_t)(call_1_3)));
            if (((local_50) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_2_1);
            }
            if ((((int32_t)x22) & 1) != 0) {
                std::string sso_50 = "UICoinBank";
                auto call_4_1 = sub_5beb44(&sso_50);
                x0 = (int64_t)(call_4_1);
                x22 = (int64_t)(call_4_1);
                if (x22 != 0) {
                    auto vcall_7_1 = x22->vfunc_19(((int32_t)x21), ((int32_t)x20));
                    x0 = (int64_t)(vcall_7_1);
                    if (((x0) & 1) != 0) {
                        auto vcall_8_1 = x22->vfunc_16(((int32_t)x21), ((int32_t)x20));
                        x0 = (int64_t)(vcall_8_1);
                        goto loc_10ac710;
                    }
                }
            }
            x8 = (int64_t)(this->ptr_1c0);
            x9 = (int64_t)((this->ptr_1c8 - this->ptr_1c0));
            if ((this->ptr_1c8 - x8) != 0) {
                x9 = (int64_t)(((int64_t)(x9) >> 3));
                x25 = 0;
                do {
                    x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x25 << 3))) + 0x20));
                    x22 = (int64_t)(*(int64_t*)((char*)(x8) + (x25 << 3)));
                    if (((int32_t)(x10)) <= ((int32_t)x21)) {
                        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x28))) + ((int32_t)x10)))) > ((int32_t)x21)) {
                            x10 = (int64_t)(*(int32_t*)((char*)(x22) + 0x24));
                            if (((int32_t)(x10)) <= ((int32_t)x20)) {
                                if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x2c))) + ((int32_t)x10)))) > ((int32_t)x20)) goto loc_10ac740;
                            }
                        }
                    }
                    x25 = (int64_t)((x25 + 1));
                } while ((uint64_t)(x9) > (uint64_t)(x25));
            }
        }
        loc_10ac710: // loop header
        return x0;
        loc_10ac740:
        x8 = (int64_t)((x22 + 0x34));
        if (((int32_t)(*(uint8_t*)(x8))) == 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_20_1 = operator_new@plt(72);
                memset@plt(call_20_1, 0, 72);
                *(int64_t*)(call_20_1) = &vtable_AudioMgr;
                *(int64_t*)((call_20_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_20_1;
                *(int64_t*)((char*)(call_20_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_20_1) + 0x10) = (call_20_1 + 0x18);
                auto call_20_3 = operator_new@plt(16);
                *(int32_t*)(call_20_3) = 0;
                *(int64_t*)((char*)(call_20_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_20_1 + 56)), call_20_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_20_1 + 48)), call_20_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_20_1) + 0x28) = call_20_3;
                *(int64_t*)((char*)(call_20_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_MiniGame_Card_Select", 0);
            x8 = (int64_t)((*(int64_t*)((char*)(this->ptr_1c0) + (x25 << 3)) + 52));
            x22 = (int64_t)(*(int64_t*)((char*)(this->ptr_1c0) + (x25 << 3)));
        }
        *(uint8_t*)(x8) = 1;
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x36))) != 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_50);
            x20 = (int64_t)((this + 472));
            if (((this->u8_1d8) & 1) != 0) goto loc_10ac894;
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
            goto loc_10ac8a0;
        }
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x8))) - 1));
        x20 = (int64_t)(this->ptr_228);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(13)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c10434) + (x8 << 2)) + g_data_0x1c10434)))))) { // jump table @ 0x1c10434
                case 0: goto loc_10ac9c0;
                case 1: case 2: case 3: goto loc_10ac840;
                case 4: case 5: case 6: goto loc_10ac8e0;
                case 7: case 8: case 9: goto loc_10ac908;
                case 10: goto loc_10aca08;
                case 11: goto loc_10aca30;
                case 12: goto loc_10aca58;
                case 13: goto loc_10aca80;
                default: goto loc_10acb70;
            }
            loc_10ac9c0:
            x21 = (int64_t)RtWeakPtr_Resolve((x22 + 16));
            sub_c6f410(x21, /* sret_x8= */ &local_50);
            x21 = (int64_t)((this + 472));
            if (((this->u8_1d8) & 1) == 0) {
                *(int32_t*)((char*)(x21) + 0x4) = 0;
                *(uint8_t*)(x21) = 0;
            } else {
                *(int32_t*)(this->ptr_1e8) = 0;
                this->ptr_1e0 = 0;
            }
            sub_5b5f6c(x21, 0);
            loc_10acb60:
            *(int64_t*)((char*)(x21) + 0x10) = local_60;
            *(__int128*)(x21) = *(__int128*)(&local_50);
        }
        loc_10acb70:
        if (x20 != 0) {
            loc_10acb74:
            auto call_71_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 110);
            auto v71_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(this->ptr_1c0) + (x25 << 3))) + 0x28))) - ((int32_t)(call_71_1)));
            auto v71_3 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(this->ptr_1c0) + (x25 << 3))) + 0x20))) + ((int32_t)(((int32_t)(((((int32_t)(v71_2)) >= 0) ? ((int32_t)(v71_2)) : (((int32_t)(v71_2)) + 1))))) >> 1));
            auto call_71_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), 140);
            auto v71_5 = (((int32_t)(call_71_4)) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(this->ptr_1c0) + (x25 << 3))) + 0x24))));
            auto call_71_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 110);
            sub_5d7904(g_data_0x258a1f8);
            auto call_71_8 = sub_152362c();
            x20->vfunc_52(((int32_t)(v71_3)), ((int32_t)(v71_5)), ((int32_t)(((int32_t)(call_71_6)))), ((int32_t)(call_71_8)));
            x20->vfunc_44(1);
            x0 = (int64_t)(x20);
            x8 = (int64_t)(*(int64_t*)(x20));
            loc_10acc2c:
            x0->vfunc_50();
        }
        loc_10acc34:
        auto call_73_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 48);
        auto call_73_2 = sub_78dc64(*(int64_t*)(0x2575a20));
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)(((int32_t)(call_73_1)));
        x21 = (int64_t)(call_73_2);
        x22 = (int64_t)(this->i32_4c);
        if (((this->u8_1d8) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)((this + 472)) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)((this + 472));
        } else {
            sub_5b5b84(sp, this->ptr_1e8, this->ptr_1e0);
        }
        auto call_76_1 = sub_16b5150(x21, sp);
        x0 = (int64_t)(call_76_1);
        x20 = (int64_t)((((int32_t)x22) - ((int32_t)x20)));
        x21 = (int64_t)(((int32_t)(call_76_1)));
        if (((local_0) & 1) != 0) {
            auto call_77_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_77_1);
        }
        if (((int32_t)x21) > ((int32_t)x20)) {
            auto v79_1 = ((((int32_t)x20) > ((int32_t)(((int32_t)((((float)((int32_t)x21)) * 0.618034f)))))) ? ((int32_t)(((int32_t)((((float)((int32_t)x21)) * 0.618034f))))) : ((int32_t)x20));
            x20 = (int64_t)(v79_1);
        }
        this->i32_1f0 = ((int32_t)x20);
        if (((int32_t)x25) == -1) goto loc_10ac710;
        x8 = (int64_t)(this->ptr_1c0);
        x10 = (int64_t)((this->ptr_1c8 - this->ptr_1c0));
        if ((this->ptr_1c8 - x8) == 0) goto loc_10ac710;
        x9 = 0;
        x10 = (int64_t)(((int64_t)(x10) >> 3));
        x11 = (int64_t)(((int32_t)(x25)));
        do {
            if (x11 != x9) {
                *(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + (x9 << 3))) + 0x34) = 0;
            }
            x9 = (int64_t)((x9 + 1));
        } while ((uint64_t)(x9) < (uint64_t)(x10));
        goto loc_10ac710;
        loc_10ac840:
        sub_14a2f54("[", /* sret_x8= */ &local_38);
        sub_14d5980("%", 200, /* sret_x8= */ &local_20);
        sub_14a4c04(&local_38, "{", &local_20, /* sret_x8= */ &local_50);
        x21 = (int64_t)((this + 472));
        if (((this->u8_1d8) & 1) == 0) {
            *(int32_t*)((char*)(x21) + 0x4) = 0;
            *(uint8_t*)(x21) = 0;
        } else {
            *(int32_t*)(this->ptr_1e8) = 0;
            this->ptr_1e0 = 0;
        }
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_60;
        *(__int128*)(x21) = *(__int128*)(&local_50);
        local_50 = 0;
        local_60 = 0;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
            if (x20 != 0) goto loc_10acb74;
            goto loc_10acc34;
        }
        goto loc_10acb70;
        loc_10ac894:
        *(int32_t*)(this->ptr_1e8) = 0;
        this->ptr_1e0 = 0;
        loc_10ac8a0:
        sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_60;
        *(__int128*)(x20) = *(__int128*)(&local_50);
        ((RtObject*)(this->ptr_228))->vfunc_44(0);
        x0 = (int64_t)(this->ptr_228);
        x8 = (int64_t)(*(int64_t*)(this->ptr_228));
        goto loc_10acc2c;
        loc_10ac8e0:
        sub_14a2f54("[", /* sret_x8= */ &local_50);
        x21 = (int64_t)((this + 472));
        if (((this->u8_1d8) & 1) == 0) {
            *(int32_t*)((char*)(x21) + 0x4) = 0;
            *(uint8_t*)(x21) = 0;
        } else {
            *(int32_t*)(this->ptr_1e8) = 0;
            this->ptr_1e0 = 0;
        }
        sub_5b5f6c(x21, 0);
        goto loc_10acb60;
        loc_10ac908:
        sub_14a2f54("[", /* sret_x8= */ &local_50);
        x21 = (int64_t)((this + 472));
        if (((this->u8_1d8) & 1) == 0) {
            *(int32_t*)((char*)(x21) + 0x4) = 0;
            *(uint8_t*)(x21) = 0;
        } else {
            *(int32_t*)(this->ptr_1e8) = 0;
            this->ptr_1e0 = 0;
        }
        sub_5b5f6c(x21, 0);
        goto loc_10acb60;
        loc_10aca08:
        sub_14a2f54("[", /* sret_x8= */ &local_50);
        x21 = (int64_t)((this + 472));
        if (((this->u8_1d8) & 1) == 0) {
            *(int32_t*)((char*)(x21) + 0x4) = 0;
            *(uint8_t*)(x21) = 0;
        } else {
            *(int32_t*)(this->ptr_1e8) = 0;
            this->ptr_1e0 = 0;
        }
        sub_5b5f6c(x21, 0);
        goto loc_10acb60;
        loc_10aca30:
        sub_14a2f54("[", /* sret_x8= */ &local_50);
        x21 = (int64_t)((this + 472));
        if (((this->u8_1d8) & 1) == 0) {
            *(int32_t*)((char*)(x21) + 0x4) = 0;
            *(uint8_t*)(x21) = 0;
        } else {
            *(int32_t*)(this->ptr_1e8) = 0;
            this->ptr_1e0 = 0;
        }
        sub_5b5f6c(x21, 0);
        goto loc_10acb60;
        loc_10aca58:
        sub_14a2f54("[", /* sret_x8= */ &local_50);
        x21 = (int64_t)((this + 472));
        if (((this->u8_1d8) & 1) == 0) {
            *(int32_t*)((char*)(x21) + 0x4) = 0;
            *(uint8_t*)(x21) = 0;
        } else {
            *(int32_t*)(this->ptr_1e8) = 0;
            this->ptr_1e0 = 0;
        }
        sub_5b5f6c(x21, 0);
        goto loc_10acb60;
        loc_10aca80:
        sub_14a2f54("[", /* sret_x8= */ &local_50);
        x21 = (int64_t)((this + 472));
        if (((this->u8_1d8) & 1) == 0) {
            *(int32_t*)((char*)(x21) + 0x4) = 0;
            *(uint8_t*)(x21) = 0;
        } else {
            *(int32_t*)(this->ptr_1e8) = 0;
            this->ptr_1e0 = 0;
        }
        sub_5b5f6c(x21, 0);
        goto loc_10acb60;
        // 0x10ac590..0x10acde0: 532 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 102 basic blocks (7 unwind)
    }

    // vtable[71] @ 0x10acf28 (488 bytes, 122 instructions)
    // strings: ["UIPauseButton","PurchasableDangerRoomCard","UICoinBank"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_0 = "UIPauseButton";
        auto call_0_1 = sub_5beb44(sp);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(this);
        x22 = (int64_t)(call_0_1);
        if (x22 != 0) {
            auto vcall_3_1 = x22->vfunc_19(((int32_t)x20), ((int32_t)x19));
            if (((vcall_3_1) & 1) != 0) {
                auto call_4_1 = sub_10ad110(this);
                x0 = (int64_t)(call_4_1);
                goto loc_10ad0c0;
            }
        }
        auto call_5_1 = sub_75c2b8();
        auto call_5_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_5_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_5_2) + 0x9) = *(__int128*)((char*)("PurchasableDangerRoomCard") + 0x9);
        *(__int128*)(call_5_2) = *(__int128*)("PurchasableDangerRoomCard");
        *(uint8_t*)((char*)(call_5_2) + 0x19) = 0;
        auto call_5_3 = sub_75c7c0(call_5_1, sp);
        x0 = (int64_t)(call_5_3);
        x21 = (int64_t)(((int32_t)(call_5_3)));
        if (((local_0) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_6_1);
        }
        if ((((int32_t)x21) & 1) != 0) {
            sso_0 = "UICoinBank";
            auto call_8_1 = sub_5beb44(sp);
            x0 = (int64_t)(call_8_1);
            x21 = (int64_t)(call_8_1);
            if (x21 != 0) {
                auto vcall_11_1 = x21->vfunc_21();
                x0 = (int64_t)(vcall_11_1);
                if (((x0) & 1) != 0) {
                    auto vcall_12_1 = x21->vfunc_19(((int32_t)x20), ((int32_t)x19));
                    x0 = (int64_t)(vcall_12_1);
                    if (((x0) & 1) != 0) {
                        auto vcall_13_1 = x21->vfunc_17(((int32_t)x20), ((int32_t)x19));
                        x0 = (int64_t)(vcall_13_1);
                    }
                }
            }
        }
        loc_10ad0c0:
        return x0;
        // 0x10acf28..0x10ad110: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // vtable[73] @ 0x10acde0 (328 bytes, 82 instructions)
    // strings: ["PurchasableDangerRoomCard","UICoinBank"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8();
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_2) + 0x9) = *(__int128*)((char*)("PurchasableDangerRoomCard") + 0x9);
        *(__int128*)(call_0_2) = *(__int128*)("PurchasableDangerRoomCard");
        *(uint8_t*)((char*)(call_0_2) + 0x19) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)x21) & 1) != 0) {
            std::string sso_0 = "UICoinBank";
            auto call_3_1 = sub_5beb44(sp);
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            if (x21 != 0) {
                auto vcall_6_1 = x21->vfunc_21();
                x0 = (int64_t)(vcall_6_1);
                if (((x0) & 1) != 0) {
                    auto vcall_7_1 = x21->vfunc_15(((int32_t)x20), ((int32_t)x19));
                    x0 = (int64_t)(vcall_7_1);
                }
            }
        }
        return x0;
        // 0x10acde0..0x10acf28: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[92] @ 0x10ad2e8 (764 bytes, 191 instructions)
    // strings: ["Play_UI_Danger_StartGame_Button_Press","Play_UI_Danger_Continue_Button_Press","Play_UI_Danger_SaveQuit_Button_Press","Play_UI_Danger_CashOut_Button_Press","Play_UI_MiniGame_Card_Accept_Press"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0->i32_f0)) != 0) {
            loc_10ad2fc: // loop header
            return x0;
        }
        if ((uint64_t)(((int32_t)x1)) > (uint64_t)(5)) goto loc_10ad2fc;
        switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c1046c
            case 0: goto loc_10ad328;
            case 1: goto loc_10ad3a8;
            case 2: goto loc_10ad428;
            case 3: goto loc_10ad2fc;
            case 4: goto loc_10ad4a8;
            case 5: goto loc_10ad528;
            default: goto loc_10ad2fc;
        }
        loc_10ad328:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_5_1 = operator_new@plt(72);
            memset@plt(call_5_1, 0, 72);
            *(int64_t*)(call_5_1) = &vtable_AudioMgr;
            *(int64_t*)((call_5_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x10) = (call_5_1 + 0x18);
            auto call_5_3 = operator_new@plt(16);
            *(int32_t*)(call_5_3) = 0;
            *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_5_1 + 56)), call_5_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_5_1 + 48)), call_5_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_5_1) + 0x28) = call_5_3;
            *(int64_t*)((char*)(call_5_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Danger_StartGame_Button_Press");
        loc_10ad5a4:
        return sub_a38d18(x8, x1, 0);
        loc_10ad3a8:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_8_1 = operator_new@plt(72);
            memset@plt(call_8_1, 0, 72);
            *(int64_t*)(call_8_1) = &vtable_AudioMgr;
            *(int64_t*)((call_8_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_8_1;
            *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = (call_8_1 + 0x18);
            auto call_8_3 = operator_new@plt(16);
            *(int32_t*)(call_8_3) = 0;
            *(int64_t*)((char*)(call_8_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_8_1 + 56)), call_8_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_8_1 + 48)), call_8_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_8_1) + 0x28) = call_8_3;
            *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Danger_Continue_Button_Press");
        goto loc_10ad5a4;
        loc_10ad428:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_11_1 = operator_new@plt(72);
            memset@plt(call_11_1, 0, 72);
            *(int64_t*)(call_11_1) = &vtable_AudioMgr;
            *(int64_t*)((call_11_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_11_1;
            *(int64_t*)((char*)(call_11_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x10) = (call_11_1 + 0x18);
            auto call_11_3 = operator_new@plt(16);
            *(int32_t*)(call_11_3) = 0;
            *(int64_t*)((char*)(call_11_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_11_1 + 56)), call_11_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_11_1 + 48)), call_11_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_11_1) + 0x28) = call_11_3;
            *(int64_t*)((char*)(call_11_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Danger_SaveQuit_Button_Press");
        goto loc_10ad5a4;
        loc_10ad4a8:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_14_1 = operator_new@plt(72);
            memset@plt(call_14_1, 0, 72);
            *(int64_t*)(call_14_1) = &vtable_AudioMgr;
            *(int64_t*)((call_14_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_14_1;
            *(int64_t*)((char*)(call_14_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = (call_14_1 + 0x18);
            auto call_14_3 = operator_new@plt(16);
            *(int32_t*)(call_14_3) = 0;
            *(int64_t*)((char*)(call_14_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_14_1 + 56)), call_14_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_14_1 + 48)), call_14_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_14_1) + 0x28) = call_14_3;
            *(int64_t*)((char*)(call_14_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Danger_CashOut_Button_Press");
        goto loc_10ad5a4;
        loc_10ad528:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_17_1 = operator_new@plt(72);
            memset@plt(call_17_1, 0, 72);
            *(int64_t*)(call_17_1) = &vtable_AudioMgr;
            *(int64_t*)((call_17_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_17_1;
            *(int64_t*)((char*)(call_17_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x10) = (call_17_1 + 0x18);
            auto call_17_3 = operator_new@plt(16);
            *(int32_t*)(call_17_3) = 0;
            *(int64_t*)((char*)(call_17_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_17_1 + 56)), call_17_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_17_1 + 48)), call_17_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_17_1) + 0x28) = call_17_3;
            *(int64_t*)((char*)(call_17_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        x1 = (int64_t)("Play_UI_MiniGame_Card_Accept_Press");
        goto loc_10ad5a4;
        // 0x10ad2e8..0x10ad5e4: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // vtable[93] @ 0x10ad628 (2124 bytes, 531 instructions)
    // strings: ["DangerRoom","Play_UI_Danger_CardFlip","Play_UI_Danger_StartGame_Button_Release","Play_UI_Danger_SaveQuit_Button_Release","Play_UI_Danger_CashOut_Button_Release","Play_UI_Danger_Continue_Button_Release","Play_UI_MiniGame_Card_Accept_Release"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0->i32_f0)) != 0) {
            loc_10ad660: // loop header
            return x0;
        }
        if ((uint64_t)(((int32_t)x20)) > (uint64_t)(7)) goto loc_10ad660;
        x25 = (int64_t)(((int32_t)x20));
        switch (((uint32_t)(((int32_t)x20)))) { // jump table @ 0x1c10484
            case 0: case 1: case 3: goto loc_10ad6ac;
            case 2: goto loc_10ad71c;
            case 4: goto loc_10ad6f4;
            case 5: goto loc_10ad768;
            case 6: goto loc_10ad808;
            case 7: goto loc_10ad73c;
            default: goto loc_10ad660;
        }
        loc_10ad6ac:
        auto vcall_5_1 = ((RtObject*)(this->ptr_238))->vfunc_50(1);
        x0 = (int64_t)(vcall_5_1);
        x21 = 1;
        if (((int32_t)(this->u8_144)) != 0) {
            this->u8_e4 = ((int32_t)x21);
            auto call_6_1 = sub_10a5f50(this);
            x0 = (int64_t)(call_6_1);
            if (this->ptr_1c8 != this->ptr_1c0) goto loc_10adb38;
        }
        this->i32_f0 = ((int32_t)x21);
        if ((uint64_t)(((int32_t)x20)) > (uint64_t)(5)) {
        } else {
            loc_10adb40:
            switch (((uint32_t)(((int32_t)x20)))) { // jump table @ 0x1c104a4
                case 0: goto loc_10adb54;
                case 1: goto loc_10adcd4;
                case 2: goto loc_10adbd4;
                case 3: goto loc_10adddc;
                case 4: goto loc_10adc54;
                case 5: goto loc_10add54;
                default: goto loc_10adddc;
            }
            loc_10adb54:
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_53_1 = operator_new@plt(72);
                memset@plt(call_53_1, 0, 72);
                *(int64_t*)(call_53_1) = &vtable_AudioMgr;
                *(int64_t*)((call_53_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_53_1;
                *(int64_t*)((char*)(call_53_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_53_1) + 0x10) = (call_53_1 + 0x18);
                auto call_53_3 = operator_new@plt(16);
                *(int32_t*)(call_53_3) = 0;
                *(int64_t*)((char*)(call_53_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_53_1 + 56)), call_53_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_53_1 + 48)), call_53_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_53_1) + 0x28) = call_53_3;
                *(int64_t*)((char*)(call_53_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            x1 = (int64_t)("Play_UI_Danger_StartGame_Button_Release");
            loc_10addd0:
            auto call_67_1 = sub_a38d18(x8, x1, 0);
            x0 = (int64_t)(call_67_1);
        }
        loc_10adddc:
        x8 = (int64_t)(this->i32_f0);
        if (((int32_t)(x8)) == 0) goto loc_10ad660;
        loc_10adde4:
        if (((int32_t)x8) == 1) {
            auto call_70_1 = sub_10adfcc(this);
            x0 = (int64_t)(call_70_1);
            goto loc_10ad660;
        }
        if (this->ptr_178 == 0) {
            if (this->ptr_168 == 0) goto loc_10ad660;
        }
        auto vcall_73_1 = ((auto(*)(...))(this->ptr_188))((this + 352));
        x0 = (int64_t)(vcall_73_1);
        goto loc_10ad660;
        loc_10ad6f4:
        ((RtObject*)(this->ptr_238))->vfunc_50(1);
        this->u16_e2 = 0x100;
        sub_10a5b30(this);
        loc_10adc54:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_59_1 = operator_new@plt(72);
            memset@plt(call_59_1, 0, 72);
            *(int64_t*)(call_59_1) = &vtable_AudioMgr;
            *(int64_t*)((call_59_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_59_1;
            *(int64_t*)((char*)(call_59_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_59_1) + 0x10) = (call_59_1 + 0x18);
            auto call_59_3 = operator_new@plt(16);
            *(int32_t*)(call_59_3) = 0;
            *(int64_t*)((char*)(call_59_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_59_1 + 56)), call_59_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_59_1 + 48)), call_59_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_59_1) + 0x28) = call_59_3;
            *(int64_t*)((char*)(call_59_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Danger_CashOut_Button_Release");
        goto loc_10addd0;
        loc_10ad71c:
        ((RtObject*)(this->ptr_238))->vfunc_50(1);
        this->i32_f0 = 2;
        loc_10adbd4:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_56_1 = operator_new@plt(72);
            memset@plt(call_56_1, 0, 72);
            *(int64_t*)(call_56_1) = &vtable_AudioMgr;
            *(int64_t*)((call_56_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_56_1;
            *(int64_t*)((char*)(call_56_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_56_1) + 0x10) = (call_56_1 + 0x18);
            auto call_56_3 = operator_new@plt(16);
            *(int32_t*)(call_56_3) = 0;
            *(int64_t*)((char*)(call_56_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_56_1 + 56)), call_56_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_56_1 + 48)), call_56_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_56_1) + 0x28) = call_56_3;
            *(int64_t*)((char*)(call_56_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Danger_SaveQuit_Button_Release");
        goto loc_10addd0;
        loc_10ad73c:
        auto call_11_1 = sub_947bec(*(int64_t*)(0x2593760));
        x20 = 0x2593760;
        if (((call_11_1) & 1) != 0) {
            auto call_12_1 = sub_14a2020();
            auto call_12_2 = sub_14a2168(call_12_1, (this + 248));
            x0 = (int64_t)(call_12_2);
            x8 = (int64_t)(this->i32_f0);
            if (((int32_t)(x8)) != 0) goto loc_10adde4;
            goto loc_10ad660;
        }
        auto call_26_1 = sub_947c00(*(int64_t*)(x20));
        x0 = (int64_t)(call_26_1);
        x8 = (int64_t)(this->i32_f0);
        if (((int32_t)(x8)) == 0) {
            goto loc_10ad660;
        }
        goto loc_10adde4;
        loc_10ad768:
        ((RtObject*)(this->ptr_228))->vfunc_50(1);
        ((RtObject*)(this->ptr_228))->vfunc_44(0);
        ((RtObject*)(this->ptr_230))->vfunc_44(0);
        ((RtObject*)(this->ptr_230))->vfunc_50(1);
        x8 = (int64_t)(this->ptr_258);
        x10 = (int64_t)((this->ptr_260 - this->ptr_258));
        if ((this->ptr_260 - x8) != 0) {
            x8 = (int64_t)((x8 + 24));
            x9 = 0;
            x10 = (int64_t)(((int64_t)(x10) >> 5));
            do {
                if (((int32_t)(*(int32_t*)(x8))) == 3) {
                    if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(this->ptr_1c0) + (*(int32_t*)((char*)(x8) + 0x4) << 3))) + 0x34))) != 0) goto loc_10adb28;
                }
                x8 = (int64_t)((x8 + 32));
                x9 = (int64_t)((x9 + 1));
            } while ((uint64_t)(x10) > (uint64_t)(x9));
        }
        loc_10adb30:
        auto call_49_1 = sub_10ade74(this);
        x0 = (int64_t)(call_49_1);
        loc_10adb38:
        if ((uint64_t)(((int32_t)x20)) > (uint64_t)(5)) goto loc_10adddc;
        goto loc_10adb40;
        loc_10ad808:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x21 = (int64_t)(*(uint16_t*)((char*)(this->ptr_1f8) + 0x5c));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_22_1 = x0->vfunc_3();
        auto call_22_2 = sub_123e72c();
        x22 = (int64_t)(vcall_22_1);
        if (((int32_t)(call_22_2)) < ((int32_t)x21)) {
            local_0 = 0;
            local_0 = 20;
            std::string sso_0 = "DangerRoom";
            local_18 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_23_1 = sub_94341c(*(int64_t*)(0x2593760), sp, 1, &local_18);
            x0 = (int64_t)(call_23_1);
            if (((local_0) & 1) == 0) goto loc_10adddc;
            auto call_24_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_24_1);
            x8 = (int64_t)(this->i32_f0);
            if (((int32_t)(x8)) != 0) goto loc_10adde4;
            goto loc_10ad660;
        }
        auto call_28_1 = sub_8bf6fc();
        sub_14543e4(call_28_1, 1);
        sub_123e78c(x22, ((int32_t)x21));
        auto vcall_28_4 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xd6b630);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_28_4);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x22 = (int64_t)(*(int64_t*)(0x2513070));
        x23 = (int64_t)(*(int64_t*)(vcall_28_4));
        x26 = (int64_t)(*(int64_t*)((char*)(vcall_28_4) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_29_1 = x23->vfunc_5(((int32_t)x21));
                x0 = (int64_t)(vcall_29_1);
                x23 = (int64_t)((x23 + 48));
            } while (x26 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
        }
        *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_32_1 = sub_96c98c(x22);
            x0 = (int64_t)(call_32_1);
        }
        x8 = (int64_t)(this->ptr_258);
        x9 = (int64_t)(this->ptr_260);
        if (x9 != x8) {
            x10 = 0;
            x21 = 0;
            x22 = 0;
            x23 = 2;
            do {
                x11 = (int64_t)(*(int32_t*)((char*)((x8 + x21)) + 0x1c));
                if (((int32_t)(x11)) >= 1) {
                    x11 = (int64_t)(*(int64_t*)((char*)(this->ptr_1c0) + (x11 << 3)));
                    if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x36))) != 0) {
                        *(uint8_t*)((char*)(x11) + 0x36) = 0;
                        if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x34))) != 0) {
                            *(uint8_t*)((char*)(x11) + 0x34) = 0;
                            ((RtObject*)(this->ptr_228))->vfunc_50(1);
                            auto vcall_38_2 = ((RtObject*)(this->ptr_228))->vfunc_44(0);
                            x0 = (int64_t)(vcall_38_2);
                            x8 = (int64_t)(this->ptr_258);
                            x9 = (int64_t)(this->ptr_260);
                        }
                        *(int32_t*)((char*)((x8 + x21)) + 0x18) = ((int32_t)x23);
                        x10 = 1;
                    }
                }
                x21 = (int64_t)((x21 + 32));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 5)) > (uint64_t)(x22));
            if ((((int32_t)x10) & 1) != 0) {
                ((RtObject*)(this->ptr_230))->vfunc_50(1);
                ((RtObject*)(this->ptr_230))->vfunc_44(0);
                sub_5ba964((this + 472), g_data_0x1c48058, 0);
                this->i32_d4 = 3;
                x21 = (int64_t)TimeMgr::GetInstance();
                this->i32_c8 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
                this->i32_cc = 0x3f000000;
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_45_1 = operator_new@plt(72);
                    memset@plt(call_45_1, 0, 72);
                    *(int64_t*)(call_45_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_45_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x22) + 0x180) = call_45_1;
                    *(int64_t*)((char*)(call_45_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_45_1) + 0x10) = (call_45_1 + 0x18);
                    auto call_45_3 = operator_new@plt(16);
                    *(int32_t*)(call_45_3) = 0;
                    *(int64_t*)((char*)(call_45_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_45_1 + 56)), call_45_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_45_1 + 48)), call_45_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_45_1) + 0x28) = call_45_3;
                    *(int64_t*)((char*)(call_45_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
                }
                auto call_46_1 = sub_a38d18(x8, "Play_UI_Danger_CardFlip", 0);
                x0 = (int64_t)(call_46_1);
                if ((uint64_t)(((int32_t)x20)) <= (uint64_t)(5)) goto loc_10adb40;
                goto loc_10adddc;
            }
        }
        goto loc_10adb38;
        loc_10adb28:
        *(int32_t*)(x8) = 4;
        goto loc_10adb30;
        loc_10adcd4:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_62_1 = operator_new@plt(72);
            memset@plt(call_62_1, 0, 72);
            *(int64_t*)(call_62_1) = &vtable_AudioMgr;
            *(int64_t*)((call_62_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_62_1;
            *(int64_t*)((char*)(call_62_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_62_1) + 0x10) = (call_62_1 + 0x18);
            auto call_62_3 = operator_new@plt(16);
            *(int32_t*)(call_62_3) = 0;
            *(int64_t*)((char*)(call_62_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_62_1 + 56)), call_62_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_62_1 + 48)), call_62_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_62_1) + 0x28) = call_62_3;
            *(int64_t*)((char*)(call_62_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Danger_Continue_Button_Release");
        goto loc_10addd0;
        loc_10add54:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_65_1 = operator_new@plt(72);
            memset@plt(call_65_1, 0, 72);
            *(int64_t*)(call_65_1) = &vtable_AudioMgr;
            *(int64_t*)((call_65_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_65_1;
            *(int64_t*)((char*)(call_65_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_65_1) + 0x10) = (call_65_1 + 0x18);
            auto call_65_3 = operator_new@plt(16);
            *(int32_t*)(call_65_3) = 0;
            *(int64_t*)((char*)(call_65_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_65_1 + 56)), call_65_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_65_1 + 48)), call_65_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_65_1) + 0x28) = call_65_3;
            *(int64_t*)((char*)(call_65_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        x1 = (int64_t)("Play_UI_MiniGame_Card_Accept_Release");
        goto loc_10addd0;
        // 0x10ad628..0x10ade74: 531 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 85 basic blocks (6 unwind)
    }

    // vtable[94] @ 0x10ac580 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10ac580..0x10ac584: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x10ac588 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10ac588..0x10ac58c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5f4f0c (228 bytes, 57 instructions, role=helper_d5, classCallers=20)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f4f0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_5f4fd4;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
                x22 = (int64_t)((x21 - 104));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x21) - 0x30) = x0;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x50));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x23 = (int64_t)(*(int64_t*)(x22));
                if (x23 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x60));
                    if (x8 != x23) {
                        x24 = (int64_t)(x8);
                        do {
                            x24 = (int64_t)((x24 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x24);
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)(x22));
                        goto loc_5f4fa4;
                    }
                    x0 = (int64_t)(x23);
                    loc_5f4fa4:
                    *(int64_t*)((char*)(x21) - 0x60) = x23;
                    operator_delete@plt(x0);
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_5f4fd8;
        }
        return x0;
        loc_5f4fd4:
        x0 = (int64_t)(x20);
        loc_5f4fd8:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x5f4f0c..0x5f4ff0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x5f8998 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=14)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto ProfilesDialog_0xb8_vfunc_2_0x5f8998(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5f8998..0x5f899c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6c4 (4 bytes, 1 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6c4..0x5fe6c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fea4c (220 bytes, 55 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fea4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 5) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 - 4));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                x22 = (int64_t)((((uint64_t)(x22) >> 2) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(int32_t*)(x19) = ((int32_t)(*(int32_t*)((char*)(x19) + (x0 << 2))));
                        *(int32_t*)((char*)(x19) + (x0 << 2)) = ((int32_t)(*(int32_t*)(x19)));
                    }
                    x19 = (int64_t)((x19 + 4));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x5fea4c..0x5feb28: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x637920 (64 bytes, 16 instructions, role=helper_d6, classCallers=27)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_637920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)(arg0));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x0))) - 1)))) >= (uint64_t)(3)) {
            if (((int32_t)x8) == 4) goto loc_63794c;
            if (((int32_t)x8) != 5) {
                return 0;
            }
        }
        return sub_152362c(*(int64_t*)((x0 + 8)));
        loc_63794c:
        return sub_152362c(*(int64_t*)((x0 + 16)));
        // 0x637920..0x637960: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x64ba5c (640 bytes, 160 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64ba5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x24 == 0) goto loc_64bcb8;
                if (((uint64_t)(x24) >> 60) == 0) goto loc_64bb08;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0xfffffffffffffff;
            loc_64bb08:
            auto call_6_1 = operator_new@plt((x24 << 4));
            x0 = (int64_t)(call_6_1);
            loc_64bb10: // loop header
            *(__int128*)((x0 + (x23 << 4))) = *(__int128*)(arg1);
            x8 = (int64_t)((x0 + (x24 << 4)));
            x9 = (int64_t)(((x0 + (x23 << 4)) + 0x10));
            x10 = (int64_t)((x0 + (x23 << 4)));
            x14 = (int64_t)((x22 - x20));
            if (x14 != 0) {
                x11 = (int64_t)(((x22 - 16) - x20));
                x12 = (int64_t)(((uint64_t)(((x22 - 16) - x20)) >> 4));
                x13 = (int64_t)((((uint64_t)(((x22 - 16) - x20)) >> 4) + 1));
                if ((uint64_t)((((uint64_t)(x11) >> 4) + 1)) >= (uint64_t)(4)) goto loc_64bba8;
                loc_64bb44: // loop header
                x14 = (int64_t)(x10);
                loc_64bb48: // loop header
                x12 = (int64_t)((x14 - 16));
                do {
                    *(__int128*)(x12) = *(__int128*)((x22 - 0x10));
                    x12 = (int64_t)((x12 - 0x10));
                    x22 = (int64_t)((x22 - 0x10));
                } while (x20 != x22);
                loc_64bb5c: // loop header
                x10 = (int64_t)((x10 + ((~x11) & 0xfffffffffffffff0)));
            }
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_64bba8:
        auto v16_1 = ((uint64_t)((x22 + ((((uint64_t)((x14 - 16)) >> 4) << 4) ^ 0xfffffffffffffff0))) < (uint64_t)(((x0 + (x23 << 4)) - 12)));
        auto v16_2 = (((int32_t)(((uint64_t)((x22 - 12)) > (uint64_t)((x0 + (((x23 - 1) - ((uint64_t)((x14 - 16)) >> 4)) << 4)))))) & ((int32_t)(v16_1)));
        x1 = (int64_t)(((uint64_t)(((x22 - (((uint64_t)((x14 - 16)) >> 4) << 4)) - 12)) < (uint64_t)(((x0 + (x23 << 4)) - 8))));
        int64_t prev_x14_16 = x14;
        x14 = (int64_t)(((uint64_t)(((x0 + ((x23 - ((uint64_t)((x14 - 16)) >> 4)) << 4)) - 4)) < (uint64_t)(x22)));
        x15 = (int64_t)(((uint64_t)((x22 - 4)) > (uint64_t)(((x0 + ((x23 - ((uint64_t)((prev_x14_16 - 16)) >> 4)) << 4)) - 8))));
        x16 = (int64_t)(((uint64_t)((x22 - 8)) > (uint64_t)(((x0 + ((x23 - ((uint64_t)((prev_x14_16 - 16)) >> 4)) << 4)) - 12))));
        x17 = (int64_t)(((uint64_t)(((x22 - (((uint64_t)((prev_x14_16 - 16)) >> 4) << 4)) - 8)) < (uint64_t)(((x0 + (x23 << 4)) - 4))));
        x18 = (int64_t)(((uint64_t)(((x22 - (((uint64_t)((prev_x14_16 - 16)) >> 4) << 4)) - 4)) < (uint64_t)(x10)));
        if (((v16_2) & 1) != 0) goto loc_64bb44;
        if ((((int32_t)((((int32_t)x16) & ((int32_t)x1)))) & 1) != 0) goto loc_64bb44;
        if ((((int32_t)((((int32_t)x15) & ((int32_t)x17)))) & 1) != 0) goto loc_64bb44;
        bool cond_19 = ((((int32_t)((((int32_t)x14) & ((int32_t)x18)))) & 1) != 0);
        x14 = (int64_t)(x10);
        if (cond_19) goto loc_64bb48;
        int64_t prev_x12_20 = x12;
        x12 = (int64_t)(((x0 + (x23 << 4)) - 64));
        int64_t prev_x13_20 = x13;
        x13 = (int64_t)((x13 - (x13 & 3)));
        x14 = (int64_t)((x10 + ((((prev_x13_20 & 3) - 1) - prev_x12_20) << 4)));
        x15 = (int64_t)((prev_x13_20 & 3));
        x16 = (int64_t)((x22 - 64));
        x22 = (int64_t)((x22 + ((((prev_x13_20 & 3) - 1) - prev_x12_20) << 4)));
        do {
            *(__int128*)((char*)(x12) + 0x20) = *(__int128*)((char*)(x16) + 0x20);
            *(__int128*)((char*)(x12) + 0x30) = *(__int128*)((char*)(x16) + 0x30);
            *(__int128*)(x12) = *(__int128*)(x16);
            *(__int128*)((char*)(x12) + 0x10) = *(__int128*)((char*)(x16) + 0x10);
            x12 = (int64_t)((x12 - 0x40));
            x13 = (int64_t)((x13 - 4));
            x16 = (int64_t)((x16 - 64));
        } while (x13 != 0);
        if (x15 != 0) goto loc_64bb48;
        goto loc_64bb5c;
        loc_64bcb8:
        x0 = 0;
        goto loc_64bb10;
        // 0x64ba5c..0x64bcdc: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x64f97c (16 bytes, 4 instructions, role=helper_d6, classCallers=19)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64f97c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x90))) == 1);
        // 0x64f97c..0x64f98c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64f98c (12 bytes, 3 instructions, role=helper_d6, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64f98c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88)))) >> 4) & 0x1);
        // 0x64f98c..0x64f998: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x6d31f0 (264 bytes, 66 instructions, role=helper_d1, classCallers=17)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d31f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_6d3270;
            }
        }
        x19 = 0;
        loc_6d3270:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x6d31f0..0x6d32f8: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x6f5464 (24 bytes, 6 instructions, role=helper_d6, classCallers=10)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f5464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return *(int32_t*)((char*)(call_0_1) + 0x7c);
        // 0x6f5464..0x6f547c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x75a96c (236 bytes, 59 instructions, role=helper_d6, classCallers=18)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75a96c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 128));
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0x15c));
        return ((int32_t)x19);
        // 0x75a96c..0x75aa58: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x789d90 (332 bytes, 83 instructions, role=helper_d8, classCallers=20)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_789d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_28 = 0;
        local_20 = 0;
        arg0->vfunc_23(&local_20);
        x0 = (int64_t)(local_20);
        if (local_28 != x0) {
            x21 = 0;
            do {
                ((RtObject*)(*(int64_t*)((char*)(x0) + (x21 << 3))))->vfunc_23(/* sret_x8= */ &local_8);
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg1) + 0x10))) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_18;
                    *(__int128*)(x8) = *(__int128*)(&local_8);
                    local_18 = 0;
                    local_8 = 0;
                    *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 24);
                } else {
                    sub_6efd28(arg1, &local_8);
                    if (((local_8) & 1) != 0) {
                        operator_delete@plt(local_18);
                    }
                }
                x0 = (int64_t)(local_20);
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((local_28 - x0)) >> 3)) > (uint64_t)(x21));
        }
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x789d90..0x789edc: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x7da510 (36 bytes, 9 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7da510(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_7da534();
        *(int64_t*)((char*)(call_0_1) + 0x138) = arg2;
        return call_0_1;
        // 0x7da510..0x7da534: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x822bfc (24 bytes, 6 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_822bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return (call_0_1 + 176);
        // 0x822bfc..0x822c14: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8ab308 (1944 bytes, 486 instructions, role=helper_d5, classCallers=27)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8ab308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        *(int64_t*)(arg0) = &vtable_GameObject;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x8));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 0x8), (arg1 + 8));
        *(int64_t*)(arg0) = &vtable_PropertySheetBase;
        auto call_0_3 = sub_8abaa0((arg0 + 0x10), (arg1 + 16));
        *(int64_t*)(arg0) = &vtable_LevelOfTheDayEventEntry;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)((arg1 + 0x28));
        x22 = (int64_t)(arg1);
        x28 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8a8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_8ab3fc;
                goto loc_8ab40c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x30) = x20;
            *(int64_t*)((char*)(arg0) + 0x38) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_8ab3fc:
            auto call_7_1 = memcpy@plt(x23, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_8ab40c:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x40)) = 0;
        *(int64_t*)((char*)((arg0 + 0x40)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x40)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x40));
        x27 = (int64_t)((arg0 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x27) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8b0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x27 + 0x1));
                if (x20 != 0) goto loc_8ab48c;
                goto loc_8ab49c;
            }
            auto call_15_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x48) = x20;
            *(int64_t*)((char*)(arg0) + 0x50) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x40) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_15_1);
            loc_8ab48c:
            auto call_16_1 = memcpy@plt(x23, x21, x20);
            x0 = (int64_t)(call_16_1);
            loc_8ab49c:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x58)) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x58));
        x26 = (int64_t)((arg0 + 0x58));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x26) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8b8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x20 << 1)));
                x24 = (int64_t)((x26 + 0x1));
                if (x20 != 0) goto loc_8ab51c;
                goto loc_8ab52c;
            }
            auto call_24_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x60) = x20;
            *(int64_t*)((char*)(arg0) + 0x68) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x58) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_24_1);
            loc_8ab51c:
            auto call_25_1 = memcpy@plt(x24, x21, x20);
            x0 = (int64_t)(call_25_1);
            loc_8ab52c:
            *(uint8_t*)((char*)(x24) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x70)) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x70));
        x24 = (int64_t)((arg0 + 0x70));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x78));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8c0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x20 << 1)));
                x25 = (int64_t)((x24 + 0x1));
                if (x20 != 0) goto loc_8ab5ac;
                goto loc_8ab5bc;
            }
            auto call_33_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x78) = x20;
            *(int64_t*)((char*)(arg0) + 0x80) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x70) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_33_1);
            loc_8ab5ac:
            auto call_34_1 = memcpy@plt(x25, x21, x20);
            x0 = (int64_t)(call_34_1);
            loc_8ab5bc:
            *(uint8_t*)((char*)(x25) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x88)) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x88));
        x25 = (int64_t)((arg0 + 0x88));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x90));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8c8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x98));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x20 << 1)));
                x26 = (int64_t)((x25 + 0x1));
                if (x20 != 0) goto loc_8ab638;
                goto loc_8ab648;
            }
            auto call_42_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x90) = x20;
            *(int64_t*)((char*)(arg0) + 0x98) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0x88) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_42_1);
            loc_8ab638:
            auto call_43_1 = memcpy@plt(x26, x21, x20);
            x0 = (int64_t)(call_43_1);
            loc_8ab648:
            *(uint8_t*)((char*)(x26) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xa0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xa0));
        x26 = (int64_t)((arg0 + 0xa0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x26) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8d0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x20 << 1)));
                x27 = (int64_t)((x26 + 0x1));
                if (x20 != 0) goto loc_8ab6c4;
                goto loc_8ab6d4;
            }
            auto call_51_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xa8) = x20;
            *(int64_t*)((char*)(arg0) + 0xb0) = call_51_1;
            *(int64_t*)((char*)(arg0) + 0xa0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_51_1);
            loc_8ab6c4:
            auto call_52_1 = memcpy@plt(x27, x21, x20);
            x0 = (int64_t)(call_52_1);
            loc_8ab6d4:
            *(uint8_t*)((char*)(x27) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xb8));
        x27 = (int64_t)((arg0 + 0xb8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x27) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xc0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8d8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xc8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x20 << 1)));
                x28 = (int64_t)((x27 + 0x1));
                if (x20 != 0) goto loc_8ab750;
                goto loc_8ab760;
            }
            auto call_60_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xc0) = x20;
            *(int64_t*)((char*)(arg0) + 0xc8) = call_60_1;
            *(int64_t*)((char*)(arg0) + 0xb8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x28 = (int64_t)(call_60_1);
            loc_8ab750:
            auto call_61_1 = memcpy@plt(x28, x21, x20);
            x0 = (int64_t)(call_61_1);
            loc_8ab760:
            *(uint8_t*)((char*)(x28) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xd0));
        x28 = (int64_t)((arg0 + 0xd0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x28) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xd8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8e0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xe0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x28) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x28 + 0x1));
                if (x20 != 0) goto loc_8ab7e4;
                goto loc_8ab7f4;
            }
            auto call_69_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xd8) = x20;
            *(int64_t*)((char*)(arg0) + 0xe0) = call_69_1;
            *(int64_t*)((char*)(arg0) + 0xd0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_69_1);
            loc_8ab7e4:
            auto call_70_1 = memcpy@plt(x23, x21, x20);
            x0 = (int64_t)(call_70_1);
            loc_8ab7f4:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xf0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) - 0x8) = *(int64_t*)((char*)(arg1) + 0xe8);
        x8 = (int64_t)((arg1 + 0xf0));
        x20 = (int64_t)((arg0 + 0xf0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xf8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8ab8ec;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x100));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_8ab874;
                goto loc_8ab884;
            }
            auto call_78_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xf8) = x21;
            *(int64_t*)((char*)(arg0) + 0x100) = call_78_1;
            *(int64_t*)((char*)(arg0) + 0xf0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_78_1);
            loc_8ab874:
            auto call_79_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_79_1);
            loc_8ab884:
            *(uint8_t*)((char*)(x20) + x21) = 0;
        }
        return x0;
        loc_8ab8a8:
        throw_length_error_0x5ac64c(arg0);
        loc_8ab8b0:
        throw_length_error_0x5ac64c(x27);
        loc_8ab8b8:
        throw_length_error_0x5ac64c(x26);
        loc_8ab8c0:
        throw_length_error_0x5ac64c(x24);
        loc_8ab8c8:
        throw_length_error_0x5ac64c(x25);
        loc_8ab8d0:
        throw_length_error_0x5ac64c(x26);
        loc_8ab8d8:
        throw_length_error_0x5ac64c(x27);
        loc_8ab8e0:
        throw_length_error_0x5ac64c(x28);
        loc_8ab8ec:
        throw_length_error_0x5ac64c(x20);
        // 0x8ab308..0x8abaa0: 486 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 131 basic blocks (12 unwind)
    }

    // helper @ 0x8c23c4 (500 bytes, 125 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c23c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        x20 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg0);
                auto call_10_2 = sub_c6d86c(x21);
                if (((call_10_2) & 1) != 0) {
                    if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                        auto call_12_1 = operator_new@plt(64);
                        *(int64_t*)(call_12_1) = &vtable_CheatManager;
                        *(int64_t*)((call_12_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
                        *(int64_t*)((call_12_1 + 0x28)) = 0;
                        *(int64_t*)((char*)(x21) + 0xd0) = call_12_1;
                        *(int32_t*)((char*)(call_12_1) + 0x38) = 1;
                        *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                        *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_12_1) + 0x20) = (call_12_1 + 0x28);
                        *(uint8_t*)((char*)(call_12_1) + 0x3c) = 0;
                    }
                    auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, arg0, /* sret_x8= */ sp);
                    auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                    x21 = (int64_t)(call_13_1);
                    if (((call_13_3) & 1) != 0) goto loc_8c2570;
                    auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_14_1)));
                    x0 = (int64_t)(call_14_2);
                    if (x0 == 0) goto loc_8c2570;
                    auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x20 = (int64_t)(call_15_1);
                    goto loc_8c2574;
                }
            }
        }
        x0 = 0;
        loc_8c2548: // loop header
        return (((int32_t)x0) & 1);
        loc_8c2570:
        x20 = 0;
        loc_8c2574:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_20_2 = sub_12429e8(arg1, (x20 + 8));
        x0 = (int64_t)(call_20_2);
        goto loc_8c2548;
        // 0x8c23c4..0x8c25b8: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0x8c2628 (236 bytes, 59 instructions, role=helper_d7, classCallers=21)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c2628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = sub_ce4d8c();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (call_1_1 + 984));
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                auto call_2_1 = operator_new@plt(232);
                sub_9ea554(call_2_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_3_1 = x0->vfunc_3();
            auto call_3_2 = sub_8c2714(sp, vcall_3_1);
            RtWeakPtr_Reset_0x14d9154(sp);
            x19 = (int64_t)(((int32_t)(call_3_2)));
            goto loc_8c26bc;
        }
        x19 = 0;
        loc_8c26bc:
        return (((int32_t)x19) & 1);
        // 0x8c2628..0x8c2714: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x8c2714 (300 bytes, 75 instructions, role=helper_d8, classCallers=21)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c2714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_8c2788;
            }
        }
        x20 = 0;
        loc_8c2788:
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)RtWeakPtr_Resolve((x20 + 128));
        auto call_8_2 = sub_1241534(arg1, (x20 + 584));
        x0 = (int64_t)(call_8_2);
        return (((int32_t)x0) & 1);
        // 0x8c2714..0x8c2840: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x8c2d08 (248 bytes, 62 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c2d08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_aa3184(12);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x20 = (int64_t)(arg0);
        if (x20 != 0) {
            x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        } else {
            auto call_2_1 = sub_ce4d8c();
            if (call_2_1 != 0) {
                sub_ce4d8c();
                auto call_3_2 = sub_aa317c();
                if (call_3_2 != 0) {
                    x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                    if (x0 == 0) {
                        operator_new@plt(232);
                        sub_9ea554();
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
                    }
                    auto vcall_6_1 = x0->vfunc_3();
                    sub_ce4d8c();
                    sub_aa317c();
                    auto call_6_4 = sub_822bfc();
                    auto call_6_5 = sub_12443f4(vcall_6_1, call_6_4);
                    x21 = (int64_t)(*(int32_t*)((char*)(call_6_5) + 0x18));
                    goto loc_8c2d9c;
                }
            }
            x21 = 0;
        }
        loc_8c2d9c:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        x0->vfunc_3();
        auto call_10_2 = sub_1454390();
        return ((((int32_t)x19) + ((int64_t)(int32_t)(((int32_t)x21)))) + ((int64_t)(int32_t)(((int32_t)(call_10_2)))));
        // 0x8c2d08..0x8c2e00: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x8c39a0 (508 bytes, 127 instructions, role=helper_d6, classCallers=18)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c39a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x22 != x21) {
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x38));
                x23 = (int64_t)((x22 - 104));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x22) - 0x30) = x0;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x50));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x24 = (int64_t)(*(int64_t*)(x23));
                if (x24 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x60));
                    if (x8 != x24) {
                        x25 = (int64_t)(x8);
                        do {
                            x25 = (int64_t)((x25 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x25);
                        } while (x24 != x8);
                        x0 = (int64_t)(*(int64_t*)(x23));
                        goto loc_8c3a38;
                    }
                    x0 = (int64_t)(x24);
                    loc_8c3a38:
                    *(int64_t*)((char*)(x22) - 0x60) = x24;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x23);
            } while (x22 != x21);
        }
        *(int64_t*)((char*)(arg1) + 0x8) = x21;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_19_1 = x0->vfunc_2();
        x0 = (int64_t)(vcall_19_1);
        if (((x0) & 1) != 0) {
            auto call_20_1 = sub_ce4d8c();
            if (call_20_1 != 0) {
                auto call_21_1 = sub_ce4d8c();
                auto v21_2 = (((((int32_t)(*(uint8_t*)((call_21_1 + 0xe8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_21_1 + 0xe8))) >> 1) : *(int64_t*)((char*)(call_21_1) + 0xf0));
                auto v21_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x0 = (int64_t)(call_21_1);
                x2 = (int64_t)(v21_2);
                x8 = (int64_t)((call_21_1 + 0xe8));
                x9 = (int64_t)(*(uint8_t*)((call_21_1 + 0xe8)));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)((call_21_1 + 0xe8))) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg0));
                if (x2 == v21_3) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                    if ((((int32_t)x9) & 1) != 0) goto loc_8c3b6c;
                    if (x2 == 0) goto loc_8c3b80;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x10));
                    loc_8c3ae8: // loop header
                    if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        if (x9 != 0) goto loc_8c3ae8;
                        goto loc_8c3b80;
                    }
                }
            }
            x20 = 0;
            loc_8c3b10: // loop header
            auto call_29_1 = sub_ce4d8c();
            auto call_29_2 = BonusChallengeModule_getRtClass_0xd6c328();
            auto call_29_3 = sub_a84a1c(*(int64_t*)((char*)(call_29_1) + 0x3e0), call_29_2);
            x0 = (int64_t)(call_29_3);
            x8 = (int64_t)(call_29_3);
            if (x0 != 0) {
                return sub_8c3b9c(arg1, x8, ((int32_t)x20));
            }
        }
        return x0;
        loc_8c3b6c:
        if (x2 != 0) {
            auto call_33_1 = memcmp@plt();
            x20 = (int64_t)((((int32_t)(call_33_1)) == 0));
            goto loc_8c3b10;
        }
        loc_8c3b80:
        x20 = 1;
        goto loc_8c3b10;
        // 0x8c39a0..0x8c3b9c: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 36 basic blocks (1 unwind)
    }

    // helper @ 0x8c3b9c (1600 bytes, 400 instructions, role=helper_d7, classCallers=20)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c3b9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_50 = 0;
        x22 = (int64_t)(call_0_3);
        x24 = (int64_t)(arg1);
        x25 = (int64_t)(((int32_t)(arg2)));
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 16));
        auto v4_3 = (((int64_t)((*(int64_t*)((char*)(x22) + 0x88) - *(int64_t*)((char*)(x22) + 0x80))) >> 3) * 0xaaaaaaaaaaaaaaab);
        auto call_4_4 = sub_8c450c(arg0, v4_3);
        x0 = (int64_t)(call_4_4);
        x26 = 0xaaaaaaaaaaaaaaab;
        if (*(int64_t*)((char*)(x22) + 0x88) == *(int64_t*)((char*)(x22) + 0x80)) {
            loc_8c3c7c: // loop header
            return x0;
        }
        x27 = 0;
        x28 = 104;
        s8 = (float)(3.4028235e+38f);
        do {
            local_30 = 0;
            local_38 = 0;
            auto call_43_1 = sub_789d90(x24, &local_30);
            x0 = (int64_t)(call_43_1);
            x8 = (int64_t)(local_30);
            x9 = (int64_t)(*(int64_t*)(arg0));
            if (local_38 != x8) {
                x19 = 0;
                x23 = 0;
                do {
                    x0 = (int64_t)(*(int64_t*)(((x9 + (x27 * x28)) + 0x8)));
                    x1 = (int64_t)((x8 + x19));
                    x20 = (int64_t)(((x9 + (x27 * x28)) + 0x8));
                    if (x0 != *(int64_t*)((char*)(x20) + 0x8)) {
                        *(int64_t*)((char*)(x0) + 0x8) = 0;
                        *(int64_t*)((char*)(x0) + 0x10) = 0;
                        *(int64_t*)(x0) = 0;
                        if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_8c3fc0;
                        *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                        *(__int128*)(x0) = *(__int128*)(x1);
                        goto loc_8c3fcc;
                    }
                    auto call_48_1 = sub_6efb8c((x9 + (x27 * x28)));
                    x0 = (int64_t)(call_48_1);
                    loc_8c3fd8:
                    x8 = (int64_t)(local_30);
                    x9 = (int64_t)(*(int64_t*)(arg0));
                    x19 = (int64_t)((x19 + 24));
                    x23 = (int64_t)((x23 + 1));
                } while ((uint64_t)((((int64_t)((local_38 - x8)) >> 3) * x26)) > (uint64_t)(x23));
            }
            *(uint8_t*)((char*)((x9 + (x27 * x28))) + 0x62) = 0;
            if ((((int32_t)x25) & 1) != 0) {
                auto call_53_1 = sub_ce4d8c();
                *(uint8_t*)((char*)((*(int64_t*)(arg0) + (x27 * x28))) + 0x61) = ((int32_t)((x27 == *(int32_t*)((char*)(call_53_1) + 0x304))));
                x8 = (int64_t)(*(int64_t*)(arg0));
                if (x27 == *(int32_t*)((char*)(call_53_1) + 0x304)) {
                    *(uint8_t*)((char*)((x8 + (x27 * x28))) + 0x60) = 1;
                    sub_ce4d8c();
                    auto call_54_2 = sub_ab539c();
                    x0 = (int64_t)(call_54_2);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                    x9 = (int64_t)(((*(int64_t*)(arg0) + (x27 * x28)) + 0x62));
                    x10 = (int64_t)(*(uint8_t*)(((*(int64_t*)(arg0) + (x27 * x28)) + 0x62)));
                } else {
                    *(uint8_t*)((char*)(((x8 + (x27 * x28)) + 0x62)) - 0x2) = ((int32_t)(*(uint8_t*)(((x8 + (x27 * x28)) + 0x62))));
                    x0 = 0;
                    x9 = (int64_t)(((x8 + (x27 * x28)) + 0x62));
                    x10 = (int64_t)(*(uint8_t*)(((x8 + (x27 * x28)) + 0x62)));
                }
                *(uint8_t*)((char*)((x8 + (x27 * x28))) + 0x63) = ((int32_t)((((int32_t)x0) & 1)));
                *(uint8_t*)(x9) = ((int32_t)((((int32_t)x10) | ((int32_t)((((int32_t)x0) & 1))))));
                if (x24 != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)((x8 + (x27 * x28))) + 0x61))) != 0) {
                        local_10 = (int64_t)(((*(int64_t*)((char*)(x22) + 0x80) + (x27 * 24)) + 0x8));
                        x19 = (int64_t)((*(int64_t*)((char*)(x22) + 0x80) + (x27 * 24)));
                        if (*(int64_t*)((x19 + 0x8)) != *(int64_t*)(x19)) goto loc_8c3cc8;
                    }
                }
            }
            loc_8c40a8:
            if (x19 != 0) {
                x8 = (int64_t)(local_38);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_30);
                    goto loc_8c40e8;
                }
                x0 = (int64_t)(x19);
                loc_8c40e8:
                auto call_67_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_67_1);
            }
            x27 = (int64_t)((x27 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x22) + 0x88) - *(int64_t*)((char*)(x22) + 0x80))) >> 3) * x26)) > (uint64_t)(x27));
        goto loc_8c3c7c;
        loc_8c3cc8: // loop header
        local_20 = 0;
        x10 = 0;
        do {
            local_18 = (int64_t)(x10);
            sub_ce4d8c();
            x24 = (int64_t)(call_9_2);
            x23 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x19) + local_20));
            auto vcall_13_2 = x24->vfunc_14();
            auto call_13_3 = sub_a84a1c(x23, vcall_13_2);
            x0 = (int64_t)(call_13_3);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)((*(int64_t*)(arg0) + (x27 * x28)));
            x19 = (int64_t)(((int32_t)x25));
            x23 = (int64_t)(call_13_3);
            if (x0 != 0) {
                x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x1c))) == 3));
            } else {
                x20 = 0;
            }
            bool cond_16 = (*(int64_t*)(((x8 + (x27 * x28)) + 0x20)) != (*(int64_t*)((char*)(((x8 + (x27 * x28)) + 0x20)) + 0x8) << 6));
            int64_t prev_x8_16 = x8;
            x8 = (int64_t)(*(int64_t*)(((x8 + (x27 * x28)) + 0x20)));
            x10 = (int64_t)(*(int64_t*)((char*)(((prev_x8_16 + (x27 * x28)) + 0x20)) + 0x8));
            x24 = (int64_t)((x9 + 24));
            x25 = (int64_t)(((prev_x8_16 + (x27 * x28)) + 0x20));
            if (!cond_16) {
                if (x8 < 0) goto loc_8c4110;
                if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                    auto v19_1 = (((uint64_t)((x10 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x10 << 7));
                } else {
                }
                auto call_21_1 = sub_5b25a8(x24);
                x0 = (int64_t)(call_21_1);
                x8 = (int64_t)(*(int64_t*)(x25));
            }
            *(int64_t*)(x25) = (x8 + 1);
            int64_t prev_x8_22 = x8;
            x8 = (int64_t)((1 << ((x8 & 63) & 63)));
            x9 = (int64_t)(*(int64_t*)(x24));
            x10 = (int64_t)(((uint64_t)(prev_x8_22) >> 6));
            if (((int32_t)x20) != 0) {
                x8 = (int64_t)((*(int64_t*)((char*)(x9) + (x10 << 3)) | x8));
            } else {
                x8 = (int64_t)((*(int64_t*)((char*)(x9) + (x10 << 3)) & (~x8)));
            }
            *(int64_t*)((char*)(x9) + (x10 << 3)) = x8;
            x8 = (int64_t)(*(int64_t*)(arg0));
            x25 = (int64_t)(((int32_t)x19));
            d0 = (double)(d8);
            if (x23 != 0) {
                s0 = (float)(*(float*)((char*)(x23) + 0x18));
            }
            *(float*)(&local_50) = s0;
            x9 = (int64_t)(((x8 + (x27 * x28)) + 0x38));
            x10 = (int64_t)(*(int64_t*)(((x8 + (x27 * x28)) + 0x38)));
            if ((uint64_t)(*(int64_t*)(x9)) < (uint64_t)(*(int64_t*)((char*)(x9) + 0x8))) {
                *(float*)(x10) = s0;
                *(int64_t*)(x9) = (x10 + 0x4);
                x9 = (int64_t)((x8 + (x27 * x28)));
                if (x23 == 0) goto loc_8c3e88;
                loc_8c3e58: // loop header
                x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x1c))) == 2));
                goto loc_8c3e8c;
            }
            auto call_30_1 = sub_64bcf8(((x8 + (x27 * x28)) + 48), &local_50);
            x0 = (int64_t)(call_30_1);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)((*(int64_t*)(arg0) + (x27 * x28)));
            if (x23 != 0) goto loc_8c3e58;
            loc_8c3e88:
            x20 = 0;
            loc_8c3e8c:
            bool cond_32 = (*(int64_t*)(((x8 + (x27 * x28)) + 0x50)) != (*(int64_t*)((char*)(((x8 + (x27 * x28)) + 0x50)) + 0x8) << 6));
            int64_t prev_x8_32 = x8;
            x8 = (int64_t)(*(int64_t*)(((x8 + (x27 * x28)) + 0x50)));
            x10 = (int64_t)(*(int64_t*)((char*)(((prev_x8_32 + (x27 * x28)) + 0x50)) + 0x8));
            x23 = (int64_t)((x9 + 72));
            x24 = (int64_t)(((prev_x8_32 + (x27 * x28)) + 0x50));
            if (!cond_32) {
                if (x8 < 0) goto loc_8c4118;
                if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                    auto v35_1 = (((uint64_t)((x10 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x10 << 7));
                } else {
                }
                auto call_37_1 = sub_5b25a8(x23);
                x0 = (int64_t)(call_37_1);
                x8 = (int64_t)(*(int64_t*)(x24));
            }
            *(int64_t*)(x24) = (x8 + 1);
            int64_t prev_x8_38 = x8;
            x8 = (int64_t)((1 << ((x8 & 63) & 63)));
            x9 = (int64_t)(*(int64_t*)(x23));
            x10 = (int64_t)(((uint64_t)(prev_x8_38) >> 6));
            if (((int32_t)x20) != 0) {
                x8 = (int64_t)((*(int64_t*)((char*)(x9) + (x10 << 3)) | x8));
            } else {
                x8 = (int64_t)((*(int64_t*)((char*)(x9) + (x10 << 3)) & (~x8)));
            }
            *(int64_t*)((char*)(x9) + (x10 << 3)) = x8;
            local_20 = (int64_t)((local_20 + 8));
            x10 = (int64_t)((local_18 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)(local_10) - *(int64_t*)(x19))) >> 3)) > (uint64_t)(x10));
        goto loc_8c40a8;
        loc_8c3fc0:
        auto call_49_1 = sub_5b5b84(x0, *(int64_t*)((char*)((x8 + x19)) + 0x10), *(int64_t*)((char*)((x8 + x19)) + 0x8));
        x0 = (int64_t)(call_49_1);
        loc_8c3fcc:
        *(int64_t*)(x20) = (*(int64_t*)(x20) + 24);
        goto loc_8c3fd8;
        loc_8c4110:
        throw_length_error_0x5ac8b8(x24);
        loc_8c4118:
        throw_length_error_0x5ac8b8(x23);
        // 0x8c3b9c..0x8c41dc: 400 instructions, 0 as __asm__ (0 UNLIFTED_REG), 4 hint/nop, 26 stack-frame save/restore/adjust; 96 basic blocks (8 unwind)
    }

    // helper @ 0x8c41dc (816 bytes, 204 instructions, role=helper_d6, classCallers=20)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c41dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x22 != x21) {
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x38));
                x23 = (int64_t)((x22 - 104));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x22) - 0x30) = x0;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x50));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x25 = (int64_t)(*(int64_t*)(x23));
                if (x25 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x60));
                    if (x8 != x25) {
                        x26 = (int64_t)(x8);
                        do {
                            x26 = (int64_t)((x26 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x26);
                        } while (x25 != x8);
                        x0 = (int64_t)(*(int64_t*)(x23));
                        goto loc_8c4284;
                    }
                    x0 = (int64_t)(x25);
                    loc_8c4284:
                    *(int64_t*)((char*)(x22) - 0x60) = x25;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x23);
            } while (x22 != x21);
        }
        *(int64_t*)((char*)(arg1) + 0x8) = x21;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_19_1 = x0->vfunc_2();
        x0 = (int64_t)(vcall_19_1);
        if (((x0) & 1) != 0) {
            auto call_20_1 = sub_ce4d8c();
            if (call_20_1 != 0) {
                auto call_21_1 = sub_ce4d8c();
                auto v21_2 = (((((int32_t)(*(uint8_t*)((call_21_1 + 0xe8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_21_1 + 0xe8))) >> 1) : *(int64_t*)((char*)(call_21_1) + 0xf0));
                auto v21_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x0 = (int64_t)(call_21_1);
                x2 = (int64_t)(v21_2);
                x8 = (int64_t)((call_21_1 + 0xe8));
                x9 = (int64_t)(*(uint8_t*)((call_21_1 + 0xe8)));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)((call_21_1 + 0xe8))) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg0));
                if (x2 == v21_3) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                    if ((((int32_t)x9) & 1) != 0) goto loc_8c437c;
                    if (x2 == 0) goto loc_8c4398;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x10));
                    loc_8c4334: // loop header
                    if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        if (x9 != 0) goto loc_8c4334;
                        goto loc_8c4398;
                    }
                }
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            x20 = 0;
            if (x0 == 0) {
                loc_8c4364: // loop header
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            loc_8c43a4:
            x0->vfunc_3();
            auto call_34_2 = sub_8c2628();
            auto call_34_3 = sub_ce4d8c();
            auto call_34_4 = StarChallengeModule_getRtClass_0x8cb5f8();
            auto call_34_5 = sub_a84a1c(*(int64_t*)((char*)(call_34_3) + 0x3e0), call_34_4);
            x0 = (int64_t)(call_34_5);
            x21 = (int64_t)(((int32_t)(call_34_2)));
            x22 = (int64_t)(call_34_5);
            if (x0 != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve((x22 + 16));
                auto call_39_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_39_2);
                if (x23 != 0) {
                    auto call_40_1 = StarChallengeModuleProperties_getRtClass_0x8cb8f0();
                    auto vcall_40_2 = x23->vfunc_4(call_40_1);
                    x0 = (int64_t)(vcall_40_2);
                    x8 = (int64_t)(((((vcall_40_2) & 1) != 0) ? x23 : 0));
                    if ((((int32_t)x21) & 1) != 0) goto loc_8c4488;
                    goto loc_8c4480;
                }
                x8 = 0;
                if ((((int32_t)x21) & 1) == 0) {
                    loc_8c4480:
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xb0))) == 0) goto loc_8c4498;
                }
                loc_8c4488:
                auto call_44_1 = sub_8c3b9c(arg1, x22, ((int32_t)x20));
                x0 = (int64_t)(call_44_1);
            }
        }
        loc_8c4498:
        return x0;
        loc_8c437c:
        if (x2 != 0) {
            auto call_31_1 = memcmp@plt();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            x20 = (int64_t)((((int32_t)(call_31_1)) == 0));
            if (x0 != 0) goto loc_8c43a4;
            goto loc_8c4364;
        }
        loc_8c4398:
        x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        x20 = 1;
        if (x0 == 0) goto loc_8c4364;
        goto loc_8c43a4;
        // 0x8c41dc..0x8c450c: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 54 basic blocks (3 unwind)
    }

    // helper @ 0x8c450c (264 bytes, 66 instructions, role=helper_d6, classCallers=20)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c450c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x4ec4ec4ec4ec4ec5));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * 0x4ec4ec4ec4ec4ec5)) < (uint64_t)(x1)) {
            return sub_8c9d90(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x21 = (int64_t)((x8 + (x1 * 104)));
            if (x21 != x20) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x20));
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x38));
                    x22 = (int64_t)((x20 - 104));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x20) - 0x30) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x50));
                    if (x0 != 0) {
                        auto call_9_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_9_1);
                    }
                    x23 = (int64_t)(*(int64_t*)(x22));
                    if (x23 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x60));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)(x22));
                            goto loc_8c45e8;
                        }
                        x0 = (int64_t)(x23);
                        loc_8c45e8:
                        *(int64_t*)((char*)(x20) - 0x60) = x23;
                        auto call_18_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_18_1);
                    }
                    x20 = (int64_t)(x22);
                } while (x20 != x21);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
        }
        return x0;
        // 0x8c450c..0x8c4614: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x8c4650 (976 bytes, 244 instructions, role=helper_d5, classCallers=18)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c4650(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_c = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            auto call_1_1 = sub_ce4d8c();
            sub_8c41dc((call_1_1 + 232), arg0);
            auto call_1_3 = sub_ce4d8c();
            auto call_1_4 = sub_8c39a0((call_1_3 + 232), arg1);
            x0 = (int64_t)(call_1_4);
            if (*(int64_t*)(arg1) == *(int64_t*)((char*)(arg1) + 0x8)) {
                if (*(int64_t*)(arg0) == *(int64_t*)((char*)(arg0) + 0x8)) goto loc_8c4780;
            }
            loc_8c46c4: // loop header
            x20 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 != x24) {
                x19 = 0x5fe6d8;
                x25 = 0x2513070;
                do {
                    auto vcall_5_1 = ((RtObject*)(*(int64_t*)(x25)))->vfunc_3(x19);
                    *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x25)) + 0x50))) + 1)));
                    x0 = (int64_t)(vcall_5_1);
                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x25)) + 0x50))) + 1));
                    x21 = (int64_t)(*(int64_t*)(x25));
                    x22 = (int64_t)(*(int64_t*)(vcall_5_1));
                    x26 = (int64_t)(*(int64_t*)((char*)(vcall_5_1) + 0x8));
                    if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                        do {
                            auto vcall_6_1 = x22->vfunc_5(x20);
                            x0 = (int64_t)(vcall_6_1);
                            x22 = (int64_t)((x22 + 48));
                        } while (x26 != x22);
                        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
                    }
                    *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                    if ((((int32_t)x8) - 1) == 0) {
                        auto call_9_1 = sub_96c98c(x21);
                        x0 = (int64_t)(call_9_1);
                    }
                    x20 = (int64_t)((x20 + 104));
                } while (x20 != x24);
            }
        }
        return x0;
        loc_8c4780:
        x0 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x708));
        if (((int32_t)(x0)) == -1) goto loc_8c46c4;
        sub_13fdfbc(/* sret_x8= */ &local_10);
        auto call_14_2 = sub_8c450c(arg0, (((int64_t)((local_18 - local_10)) >> 3) * 0xaaaaaaaaaaaaaaab));
        x0 = (int64_t)(call_14_2);
        if (x2 != arg1) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            x21 = 0;
            x22 = 0;
            x24 = 1;
            x25 = (int64_t)(&local_10);
            x26 = 0x3ffffffffffffffe;
            x27 = 0x7f7fffff;
            x28 = 0xaaaaaaaaaaaaaaab;
            do {
                *(uint8_t*)((char*)((x8 + x21)) + 0x61) = ((int32_t)x24);
                x0 = (int64_t)((x8 + x21));
                if ((x25 - x8) != x21) {
                    auto call_17_1 = sub_8ca0c4(x0, x20);
                    x0 = (int64_t)(call_17_1);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                }
                x9 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x20));
                x10 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x28));
                x20 = (int64_t)((x8 + x21));
                if (x9 == (x10 << 6)) {
                    if (x9 < 0) goto loc_8c499c;
                    if ((uint64_t)(x9) <= (uint64_t)(x26)) {
                        auto v21_1 = (((uint64_t)((x10 << 7)) < (uint64_t)(((x9 + 64) & 0xffffffffffffffc0))) ? ((x9 + 64) & 0xffffffffffffffc0) : (x10 << 7));
                    } else {
                    }
                    auto call_23_1 = sub_5b25a8();
                    x0 = (int64_t)(call_23_1);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                    x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
                }
                *(int64_t*)((char*)(x20) + 0x20) = (x9 + 1);
                auto v24_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x18)) + (((uint64_t)(x9) >> 3) & 0x1ffffffffffffff8)) & (~(x24 << ((x9 & 63) & 63))));
                *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x18)) + (((uint64_t)(x9) >> 3) & 0x1ffffffffffffff8)) = v24_1;
                x9 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x50));
                x10 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x58));
                x20 = (int64_t)((x8 + x21));
                if (x9 == (x10 << 6)) {
                    if (x9 < 0) goto loc_8c49a8;
                    if ((uint64_t)(x9) <= (uint64_t)(x26)) {
                        auto v27_1 = (((uint64_t)((x10 << 7)) < (uint64_t)(((x9 + 64) & 0xffffffffffffffc0))) ? ((x9 + 64) & 0xffffffffffffffc0) : (x10 << 7));
                    } else {
                    }
                    auto call_29_1 = sub_5b25a8();
                    x0 = (int64_t)(call_29_1);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                    x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x50));
                }
                *(int64_t*)((char*)(x20) + 0x50) = (x9 + 1);
                auto v30_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x48)) + (((uint64_t)(x9) >> 3) & 0x1ffffffffffffff8)) & (~(x24 << ((x9 & 63) & 63))));
                *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x48)) + (((uint64_t)(x9) >> 3) & 0x1ffffffffffffff8)) = v30_1;
                local_c = (int64_t)(((int32_t)x27));
                x9 = (int64_t)((x8 + x21));
                x10 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x38));
                if ((uint64_t)(*(int64_t*)((char*)(x9) + 0x38)) < (uint64_t)(*(int64_t*)((char*)(x9) + 0x40))) {
                    *(int32_t*)(x10) = ((int32_t)x27);
                    *(int64_t*)((char*)(x9) + 0x38) = (x10 + 0x4);
                } else {
                    auto call_32_1 = sub_64bcf8((x9 + 48), &local_c);
                    x0 = (int64_t)(call_32_1);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                }
                *(uint8_t*)((char*)((x8 + x21)) + 0x62) = 0;
                x21 = (int64_t)((x21 + 104));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)((((int64_t)((x2 - x20)) >> 3) * x28)) > (uint64_t)(x22));
        }
        if (x20 == 0) goto loc_8c46c4;
        if (x2 != x20) {
            x21 = (int64_t)(x2);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x2) - 0x8));
                }
                x2 = (int64_t)(x21);
            } while (x20 != x2);
            x0 = (int64_t)(local_10);
            goto loc_8c498c;
        }
        x0 = (int64_t)(x20);
        loc_8c498c:
        auto call_42_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_42_1);
        goto loc_8c46c4;
        loc_8c499c:
        throw_length_error_0x5ac8b8(((x8 + x21) + 24));
        loc_8c49a8:
        throw_length_error_0x5ac8b8(((x8 + x21) + 72));
        // 0x8c4650..0x8c4a20: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 61 basic blocks (5 unwind)
    }

    // helper @ 0x8c9d90 (604 bytes, 151 instructions, role=helper_d7, classCallers=20)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c9d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x4ec4ec4ec4ec4ec5);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x4ec4ec4ec4ec4ec5;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x0 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 3) * prev_x10_1));
            x25 = 0x276276276276276;
            if ((uint64_t)(x10) > (uint64_t)(x25)) goto loc_8c9fe4;
            x9 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0x4ec4ec4ec4ec4ec5));
            if ((uint64_t)(x9) >= (uint64_t)(0x13b13b13b13b13b)) goto loc_8c9e94;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x23 = (int64_t)((sp + 24));
            x25 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x10)) ? x10 : (x9 << 1)));
            if (x25 != 0) goto loc_8c9ea0;
            x0 = 0;
            goto loc_8c9eac;
        }
        do {
            memset@plt(x0, 0, 100);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 104);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 104));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_8c9fb4:
        return x0;
        loc_8c9e94:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        x23 = (int64_t)((sp + 24));
        loc_8c9ea0:
        auto call_8_1 = operator_new@plt((x25 * 104));
        x0 = (int64_t)(call_8_1);
        loc_8c9eac:
        local_0 = (int64_t)(x0);
        local_8 = (int64_t)((x0 + (x21 * 104)));
        int64_t prev_x21_9 = x21;
        x21 = (int64_t)((x0 + (x21 * 104)));
        x24 = (int64_t)((x0 + (prev_x21_9 * 104)));
        x25 = (int64_t)(((x0 + (prev_x21_9 * 104)) + (arg1 * 104)));
        do {
            memset@plt(x21, 0, 100);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((x21 + 104));
        } while (x20 != 0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x9 != x8) {
            do {
                *(int64_t*)((char*)(x24) - 0x60) = 0;
                *(int64_t*)((char*)(x24) - 0x58) = 0;
                *(int64_t*)((char*)(x24) - 0x68) = 0;
                *(__int128*)((char*)(x24) - 0x68) = *(__int128*)((x9 - 0x68));
                *(int64_t*)((char*)(x24) - 0x58) = *(int64_t*)((char*)((x9 - 0x68)) + 0x10);
                *(int64_t*)((char*)((x9 - 0x68)) + 0x8) = 0;
                *(int64_t*)((char*)((x9 - 0x68)) + 0x10) = 0;
                *(int64_t*)((x9 - 0x68)) = 0;
                *(__int128*)((char*)(x24) - 0x50) = *(__int128*)((char*)((x9 - 0x68)) + 0x18);
                *(int64_t*)((char*)(x24) - 0x40) = *(int64_t*)((char*)((x9 - 0x68)) + 0x28);
                *(int64_t*)((char*)((x9 - 0x68)) + 0x20) = 0;
                *(int64_t*)((char*)((x9 - 0x68)) + 0x28) = 0;
                *(int64_t*)((char*)((x9 - 0x68)) + 0x18) = 0;
                *(int64_t*)((char*)(x24) - 0x30) = 0;
                *(int64_t*)((char*)(x24) - 0x28) = 0;
                *(int64_t*)((char*)(x24) - 0x38) = 0;
                *(__int128*)((char*)(x24) - 0x38) = *(__int128*)((char*)((x9 - 0x68)) + 0x30);
                *(int64_t*)((char*)(x24) - 0x28) = *(int64_t*)((char*)((x9 - 0x68)) + 0x40);
                *(int64_t*)((char*)((x9 - 0x68)) + 0x38) = 0;
                *(int64_t*)((char*)((x9 - 0x68)) + 0x40) = 0;
                *(int64_t*)((char*)((x9 - 0x68)) + 0x30) = 0;
                *(__int128*)((char*)(x24) - 0x20) = *(__int128*)((char*)((x9 - 0x68)) + 0x48);
                *(int64_t*)((char*)(x24) - 0x10) = *(int64_t*)((char*)((x9 - 0x68)) + 0x58);
                *(int64_t*)((char*)((x9 - 0x68)) + 0x50) = 0;
                *(int64_t*)((char*)((x9 - 0x68)) + 0x58) = 0;
                *(int64_t*)((char*)((x9 - 0x68)) + 0x48) = 0;
                *(int32_t*)((char*)(x24) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x9 - 0x68)) + 0x60)));
                x9 = (int64_t)((x9 - 0x68));
                x24 = (int64_t)((local_8 - 104));
            } while (x8 != x9);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_8c9f90;
        }
        loc_8c9f90:
        *(int64_t*)(arg0) = x24;
        *(int64_t*)((char*)(arg0) + 0x8) = x25;
        local_8 = (int64_t)(x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x23);
        *(int64_t*)(x23) = *(int64_t*)((char*)(arg0) + 0x10);
        local_0 = (int64_t)(x8);
        auto call_15_1 = sub_8c9fec(sp);
        x0 = (int64_t)(call_15_1);
        goto loc_8c9fb4;
        loc_8c9fe4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8c9d90..0x8c9fec: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x8c9fec (216 bytes, 54 instructions, role=helper_d8, classCallers=20)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c9fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_8ca014: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x20) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 - 104);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
            x22 = (int64_t)((x21 - 104));
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
            if (x0 != 0) {
                *(int64_t*)((char*)(x21) - 0x30) = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x50));
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x23 = (int64_t)(*(int64_t*)(x22));
            if (x23 == 0) goto loc_8ca014;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x60));
            if (x8 != x23) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x23 != x8);
                x0 = (int64_t)(*(int64_t*)(x22));
                goto loc_8ca00c;
            }
            x0 = (int64_t)(x23);
            goto loc_8ca00c;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_8ca00c: // loop header
        *(int64_t*)((char*)(x21) - 0x60) = x23;
        operator_delete@plt(x0);
        goto loc_8ca014;
        // 0x8c9fec..0x8ca0c4: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x8ca0c4 (604 bytes, 151 instructions, role=helper_d6, classCallers=20)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ca0c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x22 == 0) goto loc_8ca258;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x22) goto loc_8ca240;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x22 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_8ca244;
        }
        auto v8_1 = (((uint64_t)(x23) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x24 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v8_1);
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9));
        if (x25 != arg1) {
            do {
                if (x21 != x22) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                    auto call_10_2 = sub_5ba964(x22, (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? (x21 + 4) : *(int64_t*)((char*)(x21) + 0x10)), v10_1);
                    x0 = (int64_t)(call_10_2);
                }
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 24));
            } while (x25 != x21);
        }
        if ((uint64_t)(x23) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_8ca300:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)((char*)(x0) + 0x8) = 0;
                *(int64_t*)((char*)(x0) + 0x10) = 0;
                *(int64_t*)(x0) = 0;
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
                    *(__int128*)(x0) = *(__int128*)(x24);
                } else {
                    sub_5b5b84(x0, *(int64_t*)((char*)(x24) + 0x10), *(int64_t*)((char*)(x24) + 0x8));
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x24 = (int64_t)((x24 + 24));
            } while (arg2 != x24);
            goto loc_8ca300;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x22) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_23_1);
                }
                x8 = (int64_t)(x20);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_8ca300;
        loc_8ca240:
        x0 = (int64_t)(x22);
        loc_8ca244:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_8ca258:
        x9 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x23) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x23)) ? x23 : (x8 << 1)));
            }
            auto call_31_1 = operator_new@plt(((x9 + (x9 << 1)) << 3));
            *(int64_t*)(arg0) = call_31_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_31_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_31_1 + ((x9 + (x9 << 1)) << 3));
            x0 = (int64_t)(call_31_1);
            if (arg1 != arg2) {
                do {
                    *(int64_t*)((char*)(x0) + 0x8) = 0;
                    *(int64_t*)((char*)(x0) + 0x10) = 0;
                    *(int64_t*)(x0) = 0;
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                        *(__int128*)(x0) = *(__int128*)(x21);
                    } else {
                        sub_5b5b84(x0, *(int64_t*)((char*)(x21) + 0x10), *(int64_t*)((char*)(x21) + 0x8));
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (arg2 != x21);
            }
            goto loc_8ca300;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x8ca0c4..0x8ca320: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // helper @ 0x93f998 (224 bytes, 56 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93f998(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xbdb))) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xbe0));
            if (((int32_t)(x8)) == 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_3_1 = operator_new@plt(72);
                    memset@plt(call_3_1, 0, 72);
                    *(int64_t*)(call_3_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_3_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_3_1;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
                    auto call_3_3 = operator_new@plt(16);
                    *(int32_t*)(call_3_3) = 0;
                    *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
                    *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                auto call_4_1 = sub_a38d18(x8, "Pause_Master_Audio_Bus", 0);
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xbe0));
            }
            *(int32_t*)((char*)(arg0) + 0xbe0) = ((int32_t)((((int32_t)x8) + 1)));
        }
        return x0;
        // 0x93f998..0x93fa78: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x94341c (212 bytes, 53 instructions, role=helper_d1, classCallers=31)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_94341c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0;
        std::string sso_0 = "CoinQuickStore";
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg3) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg3) + 0x8);
        auto call_0_1 = sub_942bd8(arg0, 1, sp, arg1, (((int32_t)(arg2)) & 1), &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x94341c..0x9434f0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x9478ec (288 bytes, 72 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9478ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(((int32_t)(arg1)));
        if (*(int64_t*)((char*)(arg0) + 0xb50) == 0) {
            auto call_1_1 = operator_new@plt(624);
            sub_12d3cf8(call_1_1, (((int32_t)x24) & 1), (((int32_t)x23) & 1), ((int32_t)x22), ((int32_t)x21));
            *(int64_t*)((char*)(arg0) + 0xb50) = call_1_1;
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_11(call_1_1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(call_1_1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf0));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf8));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb98));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0x9b8));
            sub_1555b3c(*(int64_t*)((char*)(arg0) + 0x380), call_1_1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_19(call_1_1);
        }
        return arg0->vfunc_115();
        // 0x9478ec..0x947a0c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x947a0c (100 bytes, 25 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_947a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((char*)(arg0) + 0xb50) = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb50));
        if (*(int64_t*)((char*)(x0) + 0xb50) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_12(x19);
            sub_1555bc4(*(int64_t*)((char*)(arg0) + 0x380), x19);
            return arg0->vfunc_41(x19);
        }
        return x0;
        // 0x947a0c..0x947a70: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x947bec (20 bytes, 5 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_947bec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_135ba10(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xbd0));
        // 0x947bec..0x947c00: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x947c00 (20 bytes, 5 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_947c00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_135ba24(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xbd0));
        // 0x947c00..0x947c14: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x95c740 (520 bytes, 130 instructions, role=helper_d5, classCallers=29)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_95c740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_95c8b4;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_95c7ec;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_95c7ec:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_95c7f8: // loop header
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
                goto loc_95c854;
            }
            x24 = (int64_t)(x23);
            loc_95c854:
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
        loc_95c8b4:
        x19 = 0;
        goto loc_95c7f8;
        // 0x95c740..0x95c948: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x9f560c (520 bytes, 130 instructions, role=helper_d2, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f560c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((arg2 - arg1)) >> 4));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int64_t)((x20 - x21)) >> 4)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 4))) {
            if (x24 == 0) goto loc_9f5748;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x24) goto loc_9f5730;
            do {
                RtWeakPtr_Reset_0x14d9154((x8 - 8));
                x8 = (int64_t)((x8 - 16));
            } while (x24 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9f5734;
        }
        auto v5_1 = (((uint64_t)(x23) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 4))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        x22 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)));
        x25 = (int64_t)(v5_1);
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 4));
        if (x25 != arg1) {
            do {
                *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x21)));
                auto call_6_1 = RtWeakPtr_CopyAssign_0x14d920c((x24 + 8), (x21 + 8));
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 + 0x10));
                x24 = (int64_t)((x24 + 0x10));
            } while (x21 != x25);
        }
        if ((uint64_t)(x23) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_9f57dc:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int32_t*)(x21) = ((int32_t)(*(int32_t*)(x22)));
                RtWeakPtr_InitNull_0x14d90dc((x21 + 0x8));
                auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 + 0x8), (x22 + 0x8));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                x0 = (int64_t)(call_10_2);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                x22 = (int64_t)(((x22 + 0x8) + 8));
            } while (x22 != arg2);
            goto loc_9f57dc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x24) {
            do {
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x8 - 8));
                x0 = (int64_t)(call_13_1);
                x8 = (int64_t)((x8 - 16));
            } while (x24 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        goto loc_9f57dc;
        loc_9f5730:
        x0 = (int64_t)(x24);
        loc_9f5734:
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_9f5748:
        if (((uint64_t)(x23) >> 60) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_9f5780;
            x8 = (int64_t)(((int64_t)(x8) >> 3));
            if ((uint64_t)(x8) < (uint64_t)(x23)) goto loc_9f5784;
            x23 = (int64_t)(x8);
            if (((uint64_t)(x23) >> 60) == 0) goto loc_9f5784;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_9f5780:
        x23 = 0xfffffffffffffff;
        loc_9f5784:
        auto call_23_1 = operator_new@plt((x23 << 4));
        *(int64_t*)(arg0) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_23_1 + (x23 << 4));
        x0 = (int64_t)(call_23_1);
        x22 = (int64_t)(call_23_1);
        if (arg1 != arg2) {
            do {
                *(int32_t*)(x22) = ((int32_t)(*(int32_t*)(x21)));
                RtWeakPtr_InitNull_0x14d90dc((x22 + 0x8));
                auto call_24_2 = RtWeakPtr_CopyAssign_0x14d920c((x22 + 0x8), (x21 + 0x8));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                x0 = (int64_t)(call_24_2);
                x21 = (int64_t)(((x21 + 0x8) + 8));
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
            } while (x21 != arg2);
        }
        goto loc_9f57dc;
        // 0x9f560c..0x9f5814: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xa2b2d8 (168 bytes, 42 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b2d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        sub_8b6794(sret_x8, (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? (arg0 + 4) : *(int64_t*)((char*)(arg0) + 0x10)), v0_2, (v0_1 + v0_2));
        auto call_0_4 = sub_5b7308(sret_x8, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v0_1);
        return call_0_4;
        // 0xa2b2d8..0xa2b380: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xa3cc60 (468 bytes, 117 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3cc60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_34 = 0, local_8 = 0;
        local_0 = (int64_t)(arg5);
        local_8 = (int64_t)(arg4);
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(((int32_t)(arg3)));
        x26 = 0xaaaaaaaaaaaaaaab;
        s8 = (float)(((float)((int32_t)(((int32_t)(arg2))))));
        loc_a3ccc0:
        *(int64_t*)((char*)(arg6) + 0x8) = *(int64_t*)(arg6);
        x8 = (int64_t)(*(int64_t*)(arg1));
        if (*(int64_t*)((char*)(arg1) + 0x8) == x8) {
            x27 = 0;
            x28 = 0;
            if (0 > ((int32_t)x23)) goto loc_a3cdc0;
            goto loc_a3cdcc;
        }
        x20 = 0;
        x21 = 0;
        x27 = 0;
        x28 = 0;
        do {
            local_30 = 0;
            local_20 = 0;
            local_10 = 0;
            x8 = (int64_t)((x8 + x20));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(x8);
            } else {
                sub_5b5b84(&local_10, *(int64_t*)((char*)(x8) + 0x10), *(int64_t*)((char*)(x8) + 0x8));
            }
            sub_16b5010(x19, &local_10, &local_34, &local_30, d8);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            local_30 = (int64_t)(((int32_t)((((int32_t)(local_30)) + 1))));
            x8 = (int64_t)((((int32_t)(local_30)) + 1));
            x9 = (int64_t)(*(int64_t*)((char*)(arg6) + 0x8));
            if (x9 != *(int64_t*)((char*)(arg6) + 0x10)) {
                *(int32_t*)(x9) = ((int32_t)x8);
                *(int64_t*)((char*)(arg6) + 0x8) = (x9 + 0x4);
            } else {
                sub_5ff174(arg6, &local_30);
            }
            x8 = (int64_t)(*(int64_t*)(arg1));
            x20 = (int64_t)((x20 + 24));
            x21 = (int64_t)((x21 + 1));
            x27 = (int64_t)(((((int32_t)x27) < ((int32_t)(local_34))) ? ((int32_t)(local_34)) : ((int32_t)x27)));
            x28 = (int64_t)((((int32_t)(local_30)) + ((int32_t)x28)));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3) * x26)) > (uint64_t)(x21));
        if (((int32_t)x28) > ((int32_t)x23)) {
            loc_a3cdc0:
            auto call_16_1 = sub_16b5344(x19);
            if (call_16_1 != 0) goto loc_a3ccb4;
        }
        loc_a3cdcc:
        *(int32_t*)(local_0) = ((int32_t)x28);
        *(int32_t*)(local_8) = ((int32_t)x27);
        return x19;
        loc_a3ccb4: // loop header
        auto call_1_1 = sub_16b5344(x19);
        x19 = (int64_t)(call_1_1);
        goto loc_a3ccc0;
        // 0xa3cc60..0xa3ce34: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0xa52efc (188 bytes, 47 instructions, role=helper_d6, classCallers=26)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a52efc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 56), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_a52f6c;
            }
        }
        x19 = 0;
        loc_a52f6c:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0xa52efc..0xa52fb8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xa9f568 (392 bytes, 98 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9f568(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x708))) != -1) {
            loc_a9f58c: // loop header
            x0 = 0;
            loc_a9f590: // loop header
            return x0;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
        if (x20 != 0) {
            auto v4_1 = (((int64_t)((*(int64_t*)((char*)(x20) + 0x268) - *(int64_t*)((char*)(x20) + 0x260))) >> 4) * 0xaaaaaaaaaaaaaaab);
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x260));
            x8 = (int64_t)(v4_1);
            if (((int32_t)(x8)) >= 1) {
                auto vcall_5_1 = x0->vfunc_5();
                x21 = (int64_t)(((int32_t)(vcall_5_1)));
                x22 = (int64_t)(((x8 & 0xffffffff) - 1));
                if (x22 != 0) {
                    x23 = 88;
                    do {
                        auto vcall_7_1 = ((RtObject*)(((*(int64_t*)((char*)(x20) + 0x260) + x23) - 0x28)))->vfunc_76();
                        x21 = (int64_t)((((int32_t)x21) | ((int32_t)(vcall_7_1))));
                        x22 = (int64_t)((x22 - 1));
                        x23 = (int64_t)((x23 + 48));
                    } while (x22 != 0);
                }
                if ((((int32_t)x21) & 1) != 0) goto loc_a9f58c;
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
            }
            auto call_10_1 = sub_a52efc(x20);
            if (((int32_t)(*(uint8_t*)((char*)(call_10_1) + 0x2c3))) != 0) goto loc_a9f58c;
        }
        auto call_11_1 = sub_11f9284(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0));
        if (((call_11_1) & 1) != 0) goto loc_a9f58c;
        auto call_12_1 = DynamicTutorialBase_getRtClass_0x9a17d4();
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xe0));
        x20 = (int64_t)(call_12_1);
        if (((int32_t)(x8)) != 13) {
            x21 = (int64_t)((arg0 + 1208));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4b0));
            loc_a9f660: // loop header
            if (x22 != x21) {
                auto vcall_16_1 = ((RtObject*)(*(int64_t*)((char*)(x22) + 0x20)))->vfunc_7(x20);
                if (((vcall_16_1) & 1) == 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_18 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x22 = (int64_t)(prev_x8_18);
                        } while (x22 != 0);
                        goto loc_a9f660;
                    }
                    x8 = (int64_t)((x22 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) == x22) goto loc_a9f65c;
                    do {
                        bool cond_21 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_21 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_21) + 0x10)));
                    } while (cond_21);
                    goto loc_a9f660;
                }
                if (*(int64_t*)((char*)(x22) + 0x28) != 0) goto loc_a9f58c;
            }
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xe0));
            if (((int32_t)(x8)) == 5) {
                x0 = 1;
                goto loc_a9f590;
            }
        }
        x0 = (int64_t)((((int32_t)x8) == 7));
        goto loc_a9f590;
        loc_a9f65c: // loop header
        x22 = (int64_t)(x9);
        goto loc_a9f660;
        // 0xa9f568..0xa9f6f0: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0xaa3184 (384 bytes, 96 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa3184(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(((int32_t)(arg0)));
        if (((x20) & 1) == 0) {
            x19 = 0;
            if ((((int32_t)x20) & (1ULL << 1)) != 0) goto loc_aa31f0;
            goto loc_aa3204;
        }
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_5_1 = sub_111b214(x19);
        x19 = (int64_t)(call_5_1);
        if ((((int32_t)x20) & (1ULL << 1)) != 0) {
            loc_aa31f0:
            x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9f8))) + ((int32_t)x19)));
        }
        loc_aa3204:
        if ((((int32_t)x20) & (1ULL << 2)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_10_1 = x0->vfunc_3();
            if (vcall_10_1 != 0) {
                auto call_11_1 = sub_123e68c();
                x19 = (int64_t)((((int32_t)(call_11_1)) + ((int32_t)x19)));
            }
        }
        if ((((int32_t)x20) & (1ULL << 3)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x9 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 0xe8)));
            x10 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 0xe8));
            if ((((int32_t)(*(uint8_t*)((x8 + 0xe8)))) & 1) == 0) {
            } else {
            }
            auto call_16_1 = crc32@plt(0);
            x19 = (int64_t)((((int32_t)x19) + ((int32_t)(call_16_1))));
        }
        if ((((int32_t)x20) & (1ULL << 4)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_20_1 = x0->vfunc_3();
            x0 = (int64_t)(vcall_20_1);
            if (x0 != 0) {
                auto call_21_1 = sub_1241534(x0, (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 232));
                x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)(call_21_1)) & 1)))));
            }
        }
        return ((int32_t)x19);
        // 0xaa3184..0xaa3304: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xaa35e4 (548 bytes, 137 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa35e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_11beef0(x19, 72, /* sret_x8= */ &local_18);
        x19 = 0;
        loc_aa3698: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                auto call_9_1 = CollectableSun_getRtClass_0x75a52c();
                auto vcall_9_2 = x20->vfunc_4(call_9_1);
                if (((vcall_9_2) & 1) != 0) {
                    auto call_10_1 = sub_64f97c(x20);
                    if (((call_10_1) & 1) != 0) {
                        auto call_11_1 = sub_64f98c(x20);
                        if (((call_11_1) & 1) == 0) {
                            auto call_12_1 = sub_75a96c(x20);
                            x19 = (int64_t)((((int32_t)(call_12_1)) + ((int32_t)x19)));
                        }
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_aa3698;
        }
        sub_14ea1fc(&local_18);
        return ((int32_t)x19);
        // 0xaa35e4..0xaa3808: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (5 unwind)
    }

    // helper @ 0xaa390c (176 bytes, 44 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa390c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))))) > ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2e6)))) ? ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2e6))) : ((int32_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))))));
        *(uint8_t*)((char*)(arg0) + 0x140) = ((int32_t)(v0_1));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6b0);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(v0_1);
        x21 = (int64_t)(*(int64_t*)(vcall_0_2));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(((int32_t)x20));
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0xaa390c..0xaa39bc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xaa4070 (216 bytes, 54 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa4070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1405178(*(uint16_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x410)) + 0x2c));
        auto v0_2 = ((((int32_t)(((int32_t)(call_0_1)))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x184))) + ((int32_t)(((int32_t)(arg1)))))))) ? ((int32_t)(((int32_t)(call_0_1)))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x184))) + ((int32_t)(((int32_t)(arg1))))))));
        *(int32_t*)((char*)(arg0) + 0x184) = ((int32_t)(v0_2));
        auto call_0_3 = sub_aa35e4();
        auto v0_4 = ((((int32_t)(((int32_t)(call_0_1)))) < ((int32_t)((((int32_t)(v0_2)) + ((int32_t)(call_0_3)))))) ? ((int32_t)(((int32_t)(call_0_1)))) : ((int32_t)((((int32_t)(v0_2)) + ((int32_t)(call_0_3))))));
        auto vcall_0_5 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6c4);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_5);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(v0_4);
        x21 = (int64_t)(*(int64_t*)(vcall_0_5));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_5) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(((int32_t)x20));
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0xaa4070..0xaa4148: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xab20d8 (16 bytes, 4 instructions, role=helper_d5, classCallers=19)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab20d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x304)))) >> 31))) ^ 1);
        // 0xab20d8..0xab20e8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab539c (64 bytes, 16 instructions, role=helper_d8, classCallers=20)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab539c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = ChallengeModule_getRtClass_0x788584();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x0 = (int64_t)(call_0_3);
        if (x0 != 0) {
            x0 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x18))) != 0));
        }
        return x0;
        // 0xab539c..0xab53dc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc23940 (144 bytes, 36 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c23940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            if (x8 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 16));
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                goto loc_c2398c;
            }
            x0 = (int64_t)(x20);
            loc_c2398c:
            *(int64_t*)((char*)(arg0) + 0x58) = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x30) = x0;
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0xc23940..0xc239d0: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc67930 (4 bytes, 1 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c67930(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc67930..0xc67934: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc68f90 (500 bytes, 125 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c68f90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1c = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0x9c) = 1;
        x0 = (int64_t)((arg0 + 176));
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg4);
        if (x0 != x3) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x3)) >> 1) : *(int64_t*)((char*)(x3) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x3))) & 1) != 0) ? *(int64_t*)((char*)(x3) + 0x10) : (x3 + 1)), v1_1);
            x2 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x98));
        }
        local_18 = 0x43280000;
        *(float*)(&local_1c) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + 22.0f);
        arg0->vfunc_13(&local_18, (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + 22.0f), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))));
        *(uint8_t*)((char*)(arg0) + 0xc8) = 0;
        *(int32_t*)((char*)(arg0) + 0xd0) = 0xbf800000;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x21 = (int64_t)((*(int64_t*)((char*)(arg4) + 0x8) - *(int64_t*)(arg4)));
        x22 = (int64_t)(*(int64_t*)(arg4));
        if (x21 != 0) {
            x25 = (int64_t)(((int64_t)(x21) >> 2));
            if (((uint64_t)(x25) >> 62) != 0) goto loc_c69158;
            auto call_4_1 = operator_new@plt(x21);
            local_10 = (int64_t)((call_4_1 + (x25 << 2)));
            x23 = (int64_t)(call_4_1);
            if (x21 >= 1) {
                memcpy@plt(x23, x22, x21);
                local_8 = (int64_t)((x23 + x21));
            }
        }
        sub_c69218(arg0, arg1, sp);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        auto vcall_8_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc67930);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_8_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_8_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_8_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_9_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_9_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_12_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_c69158:
        throw_length_error_0x5ac8b8(sp);
        // 0xc68f90..0xc69184: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xc69218 (1192 bytes, 298 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c69218(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 160));
        x19 = (int64_t)((arg0 + 160));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x22 != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_8aeb28(x22);
                sub_14d90e4(&local_18, 0);
                sub_14d91c8(x19, &local_18);
                RtWeakPtr_Reset_0x14d9154(&local_18);
            }
        }
        auto call_11_1 = PopAnimRig_getRtClass_0x9d8dac();
        auto call_11_2 = sub_9da144(arg1, call_11_1);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, (call_11_2 + 8));
        sub_14d90fc(&local_18, &local_30);
        sub_14d91c8(x19, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        local_18 = 0;
        local_18 = 8;
        local_28 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x20 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2)));
        x22 = (int64_t)(*(int64_t*)(arg2));
        x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x68));
        if (x20 != 0) {
            x26 = (int64_t)(((int64_t)(x20) >> 2));
            if (((uint64_t)(x26) >> 62) != 0) goto loc_c69618;
            auto call_17_1 = operator_new@plt(x20);
            local_10 = (int64_t)((call_17_1 + (x26 << 2)));
            x23 = (int64_t)(call_17_1);
            if (x20 >= 1) {
                memcpy@plt(x23, x22, x20);
                local_8 = (int64_t)((x23 + x20));
            }
        }
        ((auto(*)(...))(x25))(x21, &local_18, 1, ((x20 == 0) ? 2 : 4), sp);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_27_2 = sub_14ceebc();
        auto v27_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_27_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v27_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_27_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v27_5 = *(int64_t*)((char*)(call_27_2) + (((*(int64_t*)((char*)(call_27_2) + 0x1380) + 1) - (((uint64_t)(v27_3) >> 1) * 624)) << 3));
        auto v27_6 = *(int64_t*)((char*)(call_27_2) + (((*(int64_t*)((char*)(call_27_2) + 0x1380) + 397) - (((uint64_t)(v27_4) >> 1) * 624)) << 3));
        auto v27_7 = ((v27_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_27_2) + (*(int64_t*)((char*)(call_27_2) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_27_2) + (*(int64_t*)((char*)(call_27_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v27_5)) & 1)))) & 0x9908b0df) ^ v27_6) ^ ((uint64_t)(v27_7) >> 1));
        auto v27_8 = (((uint64_t)(*(int64_t*)((char*)(call_27_2) + (*(int64_t*)((char*)(call_27_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v27_9 = (0x9d2c5680 & ((v27_8 ^ *(int64_t*)((char*)(call_27_2) + (*(int64_t*)((char*)(call_27_2) + 0x1380) << 3))) << 7));
        auto v27_10 = (0xefc60000 & ((v27_9 ^ (v27_8 ^ *(int64_t*)((char*)(call_27_2) + (*(int64_t*)((char*)(call_27_2) + 0x1380) << 3)))) << 15));
        auto v27_11 = (v27_10 ^ (v27_9 ^ (v27_8 ^ *(int64_t*)((char*)(call_27_2) + (*(int64_t*)((char*)(call_27_2) + 0x1380) << 3)))));
        float fv27_12 = ((((((float)((uint64_t)((v27_11 ^ ((uint64_t)(v27_11) >> 18))))) * 2.3283064e-10f) * 20.0f) + 0.0f) + -10.0f);
        *(int64_t*)((char*)(call_27_2) + 0x1380) = ((*(int64_t*)((char*)(call_27_2) + 0x1380) + 1) - (((uint64_t)(v27_3) >> 1) * 624));
        auto vcall_27_13 = x19->vfunc_14(((fv27_12 / 100.0f) + 1.0f), 1.0f, -10.0f);
        x0 = (int64_t)(vcall_27_13);
        return x0;
        loc_c69618:
        throw_length_error_0x5ac8b8(sp);
        // 0xc69218..0xc696c0: 298 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 47 basic blocks (8 unwind)
    }

    // helper @ 0xc6d55c (112 bytes, 28 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6d55c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c6d5cc(arg0);
        if (((call_0_1) & 1) != 0) {
            x0 = 0;
        } else {
            auto call_2_1 = sub_c6cd8c(arg0, -1, -1, 0);
            if (*(int64_t*)((char*)(call_2_1) + 0x168) != *(int64_t*)((char*)(call_2_1) + 0x160)) goto loc_c6d5b0;
            x0 = 1;
        }
        return x0;
        loc_c6d5b0:
        return arg0->vfunc_17(arg1);
        // 0xc6d55c..0xc6d5cc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xc6d86c (92 bytes, 23 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6d86c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x70))) != 0) {
            x8 = (int64_t)(*(uint8_t*)((x0 + 0x98)));
            x19 = (int64_t)((x0 + 0x98));
            if (((x8) & 1) != 0) goto loc_c6d8b0;
            if (((uint64_t)(x8) >> 1) == 0) goto loc_c6d8b8;
            loc_c6d894: // loop header
            auto call_3_1 = sub_14291c4();
            return sub_d94a3c(call_3_1, x19);
        }
        x0 = 0;
        loc_c6d8bc:
        return x0;
        loc_c6d8b0:
        if (*(int64_t*)((char*)(x0) + 0xa0) != 0) goto loc_c6d894;
        loc_c6d8b8:
        x0 = 1;
        goto loc_c6d8bc;
        // 0xc6d86c..0xc6d8c8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xd20810 (504 bytes, 126 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d20810(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_DangerRoomDialogContents;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(__int128*)((arg0 + 0xd8)) = 0.0;
        *(__int128*)((char*)(arg0) + 0xc0) = 0.0;
        *(__int128*)((char*)(arg0) + 0xf8) = 0.0;
        *(__int128*)((char*)(arg0) + 0xe8) = 0.0;
        *(__int128*)((char*)(arg0) + 0x120) = 0.0;
        *(__int128*)((char*)(arg0) + 0x130) = 0.0;
        *(__int128*)((char*)(arg0) + 0x110) = 0.0;
        *(__int128*)((arg0 + 360)) = 0.0;
        *(__int128*)((arg0 + 344)) = 0.0;
        *(__int128*)((arg0 + 328)) = 0.0;
        *(int32_t*)((char*)(arg0) + 0xd0) = -1;
        sub_5ba964((arg0 + 0xd8), g_data_0x1c48058, 0);
        sub_5ba964((arg0 + 240), g_data_0x1c48058, 0);
        *(int32_t*)((char*)(arg0) + 0x108) = -1;
        *(uint8_t*)((char*)(arg0) + 0x10c) = 0;
        sub_5ba964((arg0 + 272), g_data_0x1c48058, 0);
        sub_5ba964((arg0 + 296), g_data_0x1c48058, 0);
        *(int32_t*)((char*)(arg0) + 0x140) = -1;
        *(int32_t*)((char*)(arg0) + 0x178) = 0;
        sub_5ba964((arg0 + 328), g_data_0x1c48058, 0);
        auto call_0_7 = sub_5ba964((arg0 + 352), g_data_0x1c48058, 0);
        *(int64_t*)((char*)(arg0) + 0x180) = arg1;
        *(int64_t*)((char*)(arg0) + 0x188) = arg2;
        return call_0_7;
        // 0xd20810..0xd20a08: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xd216e8 (372 bytes, 93 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d216e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)((arg0 + 216));
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg4)));
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v1_1);
        }
        x20 = (int64_t)((arg0 + 240));
        if (x20 != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5ba964(x20, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)), v3_1);
        }
        auto call_4_1 = sub_6ee24c((arg0 + 184), arg3);
        *(int32_t*)((char*)(arg0) + 0xd0) = ((int32_t)x21);
        x0 = (int64_t)(call_4_1);
        if (((int32_t)x21) != -1) {
            sub_14d5980("%", ((int32_t)x21), /* sret_x8= */ &local_8);
            sub_14a4c04(x20, "{", &local_8, /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                *(int32_t*)((char*)(x20) + 0x4) = 0;
                *(uint8_t*)(x20) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x100)) = 0;
                *(int64_t*)((char*)(arg0) + 0xf8) = 0;
            }
            auto call_8_1 = sub_5b5f6c(x20, 0);
            *(int64_t*)((char*)(x20) + 0x10) = local_30;
            *(__int128*)(x20) = *(__int128*)(&local_20);
            local_20 = 0;
            local_30 = 0;
            x0 = (int64_t)(call_8_1);
            if (((local_8) & 1) != 0) {
                auto call_9_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_9_1);
            }
        }
        return x0;
        // 0xd216e8..0xd2185c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xd2185c (472 bytes, 118 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d2185c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)((arg0 + 272));
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)((((int32_t)(arg4)) & 1));
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v1_1);
        }
        x19 = (int64_t)((arg0 + 296));
        if (x19 != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5ba964(x19, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)), v3_1);
        }
        *(int32_t*)((char*)(arg0) + 0x108) = ((int32_t)x21);
        *(uint8_t*)((char*)(arg0) + 0x10c) = ((int32_t)x24);
        if (((int32_t)x21) >= 1) {
            sub_14d5980("%", ((int32_t)x21), /* sret_x8= */ &local_8);
            sub_14a4c04(x19, "{", &local_8, /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) goto loc_d21984;
            *(int32_t*)((char*)(x19) + 0x4) = 0;
            *(uint8_t*)(x19) = 0;
            goto loc_d21990;
        }
        local_8 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "-", 3);
        sub_14a4c04(x19, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
            *(int32_t*)((char*)(x19) + 0x4) = 0;
            *(uint8_t*)(x19) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x138)) = 0;
            *(int64_t*)((char*)(arg0) + 0x130) = 0;
        }
        auto call_12_1 = sub_5b5f6c(x19, 0);
        x0 = (int64_t)(call_12_1);
        loc_d219b8:
        *(int64_t*)((char*)(x19) + 0x10) = local_30;
        *(__int128*)(x19) = *(__int128*)(&local_20);
        local_20 = 0;
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        loc_d21984:
        *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x138)) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        loc_d21990:
        auto call_10_1 = sub_5b5f6c(x19, 0);
        x0 = (int64_t)(call_10_1);
        goto loc_d219b8;
        // 0xd2185c..0xd21a34: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0xd21a34 (416 bytes, 104 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d21a34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)(((int32_t)(arg1))));
        sub_14a2f54("[", /* sret_x8= */ &local_20);
        x20 = (int64_t)((arg0 + 328));
        x21 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) & 1) == 0) {
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x158)) = 0;
            *(int64_t*)((char*)(arg0) + 0x150) = 0;
        }
        sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_30;
        *(__int128*)(x20) = *(__int128*)(&local_20);
        sub_14d5980("%", ((int32_t)x21), /* sret_x8= */ &local_20);
        x21 = (int64_t)((arg0 + 352));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x160))) & 1) == 0) {
            *(int32_t*)((char*)(x21) + 0x4) = 0;
            *(uint8_t*)(x21) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x170)) = 0;
            *(int64_t*)((char*)(arg0) + 0x168) = 0;
        }
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_30;
        *(__int128*)(x21) = *(__int128*)(&local_20);
        auto call_6_2 = sub_78dc64(*(int64_t*)(0x25759e0));
        local_10 = 0;
        local_0 = 0;
        x21 = (int64_t)(call_6_2);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x20);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg0) + 0x158), *(int64_t*)((char*)(arg0) + 0x150));
        }
        auto call_9_1 = sub_16b5150(x21, sp);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_11_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)((-((int32_t)((((int32_t)(call_11_1)) + ((int32_t)x20)))))));
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0xd21a34..0xd21bd4: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xd21bd4 (140 bytes, 35 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d21bd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x180)))->vfunc_92();
        x0 = (int64_t)(vcall_0_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x140))) != -1) {
            auto call_1_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 34);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) >= 1) {
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x180)))->vfunc_52(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x180)) + 0x44), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x180)) + 0x48), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x180)) + 0x4c), (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x180)) + 0x50))) + ((int32_t)x0)));
                return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x180)))->vfunc_92();
            }
        }
        return x0;
        // 0xd21bd4..0xd21c60: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xd6b630 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6b630(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd6b630..0xd6b634: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd6b634 (20 bytes, 5 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6b634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(arg0))) - 2)))) < (uint64_t)(9));
        // 0xd6b634..0xd6b648: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd6b648 (708 bytes, 177 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6b648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_24 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)(arg0))) - 1));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(*(int32_t*)(arg0));
        x21 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x0))) - 1)))) <= (uint64_t)(13)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf18f8) + (x8 << 2)) + g_data_0x1bf18f8)))))) { // jump table @ 0x1bf18f8
                case 0: goto loc_d6b780;
                case 1: case 2: case 3: goto loc_d6b698;
                case 4: case 5: case 6: goto loc_d6b6b4;
                case 7: case 8: case 9: goto loc_d6b6d8;
                case 10: goto loc_d6b7d0;
                case 11: goto loc_d6b704;
                case 12: goto loc_d6b744;
                case 13: goto loc_d6b810;
                default: goto loc_d6b85c;
            }
            loc_d6b780:
            auto call_7_1 = sub_1182b6c();
            auto call_7_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_2, (arg0 + 8), /* sret_x8= */ &local_8);
            auto call_7_4 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x20 = (int64_t)(call_7_1);
            x22 = (int64_t)(call_7_2);
            if (((call_7_4) & 1) != 0) goto loc_d6b884;
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 == 0) goto loc_d6b884;
            auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
            x21 = (int64_t)(call_9_1);
            goto loc_d6b888;
        }
        loc_d6b85c: // loop header
        return x0;
        loc_d6b698:
        auto call_2_1 = sub_ce4d8c();
        auto call_2_2 = sub_aa4070(call_2_1, ((int32_t)((((int32_t)((((int32_t)x20) * 200))) - 200))));
        x0 = (int64_t)(call_2_2);
        goto loc_d6b85c;
        loc_d6b6b4:
        auto call_3_1 = sub_ce4d8c();
        auto call_3_2 = sub_ce4d8c();
        auto call_3_3 = sub_aa390c(call_3_1, (((int32_t)((((int32_t)x20) + ((int32_t)(*(uint8_t*)((char*)(call_3_2) + 0x140)))))) - 4));
        x0 = (int64_t)(call_3_3);
        goto loc_d6b85c;
        loc_d6b6d8:
        auto call_4_1 = sub_ce4d8c();
        auto call_4_2 = LawnMowerModule_getRtClass_0x13b78d4();
        auto call_4_3 = sub_a84a1c(*(int64_t*)((char*)(call_4_1) + 0x3e0), call_4_2);
        auto call_4_4 = sub_13b9780(call_4_3, (((int32_t)(*(int32_t*)(arg0))) - 7), 0);
        x0 = (int64_t)(call_4_4);
        goto loc_d6b85c;
        loc_d6b704:
        auto call_5_1 = sub_8bf6fc();
        std::string sso_8 = "powerupflickzombie";
        auto call_5_2 = sub_1243e68(call_5_1, &sso_8, 1);
        x0 = (int64_t)(call_5_2);
        loc_d6b84c:
        goto loc_d6b85c;
        loc_d6b744:
        auto call_6_1 = sub_8bf6fc();
        sso_8 = "powerupsnowball";
        auto call_6_2 = sub_1243e68(call_6_1, &sso_8, 1);
        x0 = (int64_t)(call_6_2);
        goto loc_d6b84c;
        loc_d6b7d0:
        auto call_10_1 = sub_8bf6fc();
        sso_8 = "powerupwizardfinger";
        auto call_10_2 = sub_1243e68(call_10_1, &sso_8, 1);
        x0 = (int64_t)(call_10_2);
        goto loc_d6b84c;
        loc_d6b810:
        auto call_11_1 = sub_8bf6fc();
        sso_8 = "powerupflamethrower";
        auto call_11_2 = sub_1243e68(call_11_1, &sso_8, 1);
        x0 = (int64_t)(call_11_2);
        goto loc_d6b84c;
        loc_d6b884:
        x21 = 0;
        loc_d6b888:
        RtWeakPtr_Reset_0x14d9154(&sso_8);
        auto call_17_2 = sub_1175f18(x20, (x21 + 8));
        local_24 = (int64_t)(((int32_t)(call_17_2)));
        x0 = (int64_t)(call_17_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg1) + 0x38))) {
            *(int32_t*)(x8) = ((int32_t)x0);
            *(int64_t*)((char*)(arg1) + 0x30) = (x8 + 0x4);
            goto loc_d6b85c;
        }
        auto call_19_1 = sub_7be730((arg1 + 40), &local_24);
        x0 = (int64_t)(call_19_1);
        goto loc_d6b85c;
        // 0xd6b648..0xd6b90c: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xd6b90c (16 bytes, 4 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6b90c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x22))) & 1) == 0);
        // 0xd6b90c..0xd6b91c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd6b99c (28 bytes, 7 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6b99c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((int32_t)((1 << (((int32_t)((((int32_t)(arg1)) + 1))) & 31)))) & ((int32_t)(*(uint16_t*)((char*)(arg0) + 0x22)))) != 0);
        return v0_1;
        // 0xd6b99c..0xd6b9b8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd6ba68 (44 bytes, 11 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6ba68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)((((uint32_t)(((int32_t)(*(uint16_t*)((char*)(arg0) + 0x22)))) >> 1) & 0x1))) + ((int32_t)((((uint32_t)(((int32_t)(*(uint16_t*)((char*)(arg0) + 0x22)))) >> 2) & 0x1))));
        auto v0_2 = (((int32_t)(v0_1)) + ((int32_t)((((uint32_t)(((int32_t)(*(uint16_t*)((char*)(arg0) + 0x22)))) >> 3) & 0x1))));
        auto v0_3 = (((int32_t)(v0_2)) + ((int32_t)((((uint32_t)(((int32_t)(*(uint16_t*)((char*)(arg0) + 0x22)))) >> 4) & 0x1))));
        auto v0_4 = (((int32_t)(v0_3)) + ((int32_t)((((uint32_t)(((int32_t)(*(uint16_t*)((char*)(arg0) + 0x22)))) >> 5) & 0x1))));
        return v0_4;
        // 0xd6ba68..0xd6ba94: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd6bf64 (136 bytes, 34 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6bf64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        x21 = (int64_t)(arg1);
        if (x20 != *(int64_t*)((char*)(arg0) + 0x60)) {
            *(int32_t*)(x20) = ((int32_t)(*(int32_t*)(arg1)));
            RtWeakPtr_InitNull_0x14d90dc((x20 + 0x8));
            auto call_1_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 + 0x8), (arg1 + 0x8));
            *(int64_t*)((char*)(arg0) + 0x58) = (*(int64_t*)((char*)(arg0) + 0x58) + 16);
            return call_1_2;
        }
        return sub_d6c0f4((arg0 + 80), arg1);
        // 0xd6bf64..0xd6bfec: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xd6c0f4 (564 bytes, 141 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6c0f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x24 == 0) goto loc_d6c290;
                if (((uint64_t)(x24) >> 60) == 0) goto loc_d6c1a4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0xfffffffffffffff;
            loc_d6c1a4:
            auto call_6_1 = operator_new@plt((x24 << 4));
            x19 = (int64_t)(call_6_1);
            loc_d6c1b0: // loop header
            *(int32_t*)((x19 + (x22 << 4))) = ((int32_t)(*(int32_t*)(arg1)));
            RtWeakPtr_InitNull_0x14d90dc(((x19 + (x22 << 4)) + 0x8));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c(((x19 + (x22 << 4)) + 0x8), (arg1 + 8));
            x0 = (int64_t)(call_7_2);
            int64_t prev_x22_7 = x22;
            x22 = (int64_t)(((x19 + (x22 << 4)) + 16));
            x23 = (int64_t)((x19 + (prev_x22_7 << 4)));
            x25 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x25) {
                x26 = (int64_t)(x27);
                do {
                    *(int32_t*)((char*)(x23) - 0x10) = ((int32_t)(*(int32_t*)((x26 - 0x10))));
                    RtWeakPtr_InitNull_0x14d90dc((x23 - 8));
                    auto call_9_2 = RtWeakPtr_CopyAssign_0x14d920c((x23 - 8), (x27 - 8));
                    x0 = (int64_t)(call_9_2);
                    x23 = (int64_t)((x23 - 16));
                    int64_t prev_x26_9 = x26;
                    x26 = (int64_t)((x26 - 0x10));
                    x27 = (int64_t)((prev_x26_9 - 0x10));
                } while (x25 != x26);
                x21 = (int64_t)(*(int64_t*)(arg0));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_d6c224;
            }
            x21 = (int64_t)(x25);
            loc_d6c224:
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x24 << 4));
            if (x25 != x21) {
                do {
                    auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x25 - 8));
                    x0 = (int64_t)(call_13_1);
                    x25 = (int64_t)((x25 - 16));
                } while (x21 != x25);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_d6c290:
        x19 = 0;
        goto loc_d6c1b0;
        // 0xd6c0f4..0xd6c328: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0xd80c3c (152 bytes, 38 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d80c3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x0->vfunc_2();
        if (((vcall_2_1) & 1) != 0) {
            auto call_3_1 = sub_cabc68(*(int64_t*)(0x2574520));
            if (((int32_t)(call_3_1)) == 10) {
                if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) != 0) {
                    return sub_a9f568();
                }
            }
        }
        return 0;
        // 0xd80c3c..0xd80cd4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xddbfa0 (492 bytes, 123 instructions, role=helper_d4, classCallers=26)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddbfa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x23 = 0;
        int64_t local_4 = 0;
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            auto call_1_1 = sub_1245190(x1);
            auto call_1_2 = sub_ddbdf4(call_1_1, ((int32_t)(call_1_1)));
            local_4 = 0;
            x20 = (int64_t)(call_1_2);
            if (x20 == 0) goto loc_ddc008;
            if (*(int64_t*)((char*)(x20) + 0x48) != *(int64_t*)((char*)(x20) + 0x40)) goto loc_ddc0a8;
            x23 = 0;
            goto loc_ddc0c4;
        }
        local_4 = 0;
        loc_ddc008:
        *(int32_t*)(arg2) = -1;
        do {
            *(uint8_t*)(arg3) = 0;
            sub_8ae3a8(sret_x8);
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
            *(int64_t*)(sret_x8) = &vtable_LevelOfTheDayEventEntry;
            memset@plt((sret_x8 + 40), 0, 96);
            *(uint8_t*)((char*)(sret_x8) + 0x70) = 14;
            *(int64_t*)((char*)(sret_x8) + 0x71) = 0x746c7561666544;
            auto call_6_3 = memset@plt((sret_x8 + 136), 0, 96);
            *(int64_t*)((char*)(sret_x8) + 0xf8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x100) = 0;
            *(int64_t*)((char*)(sret_x8) + 0xf0) = 0;
            *(double*)((char*)(sret_x8) + 0xe8) = simd_splat_imm(0xffffffffffffffff);
            x0 = (int64_t)(call_6_3);
            loc_ddc080: // loop header
            return x0;
            loc_ddc0a8:
            auto call_9_1 = sub_c6fe58(*(int64_t*)((char*)(x20) + 0x18));
            auto call_9_2 = sub_ddc200(call_9_1, *(int64_t*)((char*)(x20) + 0x40), ((int32_t)(call_9_1)), &local_4);
            x23 = (int64_t)(call_9_2);
            loc_ddc0c4:
            auto call_10_1 = sub_c6fe58(*(int64_t*)((char*)(x20) + 0x18));
            *(int32_t*)(arg2) = ((int32_t)(call_10_1));
        } while (x23 == 0);
        *(uint8_t*)(arg3) = 1;
        auto call_11_1 = sub_8ab308(sret_x8, x23);
        x0 = (int64_t)(call_11_1);
        x8 = (int64_t)((x20 + 0x70));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x70)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) != 0) goto loc_ddc108;
            goto loc_ddc12c;
        }
        if (*(int64_t*)((char*)(x20) + 0x78) != 0) {
            loc_ddc108:
            x0 = (int64_t)((sret_x8 + 160));
            if (x0 != x8) {
                auto call_16_1 = sub_5afa28(x0, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x80) : (x8 + 1)), (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : *(int64_t*)((char*)(x20) + 0x78)));
                x0 = (int64_t)(call_16_1);
            }
        }
        loc_ddc12c:
        x8 = (int64_t)((x20 + 0x88));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x88)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) != 0) goto loc_ddc14c;
            goto loc_ddc080;
        }
        if (*(int64_t*)((char*)(x20) + 0x90) == 0) goto loc_ddc080;
        loc_ddc14c:
        x0 = (int64_t)((sret_x8 + 184));
        if (x0 == x8) goto loc_ddc080;
        auto call_22_1 = sub_5afa28(x0, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x98) : (x8 + 1)), (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : *(int64_t*)((char*)(x20) + 0x90)));
        x0 = (int64_t)(call_22_1);
        goto loc_ddc080;
        // 0xddbfa0..0xddc18c: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x10a4bb0 (196 bytes, 49 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a4bb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8();
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_2) + 0x9) = *(__int128*)((char*)("PurchasableDangerRoomCard") + 0x9);
        *(__int128*)(call_0_2) = *(__int128*)("PurchasableDangerRoomCard");
        *(uint8_t*)((char*)(call_0_2) + 0x19) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)((((((int32_t)x19) & 1) == 0) ? 3 : (3 + 1)));
        return x0;
        // 0x10a4bb0..0x10a4c74: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x10a52b8 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a52b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x10a52b8..0x10a52d0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10a52d0 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a52d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x10a52d0..0x10a52e8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10a56ac (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto DangerRoomStatScreen_0xb8_vfunc_0_0x10a56ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return DangerRoomStatScreen_vfunc_2_0x10a52e8((this - 184));
        // 0x10a56ac..0x10a56b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10a56b4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto DangerRoomStatScreen_0xc0_vfunc_0_0x10a56b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return DangerRoomStatScreen_vfunc_2_0x10a52e8((this - 192));
        // 0x10a56b4..0x10a56bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10a56e0 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto DangerRoomStatScreen_0xb8_vfunc_1_0x10a56e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        DangerRoomStatScreen_vfunc_2_0x10a52e8((this - 184));
        return operator_delete@plt((this - 184));
        // 0x10a56e0..0x10a5708: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10a5708 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto DangerRoomStatScreen_0xc0_vfunc_1_0x10a5708(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        DangerRoomStatScreen_vfunc_2_0x10a52e8((this - 192));
        return operator_delete@plt((this - 192));
        // 0x10a5708..0x10a5730: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10a5818 (792 bytes, 198 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a5818(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        arg0->vfunc_16(0, 0);
        ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_41(*(int64_t*)((char*)(arg0) + 0x220));
        ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_41(*(int64_t*)((char*)(arg0) + 0x228));
        ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_41(*(int64_t*)((char*)(arg0) + 0x230));
        ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_41(*(int64_t*)((char*)(arg0) + 0x218));
        x23 = 0x2593760;
        if (*(int64_t*)((char*)(arg0) + 0x238) != 0) {
            ((RtObject*)(*(int64_t*)(x23)))->vfunc_41();
            *(int64_t*)((char*)(arg0) + 0x238) = 0;
        }
        auto v2_1 = ((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x110))) - 1)))) / (int32_t)(((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x59)))));
        auto v2_2 = (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x59))) + (((int32_t)((((int32_t)(v2_1)) & (~((int32_t)(((int32_t)(v2_1))) >> 31))))) * ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x59)))));
        *(int32_t*)((char*)(arg0) + 0xe8) = ((int32_t)((((int32_t)(v2_1)) & (~((int32_t)(((int32_t)(v2_1))) >> 31)))));
        *(int32_t*)((char*)(arg0) + 0xec) = ((int32_t)(v2_2));
        auto call_2_3 = sub_d6b90c((arg0 + 248));
        x20 = (int64_t)((arg0 + 248));
        if (((call_2_3) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe3))) == 0) goto loc_10a5938;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe4))) != 0) {
            loc_10a5908: // loop header
            auto call_5_1 = sub_10a78b8(arg0);
            x0 = (int64_t)(call_5_1);
        } else {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x110))) == 1) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x144))) != 0) {
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                    } else {
                    }
                    sub_14d5764("nar_dgr_%s", /* sret_x8= */ &local_30);
                    x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                    if (x0 == 0) {
                        auto call_13_1 = operator_new@plt(232);
                        sub_9ea554(call_13_1);
                        x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
                    }
                    auto vcall_14_1 = x0->vfunc_3();
                    auto call_14_2 = sub_1246048(vcall_14_1, &local_30);
                    if (((call_14_2) & 1) == 0) {
                        sub_14cf18c(x20, /* sret_x8= */ &local_18);
                        sub_14d5764("DANGER_ROOM_INTRO_%s", ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28), /* sret_x8= */ sp);
                        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x10a5d7c);
                        local_48 = (int64_t)(&vtable_Sexy_Delegate0);
                        sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0xaf0), sp, &local_48);
                        if (((local_0) & 1) != 0) {
                            operator_delete@plt(local_10);
                        }
                        *(int32_t*)((char*)(arg0) + 0xd4) = 8;
                        *(uint16_t*)((char*)(arg0) + 0xe3) = 0x100;
                        sub_10a5f50(arg0);
                        if (((local_18) & 1) != 0) {
                            operator_delete@plt(local_28);
                        }
                    }
                    if (((local_30) & 1) != 0) {
                        operator_delete@plt(local_40);
                    }
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe4))) != 0) goto loc_10a5908;
                }
            }
            auto call_22_1 = sub_10a8288(arg0);
            x0 = (int64_t)(call_22_1);
        }
        loc_10a5a7c:
        return x0;
        loc_10a5938:
        *(uint16_t*)((char*)(arg0) + 0xe2) = 0x100;
        auto call_10_1 = sub_10a5b30(arg0);
        x0 = (int64_t)(call_10_1);
        goto loc_10a5a7c;
        // 0x10a5818..0x10a5b30: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 40 basic blocks (3 unwind)
    }

    // helper @ 0x10a5b30 (588 bytes, 147 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a5b30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_46 = 0, local_50 = 0, local_58 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x208) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x110)));
        sub_8200bc(sp, (arg0 + 248));
        sub_d6ba94(sp);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)((arg0 + 248));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        sub_12446c8(vcall_2_1, sp, sp);
        x21 = (int64_t)((arg0 + 272));
        if (x20 != sp) {
            sub_5afa28(x20, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(local_20));
            *(int64_t*)(x21) = local_18;
            sub_7c3464((arg0 + 288), local_28, local_30);
            *(int64_t*)((char*)(arg0) + 0x138) = local_40;
            *(int64_t*)((arg0 + 318)) = local_46;
            sub_9f560c((arg0 + 328), local_50, local_58);
        } else {
            *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(local_20));
            *(int64_t*)(x21) = local_18;
            *(int64_t*)((arg0 + 318)) = local_46;
            *(int64_t*)((char*)(arg0) + 0x138) = local_40;
        }
        sub_10a5818(arg0);
        if (arg0 != 0) {
            x8 = (int64_t)(local_58);
            if (x8 != arg0) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 16));
                } while (arg0 != x8);
                x0 = (int64_t)(local_50);
                goto loc_10a5c90;
            }
            x0 = (int64_t)(arg0);
            loc_10a5c90:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            local_30 = (int64_t)(x0);
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0x10a5b30..0x10a5d7c: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x10a5d7c (468 bytes, 117 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a5d7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_48 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_1243d60(vcall_2_1, 7);
        x20 = (int64_t)(vcall_2_1);
        if (((call_2_2) & 1) != 0) {
            x8 = (int64_t)((arg0 + 0xf8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_10a5ee8;
            goto loc_10a5eec;
        }
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x10ae74c);
        sub_11f92d0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), &local_48);
        local_0 = 0;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        std::string sso_0 = "DANGER_ROOM_TUTORIAL";
        local_0 = 40;
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x10ae808);
        auto call_5_2 = sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), sp, &local_18);
        x0 = (int64_t)(call_5_2);
        if (((local_0) & 1) != 0) {
            loc_10a5eb8: // loop header
            auto call_6_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_6_1);
        }
        loc_10a5ec0: // loop header
        return x0;
        loc_10a5ee8:
        loc_10a5eec:
        sub_14d5764("nar_dgr_%s", /* sret_x8= */ sp);
        auto call_10_2 = sub_1245e5c(x20, sp);
        *(int32_t*)((char*)(arg0) + 0xd4) = 1;
        x0 = (int64_t)(call_10_2);
        if (((local_0) & 1) != 0) goto loc_10a5eb8;
        goto loc_10a5ec0;
        // 0x10a5d7c..0x10a5f50: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x10a5f50 (6504 bytes, 1626 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a5f50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0, local_m30 = 0, local_m38 = 0, local_m70 = 0, local_m78 = 0, local_m80 = 0;
        auto call_0_1 = sub_8c2d08((arg0 + 248));
        local_f8 = 0;
        local_100 = 0;
        local_108 = 0;
        local_f0 = 0;
        auto call_0_2 = operator_new@plt(5016);
        sub_1557d34(call_0_2, call_0_1);
        local_38 = (int64_t)(&vtable_CheatManager);
        local_118 = 1;
        local_30 = (int64_t)(&vtable_DangerRoomRewardCard);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        x22 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        x23 = 0x2593760;
        x24 = (int64_t)(arg0);
        x25 = 0;
        x26 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        x28 = (int64_t)((arg0 + 248));
        if (x0 == 0) {
            loc_10a6004: // loop header
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(call_1_1) = x26;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((char*)(x27) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x0 = (int64_t)(call_1_1);
        }
        loc_10a6060:
        if (x25 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20))) >> 3)))))) {
            if (x0 == 0) {
                auto call_6_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                *(int64_t*)((call_6_1 + 0x10)) = 0;
                *(int64_t*)(call_6_1) = (x22 + 16);
                *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
                *(int64_t*)((char*)(x27) + 0x18) = call_6_1;
                *(int64_t*)((char*)(call_6_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_6_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_6_1) + 0x3c) = -1;
                x0 = (int64_t)(call_6_1);
            }
            x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x0) + 0x20) + (x25 << 3)));
            if (x21 == 0) goto loc_10a604c;
            auto call_12_1 = sub_c6e200(x21);
            if (((call_12_1) & 1) == 0) goto loc_10a604c;
            sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8));
            auto call_13_2 = sub_822bfc();
            auto call_13_3 = sub_c6d55c(x21, call_13_2);
            if (((call_13_3) & 1) == 0) goto loc_10a604c;
            RtWeakPtr_InitNull_0x14d90dc(&local_b8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_b8, &local_c0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                auto call_15_1 = operator_new@plt(232);
                sub_9ea554(call_15_1);
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            }
            auto vcall_16_1 = x0->vfunc_3();
            auto call_16_2 = sub_8c23c4(&local_b8, vcall_16_1);
            local_28 = (int64_t)((x21 + 8));
            RtWeakPtr_Reset_0x14d9154(&local_b8);
            x22 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            if ((((int32_t)(((int32_t)(call_16_2)))) & 1) != 0) {
                auto call_17_1 = sub_ce4d8c();
                auto call_17_2 = DangerRoomModule_getRtClass_0x13df8c8();
                sub_a84a1c(*(int64_t*)((char*)(call_17_1) + 0x3e0), call_17_2);
                sub_13e2510(/* sret_x8= */ &local_m38);
                auto call_17_5 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_5, &local_m38, /* sret_x8= */ &local_m80);
                auto call_17_7 = RtWeakPtr_IsNull_0x14d926c(&local_m80);
                x23 = (int64_t)(call_17_5);
                if (((call_17_7) & 1) != 0) goto loc_10a6230;
                auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m80);
                auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_18_1)));
                x0 = (int64_t)(call_18_2);
                if (x0 == 0) goto loc_10a6230;
                auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m80);
                x23 = (int64_t)(call_19_1);
                goto loc_10a6234;
            }
            x19 = 0;
            loc_10a6340:
            x23 = 0x2593760;
            if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                auto call_39_1 = operator_new@plt(64);
                *(int64_t*)(&g_data_0x256a0d0) = call_39_1;
                *(int64_t*)(call_39_1) = local_38;
                *(int64_t*)((call_39_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_39_1) + 0x8) = (call_39_1 + 0x10);
                *(int64_t*)((call_39_1 + 0x28)) = 0;
                *(int64_t*)((char*)(call_39_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_39_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_39_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_39_1) + 0x20) = (call_39_1 + 0x28);
                *(uint8_t*)((char*)(call_39_1) + 0x3c) = 0;
            }
            if (((int32_t)x19) == 0) goto loc_10a604c;
            auto call_41_1 = sub_1175f18(*(int64_t*)((char*)(x24) + 0x270), local_28);
            x0 = (int64_t)(call_41_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x120));
            x10 = (int64_t)((*(int64_t*)((char*)(x24) + 0x128) - *(int64_t*)((char*)(x24) + 0x120)));
            if ((*(int64_t*)((char*)(x24) + 0x128) - x8) != 0) {
                x9 = 0;
                x10 = (int64_t)(((int64_t)(x10) >> 2));
                do {
                    if (((int32_t)(*(int32_t*)((char*)(x8) + (x9 << 2)))) == ((int32_t)x0)) goto loc_10a604c;
                    x9 = (int64_t)((x9 + 1));
                } while ((uint64_t)(x9) < (uint64_t)(x10));
            }
            auto call_45_1 = operator_new@plt(64);
            *(int64_t*)(call_45_1) = local_30;
            sub_10af42c((call_45_1 + 0x8));
            *(uint16_t*)((char*)(call_45_1) + 0x34) = 0;
            *(int64_t*)((char*)(call_45_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_45_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_45_1) + 0x18) = 0;
            *(int32_t*)((char*)(call_45_1) + 0x30) = 0x3f800000;
            *(uint8_t*)((char*)(call_45_1) + 0x36) = 0;
            *(int32_t*)((char*)(call_45_1) + 0x38) = 0;
            RtWeakPtr_CopyAssign_0x14d920c((call_45_1 + 16), &local_c0);
            *(int32_t*)((call_45_1 + 0x8)) = 1;
            x22 = (int64_t)(call_45_4);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_c0);
            auto call_49_2 = sub_c6cd8c(x22, -1, -1, 0);
            x8 = (int64_t)(local_f8);
            x9 = (int64_t)(local_f0);
            x11 = (int64_t)((local_f8 - local_f0));
            x19 = (int64_t)(*(int32_t*)((char*)(call_49_2) + 0x10c));
            x22 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            if ((x8 - x9) != 0) {
                x9 = (int64_t)((x9 + 8));
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 4));
                do {
                    if (*(int64_t*)((char*)(x9) - 0x8) == x21) goto loc_10a6034;
                    x9 = (int64_t)((x9 + 16));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x10) < (uint64_t)(x11));
            }
            local_m80 = (int64_t)(x21);
            local_m78 = (int64_t)(((int32_t)x19));
            if ((uint64_t)(local_100) > (uint64_t)(x8)) {
                *(__int128*)(x8) = *(__int128*)(&local_m80);
                local_f8 = (int64_t)((local_f8 + 16));
            } else {
                sub_10af4e4(&local_f0, &local_m80);
            }
            local_108 = (int64_t)(((int32_t)((((int32_t)(local_108)) + ((int32_t)x19)))));
            x22 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            goto loc_10a604c;
        }
        auto call_57_1 = sub_10a4bb0();
        auto v57_2 = ((((int32_t)((((int32_t)(call_57_1)) - ((int32_t)(((uint64_t)((local_f8 - local_f0)) >> 4)))))) > 1) ? ((int32_t)((((int32_t)(call_57_1)) - ((int32_t)(((uint64_t)((local_f8 - local_f0)) >> 4)))))) : (0 + 1));
        auto call_57_3 = sub_8c2d08(x28);
        local_c0 = 0;
        local_c8 = 0;
        local_d8 = 0;
        local_d0 = 0;
        auto call_57_4 = operator_new@plt(5016);
        sub_1557d34(call_57_4, call_57_3);
        local_e8 = 1;
        auto call_57_6 = sub_d6ba68(x28);
        x25 = (int64_t)(v57_2);
        x26 = (int64_t)(&vtable_DangerRoomRewardCard);
        if (((int32_t)(call_57_6)) <= 4) {
            auto call_58_1 = operator_new@plt(64);
            *(int64_t*)(call_58_1) = (x26 + 16);
            sub_10af42c((call_58_1 + 0x8));
            *(uint16_t*)((char*)(call_58_1) + 0x34) = 0;
            *(int64_t*)((char*)(call_58_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_58_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_58_1) + 0x18) = 0;
            *(uint8_t*)((char*)(call_58_1) + 0x36) = 0;
            *(int32_t*)((char*)(call_58_1) + 0x30) = 0x3f800000;
            *(int32_t*)((char*)(call_58_1) + 0x8) = 8;
            *(int32_t*)((char*)(call_58_1) + 0x38) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x24) + 0x1f8)) + 0x60)));
            x8 = (int64_t)(local_c8);
            x9 = (int64_t)(local_c0);
            x11 = (int64_t)((local_c8 - local_c0));
            x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x24) + 0x1f8)) + 0x60));
            x21 = (int64_t)(call_58_1);
            if ((x8 - x9) != 0) {
                x9 = (int64_t)((x9 + 8));
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 4));
                do {
                    if (*(int64_t*)((char*)(x9) - 0x8) == x21) goto loc_10a6650;
                    x9 = (int64_t)((x9 + 16));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x10) < (uint64_t)(x11));
            }
            local_m80 = (int64_t)(x21);
            local_m78 = (int64_t)(((int32_t)x19));
            if ((uint64_t)(local_d0) > (uint64_t)(x8)) {
                *(__int128*)(x8) = *(__int128*)(&local_m80);
                local_c8 = (int64_t)((local_c8 + 16));
            } else {
                sub_10af4e4(&local_c0, &local_m80);
            }
            local_d8 = (int64_t)(((int32_t)((((int32_t)(local_d8)) + ((int32_t)x19)))));
        }
        loc_10a6668:
        auto call_67_1 = operator_new@plt(64);
        *(int64_t*)(call_67_1) = (x26 + 16);
        sub_10af42c((call_67_1 + 0x8));
        *(uint16_t*)((char*)(call_67_1) + 0x34) = 0;
        *(int64_t*)((char*)(call_67_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_67_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_67_1) + 0x18) = 0;
        *(uint8_t*)((char*)(call_67_1) + 0x36) = 0;
        *(int32_t*)((char*)(call_67_1) + 0x30) = 0x3f800000;
        *(int32_t*)((char*)(call_67_1) + 0x8) = 2;
        *(int32_t*)((char*)(call_67_1) + 0x38) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x24) + 0x1f8)) + 0x64)));
        x8 = (int64_t)(local_c8);
        x9 = (int64_t)(local_c0);
        x11 = (int64_t)((local_c8 - local_c0));
        x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x24) + 0x1f8)) + 0x64));
        x21 = (int64_t)(call_67_1);
        if ((x8 - x9) != 0) {
            x9 = (int64_t)((x9 + 8));
            x10 = 0;
            x11 = (int64_t)(((int64_t)(x11) >> 4));
            do {
                if (*(int64_t*)((char*)(x9) - 0x8) == x21) goto loc_10a672c;
                x9 = (int64_t)((x9 + 16));
                x10 = (int64_t)((x10 + 1));
            } while ((uint64_t)(x10) < (uint64_t)(x11));
        }
        local_m80 = (int64_t)(x21);
        local_m78 = (int64_t)(((int32_t)x19));
        if ((uint64_t)(local_d0) > (uint64_t)(x8)) {
            *(__int128*)(x8) = *(__int128*)(&local_m80);
            local_c8 = (int64_t)((local_c8 + 16));
        } else {
            sub_10af4e4(&local_c0, &local_m80);
        }
        local_d8 = (int64_t)(((int32_t)((((int32_t)(local_d8)) + ((int32_t)x19)))));
        loc_10a6744:
        if ((uint64_t)(((int32_t)(*(uint8_t*)((char*)(x24) + 0x118)))) < (uint64_t)(((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8)) + 0x2e6))))) {
            auto call_77_1 = operator_new@plt(64);
            *(int64_t*)(call_77_1) = (x26 + 16);
            sub_10af42c((call_77_1 + 0x8));
            *(uint16_t*)((char*)(call_77_1) + 0x34) = 0;
            *(int64_t*)((char*)(call_77_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_77_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_77_1) + 0x18) = 0;
            *(uint8_t*)((char*)(call_77_1) + 0x36) = 0;
            *(int32_t*)((char*)(call_77_1) + 0x30) = 0x3f800000;
            *(int32_t*)((char*)(call_77_1) + 0x8) = 5;
            *(int32_t*)((char*)(call_77_1) + 0x38) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x24) + 0x1f8)) + 0x68)));
            x8 = (int64_t)(local_c8);
            x9 = (int64_t)(local_c0);
            x11 = (int64_t)((local_c8 - local_c0));
            x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x24) + 0x1f8)) + 0x68));
            x21 = (int64_t)(call_77_1);
            if ((x8 - x9) != 0) {
                x9 = (int64_t)((x9 + 8));
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 4));
                do {
                    if (*(int64_t*)((char*)(x9) - 0x8) == x21) goto loc_10a6820;
                    x9 = (int64_t)((x9 + 16));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x10) < (uint64_t)(x11));
            }
            local_m80 = (int64_t)(x21);
            local_m78 = (int64_t)(((int32_t)x19));
            if ((uint64_t)(local_d0) > (uint64_t)(x8)) {
                *(__int128*)(x8) = *(__int128*)(&local_m80);
                local_c8 = (int64_t)((local_c8 + 16));
            } else {
                sub_10af4e4(&local_c0, &local_m80);
            }
            local_d8 = (int64_t)(((int32_t)((((int32_t)(local_d8)) + ((int32_t)x19)))));
        }
        loc_10a6838:
        sub_aa8858(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8), /* sret_x8= */ &local_a0);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_87_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x19) + 0xd8) = call_87_1;
            *(int32_t*)((char*)(call_87_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_87_1) + 0x88) = 0;
            *(int64_t*)(call_87_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_87_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_87_1 + 0x80)) = 0;
            memset@plt((call_87_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_87_1) + 0x78) = (call_87_1 + 0x80);
            *(int64_t*)((call_87_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_87_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_87_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_87_1) + 0x90) = (call_87_1 + 0x98);
            *(int32_t*)((char*)(call_87_1) + 0xa8) = 141;
            x21 = (int64_t)(call_87_1);
        }
        sub_14cfd1c(&local_a0, /* sret_x8= */ &local_m80);
        auto call_88_2 = sub_14d8788();
        auto call_88_3 = sub_14d8934(call_88_2, ((((local_m80) & 1) == 0) ? (&local_m80 | 4) : local_m70));
        local_88 = (int64_t)(((int32_t)(call_88_3)));
        auto call_88_4 = sub_14d8788();
        sub_14d89c4(call_88_4, local_88);
        auto call_88_6 = sub_14d8788();
        auto call_88_7 = sub_14d896c(call_88_6, local_88);
        local_90 = (int64_t)(call_88_7);
        sub_11bedc4(x21, 10, &local_88, /* sret_x8= */ &local_98);
        auto call_88_9 = sub_14d8788();
        sub_14d89ec(call_88_9, local_88);
        local_90 = (int64_t)(g_data_0x1c48058);
        if (((local_m80) & 1) != 0) {
            operator_delete@plt(local_m70);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_80);
        RtWeakPtr_CopyAssign_0x14d920c(&local_80, &local_98);
        auto call_90_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_90_3, &local_80, /* sret_x8= */ &local_m80);
        auto call_90_5 = RtWeakPtr_IsNull_0x14d926c(&local_m80);
        local_38 = (int64_t)(((int32_t)x25));
        x21 = (int64_t)(call_90_3);
        if (((call_90_5) & 1) == 0) {
            auto call_91_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m80);
            auto call_91_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_91_1)));
            x0 = (int64_t)(call_91_2);
            if (x0 != 0) {
                auto call_92_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m80);
                x21 = (int64_t)(call_92_1);
                x25 = (int64_t)(x24);
                goto loc_10a69c8;
            }
        }
        x21 = 0;
        x25 = (int64_t)(x24);
        loc_10a69c8:
        RtWeakPtr_Reset_0x14d9154(&local_m80);
        x19 = (int64_t)(&local_m80);
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
        x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x38));
        if (x20 != x26) {
            x27 = (int64_t)((x19 | 1));
            x28 = (int64_t)((&local_60 | 1));
            do {
                local_m78 = 0;
                local_m70 = 0;
                local_m80 = 0;
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                    local_m70 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                    *(__int128*)(&local_m80) = *(__int128*)(x20);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_10a75c8;
                    x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_m80 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x27);
                        if (x21 != 0) goto loc_10a6a84;
                        goto loc_10a6a94;
                    }
                    auto call_104_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_m78 = (int64_t)(x21);
                    local_m70 = (int64_t)(call_104_1);
                    local_m80 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_104_1);
                    loc_10a6a84:
                    memcpy@plt(x23, x22, x21);
                    loc_10a6a94:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                local_60 = 0;
                local_70 = 0;
                if (((local_m80) & 1) == 0) {
                    local_70 = (int64_t)(local_m70);
                    *(__int128*)(&local_60) = *(__int128*)(&local_m80);
                } else {
                    x21 = (int64_t)(local_m78);
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_10a75d0;
                    x22 = (int64_t)(local_m70);
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_60 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_10a6b08;
                        goto loc_10a6b18;
                    }
                    auto call_113_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_60 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_113_1);
                    loc_10a6b08:
                    memcpy@plt(x23, x22, x21);
                    loc_10a6b18:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_116_1 = sub_10ae0d8(x25, &local_60);
                x21 = (int64_t)(call_116_1);
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
                x8 = (int64_t)(local_c8);
                x9 = (int64_t)(local_c0);
                x11 = (int64_t)((local_c8 - local_c0));
                x19 = (int64_t)(*(int32_t*)((char*)(x21) + 0x38));
                if ((x8 - x9) != 0) {
                    x9 = (int64_t)((x9 + 8));
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 4));
                    do {
                        if (*(int64_t*)((char*)(x9) - 0x8) == x21) goto loc_10a69f0;
                        x9 = (int64_t)((x9 + 16));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x10) < (uint64_t)(x11));
                }
                local_m38 = (int64_t)(x21);
                local_m30 = (int64_t)(((int32_t)x19));
                if ((uint64_t)(local_d0) > (uint64_t)(x8)) {
                    *(__int128*)(x8) = *(__int128*)(&local_m38);
                    local_c8 = (int64_t)((local_c8 + 16));
                } else {
                    sub_10af4e4(&local_c0, &local_m38);
                }
                local_d8 = (int64_t)(((int32_t)((((int32_t)(local_d8)) + ((int32_t)x19)))));
                if (((local_m80) & 1) != 0) {
                    loc_10a6bc0:
                    operator_delete@plt(local_m70);
                }
                loc_10a6bc8:
                x20 = (int64_t)((x20 + 24));
            } while (x20 != x26);
        }
        x26 = (int64_t)(local_38);
        x28 = (int64_t)(x25);
        if (((int32_t)(x26)) >= 1) {
            x20 = 0;
            loc_10a6be8: // loop header
            if (local_c8 != local_c0) {
                x1 = (int64_t)(local_d8);
                if (local_e0 != 0) {
                    auto call_132_1 = sub_1557fc0();
                    x0 = (int64_t)(call_132_1);
                } else {
                    local_m80 = 0;
                    local_m78 = (int64_t)((x1 - 1));
                    auto call_133_1 = sub_14ceebc();
                    auto call_133_2 = sub_5ccfd0(&local_m80, call_133_1, &local_m80);
                    x0 = (int64_t)(call_133_2);
                }
                x8 = (int64_t)(local_c0);
                x9 = (int64_t)(local_c8);
                x12 = (int64_t)((local_c8 - local_c0));
                if ((x9 - x8) == 0) {
                    x22 = 0;
                } else {
                    x10 = 0;
                    x11 = 0;
                    int64_t prev_x12_136 = x12;
                    x12 = (int64_t)((x8 + 8));
                    x13 = (int64_t)(((int64_t)(prev_x12_136) >> 4));
                    loc_10a6c48: // loop header
                    x11 = (int64_t)((((int32_t)(*(int32_t*)(x12))) + ((int32_t)x11)));
                    if (((int32_t)x0) >= ((int32_t)(x11))) {
                        x10 = (int64_t)((x10 + 1));
                        x12 = (int64_t)((x12 + 16));
                        if ((uint64_t)(x10) < (uint64_t)(x13)) goto loc_10a6c48;
                        x22 = 0;
                        goto loc_10a6c74;
                    }
                    x22 = (int64_t)(*(int64_t*)((char*)(x12) - 0x8));
                    loc_10a6c74:
                    x19 = 0;
                    x23 = 0;
                    do {
                        if (*(int64_t*)((char*)(x8) + x19) == x22) {
                            local_d8 = (int64_t)(((int32_t)((((int32_t)(local_d8)) - ((int32_t)(*(int32_t*)((char*)((x8 + x19)) + 0x8)))))));
                            x21 = (int64_t)((x8 + x19));
                            x24 = (int64_t)(((int64_t)((x9 - ((x8 + x19) + 16))) >> 4));
                            if ((x9 - (x21 + 16)) != 0) {
                                memmove@plt(x21);
                                x8 = (int64_t)(local_c0);
                            }
                            local_c8 = (int64_t)((x21 + (x24 << 4)));
                            x9 = (int64_t)((x21 + (x24 << 4)));
                        }
                        x19 = (int64_t)((x19 + 16));
                        x23 = (int64_t)((x23 + 1));
                    } while ((uint64_t)(x23) < (uint64_t)(((int64_t)((x9 - x8)) >> 4)));
                }
                x8 = (int64_t)(local_f8);
                x9 = (int64_t)(local_f0);
                x11 = (int64_t)((local_f8 - local_f0));
                x19 = (int64_t)(*(int32_t*)((char*)(x22) + 0x38));
                if ((x8 - x9) != 0) {
                    x9 = (int64_t)((x9 + 8));
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 4));
                    loc_10a6cf0: // loop header
                    if (*(int64_t*)((char*)(x9) - 0x8) == x22) goto loc_10a6d54;
                    x9 = (int64_t)((x9 + 16));
                    x10 = (int64_t)((x10 + 1));
                    if ((uint64_t)(x10) < (uint64_t)(x11)) goto loc_10a6cf0;
                }
                local_m80 = (int64_t)(x22);
                local_m78 = (int64_t)(((int32_t)x19));
                if ((uint64_t)(local_100) > (uint64_t)(x8)) {
                    *(__int128*)(x8) = *(__int128*)(&local_m80);
                    local_f8 = (int64_t)((local_f8 + 16));
                } else {
                    sub_10af4e4(&local_f0, &local_m80);
                }
                local_108 = (int64_t)(((int32_t)((((int32_t)(local_108)) + ((int32_t)x19)))));
                loc_10a6d6c:
                x20 = (int64_t)((((int32_t)x20) + 1));
                if ((uint64_t)(((int32_t)(x20))) < (uint64_t)(((int32_t)x26))) goto loc_10a6be8;
            }
        }
        x8 = (int64_t)((local_c8 - local_c0));
        if (x8 != 0) {
            x20 = 0;
            x23 = (int64_t)(((int64_t)(x8) >> 4));
            loc_10a6d8c: // loop header
            x1 = (int64_t)(local_d8);
            if (local_e0 != 0) {
                auto call_160_1 = sub_1557fc0();
                x0 = (int64_t)(call_160_1);
            } else {
                local_m80 = 0;
                local_m78 = (int64_t)((x1 - 1));
                auto call_161_1 = sub_14ceebc();
                auto call_161_2 = sub_5ccfd0(&local_m80, call_161_1, &local_m80);
                x0 = (int64_t)(call_161_2);
            }
            x8 = (int64_t)(local_c0);
            x9 = (int64_t)(local_c8);
            x12 = (int64_t)((local_c8 - local_c0));
            if ((x9 - x8) != 0) {
                x10 = 0;
                x11 = 0;
                int64_t prev_x12_163 = x12;
                x12 = (int64_t)((x8 + 8));
                x13 = (int64_t)(((int64_t)(prev_x12_163) >> 4));
                loc_10a6dd8: // loop header
                x11 = (int64_t)((((int32_t)(*(int32_t*)(x12))) + ((int32_t)x11)));
                if (((int32_t)x0) >= ((int32_t)(x11))) {
                    x10 = (int64_t)((x10 + 1));
                    x12 = (int64_t)((x12 + 16));
                    if ((uint64_t)(x10) < (uint64_t)(x13)) goto loc_10a6dd8;
                    x21 = 0;
                    goto loc_10a6e04;
                }
                x21 = (int64_t)(*(int64_t*)((char*)(x12) - 0x8));
                loc_10a6e04:
                x19 = 0;
                x24 = 0;
                loc_10a6e0c: // loop header
                if (*(int64_t*)((char*)(x8) + x19) == x21) {
                    local_d8 = (int64_t)(((int32_t)((((int32_t)(local_d8)) - ((int32_t)(*(int32_t*)((char*)((x8 + x19)) + 0x8)))))));
                    x22 = (int64_t)((x8 + x19));
                    x25 = (int64_t)(((int64_t)((x9 - ((x8 + x19) + 16))) >> 4));
                    if ((x9 - (x22 + 16)) != 0) {
                        memmove@plt(x22);
                        x8 = (int64_t)(local_c0);
                    }
                    local_c8 = (int64_t)((x22 + (x25 << 4)));
                    x9 = (int64_t)((x22 + (x25 << 4)));
                }
                x19 = (int64_t)((x19 + 16));
                x24 = (int64_t)((x24 + 1));
                if ((uint64_t)(x24) < (uint64_t)(((int64_t)((x9 - x8)) >> 4))) goto loc_10a6e0c;
                if (x21 != 0) {
                    x21->vfunc_1();
                }
            }
            x20 = (int64_t)((x20 + 1));
            if ((uint64_t)(x23) > (uint64_t)(x20)) goto loc_10a6d8c;
        }
        local_38 = (int64_t)(local_f8);
        local_30 = (int64_t)(local_f0);
        x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x1c0));
        x9 = (int64_t)(*(int64_t*)((char*)(x28) + 0x1c8));
        if (x9 == x8) {
            x8 = (int64_t)(x9);
        } else {
            x19 = 0;
            loc_10a6eac: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x19 << 3)));
            if (x0 != 0) {
                x0->vfunc_1();
                x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x1c0));
                x9 = (int64_t)(*(int64_t*)((char*)(x28) + 0x1c8));
            }
            x19 = (int64_t)((x19 + 1));
            if ((uint64_t)(x19) < (uint64_t)(((int64_t)((x9 - x8)) >> 3))) goto loc_10a6eac;
        }
        *(int64_t*)((char*)(x28) + 0x1c8) = x8;
        auto call_183_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), 272);
        auto v183_2 = ((((int32_t)(*(int32_t*)((char*)(x28) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x28) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(x28) + 0x4c))) + 1));
        auto call_183_3 = sub_6d0e74(*(int64_t*)(0x25a4618), -180);
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_5 = sub_152362c();
        auto call_183_6 = sub_6d0dc0(*(int64_t*)(0x25a4618), 544);
        auto call_183_7 = sub_10a4bb0();
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_9 = sub_1523624();
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_11 = sub_152362c();
        auto v183_12 = (((int32_t)((((int32_t)(((int32_t)(call_183_3)))) + ((int32_t)(*(int32_t*)((char*)(x28) + 0x50)))))) - ((int32_t)(((int32_t)(call_183_5)))));
        local_m38 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v183_2))) >> 1))) - ((int32_t)(((int32_t)(call_183_1))))))));
        local_m30 = (int64_t)(((int32_t)(((int32_t)(call_183_9)))));
        auto v183_13 = ((((int32_t)(*(int32_t*)((char*)(x28) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x28) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(x28) + 0x4c))) + 1));
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_15 = sub_1523624();
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_17 = sub_1523624();
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_19 = sub_152362c();
        auto v183_20 = (((int32_t)(((int32_t)(((int32_t)(v183_13))) >> 1))) - ((int32_t)(((int32_t)(((((int32_t)(call_183_15)) >= 0) ? ((int32_t)(call_183_15)) : (((int32_t)(call_183_15)) + 1))))) >> 1));
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_22 = sub_1523624();
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_24 = sub_1523624();
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_26 = sub_152362c();
        auto v183_27 = (((int32_t)(((int32_t)(call_183_6)))) + ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v183_2))) >> 1))) - ((int32_t)(((int32_t)(call_183_1))))))));
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_29 = sub_1523624();
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_31 = sub_152362c();
        local_m80 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v183_2))) >> 1))) - ((int32_t)(((int32_t)(call_183_1))))))));
        local_m78 = (int64_t)(((int32_t)(((int32_t)(call_183_29)))));
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_33 = sub_1523624();
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_35 = sub_152362c();
        auto v183_36 = (((int32_t)(((int32_t)(((int32_t)(((int32_t)(call_183_6))))) / (int32_t)(((int32_t)(((int32_t)(call_183_7)))))))) + ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v183_2))) >> 1))) - ((int32_t)(((int32_t)(call_183_1))))))));
        local_m70 = (int64_t)(((int32_t)(v183_36)));
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_38 = sub_1523624();
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_40 = sub_152362c();
        auto v183_41 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v183_2))) >> 1))) - ((int32_t)(((int32_t)(call_183_1))))))) + (((int32_t)(((int32_t)(((int32_t)(((int32_t)(call_183_6))))) / (int32_t)(((int32_t)(((int32_t)(call_183_7)))))))) << 1));
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_43 = sub_1523624();
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_45 = sub_152362c();
        auto v183_46 = (((int32_t)(((int32_t)(((int32_t)(((int32_t)(call_183_6))))) / (int32_t)(((int32_t)(((int32_t)(call_183_7)))))))) + (((int32_t)(((int32_t)(((int32_t)(((int32_t)(call_183_6))))) / (int32_t)(((int32_t)(((int32_t)(call_183_7)))))))) << 1));
        auto v183_47 = (((int32_t)(v183_46)) + ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v183_2))) >> 1))) - ((int32_t)(((int32_t)(call_183_1))))))));
        auto call_183_48 = sub_10a4bb0();
        auto v183_49 = ((((int32_t)(call_183_48)) > ((int32_t)(((uint64_t)((local_f8 - local_f0)) >> 4)))) ? ((int32_t)(((uint64_t)((local_f8 - local_f0)) >> 4))) : ((int32_t)(call_183_48)));
        x8 = (int64_t)(v183_49);
        x19 = (int64_t)(v183_13);
        x20 = (int64_t)(((((int32_t)(v183_49)) == 4) ? &local_m80 : &local_m38));
        if ((local_f8 - local_f0) != 0) {
            if (((int32_t)x8) > 0) {
                x21 = (int64_t)((x28 + 448));
                x23 = 0;
                x24 = (int64_t)(((int32_t)(x8)));
                loc_10a711c: // loop header
                x1 = (int64_t)(local_108);
                if (local_110 != 0) {
                    auto call_187_1 = sub_1557fc0();
                    x0 = (int64_t)(call_187_1);
                } else {
                    local_40 = 0;
                    local_48 = (int64_t)((x1 - 1));
                    auto call_188_1 = sub_14ceebc();
                    auto call_188_2 = sub_5ccfd0(&local_40, call_188_1, &local_40);
                    x0 = (int64_t)(call_188_2);
                }
                x8 = (int64_t)(local_f0);
                x9 = (int64_t)(local_f8);
                x12 = (int64_t)((local_f8 - local_f0));
                if ((x9 - x8) == 0) {
                    local_58 = 0;
                    x19 = 0;
                } else {
                    x10 = 0;
                    x11 = 0;
                    int64_t prev_x12_191 = x12;
                    x12 = (int64_t)((x8 + 8));
                    x13 = (int64_t)(((int64_t)(prev_x12_191) >> 4));
                    loc_10a7174: // loop header
                    x11 = (int64_t)((((int32_t)(*(int32_t*)(x12))) + ((int32_t)x11)));
                    if (((int32_t)x0) >= ((int32_t)(x11))) {
                        x10 = (int64_t)((x10 + 1));
                        x12 = (int64_t)((x12 + 16));
                        if ((uint64_t)(x10) < (uint64_t)(x13)) goto loc_10a7174;
                        x19 = 0;
                        goto loc_10a71a0;
                    }
                    x19 = (int64_t)(*(int64_t*)((char*)(x12) - 0x8));
                    loc_10a71a0:
                    x25 = 0;
                    x26 = 0;
                    loc_10a71ac: // loop header
                    if (*(int64_t*)((char*)(x8) + x25) == x19) {
                        local_108 = (int64_t)(((int32_t)((((int32_t)(local_108)) - ((int32_t)(*(int32_t*)((char*)((x8 + x25)) + 0x8)))))));
                        x22 = (int64_t)((x8 + x25));
                        x27 = (int64_t)(((int64_t)((x9 - ((x8 + x25) + 16))) >> 4));
                        if ((x9 - (x22 + 16)) != 0) {
                            memmove@plt(x22);
                            x8 = (int64_t)(local_f0);
                        }
                        local_f8 = (int64_t)((x22 + (x27 << 4)));
                        x9 = (int64_t)((x22 + (x27 << 4)));
                    }
                    x25 = (int64_t)((x25 + 16));
                    x26 = (int64_t)((x26 + 1));
                    if ((uint64_t)(x26) < (uint64_t)(((int64_t)((x9 - x8)) >> 4))) goto loc_10a71ac;
                }
                *(__int128*)((char*)(x19) + 0x20) = *(__int128*)((char*)(x20) + (x23 << 4));
                if (((int32_t)(*(int32_t*)((char*)(x19) + 0x8))) == 1) {
                    x22 = (int64_t)RtWeakPtr_Resolve((x19 + 16));
                    auto call_208_2 = sub_c6ec40(x22, 1, -1);
                    call_208_2->vfunc_46();
                    *(int64_t*)((char*)(x19) + 0x18) = call_208_2;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x1c8));
                if (x8 != *(int64_t*)((char*)(x28) + 0x1d0)) {
                    *(int64_t*)(x8) = x19;
                    *(int64_t*)((char*)(x28) + 0x1c8) = (*(int64_t*)((char*)(x28) + 0x1c8) + 8);
                } else {
                    sub_10af62c(x21, &local_58);
                }
                x23 = (int64_t)((x23 + 1));
                if (x23 < x24) goto loc_10a711c;
            }
        }
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x28) + 0x1c8) - *(int64_t*)((char*)(x28) + 0x1c0))) >> 3)) >= (uint64_t)(4)) {
            auto call_214_1 = sub_75c2b8();
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            auto call_214_2 = operator_new@plt(32);
            local_50 = (int64_t)(call_214_2);
            *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            *(__int128*)((char*)(call_214_2) + 0x9) = *(__int128*)((char*)("PurchasableDangerRoomCard") + 0x9);
            *(__int128*)(call_214_2) = *(__int128*)("PurchasableDangerRoomCard");
            *(uint8_t*)((char*)(call_214_2) + 0x19) = 0;
            auto call_214_3 = sub_75c7c0(call_214_1, &local_40);
            x21 = (int64_t)(((int32_t)(call_214_3)));
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            if ((((int32_t)x21) & 1) != 0) {
                sub_8bf6fc();
                auto call_217_2 = sub_14543cc();
                if (((call_217_2) & 1) == 0) {
                    *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x28) + 0x1c8)) - 0x8)) + 0x36) = 1;
                }
            }
        }
        if (local_f8 != local_f0) {
            x20 = 0;
            loc_10a7380: // loop header
            x1 = (int64_t)(local_108);
            if (local_110 != 0) {
                auto call_222_1 = sub_1557fc0();
                x0 = (int64_t)(call_222_1);
            } else {
                local_40 = 0;
                local_48 = (int64_t)((x1 - 1));
                auto call_223_1 = sub_14ceebc();
                auto call_223_2 = sub_5ccfd0(&local_40, call_223_1, &local_40);
                x0 = (int64_t)(call_223_2);
            }
            x8 = (int64_t)(local_f0);
            x9 = (int64_t)(local_f8);
            x12 = (int64_t)((local_f8 - local_f0));
            if ((x9 - x8) == 0) {
                x8 = (int64_t)(x9);
            } else {
                x10 = 0;
                x11 = 0;
                int64_t prev_x12_226 = x12;
                x12 = (int64_t)((x8 + 8));
                x13 = (int64_t)(((int64_t)(prev_x12_226) >> 4));
                loc_10a73d4: // loop header
                x11 = (int64_t)((((int32_t)(*(int32_t*)(x12))) + ((int32_t)x11)));
                if (((int32_t)x0) >= ((int32_t)(x11))) {
                    x10 = (int64_t)((x10 + 1));
                    x12 = (int64_t)((x12 + 16));
                    if ((uint64_t)(x10) < (uint64_t)(x13)) goto loc_10a73d4;
                    x21 = 0;
                    goto loc_10a7400;
                }
                x21 = (int64_t)(*(int64_t*)((char*)(x12) - 0x8));
                loc_10a7400:
                x19 = 0;
                x23 = 0;
                loc_10a7408: // loop header
                if (*(int64_t*)((char*)(x8) + x19) == x21) {
                    local_108 = (int64_t)(((int32_t)((((int32_t)(local_108)) - ((int32_t)(*(int32_t*)((char*)((x8 + x19)) + 0x8)))))));
                    x22 = (int64_t)((x8 + x19));
                    x24 = (int64_t)(((int64_t)((x9 - ((x8 + x19) + 16))) >> 4));
                    if ((x9 - (x22 + 16)) != 0) {
                        memmove@plt(x22);
                        x8 = (int64_t)(local_f0);
                    }
                    local_f8 = (int64_t)((x22 + (x24 << 4)));
                    x9 = (int64_t)((x22 + (x24 << 4)));
                }
                x19 = (int64_t)((x19 + 16));
                x23 = (int64_t)((x23 + 1));
                if ((uint64_t)(x23) < (uint64_t)(((int64_t)((x9 - x8)) >> 4))) goto loc_10a7408;
                if (x21 != 0) {
                    x21->vfunc_1();
                    x8 = (int64_t)(local_f0);
                    x9 = (int64_t)(local_f8);
                }
            }
            x20 = (int64_t)((x20 + 1));
            if ((uint64_t)(((int64_t)((x9 - x8)) >> 4)) > (uint64_t)(x20)) goto loc_10a7380;
        }
        sub_5ba964((x28 + 472), g_data_0x1c48058, 0);
        x8 = (int64_t)((local_38 - local_30));
        if (x8 != 0) {
            sub_10ae3c4(x28, ((uint64_t)(x8) >> 4));
        }
        *(int32_t*)((char*)(x28) + 0x140) = ((int32_t)(*(int32_t*)((char*)(x28) + 0x110)));
        x8 = (int64_t)(*(int32_t*)((char*)(x28) + 0x110));
        if (((int32_t)(*(int32_t*)((char*)(x28) + 0x114))) < ((int32_t)(x8))) {
            *(int32_t*)((char*)(x28) + 0x114) = ((int32_t)x8);
            auto call_243_1 = sub_14a2020();
            sub_14a2044(call_243_1, local_20, *(int32_t*)((char*)(x28) + 0x110));
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_245_1 = operator_new@plt(232);
            sub_9ea554(call_245_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_246_1 = x0->vfunc_3();
        sub_12446c8(vcall_246_1, local_20, local_20);
        sub_10a5818(x28);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        RtWeakPtr_Reset_0x14d9154(&local_98);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        if (((int32_t)(local_e8)) != 0) {
            x0 = (int64_t)(local_e0);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        local_e0 = 0;
        x0 = (int64_t)(local_c0);
        if (x0 != 0) {
            local_c8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (((int32_t)(local_118)) != 0) {
            x0 = (int64_t)(local_110);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        local_110 = 0;
        x0 = (int64_t)(local_f0);
        if (x0 != 0) {
            local_f8 = (int64_t)(x0);
            auto call_257_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_257_1);
        }
        return x0;
        loc_10a6034: // loop header
        local_108 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)(local_108))))));
        *(int32_t*)(x9) = ((int32_t)x19);
        loc_10a604c: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
        x25 = (int64_t)((x25 + 1));
        if (x0 == 0) goto loc_10a6004;
        goto loc_10a6060;
        loc_10a6230:
        x23 = 0;
        loc_10a6234:
        RtWeakPtr_Reset_0x14d9154(&local_m80);
        RtWeakPtr_Reset_0x14d9154(&local_m38);
        x8 = (int64_t)((*(int64_t*)((char*)(x23) + 0x48) - *(int64_t*)((char*)(x23) + 0x40)));
        x19 = (int64_t)(*(int64_t*)((char*)(x23) + 0x40));
        if (x8 == 0) {
            x19 = 1;
        } else {
            auto v24_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x8)) >> 1) : *(int64_t*)((char*)(x21) + 0x10));
            x20 = (int64_t)((local_28 + 1));
            x22 = (int64_t)(*(uint8_t*)((char*)(x21) + 0x8));
            x23 = (int64_t)(v24_1);
            x24 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x28 = 0;
            loc_10a6290: // loop header
            auto v25_1 = (((((int32_t)(*(uint8_t*)((x19 + (x28 * 24))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x19 + (x28 * 24)))) >> 1) : *(int64_t*)((char*)((x19 + (x28 * 24))) + 0x8));
            x8 = (int64_t)((x19 + (x28 * 24)));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x19 + (x28 * 24)))) >> 1));
            x10 = (int64_t)(*(uint8_t*)((x19 + (x28 * 24))));
            if (v25_1 == x23) {
                x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x19 + (x28 * 24))) + 0x10) : (x8 + 1)));
                x1 = (int64_t)((((((int32_t)x22) & 1) == 0) ? x20 : *(int64_t*)((char*)(x21) + 0x18)));
                if ((((int32_t)x10) & 1) == 0) {
                    if (x23 == 0) goto loc_10a632c;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x9));
                    loc_10a62e4: // loop header
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_10a6318;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x9 != 0) goto loc_10a62e4;
                    goto loc_10a632c;
                }
                if (x23 == 0) goto loc_10a632c;
                auto call_33_1 = memcmp@plt(x0, x1, x23);
                if (((int32_t)(call_33_1)) == 0) goto loc_10a632c;
            }
            loc_10a6318:
            x28 = (int64_t)((x28 + 1));
            if ((uint64_t)(x28) < (uint64_t)(x24)) goto loc_10a6290;
            x19 = 1;
            loc_10a6330:
            x22 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        }
        goto loc_10a6340;
        loc_10a632c:
        x19 = 0;
        goto loc_10a6330;
        loc_10a6650:
        local_d8 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)(local_d8))))));
        *(int32_t*)(x9) = ((int32_t)x19);
        goto loc_10a6668;
        loc_10a672c:
        local_d8 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)(local_d8))))));
        *(int32_t*)(x9) = ((int32_t)x19);
        goto loc_10a6744;
        loc_10a6820:
        local_d8 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)(local_d8))))));
        *(int32_t*)(x9) = ((int32_t)x19);
        goto loc_10a6838;
        loc_10a69f0: // loop header
        local_d8 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)(local_d8))))));
        *(int32_t*)(x9) = ((int32_t)x19);
        if (((local_m80) & 1) == 0) {
            goto loc_10a6bc8;
        }
        goto loc_10a6bc0;
        loc_10a6d54:
        local_108 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)(local_108))))));
        *(int32_t*)(x9) = ((int32_t)x19);
        goto loc_10a6d6c;
        loc_10a75c8:
        throw_length_error_0x5ac64c(&local_m80);
        loc_10a75d0:
        throw_length_error_0x5ac64c(&local_60);
        // 0x10a5f50..0x10a78b8: 1626 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 359 basic blocks (53 unwind)
    }

    // helper @ 0x10a78b8 (2512 bytes, 628 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a78b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_80 = 0, local_88 = 0, local_8e = 0, local_90 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_90 = (int64_t)(call_0_2);
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_2) + 0x9) = *(__int128*)((char*)("PurchasableDangerRoomCard") + 0x9);
        *(__int128*)(call_0_2) = *(__int128*)("PurchasableDangerRoomCard");
        *(uint8_t*)((char*)(call_0_2) + 0x19) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, &local_80);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if ((((int32_t)x20) & 1) != 0) {
            std::string sso_80 = "UICoinBank";
            auto call_3_1 = sub_5beb44(&sso_80);
            x20 = (int64_t)(call_3_1);
            if (x20 != 0) {
                sub_5bfbbc(x20, 1);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 26;
        local_8e = 0;
        auto call_7_1 = sub_5beb44(&local_80);
        x20 = (int64_t)(call_7_1);
        x27 = (int64_t)(*(int64_t*)("UIPauseButton"));
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (x20 != 0) {
            sub_5bfbbc(x20, 1);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xd4))) == 0) {
            *(int32_t*)((char*)(arg0) + 0xd4) = 1;
        }
        sub_14a2f54("[", /* sret_x8= */ &local_80);
        x20 = (int64_t)((arg0 + 576));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x240))) & 1) == 0) {
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x250)) = 0;
            *(int64_t*)((char*)(arg0) + 0x248) = 0;
        }
        sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_90;
        *(__int128*)(x20) = *(__int128*)(&local_80);
        auto call_16_2 = operator_new@plt(712);
        sub_14a2f54("[", /* sret_x8= */ &local_80);
        sub_153bc90(&local_58, 1);
        auto call_16_5 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_16_2, 5, (arg0 + 184), &local_80, &local_58, call_16_5);
        *(int64_t*)((char*)(arg0) + 0x228) = call_16_2;
        x20 = (int64_t)((arg0 + 184));
        x21 = (int64_t)(call_16_2);
        x22 = 0x2575a10;
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        }
        sub_637758(&local_80, g_data_0x258a1f8, 3);
        sub_637758(&local_58, g_data_0x258a220, 3);
        sub_12ba628(x21, &local_80, &local_58);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x228)))->vfunc_44(0);
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x228));
        sub_14d5980("%", *(uint16_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x5c), /* sret_x8= */ &local_40);
        auto call_18_7 = operator_new@plt(712);
        sub_153bc90(&local_80, 1);
        auto call_18_9 = sub_78dc64(*(int64_t*)(x22));
        sub_12b9e5c(call_18_7, 6, x20, &local_40, &local_80, call_18_9);
        *(int64_t*)((char*)(arg0) + 0x230) = call_18_7;
        sub_637758(&local_80, g_data_0x258a1f8, 3);
        sub_637758(&local_58, g_data_0x258a220, 3);
        sub_12ba628(call_18_7, &local_80, &local_58);
        sub_5d7904(g_data_0x258a1f8);
        auto call_18_15 = sub_1523624();
        auto call_18_16 = sub_6d0e88(*(int64_t*)(0x25a4618), -12.0f);
        sub_5d7904(g_data_0x258a2c0);
        auto call_18_18 = sub_1523624();
        sub_5d7904(g_data_0x258a1f8);
        auto call_18_20 = sub_152362c();
        sub_5d7904(g_data_0x258a2c0);
        auto call_18_22 = sub_152362c();
        auto v18_23 = ((((int32_t)((((int32_t)(((int32_t)(call_18_20)))) - ((int32_t)(call_18_22))))) >= 0) ? ((int32_t)((((int32_t)(((int32_t)(call_18_20)))) - ((int32_t)(call_18_22))))) : (((int32_t)((((int32_t)(((int32_t)(call_18_20)))) - ((int32_t)(call_18_22))))) + 1));
        sub_5d7904(g_data_0x258a2c0);
        auto call_18_25 = sub_1523624();
        sub_5d7904(g_data_0x258a2c0);
        auto call_18_27 = sub_152362c();
        float fv18_28 = ((((float)((int32_t)(((int32_t)(((int32_t)(call_18_15))))))) - call_18_16) - ((float)((int32_t)(((int32_t)(((int32_t)(call_18_18))))))));
        local_58 = (int64_t)(((int32_t)(((int32_t)(fv18_28)))));
        sub_637758(&local_80, g_data_0x258a2c0, 1, fv18_28, ((float)((int32_t)(((int32_t)(((int32_t)(call_18_18))))))));
        sub_12ba664(*(int64_t*)((char*)(arg0) + 0x230), &local_80, &local_58);
        sub_5d7904(g_data_0x258a1f8);
        auto call_18_32 = sub_1523624();
        sub_5d7904(g_data_0x258a2c0);
        auto call_18_34 = sub_1523624();
        auto call_18_35 = sub_6d0e88(*(int64_t*)(0x25a4618), -12.0f);
        auto call_18_36 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        sub_5d7904(g_data_0x258a1f8);
        auto call_18_38 = sub_152362c();
        float fv18_39 = ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_18_32)))) - ((int32_t)(((int32_t)(call_18_34))))))))));
        local_30 = 0;
        sub_12ba960(*(int64_t*)((char*)(arg0) + 0x230), &local_30, ((fv18_39 - call_18_35) - ((float)((int32_t)(((int32_t)(((int32_t)(call_18_36)))))))), (fv18_39 - call_18_35));
        sub_12bae4c(*(int64_t*)((char*)(arg0) + 0x230), 1);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x230)))->vfunc_44(0);
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x230));
        auto call_18_44 = operator_new@plt(208);
        sub_14cbe14(call_18_44);
        *(int64_t*)((char*)(call_18_44) + 0xc0) = 0;
        *(int64_t*)((char*)(call_18_44) + 0xc8) = 0;
        *(int64_t*)((char*)(call_18_44) + 0xb8) = 0;
        *(int64_t*)(call_18_44) = &vtable_DangerRoomSeedBank;
        *(int64_t*)((char*)(arg0) + 0x210) = call_18_44;
        sub_5d7904(g_data_0x258a298);
        auto call_18_47 = sub_152362c();
        Sexy_Widget_vfunc_52_0x14cc354(call_18_44, 0, 0, 0, ((int32_t)(call_18_47)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
        if (*(int64_t*)((char*)(arg0) + 0x128) == x21) {
            loc_10a7db4: // loop header
            auto call_19_1 = operator_new@plt(528);
            sub_12bd3d0(call_19_1, (arg0 + 192));
            *(int64_t*)((char*)(arg0) + 0x218) = call_19_1;
            auto call_19_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 12);
            sub_5d7904(g_data_0x258a298);
            auto call_19_5 = sub_152362c();
            auto call_19_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 102);
            auto call_19_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 6);
            auto call_19_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 14);
            auto v19_9 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(((int32_t)(call_19_6))))))) + ((int32_t)(call_19_8)));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x218)))->vfunc_52(((int32_t)(((int32_t)(call_19_7)))), v19_9, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(((int32_t)(call_19_3))))), ((int32_t)(((int32_t)(call_19_5)))));
            sub_1692a6c(*(int64_t*)((char*)(arg0) + 0x218), 1);
            arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x218));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x218)))->vfunc_11(*(int64_t*)((char*)(arg0) + 0x210));
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 26;
            local_8e = 0;
            auto call_19_14 = sub_5beb44(&local_80);
            x20 = (int64_t)(call_19_14);
            x21 = 0x2593760;
            x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4));
            x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4c));
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            if (x20 != 0) {
                sub_5bd458(x20, /* sret_x8= */ &local_80);
                x22 = (int64_t)((((int32_t)(local_80)) - ((int32_t)(local_88))));
            }
            sso_80 = "UICoinBank";
            auto call_23_1 = sub_5beb44(&sso_80);
            x0 = (int64_t)(call_23_1);
            x20 = (int64_t)(call_23_1);
            if (x20 != 0) {
                float fv26_1 = ((*(float*)((char*)(arg0) + 0x278) * *(float*)((char*)(arg0) + 0x278)) + (*(float*)((char*)(arg0) + 0x27c) * *(float*)((char*)(arg0) + 0x27c)));
                nzcv = arm64_fcmp_nzcv(fv26_1, 0.1f); // 0x10a7f74
                if (fv26_1 < 0.1f) {
                    auto call_27_1 = sub_5bdc04(x20);
                    *(int64_t*)((char*)(arg0) + 0x278) = *(int64_t*)(call_27_1);
                    sub_5bd7b0(x20);
                    auto call_27_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffffb);
                    auto vcall_27_4 = ((RtObject*)(*(int64_t*)(x21)))->vfunc_72();
                    double fv27_5 = (((double)((int32_t)x22)) + (((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x60)))))) * -1.5));
                    double fv27_6 = ((fv27_5 - ((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x58))))))) + ((double)((int32_t)(((int32_t)(((int32_t)(call_27_3))))))));
                    float fv27_7 = ((float)((int32_t)(((int32_t)(((int32_t)((fv27_6 - ((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(vcall_27_4) + 0x4))))))))))))));
                    auto call_27_8 = sub_5c1a08(x20, fv27_7, 0.0f, -1.5, ((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x58)))))));
                    x0 = (int64_t)(call_27_8);
                }
            }
            if (((local_40) & 1) != 0) {
                auto call_29_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_29_1);
            }
            return x0;
        }
        x22 = 0;
        x24 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        x25 = -1;
        do {
            x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
            if (x20 == 0) {
                auto call_34_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_34_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_34_1) + 0x20) = 0;
                *(int64_t*)((call_34_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x18) = call_34_1;
                *(int64_t*)((char*)(call_34_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_34_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_34_1) + 0x38) = 0;
                *(int64_t*)(call_34_1) = x24;
                *(int64_t*)((char*)(call_34_1) + 0x8) = (call_34_1 + 0x10);
                *(int32_t*)((char*)(call_34_1) + 0x3c) = ((int32_t)x25);
                x20 = (int64_t)(call_34_1);
            }
            sub_1175f5c(*(int64_t*)((char*)(arg0) + 0x270), *(int32_t*)((char*)(x21) + (x22 << 2)), /* sret_x8= */ &local_80);
            auto call_35_2 = sub_5badac((x20 + 8), &local_80);
            x21 = (int64_t)(call_35_2);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
            }
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_28);
            sub_10a9414(*(int64_t*)((char*)(arg0) + 0x210), &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
            x22 = (int64_t)((x22 + 1));
        } while ((uint64_t)(x22) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x128) - x21)) >> 2)));
        goto loc_10a7db4;
        // 0x10a78b8..0x10a8288: 628 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 87 basic blocks (25 unwind)
    }

    // helper @ 0x10a8288 (3492 bytes, 873 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a8288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_100 = 0, local_108 = 0, local_118 = 0, local_120 = 0, local_130 = 0, local_138 = 0, local_148 = 0, local_150 = 0, local_160 = 0, local_168 = 0, local_178 = 0, local_18 = 0, local_180 = 0, local_188 = 0, local_190 = 0, local_198 = 0, local_1a8 = 0, local_1b0 = 0, local_1c0 = 0, local_1c8 = 0, local_1d8 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e8 = 0, local_f0 = 0, local_m30 = 0, local_m38 = 0, local_m68 = 0, local_m70 = 0, local_m78 = 0, local_m80 = 0, local_m88 = 0, local_m90 = 0, local_m98 = 0, local_ma0 = 0, local_mb0 = 0;
        auto call_0_1 = operator_new@plt(544);
        sub_10dc9b4();
        *(int64_t*)((char*)(arg0) + 0x238) = call_0_1;
        auto call_0_3 = operator_new@plt(400);
        sub_d20810(call_0_3, call_0_1, arg0);
        sub_10de0a0(*(int64_t*)((char*)(arg0) + 0x238), call_0_3);
        auto call_0_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 454);
        auto v0_7 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_0_6))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_0_6))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_0_6))))) + 1));
        auto call_0_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 200);
        auto v0_9 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_0_8))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_0_8))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_0_8))))) + 1));
        auto call_0_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 454);
        auto call_0_11 = sub_6d0e74(*(int64_t*)(0x25a4618), 200);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x238)))->vfunc_52(((int32_t)(((int32_t)(((int32_t)(v0_7))) >> 1))), ((int32_t)(((int32_t)(((int32_t)(v0_9))) >> 1))), ((int32_t)(((int32_t)(call_0_10)))), ((int32_t)(call_0_11)));
        x20 = (int64_t)(call_0_3);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe3))) != 0) {
            local_m80 = 0;
            local_m78 = 0;
            local_m70 = 0;
            sub_5b5b84(&local_m80, "[", 13);
            sub_10dce08(x21, 2, &local_m80, (arg0 + 184), 2);
        } else {
            local_m80 = 0;
            local_m78 = 0;
            local_m70 = 0;
            sub_5b5b84(&local_m80, "[", 30);
            sub_10dce08(x21, 2, &local_m80, (arg0 + 184), 2);
        }
        if (((local_m80) & 1) != 0) {
            operator_delete@plt(local_m70);
        }
        local_m80 = 0;
        local_m78 = 0;
        local_m70 = 0;
        x21 = (int64_t)((arg0 + 248));
        x23 = (int64_t)(&local_150);
        x24 = -1;
        x26 = 0x3ffffffffffffffe;
        x27 = 1;
        do {
            auto call_6_1 = sub_d6b99c(x21, (((int32_t)x24) + 1));
            x8 = (int64_t)(local_m78);
            x9 = (int64_t)(local_m70);
            x22 = (int64_t)(((int32_t)(call_6_1)));
            if (x8 == (x9 << 6)) {
                if (x8 < 0) goto loc_10a8cf0;
                if ((uint64_t)(x8) <= (uint64_t)(x26)) {
                    auto v9_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
                } else {
                }
                sub_5b25a8(&local_m80);
                x8 = (int64_t)(local_m78);
            }
            local_m78 = (int64_t)((x8 + 1));
            int64_t prev_x8_12 = x8;
            x8 = (int64_t)((x27 << ((x8 & 63) & 63)));
            x9 = (int64_t)(local_m80);
            x10 = (int64_t)(((uint64_t)(prev_x8_12) >> 6));
            if ((((int32_t)x22) & 1) != 0) {
                x8 = (int64_t)((*(int64_t*)((char*)(x9) + (x10 << 3)) | x8));
            } else {
                x8 = (int64_t)((*(int64_t*)((char*)(x9) + (x10 << 3)) & (~x8)));
            }
            *(int64_t*)((char*)(x9) + (x10 << 3)) = x8;
            x24 = (int64_t)((((int32_t)x24) + 1));
        } while ((uint64_t)(((int32_t)(x24))) < (uint64_t)(4));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe3))) != 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_m98);
            x21 = (int64_t)((arg0 + 576));
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x240))) & 1) != 0) goto loc_10a8588;
            *(int32_t*)((char*)(x21) + 0x4) = 0;
            *(uint8_t*)(x21) = 0;
            goto loc_10a8594;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x110));
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x140));
        if (((int32_t)(x8)) == 1) {
            if (((int32_t)x9) == 0) {
                sub_14cf18c((arg0 + 248), /* sret_x8= */ &local_m98);
                sub_695840("[DANGER_ROOM_", &local_m98, /* sret_x8= */ &local_138);
                auto call_21_3 = sub_60fb50(&local_138, "_TITLE_WELCOME]", 15);
                local_160 = (int64_t)(*(int64_t*)((char*)(call_21_3) + 0x10));
                *(__int128*)(x23) = *(__int128*)(call_21_3);
                *(int64_t*)(call_21_3) = 0;
                *(int64_t*)((char*)(call_21_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_21_3) + 0x10) = 0;
                sub_14cfd1c(&local_150, /* sret_x8= */ &local_168);
                sub_14a2f54(((((local_168) & 1) == 0) ? (&local_168 | 4) : local_178), /* sret_x8= */ &local_180);
                x21 = (int64_t)((arg0 + 576));
                if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x240))) & 1) != 0) goto loc_10a88c4;
                *(int32_t*)((char*)(x21) + 0x4) = 0;
                *(uint8_t*)(x21) = 0;
                goto loc_10a88d0;
            }
        }
        if (((int32_t)x9) >= 1) {
            if (((int32_t)x9) < ((int32_t)x8)) {
                auto call_41_1 = sub_947870(*(int64_t*)(0x2593760), 9);
                x21 = 0x2593760;
                if (((call_41_1) & 1) == 0) {
                    local_m98 = 0;
                    local_m90 = 0;
                    local_m88 = 0;
                    local_m98 = 38;
                    *(__int128*)((char*)(x23) + 0xa9) = *(__int128*)("DANGER_ROOM_SUCCESS");
                    *(int32_t*)((char*)(x23) + 0xb9) = 0x535345;
                    *(__int128*)(&local_m30) = simd_insert_u64(0.0, 0, g_data_0x10a902c);
                    local_m38 = (int64_t)(&vtable_Sexy_Delegate0);
                    sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0xaf0), &local_m98, &local_m38);
                    *(__int128*)((char*)(x23) + 0xe0) = simd_insert_u64(0.0, 0, g_data_0x10a90b4);
                    local_m68 = (int64_t)(&vtable_Sexy_Delegate0);
                    sub_11f92d0(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0xaf0), &local_m68);
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x238)))->vfunc_50(1);
                    if (((local_m98) & 1) != 0) {
                        operator_delete@plt(local_m88);
                    }
                }
                local_180 = 0;
                local_188 = 0;
                local_190 = 0;
                sub_5b5b84(&local_180, "[", 34);
                sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x140), /* sret_x8= */ &local_168);
                sub_14a4c04(&local_180, "{", &local_168, /* sret_x8= */ &local_m98);
                x21 = (int64_t)((arg0 + 576));
                if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x240))) & 1) != 0) goto loc_10a8b9c;
                *(int32_t*)((char*)(x21) + 0x4) = 0;
                *(uint8_t*)(x21) = 0;
                goto loc_10a8ba8;
            }
        }
        local_180 = 0;
        local_188 = 0;
        local_190 = 0;
        sub_5b5b84(&local_180, "[", 31);
        sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x110), /* sret_x8= */ &local_168);
        sub_14a4c04(&local_180, "{", &local_168, /* sret_x8= */ &local_m98);
        x21 = (int64_t)((arg0 + 576));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x240))) & 1) == 0) {
            *(int32_t*)((char*)(x21) + 0x4) = 0;
            *(uint8_t*)(x21) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x250)) = 0;
            *(int64_t*)((char*)(arg0) + 0x248) = 0;
        }
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_m88;
        *(__int128*)(x21) = *(__int128*)(&local_m98);
        local_m98 = 0;
        local_m90 = 0;
        local_m88 = 0;
        if (((local_168) & 1) != 0) {
            operator_delete@plt(local_178);
        }
        if (((local_180) & 1) != 0) {
            operator_delete@plt(local_190);
        }
        sub_14a2f54("[", /* sret_x8= */ &local_60);
        local_48 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, g_data_0x1c48058, 0);
        sub_d216e8(x20, &local_60, &local_48, &local_m80, -1);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sub_14a2f54("[", /* sret_x8= */ &local_30);
        sub_14a2f54("[", /* sret_x8= */ &local_18);
        sub_d2185c(x20, &local_30, &local_18, *(int32_t*)((char*)(arg0) + 0x114), *(uint8_t*)((char*)(arg0) + 0xe1));
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_d21a34(x20, *(uint8_t*)((char*)(arg0) + 0x118));
        local_m98 = 0;
        local_m90 = 0;
        local_m88 = 0;
        sub_5b5b84(&local_m98, "[", 26);
        sub_10dce08(*(int64_t*)((char*)(arg0) + 0x238), 1, &local_m98, (arg0 + 184), 1);
        goto loc_10a8698;
        loc_10a8588:
        *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x250)) = 0;
        *(int64_t*)((char*)(arg0) + 0x248) = 0;
        loc_10a8594:
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_m88;
        *(__int128*)(x21) = *(__int128*)(&local_m98);
        sub_14a2f54("[", /* sret_x8= */ &local_mb0);
        sub_14a2f54("[", /* sret_x8= */ &local_1c8);
        sub_d216e8(x20, &local_mb0, &local_1c8, &local_m80, *(int32_t*)((char*)(arg0) + 0x208));
        if (((local_1c8) & 1) != 0) {
            operator_delete@plt(local_1d8);
        }
        if (((local_mb0) & 1) != 0) {
            operator_delete@plt(local_ma0);
        }
        sub_14a2f54("[", /* sret_x8= */ &local_1b0);
        sub_14a2f54("[", /* sret_x8= */ &local_198);
        sub_d2185c(x20, &local_1b0, &local_198, *(int32_t*)((char*)(arg0) + 0x114), *(uint8_t*)((char*)(arg0) + 0xe1));
        if (((local_198) & 1) != 0) {
            operator_delete@plt(local_1a8);
        }
        if (((local_1b0) & 1) != 0) {
            operator_delete@plt(local_1c0);
        }
        local_m98 = 0;
        local_m90 = 0;
        local_m88 = 0;
        sub_5b5b84(&local_m98, "[", 29);
        sub_10dce08(*(int64_t*)((char*)(arg0) + 0x238), 0, &local_m98, (arg0 + 184), 0);
        loc_10a8698: // loop header
        if (((local_m98) & 1) != 0) {
            loc_10a86a0: // loop header
            operator_delete@plt(local_m88);
        }
        loc_10a86a8: // loop header
        sub_d21bd4(x20);
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x238));
        sub_10a9264(arg0);
        x0 = (int64_t)(local_m80);
        if (x0 != 0) {
            auto call_36_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_36_1);
        }
        return x0;
        loc_10a88c4:
        *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x250)) = 0;
        *(int64_t*)((char*)(arg0) + 0x248) = 0;
        loc_10a88d0:
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_190;
        *(__int128*)(x21) = *(__int128*)((char*)(x23) + 0x30);
        local_180 = 0;
        local_188 = 0;
        local_190 = 0;
        if (((local_168) & 1) == 0) {
            if (((local_150) & 1) != 0) goto loc_10a8a34;
            loc_10a8904: // loop header
            if (((local_138) & 1) != 0) {
                loc_10a890c: // loop header
                operator_delete@plt(local_148);
            }
            loc_10a8914: // loop header
            sub_14a2f54("[", /* sret_x8= */ &local_120);
            local_108 = 0;
            local_118 = 0;
            sub_5b5b84(&local_108, g_data_0x1c48058, 0);
            sub_d216e8(x20, &local_120, &local_108, &local_m80, -1);
            if (((local_108) & 1) != 0) {
                operator_delete@plt(local_118);
            }
            if (((local_120) & 1) != 0) {
                operator_delete@plt(local_130);
            }
            sub_14a2f54("[", /* sret_x8= */ &local_f0);
            sub_14a2f54("[", /* sret_x8= */ &local_d8);
            sub_d2185c(x20, &local_f0, &local_d8, *(int32_t*)((char*)(arg0) + 0x114), *(uint8_t*)((char*)(arg0) + 0xe1));
            if (((local_d8) & 1) != 0) {
                operator_delete@plt(local_e8);
            }
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            local_180 = 0;
            local_188 = 0;
            local_190 = 0;
            sub_5b5b84(&local_180, "[", 26);
            sub_10dce08(*(int64_t*)((char*)(arg0) + 0x238), 0, &local_180, (arg0 + 184), 0);
            if (((local_180) & 1) == 0) goto loc_10a8698;
            operator_delete@plt(local_190);
            if (((local_m98) & 1) != 0) goto loc_10a86a0;
            goto loc_10a86a8;
        }
        operator_delete@plt(local_178);
        if (((local_150) & 1) == 0) goto loc_10a8904;
        loc_10a8a34:
        operator_delete@plt(local_160);
        if (((local_138) & 1) != 0) goto loc_10a890c;
        goto loc_10a8914;
        loc_10a8b9c:
        *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x250)) = 0;
        *(int64_t*)((char*)(arg0) + 0x248) = 0;
        loc_10a8ba8:
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_m88;
        *(__int128*)(x21) = *(__int128*)(&local_m98);
        local_m98 = 0;
        local_m90 = 0;
        local_m88 = 0;
        if (((local_168) & 1) != 0) {
            operator_delete@plt(local_178);
        }
        if (((local_180) & 1) != 0) {
            operator_delete@plt(local_190);
        }
        sub_14a2f54("[", /* sret_x8= */ &local_c0);
        local_a8 = 0;
        local_b8 = 0;
        sub_5b5b84(&local_a8, g_data_0x1c48058, 0);
        sub_d216e8(x20, &local_c0, &local_a8, &local_m80, -1);
        if (((local_a8) & 1) != 0) {
            operator_delete@plt(local_b8);
        }
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        sub_14a2f54("[", /* sret_x8= */ &local_90);
        sub_14a2f54("[", /* sret_x8= */ &local_78);
        sub_d2185c(x20, &local_90, &local_78, *(int32_t*)((char*)(arg0) + 0x114), *(uint8_t*)((char*)(arg0) + 0xe1));
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        sub_d21a34(x20, *(uint8_t*)((char*)(arg0) + 0x118));
        local_m98 = 0;
        local_m90 = 0;
        local_m88 = 0;
        sub_5b5b84(&local_m98, "[", 31);
        sub_10dce08(*(int64_t*)((char*)(arg0) + 0x238), 1, &local_m98, (arg0 + 184), 1);
        goto loc_10a8698;
        loc_10a8cf0:
        throw_length_error_0x5ac8b8(&local_m80);
        // 0x10a8288..0x10a902c: 873 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 199 basic blocks (43 unwind)
    }

    // helper @ 0x10a902c (136 bytes, 34 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a902c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        sub_12425fc(vcall_2_1, 9);
        auto vcall_2_3 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x238)))->vfunc_50(0);
        *(int32_t*)((char*)(arg0) + 0xd4) = 0;
        return vcall_2_3;
        // 0x10a902c..0x10a90b4: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x10a90b4 (432 bytes, 108 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a90b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0xc8) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(int32_t*)((char*)(arg0) + 0xd0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0))) + 1));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0))) != 0) {
            *(int32_t*)((char*)(arg0) + 0xd4) = 0;
            if (((int32_t)x8) != 2) goto loc_10a91e4;
            *(int32_t*)((char*)(arg0) + 0xd4) = 14;
            sub_10dec24(*(int64_t*)((char*)(arg0) + 0x238), 0);
            x20 = (int64_t)TimeMgr::GetInstance();
            x8 = (int64_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime));
            x9 = 0x3fc00000;
            goto loc_10a923c;
        }
        *(double*)((char*)(arg0) + 0xd8) = simd_splat_gpr(0x7f7fffff);
        if (x20 == 0) {
            auto call_8_1 = operator_new@plt(104);
            memset@plt(call_8_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_8_1;
            *(int64_t*)(call_8_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_8_1);
        }
        *(int32_t*)((char*)(arg0) + 0xdc) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(int32_t*)((char*)(arg0) + 0xd4) = 12;
        *(int32_t*)((char*)(arg0) + 0xc8) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(int32_t*)((char*)(arg0) + 0xcc) = ((int32_t)(0x3f19999a /* 0.6f */));
        sub_10dec24(*(int64_t*)((char*)(arg0) + 0x238), 0);
        loc_10a9240:
        return sub_11f9b98(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), 1);
        loc_10a91e4:
        *(double*)((char*)(arg0) + 0xd8) = simd_splat_gpr(0x7f7fffff);
        if (x20 == 0) {
            auto call_11_1 = operator_new@plt(104);
            memset@plt(call_11_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_11_1;
            *(int64_t*)(call_11_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_11_1);
        }
        *(int32_t*)((char*)(arg0) + 0xd8) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(int32_t*)((char*)(arg0) + 0xd4) = 15;
        x8 = (int64_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime));
        x9 = 0x3f19999a; /* 0.6f */
        loc_10a923c:
        *(int32_t*)((char*)(arg0) + 0xc8) = ((int32_t)x8);
        *(int32_t*)((char*)(arg0) + 0xcc) = ((int32_t)x9);
        goto loc_10a9240;
        // 0x10a90b4..0x10a9264: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x10a9264 (432 bytes, 108 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a9264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_30 = 0, local_40 = 0, local_58 = 0, local_8 = 0;
        sub_12a3de4(arg0);
        auto call_0_2 = sub_12a3fb0();
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) != 0) {
            auto call_1_1 = operator_new@plt(712);
            auto call_1_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 80);
            auto call_1_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
            sub_5d7904(g_data_0x258a310);
            auto call_1_5 = sub_1523624();
            sub_5d7904(g_data_0x258a310);
            auto call_1_7 = sub_152362c();
            local_30 = 0;
            local_58 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(((int32_t)(call_1_2))))))));
            local_40 = 0;
            sub_5b5b84(&local_30, g_data_0x1c48058, 0);
            auto call_1_9 = sub_5e7aa4(g_data_0x258a310);
            sub_12ba0f0(call_1_1, &local_58, 7, (arg0 + 184), 1, &local_30, call_1_9);
            *(int64_t*)((char*)(arg0) + 0x220) = call_1_1;
            x20 = (int64_t)(call_1_1);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
            }
            sub_637758(&local_30, g_data_0x258a310, 1);
            sub_637758(&local_8, g_data_0x258a2e8, 1);
            sub_12ba628(x20, &local_30, &local_8);
            auto vcall_3_4 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x220));
            x0 = (int64_t)(vcall_3_4);
        }
        return x0;
        // 0x10a9264..0x10a9414: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x10a9414 (320 bytes, 80 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a9414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(*(int64_t*)((arg0 + 0xb8)));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg0 + 0xb8));
        x22 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xb8)) + 0x8));
        if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
            x23 = 0;
            x24 = 0;
            do {
                auto call_2_1 = sub_5ab660((x8 + x23), arg1);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) {
                    return x0;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                x23 = (int64_t)((x23 + 8));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x24) < (uint64_t)(((int64_t)((x22 - x8)) >> 3)));
        }
        if (*(int64_t*)((char*)(arg0) + 0xc8) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(x22);
            RtWeakPtr_CopyAssign_0x14d920c(x22, arg1);
            *(int64_t*)((char*)(arg0) + 0xc0) = (*(int64_t*)((char*)(arg0) + 0xc0) + 8);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc0) + 8));
        } else {
            sub_95c740(arg0, arg1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        }
        auto call_7_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
        sub_5d7904(g_data_0x258a158);
        auto call_7_3 = sub_1523624();
        sub_5d7904(g_data_0x258a158);
        auto call_7_5 = sub_1523624();
        auto v7_6 = (((int32_t)(call_7_5)) + (((int32_t)((((int32_t)(call_7_3)) + ((int32_t)(((int32_t)(call_7_1))))))) * ((int32_t)(((uint64_t)((x8 - *(int64_t*)((char*)(arg0) + 0xb8))) >> 3)))));
        return arg0->vfunc_52(0, 0, v7_6, *(int32_t*)((char*)(arg0) + 0x50));
        // 0x10a9414..0x10a9554: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x10a997c (440 bytes, 110 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto sub_10a997c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0;
        this->i32_d4 = 3;
        x19 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_c8 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        this->i32_cc = ((int32_t)(0x3eb33333 /* 0.35f */));
        x8 = (int64_t)(this->ptr_260);
        x10 = (int64_t)(this->ptr_258);
        x11 = (int64_t)((this->ptr_260 - this->ptr_258));
        if ((x8 - x10) != 0) {
            x9 = 0;
            x11 = (int64_t)(((int64_t)(x11) >> 5));
            x12 = (int64_t)((x10 + 24));
            x13 = 2;
            do {
                if (((int32_t)((((int32_t)(*(int32_t*)(x12))) | 4))) != 4) {
                    *(int32_t*)(x12) = ((int32_t)x13);
                }
                x9 = (int64_t)((x9 + 1));
                x12 = (int64_t)((x12 + 32));
            } while ((uint64_t)(x11) > (uint64_t)(x9));
            x9 = (int64_t)((x8 - x10));
            if (x9 != 0) {
                x8 = 0;
                x9 = (int64_t)(((int64_t)(x9) >> 5));
                x10 = (int64_t)((x10 + 24));
                x11 = 3;
                do {
                    if (((int32_t)((((int32_t)(*(int32_t*)(x10))) | 4))) != 4) goto loc_10a9a40;
                    loc_10a9a74:
                    x8 = (int64_t)((x8 + 1));
                    x10 = (int64_t)((x10 + 32));
                } while ((uint64_t)(x9) > (uint64_t)(x8));
            }
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_15_1 = operator_new@plt(72);
            memset@plt(call_15_1, 0, 72);
            *(int64_t*)(call_15_1) = &vtable_AudioMgr;
            *(int64_t*)((call_15_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_15_1;
            *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x10) = (call_15_1 + 0x18);
            auto call_15_3 = operator_new@plt(16);
            *(int32_t*)(call_15_3) = 0;
            *(int64_t*)((char*)(call_15_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_15_1 + 56)), call_15_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_15_1 + 48)), call_15_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_15_1) + 0x28) = call_15_3;
            *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        return sub_a38d18(x8, "Play_UI_Danger_CardFlip", 0);
        loc_10a9a40: // loop header
        x12 = (int64_t)(*(int32_t*)((char*)(x10) + 0x4));
        if (((int32_t)(x12)) >= 1) {
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x1c0)) + (x12 << 3))) + 0x36))) != 0) {
                *(int32_t*)(x10) = ((int32_t)x11);
            }
        }
        goto loc_10a9a74;
        // 0x10a997c..0x10a9b34: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x10a9b34 (252 bytes, 63 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto sub_10a9b34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0;
        this->i32_d4 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_260);
        x9 = (int64_t)(this->ptr_258);
        x11 = (int64_t)((this->ptr_260 - this->ptr_258));
        if ((x0->ptr_260 - x0->ptr_258) != 0) {
            x10 = 0;
            x11 = (int64_t)(((int64_t)(x11) >> 5));
            x12 = 24;
            x13 = 3;
            do {
                if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + x12))) | 4))) != 4) {
                    *(int32_t*)((char*)(x9) + x12) = ((int32_t)x13);
                }
                x10 = (int64_t)((x10 + 1));
                x12 = (int64_t)((x12 + 32));
            } while ((uint64_t)(x11) > (uint64_t)(x10));
            if (x8 != x9) {
                x20 = 0;
                x21 = 0;
                do {
                    x10 = (int64_t)((x9 + x20));
                    if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x10) + 0x18))) | 4))) != 4) goto loc_10a9ba4;
                    loc_10a9c08:
                    x20 = (int64_t)((x20 + 32));
                    x21 = (int64_t)((x21 + 1));
                } while ((uint64_t)(((int64_t)((x8 - x9)) >> 5)) > (uint64_t)(x21));
            }
        }
        return x0;
        loc_10a9ba4: // loop header
        x10 = (int64_t)(*(int32_t*)((char*)(x10) + 0x1c));
        if (((int32_t)(x10)) >= 1) {
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(this->ptr_1c0) + (x10 << 3))) + 0x36))) != 0) {
                ((RtObject*)(this->ptr_230))->vfunc_50(0);
                auto vcall_9_2 = ((RtObject*)(this->ptr_230))->vfunc_44(1);
                x0 = (int64_t)(vcall_9_2);
                x8 = (int64_t)(this->ptr_260);
                x9 = (int64_t)(this->ptr_258);
            }
        }
        goto loc_10a9c08;
        // 0x10a9b34..0x10a9c30: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x10a9c30 (344 bytes, 86 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto sub_10a9c30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        this->i32_d4 = 5;
        x19 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_c8 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        this->i32_cc = ((int32_t)(0x3f266666 /* 0.65f */));
        x9 = (int64_t)((this->ptr_260 - this->ptr_258));
        x10 = (int64_t)(this->ptr_258);
        if (x9 != 0) {
            x8 = 0;
            x9 = (int64_t)(((int64_t)(x9) >> 5));
            x10 = (int64_t)((x10 + 24));
            x11 = 6;
            do {
                if (((int32_t)((((int32_t)(*(int32_t*)(x10))) | 4))) != 4) {
                    *(int32_t*)(x10) = ((int32_t)x11);
                }
                x8 = (int64_t)((x8 + 1));
                x10 = (int64_t)((x10 + 32));
            } while ((uint64_t)(x9) > (uint64_t)(x8));
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_8_1 = operator_new@plt(72);
            memset@plt(call_8_1, 0, 72);
            *(int64_t*)(call_8_1) = &vtable_AudioMgr;
            *(int64_t*)((call_8_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_8_1;
            *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = (call_8_1 + 0x18);
            auto call_8_3 = operator_new@plt(16);
            *(int32_t*)(call_8_3) = 0;
            *(int64_t*)((char*)(call_8_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_8_1 + 56)), call_8_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_8_1 + 48)), call_8_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_8_1) + 0x28) = call_8_3;
            *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        return sub_a38d18(x8, "Play_UI_Danger_CardSlide_Back", 0);
        // 0x10a9c30..0x10a9d88: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x10a9dcc (508 bytes, 127 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto sub_10a9dcc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        this->i32_d4 = 6;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        auto call_2_2 = sub_1243d60(vcall_2_1, 7);
        x20 = (int64_t)(vcall_2_1);
        if (((call_2_2) & 1) != 0) {
            sub_10af1fc(this);
            auto call_3_2 = sub_10adfcc(this);
            x0 = (int64_t)(call_3_2);
        } else {
            sub_1245d90(x20, 7, 1);
            x8 = (int64_t)((this + 0xf8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            } else {
            }
            sub_14d5764("nar_dgr_%s", /* sret_x8= */ &local_20);
            sub_1245e5c(x20, &local_20);
            local_0 = 0;
            local_10 = 0;
            auto call_7_3 = operator_new@plt(32);
            *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x10ae8f0);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            local_10 = (int64_t)(call_7_3);
            *(uint8_t*)((char*)(call_7_3) + 0x17) = 0;
            local_38 = (int64_t)(&vtable_Sexy_Delegate0);
            *(int64_t*)((char*)(call_7_3) + 0xf) = *(int64_t*)((char*)("DANGER_ROOM_INTROWRAPUP") + 0xf);
            *(__int128*)(call_7_3) = *(__int128*)("DANGER_ROOM_INTROWRAPUP");
            auto call_7_4 = sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), sp, &local_38);
            x0 = (int64_t)(call_7_4);
            if (((local_0) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_8_1);
            }
            if (((local_20) & 1) != 0) {
                auto call_10_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0x10a9dcc..0x10a9fc8: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x10a9fc8 (680 bytes, 170 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto sub_10a9fc8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_c = 0;
        this->i32_d4 = 2;
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_c8 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        this->i32_cc = ((int32_t)(0x3f266666 /* 0.65f */));
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_c = 0;
        x8 = (int64_t)(this->ptr_258);
        x9 = (int64_t)(this->ptr_260);
        if (x9 == x8) {
        } else {
            x10 = 0;
            x11 = 0;
            if (0 == 0) {
            } else {
                loc_10aa088:
                *(int32_t*)(x11) = ((int32_t)x10);
                local_18 = (int64_t)((x11 + 0x4));
                goto loc_10aa0a8;
            }
            loc_10aa094:
            sub_5ff174(&local_10, &local_c);
            x8 = (int64_t)(this->ptr_258);
            x9 = (int64_t)(this->ptr_260);
            loc_10aa0a8:
            *(int32_t*)((char*)((x8 + (local_c << 5))) + 0x18) = 0;
            local_c = (int64_t)(((int32_t)((local_c + 1))));
            x10 = (int64_t)((local_c + 1));
            if ((uint64_t)(((int64_t)((x9 - x8)) >> 5)) > (uint64_t)(x10)) goto loc_10aa07c;
        }
        sub_5fea4c();
        x10 = (int64_t)((this->ptr_1c8 - this->ptr_1c0));
        if (x10 != 0) {
            x8 = 0;
            x9 = (int64_t)(local_10);
            x10 = (int64_t)(((int64_t)(x10) >> 3));
            x11 = 1;
            do {
                *(int32_t*)((char*)((this->ptr_258 + (*(int32_t*)((char*)(x9) + (x8 << 2)) << 5))) + 0x18) = ((int32_t)x11);
                *(int32_t*)((char*)((this->ptr_258 + (*(int32_t*)((char*)(x9) + (x8 << 2)) << 5))) + 0x1c) = ((int32_t)x8);
                *(int32_t*)((char*)((this->ptr_258 + (*(int32_t*)((char*)(x9) + (x8 << 2)) << 5))) + 0x14) = ((int32_t)(*(int32_t*)((char*)((this->ptr_258 + (*(int32_t*)((char*)(x9) + (x8 << 2)) << 5))) + 0x10)));
                *(int64_t*)((char*)((this->ptr_258 + (*(int32_t*)((char*)(x9) + (x8 << 2)) << 5))) + 0x8) = *(int64_t*)((this->ptr_258 + (*(int32_t*)((char*)(x9) + (x8 << 2)) << 5)));
                x8 = (int64_t)((x8 + 1));
            } while ((uint64_t)(x10) > (uint64_t)(x8));
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_15_1 = operator_new@plt(72);
            memset@plt(call_15_1, 0, 72);
            *(int64_t*)(call_15_1) = &vtable_AudioMgr;
            *(int64_t*)((call_15_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_15_1;
            *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x10) = (call_15_1 + 0x18);
            auto call_15_3 = operator_new@plt(16);
            *(int32_t*)(call_15_3) = 0;
            *(int64_t*)((char*)(call_15_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_15_1 + 56)), call_15_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_15_1 + 48)), call_15_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_15_1) + 0x28) = call_15_3;
            *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Danger_CardSlide", 0);
        ((RtObject*)(this->ptr_228))->vfunc_50(0);
        ((RtObject*)(this->ptr_228))->vfunc_44(0);
        ((RtObject*)(this->ptr_230))->vfunc_50(0);
        ((RtObject*)(this->ptr_230))->vfunc_44(0);
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        loc_10aa07c: // loop header
        x11 = (int64_t)(local_18);
        if (x11 == local_20) goto loc_10aa094;
        goto loc_10aa088;
        // 0x10a9fc8..0x10aa270: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0x10ac3d0 (432 bytes, 108 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10ac3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_8 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xd8), 3.4028235e+38f); // 0x10ac418
        s10 = (float)(((*(float*)((char*)(arg0) + 0xd8) < 3.4028235e+38f) ? *(float*)((char*)(arg0) + 0xd8) : *(float*)((char*)(arg0) + 0xdc))); // 0x10ac41c
        nzcv = arm64_fcmp_nzcv(s10, 3.4028235e+38f); // 0x10ac428
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(((*(float*)((char*)(arg0) + 0xd8) < 3.4028235e+38f) ? 0 : 128));
        x24 = (int64_t)((*(float*)((char*)(arg0) + 0xd8) < 3.4028235e+38f));
        s8 = (float)(3.4028235e+38f);
        s9 = (float)(*(float*)((char*)(arg0) + 0xd8));
        if (s10 < s8) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s11 = (float)((s10 + 0.6f));
            if (x21 == 0) {
                auto call_2_1 = operator_new@plt(104);
                memset@plt(call_2_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_2_1;
                *(int64_t*)(call_2_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_2_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s11 - s10)), 0.001f); // 0x10ac484
            s0 = (float)((s11 - s10));
            if (fabsf(s0) < 0.001f) {
                x21 = (int64_t)(((int32_t)x23));
            } else {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x21) + 0x24) - s10) / s0), 0.0f); // 0x10ac4a8
                bool cond_5 = (((*(float*)((char*)(x21) + 0x24) - s10) / s0) <= 0.0f);
                int64_t prev_x21_5 = x21;
                x21 = (int64_t)(((int32_t)((((int32_t)x24) << 7))));
                x24 = (int64_t)((((int32_t)x24) << 7));
                s0 = (float)(((*(float*)((char*)(prev_x21_5) + 0x24) - s10) / s0));
                if (!cond_5) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x10ac4b4
                    x21 = (int64_t)(((int32_t)x23));
                    if (s0 < 1.0f) {
                        nzcv = arm64_fcmp_nzcv(s9, s8); // 0x10ac4c0
                        auto call_7_1 = sub_7ca638(1);
                        float fv7_2 = (*(float*)((char*)(g_data_0x1c10390) + (((uint64_t)(uint32_t)(((int32_t)((s9 < s8))))) << 2)) * call_7_1);
                        x21 = (int64_t)(((int32_t)((fv7_2 + ((float)((int32_t)x24))))));
                    }
                }
            }
            sub_154e9ac(arg1);
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            sub_153bc20(&local_8, 0, 0, 0, ((int32_t)x21));
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
            sub_154ee28(arg1, 0, 0, *(int32_t*)((char*)(arg0) + 0x4c), *(int32_t*)((char*)(arg0) + 0x50));
            sub_153bc90(&local_8, 1);
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
            auto call_8_5 = sub_154eb48(arg1);
            x0 = (int64_t)(call_8_5);
        }
        return x0;
        // 0x10ac3d0..0x10ac580: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x10ac584 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto DangerRoomStatScreen_0xc0_vfunc_3_0x10ac584(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10ac584..0x10ac588: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10ac58c (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto DangerRoomStatScreen_0xc0_vfunc_4_0x10ac58c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10ac58c..0x10ac590: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10ad110 (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto sub_10ad110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        std::string sso_0 = "UIPauseButton";
        auto call_0_1 = sub_5beb44(sp);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto vcall_3_1 = x20->vfunc_21();
            if (((vcall_3_1) & 1) != 0) {
                if (((int32_t)(this->i32_d4)) == 0) goto loc_10ad1c8;
            }
        }
        x19 = 0;
        loc_10ad1a0: // loop header
        return ((int32_t)x19);
        loc_10ad1c8:
        sub_aa955c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x0 = (int64_t)(*(int64_t*)(0x2593760));
        x20 = 0x2593760;
        if (*(int64_t*)((char*)(x0) + 0xb50) != 0) {
            sub_947a0c();
            sub_aa6974(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8), 0);
            x19 = 1;
            goto loc_10ad1a0;
        }
        sub_9478ec(x0, 1, 0, 1, 0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_11_1 = operator_new@plt(72);
            memset@plt(call_11_1, 0, 72);
            *(int64_t*)(call_11_1) = &vtable_AudioMgr;
            *(int64_t*)((call_11_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_11_1;
            *(int64_t*)((char*)(call_11_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x10) = (call_11_1 + 0x18);
            auto call_11_3 = operator_new@plt(16);
            *(int32_t*)(call_11_3) = 0;
            *(int64_t*)((char*)(call_11_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_11_1 + 56)), call_11_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_11_1 + 48)), call_11_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_11_1) + 0x28) = call_11_3;
            *(int64_t*)((char*)(call_11_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        sub_a38d18(x8, "Play_Pause", 0);
        sub_aa6974(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8), 1);
        x19 = 1;
        goto loc_10ad1a0;
        // 0x10ad110..0x10ad2e8: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x10ad5e4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto DangerRoomStatScreen_0xb8_vfunc_2_0x10ad5e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return DangerRoomStatScreen_vfunc_92_0x10ad2e8((this - 184));
        // 0x10ad5e4..0x10ad5ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10ade74 (344 bytes, 86 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto sub_10ade74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        this->i32_d4 = 4;
        x19 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_c8 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        this->i32_cc = ((int32_t)(0x3eb33333 /* 0.35f */));
        x9 = (int64_t)((this->ptr_260 - this->ptr_258));
        x10 = (int64_t)(this->ptr_258);
        if (x9 != 0) {
            x8 = 0;
            x9 = (int64_t)(((int64_t)(x9) >> 5));
            x10 = (int64_t)((x10 + 24));
            x11 = 5;
            do {
                if (((int32_t)((((int32_t)(*(int32_t*)(x10))) | 4))) != 4) {
                    *(int32_t*)(x10) = ((int32_t)x11);
                }
                x8 = (int64_t)((x8 + 1));
                x10 = (int64_t)((x10 + 32));
            } while ((uint64_t)(x9) > (uint64_t)(x8));
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_8_1 = operator_new@plt(72);
            memset@plt(call_8_1, 0, 72);
            *(int64_t*)(call_8_1) = &vtable_AudioMgr;
            *(int64_t*)((call_8_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_8_1;
            *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = (call_8_1 + 0x18);
            auto call_8_3 = operator_new@plt(16);
            *(int32_t*)(call_8_3) = 0;
            *(int64_t*)((char*)(call_8_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_8_1 + 56)), call_8_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_8_1 + 48)), call_8_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_8_1) + 0x28) = call_8_3;
            *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        return sub_a38d18(x8, "Play_UI_Danger_CardFlip_Back", 0);
        // 0x10ade74..0x10adfcc: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x10adfcc (252 bytes, 63 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto sub_10adfcc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->i32_f0 = 1;
        auto call_0_1 = sub_8bf6fc(this);
        auto call_0_2 = sub_14543e4(call_0_1, 0);
        x0 = (int64_t)(call_0_2);
        if (this->ptr_178 == 0) {
            if (this->ptr_168 == 0) goto loc_10ae020;
        }
        auto vcall_2_1 = ((auto(*)(...))(this->ptr_188))((this + 352));
        x0 = (int64_t)(vcall_2_1);
        loc_10ae020:
        if (((int32_t)(this->u8_e4)) != 0) {
            std::string sso_0 = "UICoinBank";
            auto call_4_1 = sub_5beb44(sp);
            x0 = (int64_t)(call_4_1);
            x20 = (int64_t)(call_4_1);
            if (x20 != 0) {
                auto call_7_1 = sub_5c1a08(x20, this->f64_278, this->f32_27c);
                x0 = (int64_t)(call_7_1);
            }
        }
        return x0;
        // 0x10adfcc..0x10ae0c8: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x10ae0c8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto DangerRoomStatScreen_0xb8_vfunc_4_0x10ae0c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return DangerRoomStatScreen_vfunc_93_0x10ad628((this - 184));
        // 0x10ae0c8..0x10ae0d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10ae0d8 (748 bytes, 187 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10ae0d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = operator_new@plt(64);
        *(int64_t*)(call_0_1) = &vtable_DangerRoomRewardCard;
        sub_10af42c((call_0_1 + 0x8));
        *(uint16_t*)((char*)(call_0_1) + 0x34) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x30) = 0x3f800000;
        *(uint8_t*)((char*)(call_0_1) + 0x36) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x38) = 0;
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 0x8));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
        if (x23 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x24) + 0x478) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PowerupType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x23 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_6bafe4((x23 + 8), arg1);
        x24 = (int64_t)(call_2_1);
        if ((x23 + 16) != x24) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x24 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x23 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((int32_t)(*(uint8_t*)((char*)(x23) + 0xb9))) != 0) {
            auto v10_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg1));
            x9 = (int64_t)(v10_1);
            if (x9 != 15) {
                if (x9 != 18) {
                    if (x9 != 19) goto loc_10ae304;
                    auto call_13_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "powerupwizardfinger", 19);
                    x22 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                    if (((int32_t)(call_13_1)) == 0) goto loc_10ae340;
                    auto call_14_1 = memcmp@plt(x22, "powerupflamethrower", 19);
                    if (((int32_t)(call_14_1)) != 0) goto loc_10ae304;
                    *(int32_t*)(x21) = 14;
                    x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x78));
                    goto loc_10ae30c;
                }
                auto call_16_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "powerupflickzombie", 18);
                if (((int32_t)(call_16_1)) != 0) goto loc_10ae304;
                *(int32_t*)(x21) = 12;
                x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x70));
                goto loc_10ae30c;
            }
            auto call_18_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "powerupsnowball", 15);
            if (((int32_t)(call_18_1)) == 0) goto loc_10ae354;
            loc_10ae304:
            *(int32_t*)(x21) = 0;
            x8 = 0;
            loc_10ae30c: // loop header
            *(int32_t*)((char*)(x19) + 0x38) = ((int32_t)x8);
        }
        return x19;
        loc_10ae340:
        *(int32_t*)(x21) = 11;
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x6c));
        goto loc_10ae30c;
        loc_10ae354:
        *(int32_t*)(x21) = 13;
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x74));
        goto loc_10ae30c;
        // 0x10ae0d8..0x10ae3c4: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x10ae3c4 (904 bytes, 226 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10ae3c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        int64_t local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0x260) = *(int64_t*)((char*)(arg0) + 0x258);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1c0));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (*(int64_t*)((char*)(arg0) + 0x1c8) == x8) {
            auto call_1_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 180);
            sub_6a6788(g_data_0x2589fc8);
            auto call_1_3 = sub_152362c();
            auto v1_4 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_1_1))))) - ((int32_t)(call_1_3)));
            x23 = (int64_t)(v1_4);
        } else {
            x23 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x24));
        }
        sub_6a6788(g_data_0x2589fa0);
        auto call_3_2 = sub_152362c();
        auto call_3_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 6);
        auto call_3_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), -320);
        x0 = (int64_t)(call_3_4);
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4c));
        x22 = (int64_t)(((int32_t)(call_3_2)));
        x24 = (int64_t)(((((int32_t)x20) < 15) ? ((int32_t)x20) : 15));
        x27 = (int64_t)(((int32_t)(call_3_3)));
        if (((int32_t)x20) >= 1) {
            local_8 = (int64_t)((arg0 + 600));
            float fv4_1 = ((((float)((int32_t)x24)) + -1.0f) * fminf((115.0f / (((float)((int32_t)x24)) + -1.0f)), 30.0f));
            float fv4_2 = ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(((((int32_t)x21) >= 0) ? ((int32_t)x21) : (((int32_t)x21) + 1))))) >> 1))))));
            *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)x0) + ((int32_t)x23)))))));
            x21 = (int64_t)(((int32_t)((((float)((int32_t)x22)) * 0.6f))));
            x22 = 0xd20d20d20d20d21;
            x23 = 0xefc60000;
            x25 = 0;
            x26 = 624;
            x27 = (int64_t)(((int32_t)(((int32_t)(((((int32_t)x27) >= 0) ? ((int32_t)x27) : (((int32_t)x27) + 1))))) >> 1));
            s10 = (float)(2.3283064e-10f);
            s11 = (float)(3.1415927f);
            s12 = (float)(180.0f);
            s13 = (float)(fv4_2);
            s14 = (float)(((fv4_1 * -0.5f) + 360.0f));
            s15 = (float)(fminf((115.0f / (((float)((int32_t)x24)) + -1.0f)), 30.0f));
            do {
                auto call_5_1 = sub_14ceebc((s15 * ((float)((int32_t)x25))));
                auto v5_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x22)) >> 64));
                auto v5_3 = *(int64_t*)((char*)(call_5_1) + (((*(int64_t*)((char*)(call_5_1) + 0x1380) + 1) - (((uint64_t)(v5_2) >> 1) * x26)) << 3));
                auto v5_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x22)) >> 64));
                auto v5_5 = *(int64_t*)((char*)(call_5_1) + (((*(int64_t*)((char*)(call_5_1) + 0x1380) + 397) - (((uint64_t)(v5_4) >> 1) * x26)) << 3));
                auto v5_6 = ((v5_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_5_1) + (*(int64_t*)((char*)(call_5_1) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_5_1) + (*(int64_t*)((char*)(call_5_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v5_3)) & 1)))) & 0x9908b0df) ^ v5_5) ^ ((uint64_t)(v5_6) >> 1));
                *(int64_t*)((char*)(call_5_1) + 0x1380) = ((*(int64_t*)((char*)(call_5_1) + 0x1380) + 1) - (((uint64_t)(v5_2) >> 1) * x26));
                local_18 = 0;
                auto v5_7 = (((uint64_t)(*(int64_t*)((char*)(call_5_1) + (*(int64_t*)((char*)(call_5_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v5_8 = (0x9d2c5680 & ((v5_7 ^ *(int64_t*)((char*)(call_5_1) + (*(int64_t*)((char*)(call_5_1) + 0x1380) << 3))) << 7));
                auto v5_9 = (x23 & ((v5_8 ^ (v5_7 ^ *(int64_t*)((char*)(call_5_1) + (*(int64_t*)((char*)(call_5_1) + 0x1380) << 3)))) << 15));
                auto v5_10 = (v5_9 ^ (v5_8 ^ (v5_7 ^ *(int64_t*)((char*)(call_5_1) + (*(int64_t*)((char*)(call_5_1) + 0x1380) << 3)))));
                double fv5_11 = (((double)((((((float)((uint64_t)((v5_10 ^ ((uint64_t)(v5_10) >> 18))))) * s10) * 5.0f) + 0.0f))) + -2.5);
                auto call_5_12 = sub_14ceebc((fv5_11 + ((double)((s14 + (s15 * ((float)((int32_t)x25))))))), fv5_11, -2.5);
                auto call_5_13 = sub_5ccfd0(&local_18, call_5_12, &local_18);
                float fv5_14 = ((((float)((fv5_11 + ((double)((s14 + (s15 * ((float)((int32_t)x25))))))))) * s11) / s12);
                auto call_5_15 = sinf@plt(fv5_14);
                float fv5_16 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(call_5_13)) - ((int32_t)x27)))) + ((int32_t)x21)))))));
                auto call_5_17 = cosf@plt(fv5_14);
                *(float*)(&local_28) = fv5_14;
                *(float*)(&local_2c) = fv5_14;
                *(float*)(&local_20) = ((float)((int32_t)(((int32_t)(((int32_t)(((call_5_15 * fv5_16) + s13))))))));
                *(float*)(&local_24) = ((float)((int32_t)(((int32_t)(((int32_t)(((call_5_17 * fv5_16) + *(float*)(&local_14)))))))));
                *(float*)(&local_18) = ((float)((int32_t)(((int32_t)(((int32_t)(((call_5_15 * fv5_16) + s13))))))));
                *(float*)(&local_1c) = ((float)((int32_t)(((int32_t)(((int32_t)(((call_5_17 * fv5_16) + *(float*)(&local_14)))))))));
                *(double*)(&local_30) = simd_splat_imm(0xffffffff00000000);
                x0 = (int64_t)(call_5_17);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x260));
                if (x8 != *(int64_t*)((char*)(arg0) + 0x268)) {
                    *(__int128*)((char*)(x8) + 0x10) = *(__int128*)(&local_28);
                    *(__int128*)(x8) = *(__int128*)(&local_18);
                    *(int64_t*)((char*)(arg0) + 0x260) = (*(int64_t*)((char*)(arg0) + 0x260) + 32);
                } else {
                    auto call_7_1 = sub_10af770(local_8, &local_18);
                    x0 = (int64_t)(call_7_1);
                }
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while (((int32_t)(x25)) < ((int32_t)x24));
        }
        return x0;
        // 0x10ae3c4..0x10ae74c: 226 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x10ae74c (188 bytes, 47 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10ae74c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(int32_t*)((char*)(arg0) + 0xd0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0))) + 1)));
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xd0))) != 0) {
            return x0;
        }
        *(double*)((char*)(arg0) + 0xd8) = simd_splat_gpr(0x7f7fffff);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0xdc) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(int32_t*)((char*)(arg0) + 0xd4) = 9;
        *(int32_t*)((char*)(arg0) + 0xc8) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(int32_t*)((char*)(arg0) + 0xcc) = ((int32_t)(0x3f19999a /* 0.6f */));
        return sub_11f9b98(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), 1);
        // 0x10ae74c..0x10ae808: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x10ae808 (232 bytes, 58 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10ae808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0xd4) = 0;
        *(double*)((char*)(arg0) + 0xd8) = simd_splat_gpr(0x7f7fffff);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0xd8) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(int32_t*)((char*)(arg0) + 0xd4) = 11;
        *(int32_t*)((char*)(arg0) + 0xc8) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(int32_t*)((char*)(arg0) + 0xcc) = ((int32_t)(0x3f19999a /* 0.6f */));
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_2_1 = sub_11f92d0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), &local_8);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x10ae808..0x10ae8f0: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x10ae8f0 (16 bytes, 4 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10ae8f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0xd4) = 7;
        *(int32_t*)((char*)(arg0) + 0xc8) = 0;
        return;
        // 0x10ae8f0..0x10ae900: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10af1fc (320 bytes, 80 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10af1fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x23 = 0;
        int64_t local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x144) = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1c0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1c8));
        x19 = (int64_t)(vcall_2_1);
        if (x8 != x9) {
            x20 = (int64_t)((arg0 + 248));
            loc_10af268: // loop header
            bool cond_4 = (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(x8)) + 0x34))) != 0);
            int64_t prev_x8_4 = x8;
            x8 = (int64_t)((x8 + 0x8));
            x23 = (int64_t)(*(int64_t*)(prev_x8_4));
            if (!cond_4) {
                if (x9 != x8) goto loc_10af268;
                goto loc_10af2e4;
            }
            sub_d6b648((x23 + 8), x20);
            auto call_7_2 = sub_d6b634((x23 + 8));
            if (((call_7_2) & 1) != 0) {
                local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x23) + 0x8))));
                RtWeakPtr_InitNull_0x14d90dc(((char*)(&local_8) + 8));
                RtWeakPtr_CopyAssign_0x14d920c(((char*)(&local_8) + 8), (x23 + 16));
                sub_d6bf64(x20, &local_8);
                RtWeakPtr_Reset_0x14d9154(((char*)(&local_8) + 8));
            }
            auto call_9_1 = sub_12446c8(x19, x20, x20);
            x0 = (int64_t)(call_9_1);
        }
        loc_10af2e4:
        return x0;
        // 0x10af1fc..0x10af33c: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x10af42c (156 bytes, 39 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10af42c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 8));
        *(int32_t*)(arg0) = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8((arg0 + 8), sp);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x10af42c..0x10af4c8: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x10af4c8 (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10af4c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x10af4c8..0x10af4e4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10af4e4 (328 bytes, 82 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10af4e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_10af608;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_10af590;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_10af590:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_10af59c: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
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
        loc_10af608:
        x23 = 0;
        goto loc_10af59c;
        // 0x10af4e4..0x10af62c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x10af62c (324 bytes, 81 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10af62c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_10af74c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_10af6d8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_10af6d8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_10af6e4: // loop header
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
        loc_10af74c:
        x23 = 0;
        goto loc_10af6e4;
        // 0x10af62c..0x10af770: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x10af770 (336 bytes, 84 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10af770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 5) + 1)) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x25 == 0) goto loc_10af89c;
                if (((uint64_t)(x25) >> 59) == 0) goto loc_10af81c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x7ffffffffffffff;
            loc_10af81c:
            auto call_6_1 = operator_new@plt((x25 << 5));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_10af828: // loop header
            *(__int128*)((char*)((x23 + (x24 << 5))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(__int128*)((x23 + (x24 << 5))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 5)));
            x24 = (int64_t)(((x23 + (x24 << 5)) + 32));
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
        loc_10af89c:
        x23 = 0;
        goto loc_10af828;
        // 0x10af770..0x10af8c0: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x10dec24 (20 bytes, 5 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dec24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xe8)))->vfunc_44((((int32_t)(arg1)) & 1));
        // 0x10dec24..0x10dec38: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11c3144 (308 bytes, 77 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c3144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x120));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) == 0) goto loc_11c31e8;
                loc_11c3174: // loop header
                x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x138));
                if (((x8) & 1) != 0) goto loc_11c3194;
                if (((uint64_t)(x8) >> 1) != 0) goto loc_11c319c;
                goto loc_11c31e8;
            }
            if (*(int64_t*)((char*)(x0) + 0x128) != 0) goto loc_11c3174;
        }
        loc_11c31e8:
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(arg1);
        *(int64_t*)(arg1) = 0;
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        loc_11c3200: // loop header
        return x0;
        loc_11c3194:
        if (*(int64_t*)((char*)(x0) + 0x140) != 0) {
            loc_11c319c:
            auto call_9_1 = sub_7b8278(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x7c8), (x0 + 288));
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                auto call_10_1 = sub_11c26fc();
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                *(int64_t*)(sret_x8) = 0;
                x0 = (int64_t)(call_10_1);
                if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x138))) & 1) != 0) goto loc_11c3210;
                *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)((x0 + 312)) + 0x10);
                *(__int128*)(sret_x8) = *(__int128*)((x0 + 312));
                goto loc_11c3200;
            }
        }
        goto loc_11c31e8;
        loc_11c3210:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x140));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x148));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_11c3258;
                goto loc_11c3268;
            }
            auto call_18_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_18_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_18_1);
            loc_11c3258:
            auto call_19_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_19_1);
            loc_11c3268:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_11c3200;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x11c3144..0x11c3278: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x11f9284 (16 bytes, 4 instructions, role=helper_d6, classCallers=10)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11f9284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1e0))) != 7);
        // 0x11f9284..0x11f9294: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11f9294 (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11f9294(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_11f9800(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return sub_11f9918(arg0);
        }
        *(uint8_t*)((char*)(arg0) + 0x1d5) = 1;
        return x0;
        // 0x11f9294..0x11f92d0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11f92d0 (36 bytes, 9 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11f92d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 388)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((arg0 + 376)) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x198) = *(int64_t*)((char*)(arg1) + 0x28);
        return;
        // 0x11f92d0..0x11f92f4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11f92f8 (388 bytes, 97 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11f92f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(arg0) + 0xc0) != x8) {
            x20 = 0;
            do {
                auto call_2_1 = sub_1118e34(*(int64_t*)((char*)(x8) + (x20 << 3)));
                if (((int32_t)(call_2_1)) != 4) {
                    sub_111673c(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + (x20 << 3)));
                }
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc0) - x8)) >> 3)));
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_6_1 = operator_new@plt(72);
            memset@plt(call_6_1, 0, 72);
            *(int64_t*)(call_6_1) = &vtable_AudioMgr;
            *(int64_t*)((call_6_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_6_1;
            *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x10) = (call_6_1 + 0x18);
            auto call_6_3 = operator_new@plt(16);
            *(int32_t*)(call_6_3) = 0;
            *(int64_t*)((char*)(call_6_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_6_1 + 56)), call_6_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_6_1 + 48)), call_6_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_6_1) + 0x28) = call_6_3;
            *(int64_t*)((char*)(call_6_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        auto call_7_1 = sub_a38d18(x8, "Play_Narrative_End", 0);
        x0 = (int64_t)(call_7_1);
        if (*(int64_t*)((char*)(arg0) + 0x158) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x148) == 0) goto loc_11f9438;
        }
        *(__int128*)(&local_1c) = *(__int128*)((arg0 + 340));
        *(__int128*)(&local_10) = *(__int128*)((arg0 + 328));
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int32_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        auto vcall_9_1 = ((RtObject*)(&local_8))->vfunc_45();
        x0 = (int64_t)(vcall_9_1);
        loc_11f9438:
        return x0;
        // 0x11f92f8..0x11f947c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x11f9800 (280 bytes, 70 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11f9800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(arg0) + 0x1a0)); // 0x11f9854
        if (((TimeMgr*)(x20))->m_curTime >= *(float*)((char*)(arg0) + 0x1a0)) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1d4))) == 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1e0));
                if (((int32_t)(x8)) == 5) goto loc_11f9890;
                if ((uint64_t)(((int32_t)((((int32_t)x8) - 4)))) >= (uint64_t)(3)) goto loc_11f9890;
            }
        }
        loc_11f987c: // loop header
        x0 = 0;
        loc_11f9880: // loop header
        return x0;
        loc_11f9890:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(arg0) + 0xc0) == x8) {
            x0 = 1;
            goto loc_11f9880;
        }
        x21 = 0;
        do {
            auto call_11_1 = sub_1116530(*(int64_t*)((char*)(x8) + (x21 << 3)));
            if (((call_11_1) & 1) == 0) goto loc_11f987c;
            auto call_12_1 = sub_1118e34(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + (x21 << 3)));
            x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + (x21 << 3)));
            if (((int32_t)(call_12_1)) == 3) goto loc_11f987c;
            auto call_13_1 = sub_1118e34(x20);
            if (((int32_t)(call_13_1)) == 4) goto loc_11f987c;
            auto call_14_1 = sub_1118e34(x20);
            if (((int32_t)(call_14_1)) == 7) goto loc_11f987c;
            auto call_15_1 = sub_1118e34(x20);
            if (((int32_t)(call_15_1)) == 10) goto loc_11f987c;
            x0 = 1;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            x21 = (int64_t)((x21 + 1));
        } while ((uint64_t)(x21) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc0) - x8)) >> 3)));
        goto loc_11f9880;
        // 0x11f9800..0x11f9918: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x11f9918 (376 bytes, 94 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11f9918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(uint8_t*)((char*)(arg0) + 0x1d5) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1e0));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x1e0))) - 4)))) <= (uint64_t)(2)) {
            if (((int32_t)x8) != 5) goto loc_11f9a24;
            local_0 = 6;
            arg0->vfunc_92(sp);
            x21 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(arg0) + 0x1c4) = ((TimeMgr*)(x21))->m_curTime;
            *(int32_t*)((char*)(arg0) + 0x1c8) = 2;
            *(float*)((char*)(arg0) + 0x1a0) = (((TimeMgr*)(x21))->m_curTime + 60.0f);
            *(float*)((char*)(arg0) + 0x1c0) = (((TimeMgr*)(x21))->m_curTime + 0.3f);
            x20 = 0;
            goto loc_11f9a48;
        }
        sub_11fb17c(x0, (arg0 + 232), ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x100))) + 1))), /* sret_x8= */ sp);
        auto call_5_2 = sub_14a3530(sp);
        x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x100))) + 1));
        if (((call_5_2) & 1) != 0) {
            sub_11fbb58(arg0, ((int32_t)x20));
            x20 = 1;
            if (((local_0) & 1) != 0) goto loc_11f9a40;
            goto loc_11f9a48;
        }
        sub_11f92f8(arg0);
        x20 = 0;
        if (((local_0) & 1) != 0) {
            loc_11f9a40:
            operator_delete@plt(local_10);
        }
        loc_11f9a48:
        return ((int32_t)x20);
        loc_11f9a24:
        x20 = 0;
        goto loc_11f9a48;
        // 0x11f9918..0x11f9a90: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x11f9b98 (12 bytes, 3 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11f9b98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x1d4) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x11f9b98..0x11f9ba4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123e68c (8 bytes, 2 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e68c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xe8);
        // 0x123e68c..0x123e694: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12446c8 (268 bytes, 67 instructions, role=helper_d2, classCallers=710)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12446c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x240) - *(int64_t*)((char*)(arg0) + 0x238)));
        if ((*(int64_t*)((char*)(arg0) + 0x240) - x8) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x22 = 0;
            x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x24 = (int64_t)((((int64_t)(x9) >> 3) * 0x4ec4ec4ec4ec4ec5));
            x25 = (int64_t)(v1_1);
            x26 = (int64_t)((x8 + 16));
            do {
                x8 = (int64_t)(*(uint8_t*)((char*)(x26) - 0x10));
                if (((x8) & 1) == 0) {
                    x0 = (int64_t)((x26 - 15));
                    x27 = (int64_t)(((uint64_t)(x8) >> 1));
                } else {
                    x0 = (int64_t)(*(int64_t*)(x26));
                    x27 = (int64_t)(*(int64_t*)((char*)(x26) - 0x8));
                }
                if ((((uint64_t)(x25) < (uint64_t)(x27)) ? x25 : x27) != 0) {
                    auto call_6_1 = memcmp@plt(x0, x23);
                    if (((int32_t)(call_6_1)) != 0) goto loc_1244770;
                }
                if (x27 == x25) goto loc_12447a8;
                loc_1244770:
                x22 = (int64_t)((x22 + 1));
                x26 = (int64_t)((x26 + 104));
            } while ((uint64_t)(x24) > (uint64_t)(x22));
        }
        do {
            return sub_1244920(arg0, arg1, arg2);
            loc_12447a8:
        } while ((((int32_t)x22) & (1ULL << 31)) != 0);
        return sub_12447d4(arg0, ((int32_t)x22), arg2);
        // 0x12446c8..0x12447d4: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x12447d4 (332 bytes, 83 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12447d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x238) + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(104))));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        if (x0 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v1_1);
            *(int32_t*)((char*)((x22 + (x21 * 104))) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x20)));
            *(int64_t*)((char*)((x22 + (x21 * 104))) + 0x18) = *(int64_t*)((char*)(arg2) + 0x18);
            sub_7c3464(((x22 + (x21 * 104)) + 40), *(int64_t*)((char*)(arg2) + 0x28), *(int64_t*)((char*)(arg2) + 0x30));
            *(int64_t*)((char*)((x22 + (x21 * 104))) + 0x46) = *(int64_t*)((char*)(arg2) + 0x46);
            *(int64_t*)((char*)((x22 + (x21 * 104))) + 0x40) = *(int64_t*)((char*)(arg2) + 0x40);
            sub_9f560c(((x22 + (x21 * 104)) + 80), *(int64_t*)((char*)(arg2) + 0x50), *(int64_t*)((char*)(arg2) + 0x58));
        } else {
            *(int32_t*)((char*)((x22 + (x21 * 104))) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x20)));
            *(int64_t*)((char*)((x22 + (x21 * 104))) + 0x18) = *(int64_t*)((char*)(arg2) + 0x18);
            *(int64_t*)((char*)((x22 + (x21 * 104))) + 0x40) = *(int64_t*)((char*)(arg2) + 0x40);
            *(int64_t*)((char*)((x22 + (x21 * 104))) + 0x46) = *(int64_t*)((char*)(arg2) + 0x46);
        }
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_5_1 = sub_111b214(x20);
        *(int64_t*)((char*)((x19 + (x21 * 104))) + 0x40) = call_5_1;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x12447d4..0x1244920: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1244920 (544 bytes, 136 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_50 = 0, local_58 = 0;
        sub_8200bc(sp, arg2);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (sp != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(sp, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_4_1 = sub_111b214(x20);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x240));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x248)) {
            sub_8200bc(x0, sp);
            *(int64_t*)((char*)(arg0) + 0x240) = (*(int64_t*)((char*)(arg0) + 0x240) + 104);
        } else {
            sub_1254870((arg0 + 568), sp);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            auto call_8_1 = operator_new@plt(232);
            sub_9ea554(call_8_1);
        }
        sub_9ebcec();
        if (x19 != 0) {
            x8 = (int64_t)(local_58);
            if (x8 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 16));
                } while (x19 != x8);
                x0 = (int64_t)(local_50);
                goto loc_1244a5c;
            }
            x0 = (int64_t)(x19);
            loc_1244a5c:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            auto call_16_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_16_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        // 0x1244920..0x1244b40: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
    }

    // helper @ 0x1245d90 (204 bytes, 51 instructions, role=helper_d2, classCallers=710)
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

    // helper @ 0x1245e5c (256 bytes, 64 instructions, role=helper_d2, classCallers=25)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245e5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_1179724(arg0);
        auto call_0_2 = sub_11761f0(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_1179724();
            auto call_1_2 = sub_1175f18(call_1_1, arg1);
            local_4 = (int64_t)(((int32_t)(call_1_2)));
            x0 = (int64_t)(call_1_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
            if (x8 == x9) {
            } else {
                loc_1245ec4:
                if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x0)) goto loc_1245eb8;
            }
            loc_1245ed0:
            if (x8 == x9) {
                if (x8 != *(int64_t*)((char*)(x19) + 0x218)) {
                    *(int32_t*)(x8) = ((int32_t)x0);
                    *(int64_t*)((char*)(x19) + 0x210) = (x8 + 0x4);
                } else {
                    sub_5ff174((x19 + 520), &local_4);
                }
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                auto call_11_1 = sub_9ebcec();
                x0 = (int64_t)(call_11_1);
            }
        }
        return x0;
        loc_1245eb8: // loop header
        x9 = (int64_t)((x9 + 4));
        if (x8 == x9) goto loc_1245ed0;
        goto loc_1245ec4;
        // 0x1245e5c..0x1245f5c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x12ba0f0 (284 bytes, 71 instructions, role=helper_d5, classCallers=4)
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

    // helper @ 0x12ba3f0 (320 bytes, 80 instructions, role=helper_d6, classCallers=4)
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

    // helper @ 0x12baec0 (220 bytes, 55 instructions, role=helper_d7, classCallers=26)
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

    // helper @ 0x12bd3d0 (84 bytes, 21 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bd3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1692500(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIScrollingWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_PVZ2UIScrollingWidget + 776);
        auto call_0_2 = sub_63772c((arg0 + 488));
        return call_0_2;
        // 0x12bd3d0..0x12bd424: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12bf488 (1360 bytes, 340 instructions, role=helper_d5, classCallers=25)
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

    // helper @ 0x12bf9d8 (396 bytes, 99 instructions, role=helper_d4, classCallers=24)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bf9d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_110 = 0, local_28 = 0, local_50 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a0 = 0;
        sub_14d5980("%", /* sret_x8= */ &local_90);
        sub_14a4c04(arg0, "{", &local_90, /* sret_x8= */ &local_78);
        sub_63773c(&local_50, arg6, 3);
        sub_63773c(&local_28, arg7, 3);
        auto call_0_5 = sub_5e7aa4(g_data_0x258fa28);
        auto call_0_6 = sub_12bf488(&local_78, local_110, ((int32_t)(((int32_t)(arg2)))), ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))), ((int32_t)(((int32_t)(arg5)))), &local_50, 0.95f);
        x19 = (int64_t)(call_0_6);
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        return x19;
        // 0x12bf9d8..0x12bfb64: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x12bfe7c (548 bytes, 137 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bfe7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_120 = 0, local_128 = 0, local_28 = 0, local_50 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0;
        sub_14d5980("%", ((int32_t)(arg2)), /* sret_x8= */ &local_98);
        sub_14a4c04(arg1, "{", &local_98, /* sret_x8= */ &local_80);
        sub_12c4b88(1, ((int32_t)(((int32_t)(arg0)))));
        sub_105cb38(/* sret_x8= */ &local_78);
        sub_63773c(&local_50, arg7, 3);
        sub_63773c(&local_28, local_120, 3);
        x20 = (int64_t)(((int32_t)(arg5)));
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(call_0_7);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_78);
        auto call_4_2 = sub_12bf488(&local_80, local_128, ((int32_t)x22), ((int32_t)x21), ((int32_t)x20), ((int32_t)x19), &local_50, 0.95f);
        RtWeakPtr_Reset_0x14d9154(&local_78);
        x19 = (int64_t)(call_4_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        return x19;
        // 0x12bfe7c..0x12c00a0: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0x12c4b88 (144 bytes, 36 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c4b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_13fef8c(((int32_t)(arg1)), /* sret_x8= */ sp);
        auto call_0_2 = sub_12c4570(sp, ((int32_t)(((int32_t)(arg0)))));
        x19 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x12c4b88..0x12c4c18: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x12d3cf8 (10360 bytes, 2590 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d3cf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_100 = 0, local_108 = 0, local_118 = 0, local_120 = 0, local_129 = 0, local_130 = 0, local_140 = 0, local_150 = 0, local_158 = 0, local_168 = 0, local_170 = 0, local_180 = 0, local_188 = 0, local_198 = 0, local_1a0 = 0, local_1b0 = 0, local_1b8 = 0, local_1c8 = 0, local_1d0 = 0, local_1e0 = 0, local_1e8 = 0, local_1f8 = 0, local_210 = 0, local_220 = 0, local_228 = 0, local_230 = 0, local_238 = 0, local_248 = 0, local_258 = 0, local_260 = 0, local_268 = 0, local_270 = 0, local_288 = 0, local_298 = 0, local_2a0 = 0, local_2a8 = 0, local_2b0 = 0, local_2bc = 0, local_2c0 = 0, local_2c8 = 0, local_2d0 = 0, local_2d8 = 0, local_2e0 = 0, local_2f0 = 0, local_30 = 0, local_34 = 0, local_3ac = 0, local_40 = 0, local_4c = 0, local_50 = 0, local_5c = 0, local_6c = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d4 = 0, local_d8 = 0, local_e8 = 0, local_f0 = 0;
        local_6c = (int64_t)(((int32_t)(arg3)));
        local_5c = (int64_t)(((int32_t)(arg2)));
        local_50 = (int64_t)(((int32_t)(arg1)));
        sub_14cbe14(arg0);
        *(__int128*)((arg0 + 0xb8)) = simd_insert_u64(std::bit_cast<double>((&vtable_PauseDialog + 816)), 1, (&vtable_PauseDialog + 904));
        *(int64_t*)(arg0) = &vtable_PauseDialog;
        *(int64_t*)((char*)(arg0) + 0xc8) = (&vtable_PauseDialog + 952);
        sub_7da4ac((arg0 + 208));
        local_70 = (int64_t)((arg0 + 424));
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        local_78 = (int64_t)((arg0 + 560));
        *(uint8_t*)((char*)(arg0) + 0x269) = 0;
        *(int64_t*)((char*)(arg0) + 0x1e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x258) = 0;
        *(int64_t*)((char*)(arg0) + 0x250) = 0;
        *(int64_t*)((char*)(arg0) + 0x248) = 0;
        *(int64_t*)((char*)(arg0) + 0x240) = 0;
        *(int32_t*)((char*)(arg0) + 0x260) = ((int32_t)(((int32_t)(arg4))));
        *(__int128*)((char*)(arg0) + 0x200) = 0.0;
        *(__int128*)((char*)(arg0) + 0x210) = 0.0;
        *(__int128*)((char*)(arg0) + 0x1f0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x230) = 0.0;
        local_2c0 = 0;
        local_2c0 = 24;
        local_2c8 = 0;
        local_2d0 = 0;
        *(int32_t*)((char*)(&local_228) + 0xa1) = 0x756e654d;
        *(int64_t*)((char*)(&local_228) + 0x99) = *(int64_t*)("UI_PauseMenu");
        sub_949798(*(int64_t*)(0x2593760), &local_2c0);
        x21 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(&local_228);
        x25 = (int64_t)((arg0 + 0xb8));
        x26 = (int64_t)((arg0 + 584));
        x28 = 0x2593760;
        if (((local_2c0) & 1) != 0) {
            operator_delete@plt(local_2d0);
        }
        local_2d0 = 0;
        local_2c0 = 28;
        *(int64_t*)((char*)(x24) + 0x99) = *(int64_t*)("UI_AwardDialog");
        *(int64_t*)((char*)(x24) + 0x9f) = *(int64_t*)((char*)("UI_AwardDialog") + 0x6);
        sub_949798(*(int64_t*)(x28), &local_2c0);
        local_4c = (int64_t)(((int32_t)x21));
        if (((local_2c0) & 1) != 0) {
            operator_delete@plt(local_2d0);
        }
        auto call_4_1 = sub_1674d14();
        *(int64_t*)((char*)(arg0) + 0x220) = ((((call_4_1) & 1) != 0) ? g_data_0x25901d0 : g_data_0x2590200);
        auto call_4_2 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(((((call_4_1) & 1) != 0) ? g_data_0x25901d0 : g_data_0x2590200)) + 0x20));
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)(call_4_2));
        auto call_4_3 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x220)) + 0x24));
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)(call_4_3));
        auto call_4_4 = sub_78dc64(*(int64_t*)(0x25759b8));
        *(int64_t*)((char*)(arg0) + 0x1e0) = call_4_4;
        auto call_4_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 800);
        *(int32_t*)((char*)(arg0) + 0x90) = ((int32_t)((-((int32_t)(call_4_5)))));
        auto call_4_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 800);
        *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)((-((int32_t)(call_4_6)))));
        auto call_4_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 800);
        *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)((-((int32_t)(call_4_7)))));
        auto call_4_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 800);
        *(int32_t*)((char*)(arg0) + 0x9c) = ((int32_t)((-((int32_t)(call_4_8)))));
        sub_12d6570(call_4_8, (arg0 + 616), local_78, x26);
        sub_12d6bfc(arg0);
        *(int64_t*)((char*)(arg0) + 0x228) = 0;
        x21 = 0x25a4618;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x268))) != 0) {
            local_230 = 0;
            local_228 = 0;
            local_238 = 0;
            local_270 = 0;
            local_268 = 0;
            local_260 = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x230));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
            if (x20 == x23) {
            } else {
                do {
                    local_2d0 = 0;
                    local_2c8 = 0;
                    local_2c0 = 0;
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                        local_2d0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        *(__int128*)((char*)(x24) + 0x98) = *(__int128*)(x20);
                    } else {
                        sub_5b5b84(&local_2c0, *(int64_t*)((char*)(x20) + 0x10), *(int64_t*)((char*)(x20) + 0x8));
                    }
                    local_2d8 = (int64_t)(((int32_t)(*(uint16_t*)((char*)(x20) + 0x18))));
                    x0 = (int64_t)(local_230);
                    if (x0 != local_238) {
                        *(int64_t*)((char*)(x0) + 0x8) = 0;
                        *(int64_t*)((char*)(x0) + 0x10) = 0;
                        *(int64_t*)(x0) = 0;
                        if (((local_2c0) & 1) != 0) goto loc_12d3f68;
                        *(int64_t*)((char*)(x0) + 0x10) = local_2d0;
                        *(__int128*)(x0) = *(__int128*)((char*)(x24) + 0x98);
                        goto loc_12d3f74;
                    }
                    sub_6efb8c(&local_228, &local_2c0);
                    if (((local_2c0) & 1) != 0) {
                        loc_12d4010:
                        operator_delete@plt(local_2d0);
                    }
                    loc_12d4018:
                    x20 = (int64_t)((x20 + 32));
                } while (x23 != x20);
            }
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x248));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            if (x20 == x23) {
            } else {
                do {
                    local_2d0 = 0;
                    local_2c8 = 0;
                    local_2c0 = 0;
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                        local_2d0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        *(__int128*)((char*)(x24) + 0x98) = *(__int128*)(x20);
                    } else {
                        sub_5b5b84(&local_2c0, *(int64_t*)((char*)(x20) + 0x10), *(int64_t*)((char*)(x20) + 0x8));
                    }
                    local_2d8 = (int64_t)(((int32_t)(*(uint16_t*)((char*)(x20) + 0x18))));
                    x0 = (int64_t)(local_268);
                    if (x0 != local_270) {
                        *(int64_t*)((char*)(x0) + 0x8) = 0;
                        *(int64_t*)((char*)(x0) + 0x10) = 0;
                        *(int64_t*)(x0) = 0;
                        if (((local_2c0) & 1) != 0) goto loc_12d4038;
                        *(int64_t*)((char*)(x0) + 0x10) = local_2d0;
                        *(__int128*)(x0) = *(__int128*)((char*)(x24) + 0x98);
                        goto loc_12d4044;
                    }
                    sub_6efb8c(&local_260, &local_2c0);
                    if (((local_2c0) & 1) != 0) {
                        loc_12d40e0:
                        operator_delete@plt(local_2d0);
                    }
                    loc_12d40e8:
                    x20 = (int64_t)((x20 + 32));
                } while (x23 != x20);
            }
            sub_12d6d44(arg0, &local_228, &local_260, 0);
            if (x20 == 0) goto loc_12d4160;
            x8 = (int64_t)(local_268);
            if (x8 == x20) goto loc_12d4154;
            x23 = (int64_t)(x8);
            do {
                x23 = (int64_t)((x23 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x23);
            } while (x20 != x8);
            x0 = (int64_t)(local_260);
            goto loc_12d4158;
        }
        x22 = (int64_t)(x28);
        x23 = (int64_t)((arg0 + 568));
        x28 = (int64_t)(x26);
        loc_12d41b4:
        if (*(int64_t*)(x23) != *(int64_t*)(local_78)) {
            x26 = 0;
            do {
                auto call_54_1 = operator_new@plt(208);
                sub_1650e44(call_54_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                x20 = (int64_t)(call_54_1);
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x1b8))) {
                    *(int64_t*)(x8) = x20;
                    *(int64_t*)((char*)(arg0) + 0x1b0) = (*(int64_t*)((char*)(arg0) + 0x1b0) + 8);
                } else {
                    sub_12dd7f4(local_70, &local_2c0);
                }
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)(x23) - *(int64_t*)(local_78))) >> 5)) > (uint64_t)(x26));
        }
        int64_t prev_x22_58 = x22;
        x22 = (int64_t)(x25);
        x28 = (int64_t)(prev_x22_58);
        if (*(int64_t*)((char*)(arg0) + 0x280) != *(int64_t*)((char*)(arg0) + 0x248)) {
            x23 = 0;
            do {
                auto call_60_1 = operator_new@plt(208);
                sub_1650e44(call_60_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                x20 = (int64_t)(call_60_1);
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x1b8))) {
                    *(int64_t*)(x8) = x20;
                    *(int64_t*)((char*)(arg0) + 0x1b0) = (*(int64_t*)((char*)(arg0) + 0x1b0) + 8);
                } else {
                    sub_12dd7f4(local_70, &local_2c0);
                }
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x250) - *(int64_t*)((char*)(arg0) + 0x248))) >> 5)) > (uint64_t)(x23));
        }
        auto call_64_1 = operator_new@plt(208);
        sub_1650e44(call_64_1);
        *(int64_t*)((char*)(arg0) + 0x1d0) = call_64_1;
        auto call_64_3 = operator_new@plt(208);
        sub_1650e44(call_64_3);
        *(int64_t*)((char*)(arg0) + 0x1d8) = call_64_3;
        sub_153bc10(&local_2c0, 255, 255, 100);
        arg0->vfunc_47(3, &local_2c0);
        auto call_64_7 = operator_new@plt(368);
        auto call_64_8 = sub_5e7aa4(g_data_0x258feb0);
        auto call_64_9 = sub_5e7aa4(g_data_0x2590040);
        sub_163b934(call_64_7, call_64_8, call_64_9, 9, (arg0 + 192));
        *(int64_t*)((char*)(arg0) + 0x1c0) = call_64_7;
        auto vcall_64_11 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_59();
        local_228 = 0x3f800000;
        nzcv = arm64_fcmp_nzcv(((float)(vcall_64_11)), 1.0f); // 0x12d4384
        *(float*)(&local_2bc) = ((float)(vcall_64_11));
        local_2c0 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)(((((float)(vcall_64_11)) < 1.0f) ? &local_2bc : &local_228)), 0.0f); // 0x12d439c
        auto v64_12 = ((*(float*)(((((float)(vcall_64_11)) < 1.0f) ? &local_2bc : &local_228)) > 0.0f) ? ((((float)(vcall_64_11)) < 1.0f) ? &local_2bc : &local_228) : &local_2c0);
        local_2bc = (int64_t)(((int32_t)(*(int32_t*)(v64_12))));
        auto call_64_13 = sub_5e7aa4(g_data_0x258fed8, *(float*)(((((float)(vcall_64_11)) < 1.0f) ? &local_2bc : &local_228)), 1.0f);
        auto call_64_14 = sub_6d0e74(*(int64_t*)(x21), 3);
        sub_163baac(*(int64_t*)((char*)(arg0) + 0x1c0), call_64_13, ((int32_t)(call_64_14)));
        auto call_64_16 = sub_6d0e74(*(int64_t*)(x21), 4);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1c0)) + 0x164) = ((int32_t)(call_64_16));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1c0)))->vfunc_92(((double)(std::bit_cast<float>(((int32_t)(*(int32_t*)(v64_12)))))));
        sub_163beec(*(int64_t*)((char*)(arg0) + 0x1c0), -8.0f);
        sub_163bed8(*(int64_t*)((char*)(arg0) + 0x1c0), 1);
        sub_163bef4(*(int64_t*)((char*)(arg0) + 0x1c0), 1);
        auto call_64_21 = sub_6d0e74(*(int64_t*)(x21), 2);
        auto call_64_22 = sub_6d0e74(*(int64_t*)(x21), 2);
        auto v64_23 = (((uint64_t)(uint32_t)(((int32_t)(((int32_t)(((int32_t)(call_64_21)))))))) | (((uint64_t)(uint32_t)(((int32_t)(call_64_22)))) << 32));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1c0)) + 0x158) = v64_23;
        auto call_64_24 = operator_new@plt(368);
        auto call_64_25 = sub_5e7aa4(g_data_0x258feb0);
        auto call_64_26 = sub_5e7aa4(g_data_0x2590040);
        sub_163b934(call_64_24, call_64_25, call_64_26, 10, (arg0 + 192));
        *(int64_t*)((char*)(arg0) + 0x1c8) = call_64_24;
        auto call_64_28 = sub_5e7aa4(g_data_0x258fed8);
        auto call_64_29 = sub_6d0e74(*(int64_t*)(x21), 3);
        sub_163baac(call_64_24, call_64_28, ((int32_t)(call_64_29)));
        auto call_64_31 = sub_6d0e74(*(int64_t*)(x21), 4);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1c8)) + 0x164) = ((int32_t)(call_64_31));
        ((RtObject*)(*(int64_t*)(x28)))->vfunc_60();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1c8)))->vfunc_92();
        sub_163beec(*(int64_t*)((char*)(arg0) + 0x1c8), -8.0f);
        sub_163bed8(*(int64_t*)((char*)(arg0) + 0x1c8), 1);
        sub_163bef4(*(int64_t*)((char*)(arg0) + 0x1c8), 1);
        auto call_64_37 = sub_6d0e74(*(int64_t*)(x21), 2);
        auto call_64_38 = sub_6d0e74(*(int64_t*)(x21), 2);
        auto v64_39 = (((uint64_t)(uint32_t)(((int32_t)(((int32_t)(((int32_t)(call_64_37)))))))) | (((uint64_t)(uint32_t)(((int32_t)(call_64_38)))) << 32));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1c8)) + 0x158) = v64_39;
        x8 = (int64_t)((((int32_t)(local_6c)) - 1));
        x25 = (int64_t)((arg0 + 544));
        x27 = (int64_t)(*(int32_t*)(v64_12));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c312f8) + (x8 << 2)) + g_data_0x1c312f8)))))) { // jump table @ 0x1c312f8
                case 0: goto loc_12d4578;
                case 1: goto loc_12d4828;
                case 2: goto loc_12d49c4;
                case 3: goto loc_12d4c0c;
                case 4: goto loc_12d4e5c;
                case 5: goto loc_12d50ac;
                default: goto loc_12d4828;
            }
            loc_12d4578:
            local_2a8 = 0;
            local_2a0 = 0;
            local_2b0 = 0;
            sub_5b5b84(&local_2a0, "[", 27);
            auto call_66_2 = sub_ce4d8c();
            auto call_66_3 = DangerRoomModule_getRtClass_0x13df8c8();
            auto call_66_4 = sub_a84a1c(*(int64_t*)((char*)(call_66_2) + 0x3e0), call_66_3);
            if (call_66_4 != 0) {
                auto call_67_1 = sub_13e0798();
                if (((int32_t)(call_67_1)) == 0) goto loc_12d45e8;
            }
            if (*(int64_t*)(&g_data_0x2574820) == 0) {
                auto call_69_1 = operator_new@plt(280);
                sub_d7f154(call_69_1);
            }
            auto call_70_1 = sub_d80c3c();
            if (((call_70_1) & 1) != 0) {
                loc_12d45e8:
                sub_5ba964(&local_2a0, "[", 28);
            }
            auto call_72_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x25)));
            auto call_72_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x4));
            auto call_72_3 = sub_5d7904(g_data_0x258ffa0);
            auto call_72_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0xc));
            auto call_72_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x10));
            sub_78dc64(*(int64_t*)(0x2575a10));
            sub_14a2e4c(&local_2a0, /* sret_x8= */ &local_288);
            sub_7da40c(&local_2c0, ((int32_t)(((int32_t)(call_72_1)))), ((int32_t)(((int32_t)(call_72_2)))), ((int32_t)(*(int32_t*)((char*)(call_72_3) + 0x4c))), ((int32_t)(((int32_t)(call_72_4)))), ((int32_t)(((int32_t)(call_72_5)))), 5);
            x20 = (int64_t)(*(int32_t*)((char*)(call_72_3) + 0x4c));
            x22 = (int64_t)(x25);
            if (((local_288) & 1) != 0) {
                operator_delete@plt(local_298);
            }
            sub_637758(&local_228, g_data_0x258ffa0, 3);
            sub_637758(&local_260, g_data_0x258fff0, 3);
            auto call_74_3 = sub_7db1b8(&local_2c0, &local_228, &local_260);
            sub_7da510(x20, call_74_3, local_50);
            auto call_74_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x22)));
            auto call_74_6 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x4));
            auto call_74_7 = sub_5d7904(g_data_0x258ffa0);
            auto call_74_8 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0xc));
            auto call_74_9 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x10));
            sub_78dc64(*(int64_t*)(0x2575a10));
            sub_14a2f54("[", /* sret_x8= */ &local_210);
            sub_7da40c(&local_228, ((int32_t)(((int32_t)(call_74_5)))), ((int32_t)(((int32_t)(call_74_6)))), ((int32_t)(*(int32_t*)((char*)(call_74_7) + 0x4c))), ((int32_t)(((int32_t)(call_74_8)))), ((int32_t)(((int32_t)(call_74_9)))), 1001);
            x20 = (int64_t)(*(int32_t*)((char*)(call_74_7) + 0x4c));
            x28 = 0x2593760;
            if (((local_210) & 1) != 0) {
                operator_delete@plt(local_220);
            }
            sub_637758(&local_260, g_data_0x258ffc8, 3);
            sub_637758(&local_1e8, g_data_0x2590018, 3);
            auto call_76_3 = sub_7db1b8(&local_228, &local_260, &local_1e8);
            sub_7da510(x20, call_76_3, x22);
            goto loc_12d5de8;
        }
        loc_12d4828:
        if (((local_50) & 1) != 0) {
            local_1e8 = 0;
            local_1f8 = 0;
            sub_5b5b84(&local_1e8, "[", 13);
            if (*(int64_t*)(&g_data_0x2574820) == 0) {
                auto call_79_1 = operator_new@plt(280);
                sub_d7f154(call_79_1);
            }
            auto call_80_1 = sub_d80c3c();
            if (((call_80_1) & 1) != 0) {
                sub_5ba964(&local_1e8, "[", 28);
            }
            auto call_82_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x25)));
            local_50 = (int64_t)(((int32_t)(call_82_1)));
            auto call_82_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x4));
            local_34 = (int64_t)(((int32_t)(call_82_2)));
            auto call_82_3 = sub_5d7904(g_data_0x258ffa0);
            local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_82_3) + 0x4c))));
            auto call_82_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0xc));
            auto call_82_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x10));
            sub_78dc64(*(int64_t*)(0x2575a10));
            sub_14a2e4c(&local_1e8, /* sret_x8= */ &local_f0);
            sub_7da40c(&local_2c0, local_50, local_34, local_30, ((int32_t)(((int32_t)(call_82_4)))), ((int32_t)(((int32_t)(call_82_5)))), 0);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            sub_637758(&local_228, g_data_0x258ffa0, 3);
            sub_637758(&local_260, g_data_0x258fff0, 3);
            auto call_84_3 = sub_7db1b8(&local_2c0, &local_228, &local_260);
            sub_7da510(x27, call_84_3, x22);
            if (((local_2e0) & 1) != 0) {
                operator_delete@plt(local_2f0);
            }
            x27 = (int64_t)(x25);
            if (((local_1e8) & 1) == 0) goto loc_12d53a4;
            operator_delete@plt(local_1f8);
            if (((local_5c) & 1) == 0) goto loc_12d53ac;
            goto loc_12d590c;
        }
        auto call_116_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x25)));
        auto call_116_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x4));
        local_34 = (int64_t)(((int32_t)(call_116_2)));
        auto call_116_3 = sub_5d7904(g_data_0x258ffa0);
        local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_116_3) + 0x4c))));
        auto call_116_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0xc));
        auto call_116_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x10));
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2f54("[", /* sret_x8= */ &local_d8);
        sub_7da40c(&local_2c0, ((int32_t)(((int32_t)(call_116_1)))), local_34, local_30, ((int32_t)(((int32_t)(call_116_4)))), ((int32_t)(((int32_t)(call_116_5)))), 1);
        x22 = (int64_t)(x25);
        if (((local_d8) & 1) != 0) {
            operator_delete@plt(local_e8);
        }
        sub_637758(&local_228, g_data_0x258ffa0, 3);
        sub_637758(&local_260, g_data_0x258fff0, 3);
        auto call_118_3 = sub_7db1b8(&local_2c0, &local_228, &local_260);
        sub_7da510(x27, call_118_3, local_50);
        if (((local_2e0) & 1) != 0) {
            operator_delete@plt(local_2f0);
        }
        x27 = (int64_t)(x22);
        loc_12d53a4:
        if (((local_5c) & 1) == 0) {
            loc_12d53ac:
            x20 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
            if (x20 == 0) {
                auto call_123_1 = operator_new@plt(24);
                sub_dd9274(call_123_1);
                x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd38));
            }
            auto call_124_1 = sub_8bf6fc();
            sub_ddbfa0(x20, call_124_1, &local_2a0, &local_d4, /* sret_x8= */ &local_2c0);
            if (((int32_t)(local_d4)) != 0) {
                sub_8bf6fc();
                auto call_125_2 = sub_1245070();
                if (((int32_t)(local_3ac)) > ((int32_t)(call_125_2))) {
                    sub_8bf6fc();
                    auto call_126_2 = sub_1244f48();
                    x0 = (int64_t)(call_126_2);
                    x20 = (int64_t)(local_2a0);
                    if (((int32_t)(local_6c)) == 2) {
                        if (((int32_t)x20) == ((int32_t)x0)) {
                            local_230 = 0;
                            local_228 = 0;
                            local_238 = 0;
                            sub_5b5b84(&local_228, "[", 26);
                            auto call_128_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x4));
                            auto call_128_3 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x4));
                            auto call_128_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0xc));
                            auto call_128_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x10));
                            auto call_128_6 = sub_5e7aa4(g_data_0x258ffc8);
                            sub_5e7aa4(g_data_0x2590018);
                            auto call_128_8 = sub_78dc64(*(int64_t*)(0x2575a10));
                            local_8 = -1;
                            local_0 = (int64_t)(call_128_8);
                            auto call_128_9 = sub_12bf9d8(&local_228, local_4c, ((int32_t)(((int32_t)(call_128_2)))), ((int32_t)(((int32_t)(call_128_3)))), ((int32_t)(((int32_t)(call_128_4)))), ((int32_t)(((int32_t)(call_128_5)))), call_128_6);
                            x20 = (int64_t)(call_128_9);
                            int64_t prev_x22_128 = x22;
                            x22 = (int64_t)(x27);
                            x24 = (int64_t)(prev_x22_128);
                            if (((local_228) & 1) != 0) {
                                operator_delete@plt(local_238);
                            }
                            *(int32_t*)((char*)(x20) + 0xb8) = 2;
                            sub_7da510(local_40, x20, x24);
                            int64_t prev_x22_130 = x22;
                            x22 = (int64_t)(x24);
                            x27 = (int64_t)(prev_x22_130);
                            goto loc_12d5904;
                        }
                    }
                }
            }
            if (((int32_t)(local_4c)) != 0) {
                auto call_132_1 = sub_75c2b8();
                local_228 = 0;
                local_230 = 0;
                local_238 = 0;
                local_228 = 24;
                *(int32_t*)((char*)(x24) + 0x9) = 0x73644172;
                *(int64_t*)((char*)(x24) + 0x1) = *(int64_t*)("ReplayForAds");
                auto call_132_2 = sub_75c7c0(call_132_1, &local_228);
                x20 = (int64_t)(((int32_t)(call_132_2)));
                if (((local_228) & 1) != 0) {
                    operator_delete@plt(local_238);
                }
                if ((((int32_t)x20) & 1) == 0) goto loc_12d57f0;
                auto call_135_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x27)));
                auto call_135_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x4));
                auto call_135_3 = sub_5d7904(g_data_0x258ffc8);
                auto call_135_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0xc));
                auto call_135_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x10));
                sub_78dc64(*(int64_t*)(0x2575a10));
                sub_14a2f54("[", /* sret_x8= */ &local_b8);
                sub_7da40c(&local_228, ((int32_t)(((int32_t)(call_135_1)))), ((int32_t)(((int32_t)(call_135_2)))), ((int32_t)(*(int32_t*)((char*)(call_135_3) + 0x4c))), ((int32_t)(((int32_t)(call_135_4)))), ((int32_t)(((int32_t)(call_135_5)))), 3);
                x20 = (int64_t)(*(int32_t*)((char*)(call_135_3) + 0x4c));
                x22 = (int64_t)(x27);
                if (((local_b8) & 1) != 0) {
                    operator_delete@plt(local_c8);
                }
                sub_637758(&local_260, g_data_0x258ffc8, 3);
                sub_637758(&local_1e8, g_data_0x2590018, 3);
                auto call_137_3 = sub_7db1b8(&local_228, &local_260, &local_1e8);
                sub_7da510(x20, call_137_3, x22);
                goto loc_12d57dc;
            }
            auto call_138_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x27)));
            auto call_138_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x4));
            auto call_138_3 = sub_5d7904(g_data_0x258ffa0);
            auto call_138_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0xc));
            auto call_138_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x10));
            sub_78dc64(*(int64_t*)(0x2575a10));
            sub_14a2f54("[", /* sret_x8= */ &local_a0);
            sub_7da40c(&local_228, ((int32_t)(((int32_t)(call_138_1)))), ((int32_t)(((int32_t)(call_138_2)))), ((int32_t)(*(int32_t*)((char*)(call_138_3) + 0x4c))), ((int32_t)(((int32_t)(call_138_4)))), ((int32_t)(((int32_t)(call_138_5)))), 2);
            x20 = (int64_t)(*(int32_t*)((char*)(call_138_3) + 0x4c));
            x22 = (int64_t)(x27);
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            sub_637758(&local_260, g_data_0x258ffa0, 3);
            sub_637758(&local_1e8, g_data_0x258fff0, 3);
            auto call_140_3 = sub_7db1b8(&local_228, &local_260, &local_1e8);
            sub_7da510(x20, call_140_3, x22);
            loc_12d57dc:
            if (((local_248) & 1) != 0) {
                operator_delete@plt(local_258);
            }
            loc_12d5904:
            LevelOfTheDayEventEntry_vfunc_2_0x8aa984(&local_2c0);
        }
        loc_12d590c:
        auto call_147_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x27)));
        auto call_147_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x4));
        auto call_147_3 = sub_5d7904(g_data_0x258ffa0);
        auto call_147_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0xc));
        auto call_147_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x10));
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2f54("[", /* sret_x8= */ &local_88);
        sub_7da40c(&local_2c0, ((int32_t)(((int32_t)(call_147_1)))), ((int32_t)(((int32_t)(call_147_2)))), ((int32_t)(*(int32_t*)((char*)(call_147_3) + 0x4c))), ((int32_t)(((int32_t)(call_147_4)))), ((int32_t)(((int32_t)(call_147_5)))), 1001);
        x20 = (int64_t)(*(int32_t*)((char*)(call_147_3) + 0x4c));
        x28 = 0x2593760;
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        sub_637758(&local_228, g_data_0x258ffc8, 3);
        sub_637758(&local_260, g_data_0x2590018, 3);
        auto call_149_3 = sub_7db1b8(&local_2c0, &local_228, &local_260);
        sub_7da510(x20, call_149_3, x22);
        loc_12d5a20:
        if (((local_2e0) & 1) != 0) {
            loc_12d5a28:
            x0 = (int64_t)(local_2f0);
            loc_12d5e28:
            operator_delete@plt(x0);
        }
        loc_12d5e2c:
        auto call_189_1 = sub_6d0e74(*(int64_t*)(x21), 18);
        auto v189_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x28)) + 0xf4))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))));
        auto v189_3 = ((int32_t)(((int32_t)(((((int32_t)(v189_2)) >= 0) ? ((int32_t)(v189_2)) : (((int32_t)(v189_2)) + 1))))) >> 1);
        auto v189_4 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x28)) + 0xf8))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))));
        auto v189_5 = (((int32_t)(call_189_1)) + ((int32_t)(((int32_t)(((((int32_t)(v189_4)) >= 0) ? ((int32_t)(v189_4)) : (((int32_t)(v189_4)) + 1))))) >> 1));
        arg0->vfunc_52(v189_3, v189_5, *(int32_t*)((char*)(arg0) + 0x4c), *(int32_t*)((char*)(arg0) + 0x50));
        auto call_189_7 = sub_93f998(*(int64_t*)(x28));
        x0 = (int64_t)(call_189_7);
        return x0;
        loc_12d3f68: // loop header
        sub_5b5b84(x0, local_2d0, local_2c8);
        loc_12d3f74: // loop header
        local_230 = (int64_t)((local_230 + 24));
        if (((local_2c0) & 1) == 0) {
            goto loc_12d4018;
        }
        goto loc_12d4010;
        loc_12d4038: // loop header
        sub_5b5b84(x0, local_2d0, local_2c8);
        loc_12d4044: // loop header
        local_268 = (int64_t)((local_268 + 24));
        if (((local_2c0) & 1) == 0) {
            goto loc_12d40e8;
        }
        goto loc_12d40e0;
        loc_12d4154:
        x0 = (int64_t)(x20);
        loc_12d4158:
        operator_delete@plt(x0);
        loc_12d4160:
        x22 = (int64_t)(x28);
        x23 = (int64_t)((arg0 + 568));
        x28 = (int64_t)(x26);
        if (x20 != 0) {
            x8 = (int64_t)(local_230);
            if (x8 != x20) {
                x26 = (int64_t)(x8);
                do {
                    x26 = (int64_t)((x26 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x26);
                } while (x20 != x8);
                x0 = (int64_t)(local_228);
                goto loc_12d41ac;
            }
            x0 = (int64_t)(x20);
            loc_12d41ac:
            operator_delete@plt(x0);
        }
        goto loc_12d41b4;
        loc_12d49c4:
        auto call_89_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x25)));
        auto call_89_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x4));
        auto call_89_3 = sub_5d7904(g_data_0x258ffa0);
        auto call_89_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0xc));
        auto call_89_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x10));
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2f54("[", /* sret_x8= */ &local_1d0);
        sub_7da40c(&local_2c0, ((int32_t)(((int32_t)(call_89_1)))), ((int32_t)(((int32_t)(call_89_2)))), ((int32_t)(*(int32_t*)((char*)(call_89_3) + 0x4c))), ((int32_t)(((int32_t)(call_89_4)))), ((int32_t)(((int32_t)(call_89_5)))), 6);
        x20 = (int64_t)(*(int32_t*)((char*)(call_89_3) + 0x4c));
        x22 = (int64_t)(x25);
        if (((local_1d0) & 1) != 0) {
            operator_delete@plt(local_1e0);
        }
        sub_637758(&local_228, g_data_0x258ffa0, 3);
        sub_637758(&local_260, g_data_0x258fff0, 3);
        auto call_91_3 = sub_7db1b8(&local_2c0, &local_228, &local_260);
        sub_7da510(x20, call_91_3, local_50);
        auto call_91_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x22)));
        auto call_91_6 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x4));
        auto call_91_7 = sub_5d7904(g_data_0x258ffa0);
        auto call_91_8 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0xc));
        auto call_91_9 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x10));
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2f54("[", /* sret_x8= */ &local_1b8);
        sub_7da40c(&local_228, ((int32_t)(((int32_t)(call_91_5)))), ((int32_t)(((int32_t)(call_91_6)))), ((int32_t)(*(int32_t*)((char*)(call_91_7) + 0x4c))), ((int32_t)(((int32_t)(call_91_8)))), ((int32_t)(((int32_t)(call_91_9)))), 1001);
        x20 = (int64_t)(*(int32_t*)((char*)(call_91_7) + 0x4c));
        x28 = 0x2593760;
        if (((local_1b8) & 1) != 0) {
            operator_delete@plt(local_1c8);
        }
        sub_637758(&local_260, g_data_0x258ffc8, 3);
        sub_637758(&local_1e8, g_data_0x2590018, 3);
        auto call_93_3 = sub_7db1b8(&local_228, &local_260, &local_1e8);
        sub_7da510(x20, call_93_3, x22);
        if (((local_248) & 1) != 0) {
            operator_delete@plt(local_258);
            if (((local_2e0) & 1) != 0) goto loc_12d5a28;
            goto loc_12d5e2c;
        }
        goto loc_12d5a20;
        loc_12d4c0c:
        local_2a8 = 0;
        local_2a0 = 0;
        local_2b0 = 0;
        sub_5b5b84(&local_2a0, "[", 27);
        auto call_96_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x25)));
        auto call_96_3 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x4));
        auto call_96_4 = sub_5d7904(g_data_0x258ffa0);
        auto call_96_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0xc));
        auto call_96_6 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x10));
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2f54("[", /* sret_x8= */ &local_1a0);
        sub_7da40c(&local_2c0, ((int32_t)(((int32_t)(call_96_2)))), ((int32_t)(((int32_t)(call_96_3)))), ((int32_t)(*(int32_t*)((char*)(call_96_4) + 0x4c))), ((int32_t)(((int32_t)(call_96_5)))), ((int32_t)(((int32_t)(call_96_6)))), 7);
        x20 = (int64_t)(*(int32_t*)((char*)(call_96_4) + 0x4c));
        x22 = (int64_t)(x25);
        if (((local_1a0) & 1) != 0) {
            operator_delete@plt(local_1b0);
        }
        sub_637758(&local_228, g_data_0x258ffa0, 3);
        sub_637758(&local_260, g_data_0x258fff0, 3);
        auto call_98_3 = sub_7db1b8(&local_2c0, &local_228, &local_260);
        sub_7da510(x20, call_98_3, local_50);
        auto call_98_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x22)));
        auto call_98_6 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x4));
        auto call_98_7 = sub_5d7904(g_data_0x258ffa0);
        auto call_98_8 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0xc));
        auto call_98_9 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x10));
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2f54("[", /* sret_x8= */ &local_188);
        sub_7da40c(&local_228, ((int32_t)(((int32_t)(call_98_5)))), ((int32_t)(((int32_t)(call_98_6)))), ((int32_t)(*(int32_t*)((char*)(call_98_7) + 0x4c))), ((int32_t)(((int32_t)(call_98_8)))), ((int32_t)(((int32_t)(call_98_9)))), 1001);
        x20 = (int64_t)(*(int32_t*)((char*)(call_98_7) + 0x4c));
        x28 = 0x2593760;
        if (((local_188) & 1) != 0) {
            operator_delete@plt(local_198);
        }
        sub_637758(&local_260, g_data_0x258ffc8, 3);
        sub_637758(&local_1e8, g_data_0x2590018, 3);
        auto call_100_3 = sub_7db1b8(&local_228, &local_260, &local_1e8);
        sub_7da510(x20, call_100_3, x22);
        loc_12d5de8:
        if (((local_248) & 1) == 0) {
            if (((local_2e0) & 1) != 0) goto loc_12d5e14;
            loc_12d5df8: // loop header
            if (((local_2a0) & 1) != 0) goto loc_12d5e24;
            goto loc_12d5e2c;
        }
        operator_delete@plt(local_258);
        if (((local_2e0) & 1) == 0) goto loc_12d5df8;
        loc_12d5e14:
        operator_delete@plt(local_2f0);
        if (((local_2a0) & 1) != 0) {
            loc_12d5e24:
            x0 = (int64_t)(local_2b0);
            goto loc_12d5e28;
        }
        goto loc_12d5e2c;
        loc_12d4e5c:
        local_2a8 = 0;
        local_2a0 = 0;
        local_2b0 = 0;
        sub_5b5b84(&local_2a0, "[", 27);
        auto call_101_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x25)));
        auto call_101_3 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x4));
        auto call_101_4 = sub_5d7904(g_data_0x258ffa0);
        auto call_101_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0xc));
        auto call_101_6 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x10));
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2f54("[", /* sret_x8= */ &local_170);
        sub_7da40c(&local_2c0, ((int32_t)(((int32_t)(call_101_2)))), ((int32_t)(((int32_t)(call_101_3)))), ((int32_t)(*(int32_t*)((char*)(call_101_4) + 0x4c))), ((int32_t)(((int32_t)(call_101_5)))), ((int32_t)(((int32_t)(call_101_6)))), 8);
        x20 = (int64_t)(*(int32_t*)((char*)(call_101_4) + 0x4c));
        x22 = (int64_t)(x25);
        if (((local_170) & 1) != 0) {
            operator_delete@plt(local_180);
        }
        sub_637758(&local_228, g_data_0x258ffa0, 3);
        sub_637758(&local_260, g_data_0x258fff0, 3);
        auto call_103_3 = sub_7db1b8(&local_2c0, &local_228, &local_260);
        sub_7da510(x20, call_103_3, local_50);
        auto call_103_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x22)));
        auto call_103_6 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x4));
        auto call_103_7 = sub_5d7904(g_data_0x258ffa0);
        auto call_103_8 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0xc));
        auto call_103_9 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x10));
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2f54("[", /* sret_x8= */ &local_158);
        sub_7da40c(&local_228, ((int32_t)(((int32_t)(call_103_5)))), ((int32_t)(((int32_t)(call_103_6)))), ((int32_t)(*(int32_t*)((char*)(call_103_7) + 0x4c))), ((int32_t)(((int32_t)(call_103_8)))), ((int32_t)(((int32_t)(call_103_9)))), 1001);
        x20 = (int64_t)(*(int32_t*)((char*)(call_103_7) + 0x4c));
        x28 = 0x2593760;
        if (((local_158) & 1) != 0) {
            operator_delete@plt(local_168);
        }
        sub_637758(&local_260, g_data_0x258ffc8, 3);
        sub_637758(&local_1e8, g_data_0x2590018, 3);
        auto call_105_3 = sub_7db1b8(&local_228, &local_260, &local_1e8);
        sub_7da510(x20, call_105_3, x22);
        goto loc_12d5de8;
        loc_12d50ac:
        auto call_106_1 = sub_a9f6f0(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x9a8));
        if (((call_106_1) & 1) != 0) {
            local_2a8 = 0;
            local_2a0 = 0;
            local_2b0 = 0;
            sub_5b5b84(&local_2a0, "[", 13);
            if (*(int64_t*)(&g_data_0x2574820) == 0) {
                auto call_108_1 = operator_new@plt(280);
                sub_d7f154(call_108_1);
            }
            auto call_109_1 = sub_d80c3c();
            if (((call_109_1) & 1) != 0) {
                sub_5ba964(&local_2a0, "[", 28);
            }
            auto call_111_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x25)));
            local_6c = (int64_t)(((int32_t)(call_111_1)));
            auto call_111_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x4));
            auto call_111_3 = sub_5d7904(g_data_0x258ffa0);
            auto call_111_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0xc));
            auto call_111_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x10));
            sub_78dc64(*(int64_t*)(0x2575a10));
            sub_14a2e4c(&local_2a0, /* sret_x8= */ &local_140);
            sub_7da40c(&local_2c0, local_6c, ((int32_t)(((int32_t)(call_111_2)))), ((int32_t)(*(int32_t*)((char*)(call_111_3) + 0x4c))), ((int32_t)(((int32_t)(call_111_4)))), ((int32_t)(((int32_t)(call_111_5)))), 0);
            x20 = (int64_t)(*(int32_t*)((char*)(call_111_3) + 0x4c));
            x24 = (int64_t)(x25);
            x26 = (int64_t)(&local_140);
            x27 = (int64_t)(x25);
            if (((local_140) & 1) != 0) {
                operator_delete@plt(local_150);
            }
            sub_637758(&local_228, g_data_0x258ffa0, 3);
            sub_637758(&local_260, g_data_0x258fff0, 3);
            auto call_113_3 = sub_7db1b8(&local_2c0, &local_228, &local_260);
            sub_7da510(x20, call_113_3, x22);
            if (((local_5c) & 1) == 0) {
                auto call_114_1 = sub_ce4d8c();
                sub_13ff070(((int32_t)(*(int32_t*)((char*)(call_114_1) + 0x708))), /* sret_x8= */ &local_228);
                auto call_114_3 = sub_d6f850();
                local_120 = 0;
                local_130 = 0;
                x23 = (int64_t)(call_114_3);
                x25 = (int64_t)(*(int32_t*)((char*)(call_114_1) + 0x708));
                if (((local_228) & 1) == 0) {
                    local_130 = (int64_t)(local_238);
                    *(__int128*)(&local_120) = *(__int128*)((char*)(&local_129) + 0xff);
                } else {
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12d5ebc;
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_120 = (int64_t)(((int32_t)((x20 << 1))));
                        x27 = (int64_t)((&local_120 | 1));
                        if (x20 != 0) goto loc_12d5a80;
                        goto loc_12d5a90;
                    }
                    auto call_156_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_120 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x27 = (int64_t)(call_156_1);
                    loc_12d5a80:
                    memcpy@plt(x27, x26, x20);
                    loc_12d5a90:
                    *(uint8_t*)((char*)(x27) + x20) = 0;
                }
                sub_d7511c(x23, &local_120, /* sret_x8= */ &local_1e8);
                x27 = (int64_t)(x24);
                if (((local_120) & 1) != 0) {
                    operator_delete@plt(local_130);
                }
                auto call_161_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_1e8);
                if (((call_161_1) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_1e8);
                    if (x20 != 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_1e8);
                        if (x20 != 0) {
                            auto call_172_1 = ThymedEventQuest_getRtClass_0x68fd80();
                            auto vcall_172_2 = x20->vfunc_4(call_172_1);
                            if (((vcall_172_2) & 1) != 0) {
                                auto call_173_1 = sub_68d620(x20);
                                auto call_173_2 = sub_13fd538(((int32_t)x25), ((int32_t)(call_173_1)));
                                *(int32_t*)((char*)(arg0) + 0x264) = ((int32_t)(call_173_2));
                                local_268 = 0;
                                local_260 = 0;
                                local_270 = 0;
                                sub_5b5b84(&local_260, "[", 13);
                                local_6c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x264))));
                                auto call_173_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x220)) + 0x4));
                                local_5c = (int64_t)(((int32_t)(call_173_4)));
                                auto call_173_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x24)) + 0x4));
                                auto call_173_6 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x24)) + 0xc));
                                auto call_173_7 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x24)) + 0x10));
                                sub_5e7aa4(g_data_0x258ffc8);
                                sub_5e7aa4(g_data_0x2590018);
                                sub_78dc64(*(int64_t*)(0x2575a10));
                                auto call_173_11 = sub_12bfe7c(((int32_t)x25), &local_260, local_6c, local_5c, ((int32_t)(((int32_t)(call_173_5)))), ((int32_t)(((int32_t)(call_173_6)))), ((int32_t)(((int32_t)(call_173_7)))));
                                x20 = (int64_t)(call_173_11);
                                if (((local_260) & 1) != 0) {
                                    operator_delete@plt(local_270);
                                }
                                *(int32_t*)((char*)(x20) + 0xb8) = 2;
                                sub_7da510(local_40, x20, x22);
                                x27 = (int64_t)(x24);
                            }
                        }
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_1e8);
                if (((local_228) & 1) != 0) {
                    operator_delete@plt(local_238);
                }
            }
            auto call_178_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x27)));
            auto call_178_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x4));
            auto call_178_3 = sub_5d7904(g_data_0x258ffa0);
            auto call_178_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0xc));
            auto call_178_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x10));
            sub_78dc64(*(int64_t*)(0x2575a10));
            sub_14a2f54("[", /* sret_x8= */ &local_108);
            sub_7da40c(&local_228, ((int32_t)(((int32_t)(call_178_1)))), ((int32_t)(((int32_t)(call_178_2)))), ((int32_t)(*(int32_t*)((char*)(call_178_3) + 0x4c))), ((int32_t)(((int32_t)(call_178_4)))), ((int32_t)(((int32_t)(call_178_5)))), 1001);
            x20 = (int64_t)(*(int32_t*)((char*)(call_178_3) + 0x4c));
            x28 = 0x2593760;
            if (((local_108) & 1) != 0) {
                operator_delete@plt(local_118);
            }
            sub_637758(&local_260, g_data_0x258ffc8, 3);
            sub_637758(&local_1e8, g_data_0x2590018, 3);
            auto call_180_3 = sub_7db1b8(&local_228, &local_260, &local_1e8);
            sub_7da510(x20, call_180_3, x22);
            goto loc_12d5de8;
        }
        goto loc_12d5e2c;
        loc_12d57f0:
        local_230 = 0;
        local_228 = 0;
        local_238 = 0;
        sub_5b5b84(&local_228, "[", 26);
        auto call_143_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x4));
        auto call_143_3 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x4));
        auto call_143_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0xc));
        auto call_143_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x10));
        auto call_143_6 = sub_5e7aa4(g_data_0x258ffc8);
        sub_5e7aa4(g_data_0x2590018);
        auto call_143_8 = sub_78dc64(*(int64_t*)(0x2575a10));
        local_8 = -1;
        local_0 = (int64_t)(call_143_8);
        auto call_143_9 = sub_12bf9d8(&local_228, local_4c, ((int32_t)(((int32_t)(call_143_2)))), ((int32_t)(((int32_t)(call_143_3)))), ((int32_t)(((int32_t)(call_143_4)))), ((int32_t)(((int32_t)(call_143_5)))), call_143_6);
        x20 = (int64_t)(call_143_9);
        int64_t prev_x22_143 = x22;
        x22 = (int64_t)(x27);
        x24 = (int64_t)(prev_x22_143);
        if (((local_228) & 1) != 0) {
            operator_delete@plt(local_238);
        }
        *(int32_t*)((char*)(x20) + 0xb8) = 2;
        sub_7da510(local_40, x20, x24);
        int64_t prev_x22_145 = x22;
        x22 = (int64_t)(x24);
        x27 = (int64_t)(prev_x22_145);
        goto loc_12d5904;
        loc_12d5ebc:
        throw_length_error_0x5ac64c(&local_120);
        // 0x12d3cf8..0x12d6570: 2590 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 79 stack-frame save/restore/adjust; 418 basic blocks (95 unwind)
    }

    // helper @ 0x12d6570 (1676 bytes, 419 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d6570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x17 = 0, x19 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d9 = 0.0, d10 = 0.0;
        int64_t local_18 = 0, local_28 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_c9 = 0;
        auto call_0_1 = sub_14047d0();
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x304));
        x22 = 0x2593760;
        x25 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            loc_12d65cc: // loop header
            local_98 = 0;
            local_a0 = 0;
            local_80 = 0;
            local_88 = 0;
            sub_8c4650(&local_98, &local_80);
            nzcv = arm64_sub_nzcv64((uint64_t)((((int64_t)((local_a0 - local_98)) >> 3) * 0x4ec4ec4ec4ec4ec5)), (uint64_t)1U); // 0x12d6608
            nzcv = (((nzcv & 6u) == 2u)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)x19)), (uint32_t)(0U)) : 0x4u; // 0x12d660c
            local_68 = 0;
            local_78 = 0;
            sub_5b5b84(&local_68, g_data_0x1c48058, 0);
            sub_14a2f54("[", /* sret_x8= */ &local_50);
            local_38 = 0;
            local_40 = 0;
            local_48 = 0;
            nzcv = arm64_sub_nzcv64((uint64_t)(local_98), (uint64_t)(local_a0)); // 0x12d6654
            x8 = (int64_t)(local_98);
            x24 = (int64_t)(((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) ? x19 : 0));
            x25 = (int64_t)(&local_b0);
            if ((nzcv & 4u) != 0u) goto loc_12d68d0;
            local_34 = 0;
            nzcv = arm64_sub_nzcv64((uint64_t)(*(int64_t*)((char*)((x8 + (x24 * 104))) + 0x8)), (uint64_t)(*(int64_t*)((x8 + (x24 * 104))))); // 0x12d6670
            if ((nzcv & 4u) != 0u) goto loc_12d68d0;
            x9 = 0;
            x10 = 0;
            x19 = 1;
            x26 = 104;
            x27 = 24;
            x28 = 0xaaaaaaaaaaaaaaab;
            s8 = (float)(3.4028235e+38f);
            d9 = (double)(3.4028235e+38f);
            do {
                x11 = (int64_t)((x8 + (x24 * x26)));
                x12 = (int64_t)(*(int64_t*)((x8 + (x24 * x26))));
                x13 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((x8 + (x24 * x26)))) + (x10 * x27)));
                if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(x11)) + (x10 * x27)))) & 1) == 0) {
                    if (((uint64_t)(x13) >> 1) != 0) goto loc_12d66cc;
                    goto loc_12d6830;
                }
                if (*(int64_t*)((char*)((x12 + (x10 * x27))) + 0x8) != 0) {
                    loc_12d66cc:
                    local_b0 = 0;
                    local_b8 = 0;
                    local_c0 = 0;
                    sub_a2b2d8(&local_68, (*(int64_t*)(x11) + (x10 * x27)), /* sret_x8= */ &local_18);
                    if (((local_b0) & 1) == 0) {
                        local_b4 = 0;
                        local_b0 = 0;
                    } else {
                        *(int32_t*)(local_c0) = 0;
                        local_b8 = 0;
                    }
                    sub_5b5f6c(&local_b0, 0);
                    local_c0 = (int64_t)(local_28);
                    *(__int128*)(x25) = *(__int128*)(&local_18);
                    local_c8 = 0;
                    auto v11_2 = *(int64_t*)((char*)(*(int64_t*)((char*)((local_98 + (x24 * x26))) + 0x48)) + (((uint64_t)(local_34) >> 3) & 0x1ffffffffffffff8));
                    nzcv = arm64_logic_nzcv64((uint64_t)(((x19 << ((local_34 & 63) & 63)) & v11_2))); // 0x12d6758
                    nzcv = arm64_sub_nzcv64((uint64_t)(*(int64_t*)((char*)(arg2) + 0x8)), (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))); // 0x12d6760
                    local_c9 = (int64_t)(((int32_t)(((nzcv & 4u) == 0u))));
                    x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                    if ((nzcv & 4u) == 0u) {
                        *(int64_t*)((char*)(x22) + 0x8) = 0;
                        *(int64_t*)((char*)(x22) + 0x10) = 0;
                        *(int64_t*)(x22) = 0;
                        if (((local_b0) & 1) != 0) goto loc_12d67a0;
                        *(int64_t*)((char*)(x22) + 0x10) = local_c0;
                        *(__int128*)(x22) = *(__int128*)(x25);
                        goto loc_12d67ac;
                    }
                    sub_12dd938(arg2, &local_b0);
                    loc_12d67c0:
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)((local_98 + (x24 * x26))) + 0x30)) + (local_34 << 2)), s8); // 0x12d67d8
                    x8 = (int64_t)(local_34);
                    s10 = (float)(*(float*)((char*)(*(int64_t*)((char*)((local_98 + (x24 * x26))) + 0x30)) + (local_34 << 2)));
                    if (*(float*)((char*)(*(int64_t*)((char*)((local_98 + (x24 * x26))) + 0x30)) + (x8 << 2)) < s8) {
                        nzcv = arm64_fcmp_nzcv(s10, s9); // 0x12d67e0
                        if (s10 >= s9) goto loc_12d685c;
                        local_40 = (int64_t)(local_38);
                        nzcv = arm64_sub_nzcv64((uint64_t)(local_48), (uint64_t)(local_38)); // 0x12d67f4
                        x9 = (int64_t)(local_38);
                        if ((nzcv & 4u) != 0u) goto loc_12d6884;
                        *(int32_t*)(x9) = ((int32_t)x8);
                        local_40 = (int64_t)((x9 + 0x4));
                        if (((local_b0) & 1) != 0) goto loc_12d681c;
                        goto loc_12d6824;
                    }
                    d10 = (double)(d9);
                    loc_12d6814: // loop header
                    if (((local_b0) & 1) != 0) {
                        loc_12d681c: // loop header
                        operator_delete@plt(local_c0);
                    }
                    loc_12d6824: // loop header
                    x8 = (int64_t)(local_98);
                    x9 = (int64_t)(local_34);
                    d9 = (double)(d10);
                }
                loc_12d6830:
                local_34 = (int64_t)(((int32_t)((((int32_t)x9) + 1))));
                auto v26_1 = (((int64_t)((*(int64_t*)((char*)((x8 + (x24 * x26))) + 0x8) - *(int64_t*)((x8 + (x24 * x26))))) >> 3) * x28);
                nzcv = arm64_sub_nzcv64((uint64_t)(v26_1), (uint64_t)(((int32_t)((((int32_t)x9) + 1))))); // 0x12d6850
                int64_t prev_x9_26 = x9;
                x9 = (int64_t)((((int32_t)x9) + 1));
                x10 = (int64_t)(((int32_t)((((int32_t)prev_x9_26) + 1))));
            } while ((nzcv & 6u) == 2u);
            goto loc_12d68d0;
        }
        auto call_35_1 = sub_ab20d8(x8);
        x0 = (int64_t)(call_35_1);
        if ((((int32_t)x19) & (1ULL << 31)) == 0) {
            if ((((int32_t)x0) & 1) != 0) {
                auto call_37_1 = sub_a9f6f0(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8));
                x0 = (int64_t)(call_37_1);
                if (((x0) & 1) == 0) goto loc_12d65cc;
            }
        }
        *(uint8_t*)(arg1) = 0;
        loc_12d6b14:
        return x0;
        loc_12d67a0:
        sub_5b5b84(x22, local_c0, local_b8);
        loc_12d67ac:
        *(uint16_t*)((char*)(x22) + 0x18) = ((int32_t)(local_c8));
        *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 32);
        goto loc_12d67c0;
        loc_12d685c:
        if ((nzcv & 4u) != 0u) {
            nzcv = arm64_sub_nzcv64((uint64_t)(local_40), (uint64_t)(local_48)); // 0x12d6864
            x9 = (int64_t)(local_40);
            if ((nzcv & 4u) != 0u) goto loc_12d6894;
            *(int32_t*)(x9) = ((int32_t)x8);
            local_40 = (int64_t)((x9 + 0x4));
        }
        d10 = (double)(d9);
        if (((local_b0) & 1) != 0) goto loc_12d681c;
        goto loc_12d6824;
        loc_12d6884:
        sub_5ff174(&local_38, &local_34);
        goto loc_12d6814;
        loc_12d6894:
        sub_5ff174(&local_38, &local_34);
        d10 = (double)(d9);
        goto loc_12d6814;
        loc_12d68d0:
        nzcv = arm64_sub_nzcv64((uint64_t)(local_88), (uint64_t)(local_80)); // 0x12d68d4
        x8 = (int64_t)(local_80);
        if ((nzcv & 4u) == 0u) {
            nzcv = arm64_sub_nzcv64((uint64_t)(*(int64_t*)((char*)((x8 + (x24 * 104))) + 0x8)), (uint64_t)(*(int64_t*)((x8 + (x24 * 104))))); // 0x12d68e8
            if ((nzcv & 4u) == 0u) {
                x19 = 0;
                x26 = 0;
                x27 = 104;
                x28 = (int64_t)((x24 * 104));
                do {
                    local_b0 = 0;
                    local_b8 = 0;
                    local_c0 = 0;
                    sub_a2b2d8(&local_50, (*(int64_t*)((char*)(x8) + x28) + x19), /* sret_x8= */ &local_18);
                    if (((local_b0) & 1) == 0) {
                        local_b4 = 0;
                        local_b0 = 0;
                    } else {
                        *(int32_t*)(local_c0) = 0;
                        local_b8 = 0;
                    }
                    sub_5b5f6c(&local_b0, 0);
                    local_c0 = (int64_t)(local_28);
                    *(__int128*)(x25) = *(__int128*)(&local_18);
                    auto v48_2 = *(int64_t*)((char*)(*(int64_t*)((char*)((local_80 + (x24 * x27))) + 0x18)) + (((uint64_t)(x26) >> 3) & 0x1ffffffffffffff8));
                    nzcv = arm64_logic_nzcv64((uint64_t)((v48_2 & (1 << ((x26 & 63) & 63))))); // 0x12d69b8
                    local_c8 = (int64_t)(((int32_t)(((nzcv & 4u) == 0u))));
                    auto v48_3 = *(int64_t*)((char*)(*(int64_t*)((char*)((local_80 + (x24 * x27))) + 0x48)) + (((uint64_t)(x26) >> 3) & 0x1ffffffffffffff8));
                    nzcv = arm64_logic_nzcv64((uint64_t)((v48_3 & (1 << ((x26 & 63) & 63))))); // 0x12d69c8
                    nzcv = arm64_sub_nzcv64((uint64_t)(*(int64_t*)((char*)(arg3) + 0x8)), (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))); // 0x12d69d0
                    local_c9 = (int64_t)(((int32_t)(((nzcv & 4u) == 0u))));
                    x22 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                    if ((nzcv & 4u) == 0u) {
                        *(int64_t*)((char*)(x22) + 0x8) = 0;
                        *(int64_t*)((char*)(x22) + 0x10) = 0;
                        *(int64_t*)(x22) = 0;
                        if (((local_b0) & 1) != 0) goto loc_12d6904;
                        *(int64_t*)((char*)(x22) + 0x10) = local_c0;
                        *(__int128*)(x22) = *(__int128*)(x25);
                        goto loc_12d6910;
                    }
                    sub_12dd938(arg3, &local_b0);
                    if (((local_b0) & 1) != 0) {
                        loc_12d6a14:
                        operator_delete@plt(local_c0);
                    }
                    loc_12d6a1c:
                    auto v53_1 = ((int64_t)((*(int64_t*)((char*)((local_80 + (x24 * x27))) + 0x8) - *(int64_t*)((local_80 + (x24 * x27))))) >> 3);
                    nzcv = arm64_sub_nzcv64((uint64_t)((v53_1 * 0xaaaaaaaaaaaaaaab)), (uint64_t)((x26 + 1))); // 0x12d6a44
                    x8 = (int64_t)(local_80);
                    x19 = (int64_t)((x19 + 24));
                    x26 = (int64_t)((x26 + 1));
                } while ((nzcv & 6u) == 2u);
            }
        }
        nzcv = arm64_sub_nzcv64((uint64_t)(local_40), (uint64_t)(local_38)); // 0x12d6a54
        x0 = (int64_t)(local_38);
        x9 = (int64_t)((local_40 - local_38));
        x17 = (int64_t)(local_8);
        if ((nzcv & 4u) == 0u) {
            nzcv = arm64_sub_nzcv64((uint64_t)(((int64_t)(x9) >> 2)), (uint64_t)1U); // 0x12d6a64
            nzcv = arm64_sub_nzcv64((uint64_t)((((nzcv & 6u) == 2u) ? ((int64_t)(x9) >> 2) : (0 + 1))), (uint64_t)1U); // 0x12d6a6c
            x8 = (int64_t)(*(int64_t*)(arg2));
            int64_t prev_x9_55 = x9;
            x9 = (int64_t)(((int64_t)(x9) >> 2));
            x11 = (int64_t)((((nzcv & 6u) == 2u) ? ((int64_t)(prev_x9_55) >> 2) : (0 + 1)));
            if ((nzcv & 6u) != 2u) {
                x10 = 0;
            } else {
                x10 = (int64_t)((x11 & 0xfffffffffffffffe));
                x12 = (int64_t)((x0 + 4));
                x13 = 1;
                x14 = (int64_t)((x11 & 0xfffffffffffffffe));
                do {
                    nzcv = arm64_sub_nzcv64((uint64_t)(x14), (uint64_t)2U); // 0x12d6a90
                    *(uint8_t*)((char*)((x8 + (*(int32_t*)((char*)(x12) - 0x4) << 5))) + 0x18) = ((int32_t)x13);
                    *(uint8_t*)((char*)((x8 + (*(int32_t*)(x12) << 5))) + 0x18) = ((int32_t)x13);
                    x12 = (int64_t)((x12 + 8));
                    x14 = (int64_t)((x14 - 2));
                } while ((nzcv & 4u) == 0u);
                nzcv = arm64_sub_nzcv64((uint64_t)(x11), (uint64_t)(x10)); // 0x12d6aac
                if ((nzcv & 4u) != 0u) goto loc_12d6ad0;
            }
            x11 = 1;
            do {
                nzcv = arm64_sub_nzcv64((uint64_t)(x9), (uint64_t)((x10 + 1))); // 0x12d6ac0
                *(uint8_t*)((char*)((x8 + (*(int32_t*)((char*)(x0) + (x10 << 2)) << 5))) + 0x18) = ((int32_t)x11);
                x10 = (int64_t)((x10 + 1));
            } while ((nzcv & 6u) == 2u);
        }
        loc_12d6ad0:
        *(uint8_t*)(x17) = 1;
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        sub_5f4f0c(&local_80);
        auto call_68_2 = sub_5f4f0c(&local_98);
        x0 = (int64_t)(call_68_2);
        goto loc_12d6b14;
        loc_12d6904: // loop header
        sub_5b5b84(x22, local_c0, local_b8);
        loc_12d6910: // loop header
        *(uint16_t*)((char*)(x22) + 0x18) = ((int32_t)(local_c8));
        *(int64_t*)((char*)(arg3) + 0x8) = (*(int64_t*)((char*)(arg3) + 0x8) + 32);
        if (((local_b0) & 1) == 0) {
            goto loc_12d6a1c;
        }
        goto loc_12d6a14;
        // 0x12d6570..0x12d6bfc: 419 instructions, 0 as __asm__ (0 UNLIFTED_REG), 5 hint/nop, 20 stack-frame save/restore/adjust; 90 basic blocks (7 unwind)
    }

    // helper @ 0x12d6bfc (328 bytes, 82 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d6bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s8 = 0.0f;
        double d0 = 0.0;
        s8 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x50))); // 0x12d6c24
        sub_5d7904(g_data_0x25900e0, *(float*)((char*)(arg0) + 0x50));
        d0 = (double)(simd_scvtf(0.0f)); // 0x12d6c40
        auto call_0_2 = sub_5d7904(g_data_0x25900b8, (d0 * 0.1), 0.1);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        auto call_0_4 = sub_5d7904(g_data_0x258ffa0);
        float fv0_5 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x4c))) - ((int32_t)(((int32_t)((d0 * 0.1)))))))))));
        double fv0_6 = ((((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(call_0_4) + 0x4c)))))) * 0.35) + ((double)((int32_t)(((int32_t)(call_0_3))))));
        *(int32_t*)((char*)(arg0) + 0x1e8) = 0;
        *(int32_t*)((char*)(arg0) + 0x1ec) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x4c))) - ((int32_t)(((int32_t)((d0 * 0.1))))))));
        *(int32_t*)((char*)(arg0) + 0x1f0) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c)));
        *(int32_t*)((char*)(arg0) + 0x1f4) = ((int32_t)(((int32_t)(((s8 - fv0_5) - ((float)((int32_t)(((int32_t)(((int32_t)(fv0_6))))))))))));
        auto call_0_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 21, ((s8 - fv0_5) - ((float)((int32_t)(((int32_t)(((int32_t)(fv0_6)))))))), (s8 - fv0_5), ((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(call_0_4) + 0x4c)))))));
        auto call_0_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 60);
        auto call_0_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 21);
        auto call_0_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 115);
        *(int32_t*)((char*)(arg0) + 0x1f8) = ((int32_t)(((int32_t)(call_0_7))));
        *(int32_t*)((char*)(arg0) + 0x1fc) = ((int32_t)((((int32_t)(call_0_8)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1ec))))));
        *(int32_t*)((char*)(arg0) + 0x200) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f0))) - (((int32_t)(call_0_9)) << 1))));
        *(int32_t*)((char*)(arg0) + 0x204) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f4))) - ((int32_t)(call_0_10)))));
        return call_0_10;
        // 0x12d6bfc..0x12d6d44: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12d6d44 (964 bytes, 241 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d6d44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_54 = 0;
        sub_5d7904(g_data_0x258ff00);
        auto call_0_2 = sub_152362c();
        *(int32_t*)((char*)(arg0) + 0x214) = ((int32_t)(call_0_2));
        *(int64_t*)((char*)(arg0) + 0x208) = *(int64_t*)((char*)(arg0) + 0x1f8);
        *(int32_t*)((char*)(arg0) + 0x210) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x200)));
        auto call_0_3 = sub_5d7904(g_data_0x2590158);
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 25);
        local_50 = 0;
        local_38 = 0;
        local_40 = 0;
        sub_12d77e4(&local_20, arg1);
        sub_12d7908(&local_20, local_28, *(int64_t*)(arg2), *(int64_t*)((char*)(arg2) + 0x8));
        auto call_0_8 = sub_78dc64(*(int64_t*)(0x25759b8));
        auto v0_9 = (158 - ((int32_t)((((int32_t)(((uint64_t)((arg1 - x25)) >> 3))) + (((int32_t)(((uint64_t)((arg1 - x25)) >> 3))) << 2)))));
        auto call_0_10 = sub_6d0e74(*(int64_t*)(0x25a4618), v0_9);
        auto v0_11 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x210))) - (((int32_t)(((int32_t)(call_0_5)))) << 1)))) - ((int32_t)((((int32_t)(((int32_t)(call_0_4)))) + ((int32_t)(*(int32_t*)((char*)(call_0_3) + 0x48)))))));
        auto call_0_12 = sub_a3cc60(call_0_8, &local_20, ((int32_t)(v0_11)), ((int32_t)(call_0_10)), &local_54, &local_50, &local_38);
        *(int64_t*)((char*)(arg0) + 0x1e0) = call_0_12;
        auto call_0_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        x8 = (int64_t)((((int32_t)(local_50)) + (((int32_t)(call_0_13)) << 1)));
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(v0_11);
        x27 = (int64_t)((((int32_t)(((int32_t)(call_0_4)))) + ((int32_t)(*(int32_t*)((char*)(call_0_3) + 0x48)))));
        x28 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x214));
        if (((int32_t)(x28)) < ((int32_t)(x8))) {
            *(int32_t*)((char*)(arg0) + 0x214) = ((int32_t)x8);
            x22 = 4;
            x28 = (int64_t)(((int32_t)x8));
        } else {
            x22 = 15;
        }
        auto call_3_1 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x22));
        x23 = (int64_t)(((int32_t)(call_3_1)));
        if (arg3 != 0) {
            auto v4_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x210))) - ((int32_t)((((int32_t)(local_54)) + ((int32_t)x27)))));
            auto call_4_2 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x22));
            x0 = (int64_t)(call_4_2);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_20);
            x24 = (int64_t)(((((int32_t)(v4_1)) >= 0) ? ((int32_t)(v4_1)) : (((int32_t)(v4_1)) + 1)));
            x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x20c));
            x26 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x208));
            if (x8 != x9) {
                auto v5_1 = ((((int32_t)((((int32_t)((((int32_t)x28) - (((int32_t)x23) << 1)))) - ((int32_t)(local_50))))) >= 0) ? ((int32_t)((((int32_t)((((int32_t)x28) - (((int32_t)x23) << 1)))) - ((int32_t)(local_50))))) : (((int32_t)((((int32_t)((((int32_t)x28) - (((int32_t)x23) << 1)))) - ((int32_t)(local_50))))) + 1));
                auto v5_2 = (((int32_t)((((int32_t)((((int32_t)x25) + ((int32_t)x0)))) + ((int32_t)(((int32_t)(v5_1))) >> 1)))) - 15);
                x10 = (int64_t)(local_38);
                x22 = 0;
                x23 = (int64_t)((((int32_t)((((int32_t)x26) + ((int32_t)x27)))) + ((int32_t)(((int32_t)x24)) >> 1)));
                x24 = 0;
                x27 = (int64_t)(v5_2);
                x28 = 0xaaaaaaaaaaaaaaab;
                do {
                    local_10 = (int64_t)(((int32_t)x23));
                    x12 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x10) + x22))) + 7));
                    x13 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                    if ((uint64_t)(x13) < (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))) {
                        *(int32_t*)((char*)(x13) + 0x8) = ((int32_t)x21);
                        *(int32_t*)((char*)(x13) + 0xc) = ((int32_t)x12);
                        *(int32_t*)(x13) = ((int32_t)x23);
                        *(int32_t*)((char*)(x13) + 0x4) = ((int32_t)x27);
                        *(int64_t*)((char*)(arg3) + 0x8) = (x13 + 16);
                        x11 = (int64_t)((x10 + (x24 << 2)));
                    } else {
                        sub_64ba5c(arg3, &local_10);
                        x8 = (int64_t)(local_28);
                        x9 = (int64_t)(local_20);
                        x10 = (int64_t)(local_38);
                        x11 = (int64_t)((local_38 + x22));
                    }
                    x22 = (int64_t)((x22 + 4));
                    x24 = (int64_t)((x24 + 1));
                    x27 = (int64_t)((((int32_t)((((int32_t)x27) + ((int32_t)(*(int32_t*)(x11)))))) + 15));
                } while ((uint64_t)((((int64_t)((x8 - x9)) >> 3) * x28)) > (uint64_t)(x24));
            }
        }
        auto call_10_1 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x220)) + 0x24));
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x214))) + ((int32_t)(call_10_1)))));
        sub_12d6bfc(arg0);
        if (arg0 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_20);
                goto loc_12d7034;
            }
            x0 = (int64_t)(arg0);
            loc_12d7034:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            auto call_20_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        // 0x12d6d44..0x12d7108: 241 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 42 basic blocks (5 unwind)
    }

    // helper @ 0x12d7908 (1052 bytes, 263 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d7908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x9 = (int64_t)((arg3 - arg2));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        if (x9 > 0) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x23 = (int64_t)((((int64_t)((arg1 - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x25 = (int64_t)(*(int64_t*)(arg0));
            x28 = (int64_t)((((int64_t)(x9) >> 3) * 0xaaaaaaaaaaaaaaab));
            if (x28 > v1_1) {
                x9 = (int64_t)((x28 + (((int64_t)((x24 - x25)) >> 3) * 0xaaaaaaaaaaaaaaab)));
                x10 = 0xaaaaaaaaaaaaaaab;
                x27 = 0xaaaaaaaaaaaaaaa;
                if ((uint64_t)(x9) > (uint64_t)(x27)) goto loc_12d7cd8;
                x8 = (int64_t)((((int64_t)((x8 - x25)) >> 3) * x10));
                if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                    x27 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                    if (x27 == 0) goto loc_12d7cd0;
                }
                auto call_5_1 = operator_new@plt(((x27 + (x27 << 1)) << 3));
                x24 = (int64_t)(call_5_1);
                loc_12d79e0: // loop header
                int64_t prev_x23_6 = x23;
                x23 = (int64_t)((x24 + (x23 * 24)));
                x26 = (int64_t)((x24 + (prev_x23_6 * 24)));
                x28 = 24;
                if (arg2 != arg3) {
                    do {
                        *(int64_t*)((char*)(x23) + 0x8) = 0;
                        *(int64_t*)((char*)(x23) + 0x10) = 0;
                        *(int64_t*)(x23) = 0;
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                            *(__int128*)(x23) = *(__int128*)(x21);
                        } else {
                            sub_5b5b84(x23, *(int64_t*)((char*)(x21) + 0x10), *(int64_t*)((char*)(x21) + 0x8));
                        }
                        x21 = (int64_t)((x21 + 24));
                        x23 = (int64_t)((x23 + 24));
                    } while (arg3 != x21);
                    x25 = (int64_t)(*(int64_t*)(arg0));
                }
                x8 = (int64_t)(x26);
                if (x25 != arg1) {
                    x9 = (int64_t)(arg1);
                    do {
                        *(int64_t*)((char*)(x8) - 0x8) = *(int64_t*)((char*)(x9) - 0x8);
                        *(__int128*)((char*)(x8) - 0x18) = *(__int128*)((char*)(x9) - 0x18);
                        *(int64_t*)((char*)(x9) - 0x18) = 0;
                        *(int64_t*)((char*)(x9) - 0x10) = 0;
                        *(int64_t*)((char*)(x9) - 0x8) = 0;
                        x8 = (int64_t)((x8 - 24));
                        x9 = (int64_t)((x9 - 24));
                    } while (x25 != x9);
                }
                x9 = (int64_t)((x24 + (x27 * x28)));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x10 != arg1) {
                    do {
                        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x19) + 0x10);
                        *(__int128*)(x23) = *(__int128*)(x19);
                        *(int64_t*)(x19) = 0;
                        *(int64_t*)((char*)(x19) + 0x8) = 0;
                        *(int64_t*)((char*)(x19) + 0x10) = 0;
                        x19 = (int64_t)((x19 + 24));
                        x23 = (int64_t)((x23 + 0x18));
                    } while (x10 != x19);
                    x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                }
                *(int64_t*)(arg0) = x8;
                *(int64_t*)((char*)(arg0) + 0x8) = x23;
                *(int64_t*)((char*)(arg0) + 0x10) = x9;
                x21 = (int64_t)(*(int64_t*)(arg0));
                if (x19 != x21) {
                    x20 = (int64_t)(x19);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x19) - 0x8));
                        }
                        x19 = (int64_t)(x20);
                    } while (x21 != x19);
                }
                if (x21 != 0) {
                    operator_delete@plt(x21);
                }
                x19 = (int64_t)(x26);
                goto loc_12d7cac;
            }
            x8 = (int64_t)((((int64_t)((x24 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
            x12 = 0xaaaaaaaaaaaaaaab;
            x27 = (int64_t)((x24 - arg1));
            if (x28 > x8) {
                x23 = (int64_t)(x24);
                x26 = (int64_t)((arg2 + (x8 * 24)));
                if (x26 != arg3) {
                    do {
                        *(int64_t*)((char*)(x23) + 0x8) = 0;
                        *(int64_t*)((char*)(x23) + 0x10) = 0;
                        *(int64_t*)(x23) = 0;
                        if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x26) + 0x10);
                            *(__int128*)(x23) = *(__int128*)(x26);
                        } else {
                            sub_5b5b84(x23, *(int64_t*)((char*)(x26) + 0x10), *(int64_t*)((char*)(x26) + 0x8));
                        }
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                        x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                        x26 = (int64_t)((x26 + 24));
                    } while (arg3 != x26);
                }
                if (x27 < 1) {
                    loc_12d7cac:
                    return x19;
                }
                x12 = 0xaaaaaaaaaaaaaaab;
                goto loc_12d7b90;
            }
            x23 = (int64_t)(x24);
            loc_12d7b90:
            x8 = (int64_t)((x23 - (arg1 + ((x28 + (x28 << 1)) << 3))));
            x9 = (int64_t)((x23 - ((x28 + (x28 << 1)) << 3)));
            if ((uint64_t)(x9) < (uint64_t)(x24)) {
                x10 = (int64_t)(x23);
                do {
                    *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                    *(__int128*)(x10) = *(__int128*)(x9);
                    *(int64_t*)((char*)(x9) + 0x8) = 0;
                    *(int64_t*)((char*)(x9) + 0x10) = 0;
                    *(int64_t*)(x9) = 0;
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x9 = (int64_t)((x9 + 0x18));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                } while ((uint64_t)(x9) < (uint64_t)(x24));
            }
            if (x8 != 0) {
                x24 = 0;
                x25 = (int64_t)(((x25 + ((local_8 + (((int64_t)(x8) >> 3) * x12)) * 24)) - 24));
                x26 = (int64_t)(((((int64_t)(x8) >> 3) * x12) * 0xffffffffffffffe8));
                do {
                    x8 = (int64_t)((x23 + x24));
                    x20 = (int64_t)(((x23 + x24) - 0x18));
                    if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                        *(int32_t*)((char*)(x8) - 0x14) = 0;
                        *(uint8_t*)(x20) = 0;
                    } else {
                        *(int32_t*)(*(int64_t*)((char*)(x8) - 0x8)) = 0;
                        *(int64_t*)((char*)(x8) - 0x10) = 0;
                    }
                    sub_5b5f6c(x20, 0);
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)((x25 + x24)) + 0x10);
                    *(__int128*)(x20) = *(__int128*)((x25 + x24));
                    *(int64_t*)((x25 + x24)) = 0;
                    *(int64_t*)((char*)((x25 + x24)) + 0x8) = 0;
                    *(int64_t*)((char*)((x25 + x24)) + 0x10) = 0;
                    x24 = (int64_t)((x24 - 24));
                } while (x26 != x24);
            }
            if (arg2 != arg3) {
                x20 = (int64_t)(arg1);
                do {
                    if (x21 != x20) {
                        auto v47_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                        sub_5ba964(x20, (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? (x21 + 4) : *(int64_t*)((char*)(x21) + 0x10)), v47_1);
                    }
                    x20 = (int64_t)((x20 + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (arg3 != x21);
            }
        }
        goto loc_12d7cac;
        loc_12d7cd0:
        x24 = 0;
        goto loc_12d79e0;
        loc_12d7cd8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x12d7908..0x12d7d24: 263 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 18 stack-frame save/restore/adjust; 59 basic blocks (1 unwind)
    }

    // helper @ 0x12dd7f4 (324 bytes, 81 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12dd7f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_12dd914;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_12dd8a0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_12dd8a0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_12dd8ac: // loop header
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
        loc_12dd914:
        x23 = 0;
        goto loc_12dd8ac;
        // 0x12dd7f4..0x12dd938: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x12dd938 (504 bytes, 126 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12dd938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 5) + 1)) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x26 == 0) goto loc_12ddaf4;
                if (((uint64_t)(x26) >> 59) == 0) goto loc_12dd9e4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x7ffffffffffffff;
            loc_12dd9e4:
            auto call_6_1 = operator_new@plt((x26 << 5));
            x0 = (int64_t)(call_6_1);
            x21 = (int64_t)(call_6_1);
            loc_12dd9f0: // loop header
            *(int64_t*)((char*)((x21 + (x25 << 5))) + 0x8) = 0;
            *(int64_t*)((char*)((x21 + (x25 << 5))) + 0x10) = 0;
            *(int64_t*)((x21 + (x25 << 5))) = 0;
            x23 = (int64_t)((x21 + (x25 << 5)));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x23) = *(__int128*)(arg1);
            } else {
                auto call_9_1 = sub_5b5b84(x23, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_9_1);
                x19 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(uint16_t*)((char*)((x21 + (x25 << 5))) + 0x18) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x18)));
            x8 = (int64_t)((x21 + (x26 << 5)));
            x9 = (int64_t)((x23 + 32));
            x11 = (int64_t)((x21 + (x25 << 5)));
            if (x24 != x19) {
                x10 = (int64_t)(((x25 - 1) - ((uint64_t)(((x24 - 32) - x19)) >> 5)));
                x11 = (int64_t)((x11 - 8));
                do {
                    *(int64_t*)((char*)(x11) - 0x8) = *(int64_t*)((char*)(x24) - 0x10);
                    *(__int128*)((char*)(x11) - 0x18) = *(__int128*)((char*)(x24) - 0x20);
                    *(int64_t*)((char*)(x24) - 0x18) = 0;
                    *(int64_t*)((char*)(x24) - 0x10) = 0;
                    *(int64_t*)((char*)(x24) - 0x20) = 0;
                    *(uint16_t*)(x11) = ((int32_t)(*(uint16_t*)((char*)(x24) - 0x8)));
                    x11 = (int64_t)((x11 - 0x20));
                    x24 = (int64_t)((x24 - 32));
                } while (x19 != x24);
                x19 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x21 + (x10 << 5)));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x19) {
                x20 = (int64_t)(x24);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                        x0 = (int64_t)(call_17_1);
                    }
                    x24 = (int64_t)(x20);
                } while (x19 != x24);
            }
            if (x19 != 0) {
                return operator_delete@plt(x19);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_12ddaf4:
        x21 = 0;
        goto loc_12dd9f0;
        // 0x12dd938..0x12ddb30: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x1327624 (40 bytes, 10 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1327624(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(arg1));
        *(float*)((char*)(arg0) + 0xd4) = farg0;
        *(float*)((char*)(arg0) + 0xc0) = farg0;
        *(uint8_t*)((char*)(arg0) + 0xf9) = ((int32_t)((((int32_t)(arg3)) & 1)));
        *(__int128*)((char*)(arg0) + 0xc4) = *(__int128*)(arg2);
        *(int32_t*)((char*)(arg0) + 0xb8) = 2;
        return;
        // 0x1327624..0x132764c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x132764c (40 bytes, 10 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_132764c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(arg1));
        *(float*)((char*)(arg0) + 0xd4) = farg0;
        *(float*)((char*)(arg0) + 0xc0) = farg0;
        *(uint8_t*)((char*)(arg0) + 0xf9) = ((int32_t)((((int32_t)(arg3)) & 1)));
        *(__int128*)((char*)(arg0) + 0xc4) = *(__int128*)(arg2);
        *(int32_t*)((char*)(arg0) + 0xb8) = 1;
        return;
        // 0x132764c..0x1327674: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1327674 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1327674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xb8))) != 0) {
            sub_957370(*(int64_t*)(0x2593760), (arg0 + 224));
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
            auto call_6_1 = sub_13277a8(arg0);
            *(uint8_t*)((char*)(arg0) + 0xf8) = 1;
            x0 = (int64_t)(call_6_1);
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x58) = 0;
            *(int32_t*)((char*)(arg0) + 0xd8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
            *(int32_t*)((char*)(arg0) + 0xdc) = 0x7f7fffff;
        }
        return x0;
        // 0x1327674..0x132773c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x13277a8 (408 bytes, 102 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13277a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xbc))) == 2) {
            auto call_1_1 = sub_5afa28(sp, "Grass_Transition", 16);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(local_0);
            x9 = (int64_t)(local_8);
        } else {
            x8 = 0;
            x9 = 0;
        }
        if ((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x9) != 0) {
            auto call_4_1 = sub_949798(*(int64_t*)(0x2593760), sp);
            x0 = (int64_t)(call_4_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
            if (x20 != *(int64_t*)((char*)(arg0) + 0xf0)) {
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                if (((local_0) & 1) != 0) goto loc_13278a4;
                *(int64_t*)((char*)(x20) + 0x10) = local_10;
                *(__int128*)(x20) = *(__int128*)(&local_0);
                goto loc_1327900;
            }
            auto call_7_1 = sub_5ac6ac((arg0 + 224), sp);
            x0 = (int64_t)(call_7_1);
        }
        if (((local_0) & 1) != 0) {
            loc_1327874: // loop header
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        loc_132787c: // loop header
        return x0;
        loc_13278a4:
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_13278ec;
                goto loc_13278fc;
            }
            auto call_16_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_16_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_16_1);
            loc_13278ec:
            auto call_17_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_17_1);
            loc_13278fc:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_1327900:
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 24);
            if (((local_0) & 1) != 0) goto loc_1327874;
            goto loc_132787c;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x13277a8..0x1327940: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x135ba10 (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135ba10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_166d680(arg0);
        // 0x135ba10..0x135ba14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x135ba24 (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135ba24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_166d3bc(arg0);
        // 0x135ba24..0x135ba28: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x135ba48 (12 bytes, 3 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135ba48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_166ddcc(((int32_t)(arg1)), arg2);
        // 0x135ba48..0x135ba54: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x135ba60 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135ba60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_166e078(arg1);
        // 0x135ba60..0x135ba68: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13b86d0 (928 bytes, 232 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b86d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc();
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((call_0_1 + 0x80));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x80)))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x88));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_13b89b0;
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x90));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_50 | 1));
                if (x19 != 0) goto loc_13b8770;
                goto loc_13b8780;
            }
            auto call_6_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_6_1);
            loc_13b8770:
            memcpy@plt(x21, x20, x19);
            loc_13b8780:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 984));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x1b5))) != 0) {
            sub_1330f5c();
            auto call_14_2 = sub_1330ff8();
            local_10 = 0;
            local_20 = 0;
            x19 = (int64_t)(call_14_2);
            if (((local_50) & 1) == 0) {
                local_20 = (int64_t)(local_60);
                *(__int128*)(&local_10) = *(__int128*)(&local_50);
            } else {
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13b89b8;
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((&local_10 | 1));
                    if (x20 != 0) goto loc_13b8890;
                    goto loc_13b88a0;
                }
                auto call_20_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_20_1);
                loc_13b8890:
                memcpy@plt(x22, x21, x20);
                loc_13b88a0:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            sub_11c3144(x19, &local_10, /* sret_x8= */ &local_30);
            if (((local_50) & 1) == 0) {
                local_50 = 0;
            } else {
                *(uint8_t*)(local_60) = 0;
                local_58 = 0;
            }
            sub_5c4644(&local_50, 0);
            local_30 = 0;
            local_60 = (int64_t)(local_40);
            *(__int128*)(&local_50) = *(__int128*)(&local_30);
            local_40 = 0;
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
        }
        sub_105cef0(&local_50, /* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        return x19;
        loc_13b89b0:
        throw_length_error_0x5ac64c(&local_50);
        loc_13b89b8:
        throw_length_error_0x5ac64c(&local_10);
        // 0x13b86d0..0x13b8a70: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 58 basic blocks (7 unwind)
    }

    // helper @ 0x13b8a88 (172 bytes, 43 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b8a88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_5f5ebc();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0xb8) - *(int64_t*)((char*)(call_0_1) + 0xb0)));
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x22) >> 62) != 0) goto loc_13b8b0c;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(sret_x8) = call_2_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = call_2_1;
            *(int64_t*)((char*)(sret_x8) + 0x10) = (call_2_1 + (x22 << 2));
            x0 = (int64_t)(call_2_1);
            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0xb0));
            x20 = (int64_t)((*(int64_t*)((char*)(x20) + 0xb8) - *(int64_t*)((char*)(x20) + 0xb0)));
            x21 = (int64_t)(call_2_1);
            if ((*(int64_t*)((char*)(x20) + 0xb8) - x1) >= 1) {
                auto call_3_1 = memcpy@plt(x21, x1, x20);
                *(int64_t*)((char*)(sret_x8) + 0x8) = (x21 + x20);
                x0 = (int64_t)(call_3_1);
            }
        }
        return x0;
        loc_13b8b0c:
        throw_length_error_0x5ac8b8(sret_x8);
        // 0x13b8a88..0x13b8b34: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x13b8d14 (368 bytes, 92 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b8d14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_8 = 0;
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + (((uint32_t)(((int32_t)((((int32_t)(((int32_t)(arg1)))) & 255))))) << 2));
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = 0x2593760;
        x22 = (int64_t)((((int32_t)(((int32_t)(arg1)))) & 255));
        if (((int32_t)(*(int32_t*)((char*)(v0_1) + 0x188))) != 0) {
            sub_13b90e4(x0, ((int32_t)x20), /* sret_x8= */ &local_20);
            x0 = (int64_t)(local_20);
            x8 = (int64_t)(local_28);
            if (x0 == x8) goto loc_13b8e54;
            x9 = (int64_t)(x0);
            loc_13b8d7c: // loop header
            bool cond_3 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x9c))) != 3);
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((x9 + 0x8));
            x23 = (int64_t)(*(int64_t*)(prev_x9_3));
            if (!cond_3) {
                if (x8 != x9) goto loc_13b8d7c;
                x23 = 0;
            }
            if (x0 != 0) {
                loc_13b8d9c: // loop header
                local_28 = (int64_t)(x0);
                auto call_7_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_7_1);
            }
            loc_13b8da4: // loop header
            if (x23 == 0) {
                if (((int32_t)(*(uint8_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8) + x22)) + 0x2e1))) != 0) {
                    auto call_10_1 = LawnMower_getRtClass_0xc67940();
                    auto call_10_2 = sub_8ae4cc(call_10_1, 66, 1);
                    auto call_10_3 = sub_13b86d0(arg0);
                    auto call_10_4 = sub_5f5ebc(arg0);
                    sub_13b8a88(arg0, /* sret_x8= */ &local_8);
                    sub_c68f90(call_10_2, call_10_3, ((int32_t)x20), (call_10_4 + 152), &local_8);
                    x0 = (int64_t)(local_8);
                    x21 = (int64_t)(call_10_2);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    auto call_12_1 = sub_5f5ebc(arg0);
                    *(int32_t*)((char*)(x21) + 0xf0) = ((int32_t)(*(int32_t*)((char*)(call_12_1) + 0xc8)));
                    x0 = (int64_t)(call_12_1);
                }
            }
        }
        return x0;
        loc_13b8e54:
        x23 = 0;
        if (x0 != 0) goto loc_13b8d9c;
        goto loc_13b8da4;
        // 0x13b8d14..0x13b8e84: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x13b8e84 (320 bytes, 80 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b8e84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc();
        sub_13b8fc4((*(float*)((char*)(call_0_1) + 0x7c) + 0.6f), *(float*)((char*)(call_0_1) + 0x7c));
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 800));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x19 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        sub_abb7b4(x20, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_4_8 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_4_8);
        return x0;
        // 0x13b8e84..0x13b8fc4: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (4 unwind)
    }

    // helper @ 0x13b8fc4 (256 bytes, 64 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b8fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto call_0_1 = AnimateLawnMowers_getRtClass_0xd275b8();
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 1);
        *(int32_t*)((char*)(call_0_2) + 0x10) = 0;
        *(uint8_t*)((char*)(call_0_2) + 0x1c) = 1;
        *(float*)((char*)(call_0_2) + 0x14) = (farg0 + 0.0f);
        *(float*)((char*)(call_0_2) + 0x18) = farg0;
        std::string sso_0 = "AnimationController";
        x0 = (int64_t)((call_0_2 + 32));
        x8 = (int64_t)(sp);
        x19 = (int64_t)(call_0_2);
        if (x8 != x0) {
            sub_5afa28(x0, (x8 | 1), 19);
        }
        *(float*)((char*)(x19) + 0x38) = farg1;
        return x19;
        // 0x13b8fc4..0x13b90c4: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x13b9780 (168 bytes, 42 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b9780(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x21)) >= 1) {
            x22 = 0;
            x23 = 0x2593760;
            x24 = 1;
            loc_13b97b8: // loop header
            x8 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8) + x22));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2e1))) == 0) {
                *(uint8_t*)((char*)(x8) + 0x2e1) = ((int32_t)x24);
                if ((((int32_t)x19) & 1) != 0) {
                    auto call_4_1 = sub_13b8d14(arg0, ((int32_t)x22));
                    x0 = (int64_t)(call_4_1);
                }
                x21 = (int64_t)((((int32_t)x21) - 1));
            }
            if (((int32_t)x21) >= 1) {
                bool cond_7 = ((uint64_t)(x22) < (uint64_t)(4));
                x22 = (int64_t)((x22 + 1));
                if (cond_7) goto loc_13b97b8;
            }
        }
        if ((((int32_t)x19) & 1) != 0) {
            return sub_13b8e84(arg0);
        }
        return x0;
        // 0x13b9780..0x13b9828: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x13e0798 (8 bytes, 2 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e0798(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xbc);
        // 0x13e0798..0x13e07a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e2510 (76 bytes, 19 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e2510(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_0_3 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (call_0_1 + 128));
        return call_0_3;
        // 0x13e2510..0x13e255c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13fdfbc (748 bytes, 187 instructions, role=helper_d6, classCallers=18)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fdfbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        auto call_0_1 = sub_13fe2a8();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            x25 = (int64_t)(*(int64_t*)((char*)(x0) + 0xa8));
            x26 = (int64_t)(*(int64_t*)((char*)(x0) + 0xb0));
            if (x25 != x26) {
                x27 = (int64_t)((&local_30 | 1));
                do {
                    local_40 = 0;
                    local_30 = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        local_40 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        *(__int128*)(&local_30) = *(__int128*)(x25);
                    } else {
                        x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13fe1d0;
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x20) < (uint64_t)(23)) {
                            local_30 = (int64_t)(((int32_t)((x20 << 1))));
                            x22 = (int64_t)(x27);
                            if (x20 != 0) goto loc_13fe0ac;
                            goto loc_13fe0bc;
                        }
                        auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                        local_30 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                        x22 = (int64_t)(call_12_1);
                        loc_13fe0ac:
                        memcpy@plt(x22, x21, x20);
                        loc_13fe0bc:
                        *(uint8_t*)((char*)(x22) + x20) = 0;
                    }
                    sub_14cfa48(((((local_30) & 1) == 0) ? x27 : local_40), /* sret_x8= */ sp);
                    sub_14a2e4c(sp, /* sret_x8= */ &local_18);
                    if (((local_50) & 1) == 0) {
                        local_50 = 0;
                    } else {
                        *(int32_t*)(local_60) = 0;
                        local_58 = 0;
                    }
                    sub_5b5f6c(&local_50, 0);
                    local_18 = 0;
                    local_60 = (int64_t)(local_28);
                    *(__int128*)(&local_50) = *(__int128*)(&local_18);
                    local_28 = 0;
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if (x0 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                        *(int64_t*)((char*)(x0) + 0x8) = 0;
                        *(int64_t*)((char*)(x0) + 0x10) = 0;
                        *(int64_t*)(x0) = 0;
                        if (((local_50) & 1) != 0) goto loc_13fe01c;
                        *(int64_t*)((char*)(x0) + 0x10) = local_60;
                        *(__int128*)(x0) = *(__int128*)(&local_50);
                        goto loc_13fe024;
                    }
                    auto call_23_1 = sub_6efb8c(sret_x8, &local_50);
                    x0 = (int64_t)(call_23_1);
                    if (((local_30) & 1) != 0) {
                        loc_13fe17c:
                        auto call_24_1 = operator_delete@plt(local_40);
                        x0 = (int64_t)(call_24_1);
                    }
                    loc_13fe184:
                    x25 = (int64_t)((x25 + 24));
                } while (x26 != x25);
                if (((local_50) & 1) != 0) {
                    auto call_27_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_27_1);
                }
            }
        }
        return x0;
        loc_13fe01c: // loop header
        auto call_3_1 = sub_5b5b84(x0, local_60, local_58);
        x0 = (int64_t)(call_3_1);
        loc_13fe024: // loop header
        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
        if (((local_30) & 1) == 0) {
            goto loc_13fe184;
        }
        goto loc_13fe17c;
        loc_13fe1d0:
        throw_length_error_0x5ac64c(&local_30);
        // 0x13fdfbc..0x13fe2a8: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 54 basic blocks (5 unwind)
    }

    // helper @ 0x14047d0 (460 bytes, 115 instructions, role=helper_d5, classCallers=18)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14047d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_48 = 0, local_8 = 0;
        memset@plt(sp, 0, 100);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6d8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_0_2));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (x20 != x22) {
            do {
                x20->vfunc_5(sp);
                x20 = (int64_t)((x20 + 48));
            } while (x22 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (x22 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(local_0);
                goto loc_14048e0;
            }
            x0 = (int64_t)(x22);
            loc_14048e0:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)((x19 != x20));
        return x0;
        // 0x14047d0..0x140499c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 39 basic blocks (1 unwind)
    }

    // helper @ 0x1405178 (96 bytes, 24 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1405178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = LevelMutatorMaxSunModule_getRtClass_0x6f531c();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_3);
        if (x20 != 0) {
            auto call_1_1 = sub_6f5464(x20);
            if (((int32_t)(call_1_1)) >= 1) {
                return sub_6f5464(x20);
            }
        }
        return ((int32_t)x19);
        // 0x1405178..0x14051d8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1454390 (24 bytes, 6 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1454390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        return *(int32_t*)((char*)(call_0_1) + 0x14);
        // 0x1454390..0x14543a8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14543cc (24 bytes, 6 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14543cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        return *(uint8_t*)((char*)(call_0_1) + 0x12d);
        // 0x14543cc..0x14543e4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14543e4 (36 bytes, 9 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14543e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(uint8_t*)((char*)(call_0_1) + 0x12d) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return sub_1453978();
        // 0x14543e4..0x1454408: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a2020 (12 bytes, 3 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a2020(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return g_data_0x2595fd0;
        // 0x14a2020..0x14a202c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a2044 (292 bytes, 73 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a2044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_12b73b8();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(call_0_1);
        if (x0 != 0) {
            local_0 = 0;
            local_10 = 0;
            auto call_1_1 = strlen@plt(x21);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x2595fe8));
            x22 = (int64_t)(call_1_1);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14a2144;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_14a20e0;
                goto loc_14a20f0;
            }
            auto call_5_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_5_1);
            loc_14a20e0:
            memcpy@plt(x23, x21, x22);
            loc_14a20f0:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            auto call_7_1 = sub_135ba48(x20, ((int32_t)x19), sp);
            x0 = (int64_t)(call_7_1);
            if (((local_0) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_8_1);
            }
        }
        return x0;
        loc_14a2144:
        throw_length_error_0x5ac64c(sp);
        // 0x14a2044..0x14a2168: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x14a2168 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a2168(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_12b73b8();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            local_0 = 0;
            local_10 = 0;
            auto call_1_1 = strlen@plt(x20);
            x19 = (int64_t)(*(int64_t*)(&g_data_0x2595fe8));
            x21 = (int64_t)(call_1_1);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14a2258;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_14a21fc;
                goto loc_14a220c;
            }
            auto call_5_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_5_1);
            loc_14a21fc:
            memcpy@plt(x22, x20, x21);
            loc_14a220c:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto call_7_1 = sub_135ba60(x19, sp);
            x0 = (int64_t)(call_7_1);
            if (((local_0) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_8_1);
            }
        }
        return x0;
        loc_14a2258:
        throw_length_error_0x5ac64c(sp);
        // 0x14a2168..0x14a227c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1550f70 (204 bytes, 51 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1550f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_18(arg1, arg2, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (*(float*)((char*)(arg0) + 0x10) + farg0), (*(float*)((char*)(arg0) + 0x14) + farg1));
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x1550f70..0x155103c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1551c9c (136 bytes, 34 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto v0_1 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))));
        auto v0_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10)))))))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
        auto v0_3 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < ((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))))))) ? ((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10)))))))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
        auto v0_4 = ((((int32_t)(v0_2)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))))))) ? ((int32_t)(v0_2)) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))));
        auto v0_5 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) < ((int32_t)(v0_1))) ? ((int32_t)(v0_1)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(v0_3);
        x9 = (int64_t)(v0_5);
        x10 = (int64_t)((((int32_t)(v0_4)) - ((int32_t)(v0_3))));
        x11 = (int64_t)(v0_1);
        x12 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
        if ((((int32_t)(v0_4)) - ((int32_t)(x8))) >= 0) {
            auto v1_1 = ((((int32_t)((((int32_t)x11) + ((int32_t)(*(int32_t*)((char*)(x1) + 0xc)))))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12))))) ? ((int32_t)((((int32_t)x11) + ((int32_t)(*(int32_t*)((char*)(x1) + 0xc)))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12)))));
            x11 = (int64_t)((((int32_t)(v1_1)) - ((int32_t)x9)));
            if (x11 >= 0) {
                loc_1551d18:
                *(int32_t*)((char*)(x0) + 0x28) = ((int32_t)x8);
                *(int32_t*)((char*)(x0) + 0x2c) = ((int32_t)x9);
                *(int32_t*)((char*)(x0) + 0x30) = ((int32_t)x10);
                *(int32_t*)((char*)(x0) + 0x34) = ((int32_t)x11);
                return x0;
            }
        }
        x8 = 0;
        x9 = 0;
        x10 = 0;
        x11 = 0;
        goto loc_1551d18;
        // 0x1551c9c..0x1551d24: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x155e3fc (600 bytes, 150 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155e3fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x12 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_1c = 0, local_4 = 0, local_8 = 0, local_c = 0;
        local_0 = (int64_t)(((int32_t)(arg5)));
        auto call_0_1 = sub_1523624(arg2);
        sub_15506a8(arg0, arg2, ((int32_t)(*(int32_t*)(arg1))), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))), ((int32_t)(call_0_1)), *(int32_t*)((char*)(arg1) + 0xc));
        auto call_0_3 = sub_1523624(arg3);
        auto call_0_4 = sub_1523624(arg2);
        auto call_0_5 = sub_1523624(arg4);
        auto v0_6 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(call_0_4))))) - ((int32_t)(call_0_5)));
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
        local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
        float fv0_7 = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) - *(float*)((char*)(arg0) + 0x10));
        float fv0_8 = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))))) - *(float*)((char*)(arg0) + 0x14));
        local_1c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))));
        local_4 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto v0_9 = (((int32_t)(((int32_t)(((int32_t)(v0_6))) / (int32_t)(((int32_t)(((int32_t)(call_0_3)))))))) * ((int32_t)(((int32_t)(call_0_3)))));
        auto v0_10 = ((((int32_t)(v0_6)) == ((int32_t)(v0_9))) ? ((int32_t)(((int32_t)(((int32_t)(v0_6))) / (int32_t)(((int32_t)(((int32_t)(call_0_3)))))))) : (((int32_t)(((int32_t)(((int32_t)(v0_6))) / (int32_t)(((int32_t)(((int32_t)(call_0_3)))))))) + 1));
        auto call_0_11 = sub_1523624(arg2, fv0_7, fv0_8, ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))))));
        local_4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))));
        auto v0_12 = ((((int32_t)((((int32_t)(call_0_11)) + ((int32_t)(local_4))))) > ((int32_t)(((int32_t)(fv0_7))))) ? ((int32_t)((((int32_t)(call_0_11)) + ((int32_t)(local_4))))) : ((int32_t)(((int32_t)(fv0_7)))));
        auto v0_13 = ((((int32_t)((((int32_t)((((int32_t)(call_0_11)) + ((int32_t)(local_4))))) + ((int32_t)(v0_6))))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(((int32_t)(fv0_7)))))))) ? ((int32_t)((((int32_t)((((int32_t)(call_0_11)) + ((int32_t)(local_4))))) + ((int32_t)(v0_6))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(((int32_t)(fv0_7))))))));
        auto v0_14 = ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) > ((int32_t)(((int32_t)(fv0_8))))) ? ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) : ((int32_t)(((int32_t)(fv0_8)))));
        x2 = (int64_t)(v0_14);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        x12 = (int64_t)(local_1c);
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(((int32_t)(call_0_3)));
        x25 = (int64_t)(v0_6);
        x27 = (int64_t)(((int32_t)(fv0_8)));
        x28 = (int64_t)(v0_10);
        if ((((int32_t)(v0_13)) - ((int32_t)(v0_12))) >= 0) {
            auto v1_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)x8)))) < ((int32_t)((((int32_t)x12) + ((int32_t)x27))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)x8)))) : ((int32_t)((((int32_t)x12) + ((int32_t)x27)))));
            if ((((int32_t)(v1_1)) - ((int32_t)x2)) >= 0) goto loc_155e53c;
        }
        loc_155e53c:
        sub_1551b30(arg0);
        if (((int32_t)x25) >= 1) {
            if (((local_0) & 1) != 0) {
                auto call_5_1 = sub_1523624(arg2);
                sub_15506a8(arg0, arg3, (((int32_t)(call_5_1)) + ((int32_t)(*(int32_t*)(arg1)))), *(int32_t*)((char*)(arg1) + 0x4), ((int32_t)x25), *(int32_t*)((char*)(arg1) + 0xc));
                goto loc_155e5d4;
            }
        }
        if (((int32_t)x28) >= 1) {
            x27 = 0;
            do {
                auto call_8_1 = sub_1523624(arg2);
                auto call_8_2 = sub_1523624(arg3);
                sub_15506a8(arg0, arg3, ((int32_t)((((int32_t)x27) + ((int32_t)((((int32_t)(call_8_1)) + ((int32_t)(*(int32_t*)(arg1))))))))), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))), ((int32_t)(call_8_2)), *(int32_t*)((char*)(arg1) + 0xc));
                x27 = (int64_t)((((int32_t)x27) + ((int32_t)x24)));
                x28 = (int64_t)((((int32_t)x28) - 1));
            } while (x28 != 0);
        }
        loc_155e5d4:
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(local_c));
        *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)(local_8));
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(local_4));
        *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)(local_1c));
        auto call_9_1 = sub_1523624(x24);
        auto v9_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(*(int32_t*)(arg1)))))) - ((int32_t)(call_9_1)));
        auto call_9_3 = sub_1523624(x24);
        return sub_15506a8(arg0, x24, ((int32_t)(v9_2)), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))), ((int32_t)(call_9_3)), *(int32_t*)((char*)(arg1) + 0xc));
        // 0x155e3fc..0x155e654: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x155e654 (244 bytes, 61 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155e654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_1551c9c(arg0);
        auto call_0_2 = sub_1523624(arg2);
        auto call_0_3 = sub_152362c(arg2, (((float)((int32_t)(((int32_t)(call_0_2))))) * farg0));
        auto v0_4 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(call_0_2))))) * farg0))))));
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)(((int32_t)((((float)((int32_t)(((int32_t)(call_0_2))))) * farg0))));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (((int32_t)(v0_4)) >= 1) {
            x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
            x23 = (int64_t)(((int32_t)((((float)((int32_t)x0)) * farg0))));
            x26 = 0;
            do {
                if (((int32_t)((((int32_t)x9) + ((int32_t)x23)))) >= 1) {
                    x27 = 0;
                    do {
                        auto call_4_1 = sub_15506a8(arg0, arg2, (((int32_t)(*(int32_t*)(arg1))) + ((int32_t)x26)), (((int32_t)x27) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))), ((int32_t)x22), ((int32_t)x23));
                        x0 = (int64_t)(call_4_1);
                        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
                        x27 = (int64_t)((((int32_t)x27) + ((int32_t)x23)));
                    } while (((int32_t)(x27)) < ((int32_t)((((int32_t)(x9)) + ((int32_t)x23)))));
                    x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
                }
                x26 = (int64_t)((((int32_t)x26) + ((int32_t)x22)));
            } while (((int32_t)(x26)) < ((int32_t)((((int32_t)x8) + ((int32_t)x22)))));
        }
        *(int64_t*)((char*)(arg0) + 0x28) = x24;
        *(int64_t*)((char*)(arg0) + 0x30) = x25;
        return x0;
        // 0x155e654..0x155e748: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x163beec (8 bytes, 2 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163beec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x108) = farg0;
        return;
        // 0x163beec..0x163bef4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x166d3bc (84 bytes, 21 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166d3bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_1664e60();
        auto vcall_0_2 = call_0_1->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x30), 0);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
        if (((int32_t)((((int32_t)(vcall_0_2)) & 255))) != 1) {
        }
        return sub_166d410(g_data_0x25a4ea8);
        // 0x166d3bc..0x166d410: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x166d410 (456 bytes, 114 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166d410(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0;
        if (*(int64_t*)(arg0) == 0) {
            __android_log_print@plt(6, "EZJNI", "Calling uninitialized method!");
        }
        local_0 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a4438));
        x23 = 0x25a4438;
        if (x0 == 0) {
            __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
            x0 = (int64_t)(*(int64_t*)(x23));
            if (x0 == 0) goto loc_166d584;
        }
        auto vcall_4_1 = x0->vfunc_6(sp, *(int32_t*)(0x2555568));
        x21 = (int64_t)(((int32_t)(vcall_4_1)));
        if (((int32_t)(x21)) != 0) {
            __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x21));
            if (((int32_t)x21) != -2) goto loc_166d584;
            auto vcall_6_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_4(sp, 0);
            pthread_setspecific@plt(((int32_t)(*(int32_t*)(0x255556c))), local_0);
            x21 = (int64_t)(((int32_t)(vcall_6_1)));
            if (((int32_t)(x21)) != 0) goto loc_166d584;
        }
        sub_16684dc(x21, arg1, *(int64_t*)(arg0));
        auto vcall_7_2 = x21->vfunc_228();
        x0 = (int64_t)(vcall_7_2);
        if ((((int32_t)(x0)) & 255) != 0) {
            x21->vfunc_16();
            auto vcall_8_2 = x21->vfunc_17();
            x0 = (int64_t)(vcall_8_2);
        }
        return x0;
        loc_166d584:
        abort@plt();
        // 0x166d410..0x166d5d8: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x166ddcc (204 bytes, 51 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166ddcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        auto vcall_0_2 = call_0_1->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x40), 0);
        x19 = (int64_t)(((int32_t)(arg0)));
        x21 = 0;
        x23 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
        if (((int32_t)((((int32_t)(vcall_0_2)) & 255))) != 1) {
            x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x40));
        }
        sub_1668abc(arg1, /* sret_x8= */ sp);
        sub_166de98(g_data_0x25a4ee0, x21, ((int32_t)x19), local_0);
        auto call_2_3 = sub_1668c30(sp);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0x166ddcc..0x166de98: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x166de98 (480 bytes, 120 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166de98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        if (*(int64_t*)(arg0) == 0) {
            __android_log_print@plt(6, "EZJNI", "Calling uninitialized method!");
        }
        local_0 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a4438));
        x25 = 0x25a4438;
        if (x0 == 0) {
            __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
            x0 = (int64_t)(*(int64_t*)(x25));
            if (x0 == 0) goto loc_166e024;
        }
        auto vcall_4_1 = x0->vfunc_6(sp, *(int32_t*)(0x2555568));
        x23 = (int64_t)(((int32_t)(vcall_4_1)));
        if (((int32_t)(x23)) != 0) {
            __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x23));
            if (((int32_t)x23) != -2) goto loc_166e024;
            auto vcall_6_1 = ((RtObject*)(*(int64_t*)(x25)))->vfunc_4(sp, 0);
            pthread_setspecific@plt(((int32_t)(*(int32_t*)(0x255556c))), local_0);
            x23 = (int64_t)(((int32_t)(vcall_6_1)));
            if (((int32_t)(x23)) != 0) goto loc_166e024;
        }
        sub_16684dc(x23, arg1, *(int64_t*)(arg0), ((int32_t)x20), arg3);
        auto vcall_7_2 = x23->vfunc_228();
        x0 = (int64_t)(vcall_7_2);
        if ((((int32_t)(x0)) & 255) != 0) {
            x23->vfunc_16();
            auto vcall_8_2 = x23->vfunc_17();
            x0 = (int64_t)(vcall_8_2);
        }
        return x0;
        loc_166e024:
        abort@plt();
        // 0x166de98..0x166e078: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x166e078 (188 bytes, 47 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166e078(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        auto vcall_0_2 = call_0_1->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x40), 0);
        x20 = 0;
        x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
        if (((int32_t)((((int32_t)(vcall_0_2)) & 255))) != 1) {
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x40));
        }
        sub_1668abc(arg0, /* sret_x8= */ sp);
        sub_166e134(g_data_0x25a4ee8, x20, local_0);
        auto call_2_3 = sub_1668c30(sp);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0x166e078..0x166e134: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x166e134 (464 bytes, 116 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166e134(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0;
        if (*(int64_t*)(arg0) == 0) {
            __android_log_print@plt(6, "EZJNI", "Calling uninitialized method!");
        }
        local_0 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a4438));
        x24 = 0x25a4438;
        if (x0 == 0) {
            __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
            x0 = (int64_t)(*(int64_t*)(x24));
            if (x0 == 0) goto loc_166e2b0;
        }
        auto vcall_4_1 = x0->vfunc_6(sp, *(int32_t*)(0x2555568));
        x22 = (int64_t)(((int32_t)(vcall_4_1)));
        if (((int32_t)(x22)) != 0) {
            __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x22));
            if (((int32_t)x22) != -2) goto loc_166e2b0;
            auto vcall_6_1 = ((RtObject*)(*(int64_t*)(x24)))->vfunc_4(sp, 0);
            pthread_setspecific@plt(((int32_t)(*(int32_t*)(0x255556c))), local_0);
            x22 = (int64_t)(((int32_t)(vcall_6_1)));
            if (((int32_t)(x22)) != 0) goto loc_166e2b0;
        }
        sub_16684dc(x22, arg1, *(int64_t*)(arg0), arg2);
        auto vcall_7_2 = x22->vfunc_228();
        x0 = (int64_t)(vcall_7_2);
        if ((((int32_t)(x0)) & 255) != 0) {
            x22->vfunc_16();
            auto vcall_8_2 = x22->vfunc_17();
            x0 = (int64_t)(vcall_8_2);
        }
        return x0;
        loc_166e2b0:
        abort@plt();
        // 0x166e134..0x166e304: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1692500 (252 bytes, 63 instructions, role=helper_d5, classCallers=13)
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

    // helper @ 0x16925fc (356 bytes, 89 instructions, role=helper_d6, classCallers=13)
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

    // helper @ 0x1692a6c (8 bytes, 2 instructions, role=helper_d4, classCallers=15)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x134) = ((int32_t)(arg1));
        return sub_169292c(arg0);
        // 0x1692a6c..0x1692a74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1694b20 (56 bytes, 14 instructions, role=helper_d7, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1694b20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_ProxyWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = arg1;
        return call_0_1;
        // 0x1694b20..0x1694b58: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16b5344 (8 bytes, 2 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5344(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x2c8);
        // 0x16b5344..0x16b534c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (96 slots of 0x248f7f0) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x10a52e8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10a56bc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x10a9554  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x10aa270  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x10ad5ec  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [68] 0x10ac590  own implementation (rendered above); introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x10acf28  own implementation (rendered above); introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x10acde0  own implementation (rendered above); introduced by Sexy::Widget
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
    //   [92] 0x10ad2e8  own implementation (rendered above); introduced by DangerRoomStatScreen
    //   [93] 0x10ad628  own implementation (rendered above); introduced by DangerRoomStatScreen
    //   [94] 0x10ac580  own implementation (rendered above); introduced by DangerRoomStatScreen
    //   [95] 0x10ac588  own implementation (rendered above); introduced by DangerRoomStatScreen
};
