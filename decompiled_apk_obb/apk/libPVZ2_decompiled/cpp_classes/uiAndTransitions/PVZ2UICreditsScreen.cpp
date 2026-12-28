// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZ2UICreditsScreen | VTable: 0x24cc5f0 (94 virtual slots) | type_info 0x24ccc70
// C++ name: PVZ2UICreditsScreen
// Inheritance (RTTI primary bases): PVZ2UICreditsScreen -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: Sexy::Widget@+0x0, Sexy::ButtonListener@+0xb8
// Secondary vtable 0x24cc8f0 (offset_to_top -184, 9 slots): 0x13a830c, 0x13a8338, 0x13a8ccc, 0x5afa04, 0x13a8ec0, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class PVZ2UICreditsScreen : public Sexy_Widget {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int32_t i32_e0; // +0xe0
    float f32_e4; // +0xe4

    // vtable[2] @ 0x13a7f6c (928 bytes, 232 instructions) - deleting destructor (calls operator delete)
    // strings: ["UI_GameOver","UI_MainMenuLogo"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        this->vtable = &vtable_PVZ2UICreditsScreen;
        this->ptr_b8 = (&vtable_PVZ2UICreditsScreen + 784);
        x8 = (int64_t)(*(int64_t*)((this + 0xc8)));
        x9 = (int64_t)(this->ptr_d0);
        x20 = (int64_t)((this + 0xc8));
        if (x9 == x8) {
            x8 = (int64_t)(x9);
        } else {
            x22 = 0;
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + (x22 << 3)));
                if (x21 != 0) {
                    x0 = (int64_t)(*(int64_t*)(x21));
                    if (x0 != 0) {
                        x0->vfunc_3();
                    }
                    operator_delete@plt(x21);
                    *(int64_t*)((char*)(this->ptr_c8) + (x22 << 3)) = 0;
                    x8 = (int64_t)(this->ptr_c8);
                    x9 = (int64_t)(this->ptr_d0);
                }
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x22));
        }
        this->ptr_d0 = x8;
        x22 = (int64_t)(*(int64_t*)(g_data_0x2593078));
        x24 = (int64_t)(g_data_0x2593078);
        if (*(int64_t*)((char*)(x24) + 0x8) == x22) {
            loc_13a8030: // loop header
            this->vfunc_16(1, 1) /* Sexy::WidgetContainer::vfunc_16 */;
            std::string sso_8 = "UI_GameOver";
            sub_94d55c(*(int64_t*)(0x2593760), &sso_8);
            x21 = 0x2593760;
            local_8 = 0;
            local_8 = 14;
            local_18 = 0;
            sub_94d55c(*(int64_t*)(x21), &local_8);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sso_8 = "UI_MainMenuLogo";
            sub_94d55c(*(int64_t*)(x21), &sso_8);
            sub_16b706c();
            sub_16b7e0c();
            x0 = (int64_t)(this->vtable);
            if (x0 != 0) {
                this->ptr_d0 = x0;
                operator_delete@plt(x0);
            }
            auto call_17_1 = Sexy_Widget_vfunc_2_0x14cbea0(this);
            x0 = (int64_t)(call_17_1);
            return x0;
        }
        x25 = 0;
        x26 = 0;
        x28 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        do {
            x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
            if (x21 == 0) {
                auto call_21_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_21_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_21_1) + 0x20) = 0;
                *(int64_t*)((call_21_1 + 0x10)) = 0;
                *(int64_t*)(call_21_1) = x28;
                *(int64_t*)((char*)(call_21_1) + 0x8) = (call_21_1 + 0x10);
                *(int64_t*)((char*)(x27) + 0x18) = call_21_1;
                *(int64_t*)((char*)(call_21_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_21_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_21_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_21_1) + 0x3c) = -1;
                x21 = (int64_t)(call_21_1);
            }
            auto call_22_1 = sub_5badac((x21 + 8), (x22 + x25));
            x22 = (int64_t)(call_22_1);
            if ((x21 + 16) != x22) {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
            }
            x22 = (int64_t)(call_25_1);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
            sub_957370(x21, (x22 + 232));
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x22 = (int64_t)(*(int64_t*)(x24));
            x25 = (int64_t)((x25 + 24));
            x26 = (int64_t)((x26 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x24) + 0x8) - x22)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x26));
        goto loc_13a8030;
        // 0x13a7f6c..0x13a830c: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 43 basic blocks (5 unwind)
    }

    // vtable[3] @ 0x13a8314 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZ2UICreditsScreen_vfunc_2_0x13a7f6c(this);
        return operator_delete@plt(this);
        // 0x13a8314..0x13a8338: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x13a8360 (524 bytes, 131 instructions)
    // floats: [2.25,2.25,0.618034]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_e0);
        if (((int32_t)(x0->i32_e0)) != 2) {
            if (((int32_t)x8) != 0) goto loc_13a8484;
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x18) - this->f32_e4), 2.25f); // 0x13a83d8
            if ((*(float*)((char*)(x20) + 0x18) - this->f32_e4) <= 2.25f) goto loc_13a8484;
            this->ptr_e0 = 0x7f7fffff00000001;
            goto loc_13a8484;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x18) - this->f32_e4), 2.25f); // 0x13a843c
        if ((*(float*)((char*)(x20) + 0x18) - this->f32_e4) > 2.25f) {
            this->i32_e0 = 3;
            if (x20 == 0) {
                auto call_10_1 = operator_new@plt(104);
                auto call_10_2 = memset@plt(call_10_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_10_1;
                *(int64_t*)(call_10_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_10_2);
                x20 = (int64_t)(call_10_1);
            }
            this->i32_e4 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
        }
        loc_13a8484:
        x8 = (int64_t)(this->ptr_c8);
        if (this->ptr_d0 != x8) {
            x22 = 0;
            x24 = (int64_t)(&vtable_TimeMgr);
            x25 = (int64_t)(&vtable_TimeMgr);
            s8 = (float)(0.618034f);
            do {
                x20 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x8) + (x22 << 3))));
                x26 = (int64_t)(*(int64_t*)((char*)(x8) + (x22 << 3)));
                if (x20 != 0) {
                    x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                    if (x21 == 0) {
                        auto call_16_1 = operator_new@plt(104);
                        memset@plt(call_16_1, 0, 104);
                        *(int64_t*)((char*)(x23) + 0x10) = call_16_1;
                        *(int64_t*)(call_16_1) = (x24 + 16);
                        x21 = (int64_t)(call_16_1);
                    }
                    auto call_17_1 = sub_9dcc10(x20, *(float*)((char*)(x21) + 0x18), ((*(float*)((char*)(x21) + 0x1c) * s8) * s8));
                    x0 = (int64_t)(call_17_1);
                }
                x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                s9 = (float)(*(float*)((char*)(x26) + 0x34));
                if (x20 == 0) {
                    auto call_19_1 = operator_new@plt(104);
                    auto call_19_2 = memset@plt(call_19_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_19_1;
                    *(int64_t*)(call_19_1) = x25;
                    x0 = (int64_t)(call_19_2);
                    x20 = (int64_t)(call_19_1);
                }
                *(float*)((char*)(x26) + 0x30) = (*(float*)((char*)(x26) + 0x30) + (s9 * *(float*)((char*)(x20) + 0x1c)));
                x8 = (int64_t)(this->ptr_c8);
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(((int64_t)((this->ptr_d0 - x8)) >> 3)) > (uint64_t)(x22));
        }
        return x0;
        // 0x13a8360..0x13a856c: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x13a86a4 (620 bytes, 155 instructions)
    // floats: [0,2.25,1,0,2.25,1,1,255,0.5]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_e0);
        s8 = (float)(0.0f);
        if ((uint64_t)(((int32_t)(x0->i32_e0))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3c210) + (x8 << 2)) + g_data_0x1c3c210)))))) { // jump table @ 0x1c3c210
                case 0: goto loc_13a8700;
                case 1: goto loc_13a87e4;
                case 2: goto loc_13a8774;
                case 3: goto loc_13a88c4;
                default: goto loc_13a87e8;
            }
            loc_13a8700:
            x22 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x22) + 0x18) - this->f32_e4) / 2.25f), 0.0f); // 0x13a874c
            s0 = (float)(((*(float*)((char*)(x22) + 0x18) - this->f32_e4) / 2.25f));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x13a8758
                s8 = (float)(1.0f);
                if (s0 < s8) {
                    auto call_6_1 = sub_7ca638(4);
                    s8 = (float)((call_6_1 + 0.0f));
                }
            }
        }
        loc_13a87e8:
        auto v13_1 = ((int32_t)(((int32_t)floor(((((double)(s8)) * 255.0 /* rodata 0x1ba76a8: f32x2={0.0f, 3.7480469f} */) + 0.5)))));
        sub_948090(*(int64_t*)(0x2593760), arg2, v13_1, ((((double)(s8)) * 255.0 /* rodata 0x1ba76a8: f32x2={0.0f, 3.7480469f} */) + 0.5), 0.5);
        sub_72474c(&local_10);
        auto call_13_4 = sub_7248b0(&local_10);
        auto call_13_5 = sub_940ca8(*(int64_t*)(0x2593760));
        call_13_5->vfunc_37(call_13_4);
        sub_1693080(*(int64_t*)((char*)(this->ptr_c0) + 0xc0), /* sret_x8= */ &local_8);
        x8 = (int64_t)(this->ptr_c8);
        x22 = (int64_t)(((int32_t)floor(((((double)(s8)) * 255.0); /* rodata 0x1ba76a8: f32x2={0.0f, 3.7480469f} */) + 0.5)))
        x23 = (int64_t)(call_13_4);
        if (this->ptr_d0 != x8) {
            x25 = 0;
            s8 = (float)(*(float*)(&local_c));
            do {
                sub_13a8a04(*(int64_t*)((char*)(x8) + (x25 << 3)), x23, d8);
                x8 = (int64_t)(this->ptr_c8);
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)(((int64_t)((this->ptr_d0 - x8)) >> 3)) > (uint64_t)(x25));
        }
        Sexy_WidgetContainer_vfunc_38_0x163f75c(this, arg1, x23);
        sub_724cec(&local_10, ((int32_t)x22));
        sub_7249a0(&local_10, arg2);
        auto call_16_4 = sub_724838(&local_10);
        x0 = (int64_t)(call_16_4);
        loc_13a88c4:
        return x0;
        loc_13a8774:
        x22 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x22) + 0x18) - this->f32_e4) / 2.25f), 0.0f); // 0x13a87c0
        s0 = (float)(((*(float*)((char*)(x22) + 0x18) - this->f32_e4) / 2.25f));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x13a87cc
            s9 = (float)(1.0f);
            if (s0 >= s9) goto loc_13a87e8;
            auto call_11_1 = sub_7ca638(4);
            s8 = (float)((s9 - call_11_1));
            goto loc_13a87e8;
        }
        loc_13a87e4:
        s8 = (float)(1.0f);
        goto loc_13a87e8;
        // 0x13a86a4..0x13a8910: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // vtable[41] @ 0x13a8d84 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_93(0) /* PVZ2UICreditsScreen::vfunc_93 */;
        return 1;
        // 0x13a8d84..0x13a8da8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x13a8c14 (184 bytes, 46 instructions)
    // strings: ["Play_UI_Button_Settings_Tab_Back_Press"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, "Play_UI_Button_Settings_Tab_Back_Press", 0);
        // 0x13a8c14..0x13a8ccc: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[93] @ 0x13a8da8 (280 bytes, 70 instructions)
    // strings: ["Play_UI_Button_Settings_Tab_Back_Release"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        auto call_2_1 = sub_a38d18(x8, "Play_UI_Button_Settings_Tab_Back_Release", 0);
        x0 = (int64_t)(call_2_1);
        if (((int32_t)(this->i32_e0)) == 1) {
            this->i32_e0 = 2;
            x20 = (int64_t)TimeMgr::GetInstance();
            this->i32_e4 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
        }
        return x0;
        // 0x13a8da8..0x13a8ec0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x724cec (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_724cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(arg1));
        return;
        // 0x724cec..0x724cf4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x940ca8 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_940ca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0xb78);
        // 0x940ca8..0x940cb0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x948090 (200 bytes, 50 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_948090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        sub_154e9ac(arg1);
        sub_1551be4(arg1);
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        sub_153bc20(&local_8, 0, 0, 0, ((int32_t)(((int32_t)(arg2)))));
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        sub_154ee28(arg1, 0, 0, *(int32_t*)((char*)(arg0) + 0x71c), *(int32_t*)((char*)(arg0) + 0x720));
        auto call_0_5 = sub_154eb48(arg1);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x948090..0x948158: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x13a7f54 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto sub_13a7f54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->vtable);
        x8 = (int64_t)(this);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x13a7f54..0x13a7f6c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13a830c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto PVZ2UICreditsScreen_0xb8_vfunc_0_0x13a830c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PVZ2UICreditsScreen_vfunc_2_0x13a7f6c((this - 184));
        // 0x13a830c..0x13a8314: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13a8338 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto PVZ2UICreditsScreen_0xb8_vfunc_1_0x13a8338(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZ2UICreditsScreen_vfunc_2_0x13a7f6c((this - 184));
        return operator_delete@plt((this - 184));
        // 0x13a8338..0x13a8360: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13a8a04 (528 bytes, 132 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a8a04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x21 = 0;
        float s1 = 0.0f, s2 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        d8 = (double)(farg0);
        if (x8 != 0) {
            d0 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)((char*)(x8) + 0x20)) + 0x3c))); // 0x13a8a50
            float vl1_1_x = (simd_lane_f32(d0, 0) * *(float*)((char*)(*(int64_t*)((char*)(x8) + 0x20)) + 0x28));
            float vl1_2_y = (simd_lane_f32(d0, 1) * *(float*)((char*)(*(int64_t*)((char*)(x8) + 0x20)) + 0x28));
            d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(vl1_1_x, vl1_2_y))); // 0x13a8a58
            d0 = (double)(simd_scvtf_2s(d0)); // 0x13a8a5c
            d1 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)((char*)(x8) + 0x20)) + 0x34))); // 0x13a8a64
            double fv1_3 = simd_pack_f32x2((simd_lane_f32(d0, 0) * 0x3f0000003f000000), (simd_lane_f32(d0, 1) * 0x3f0000003f000000));
            double fv1_4 = simd_pack_f32x2(((simd_lane_f32(d0, 0) * 0x3f0000003f000000) + simd_lane_f32(d1, 0)), ((simd_lane_f32(d0, 1) * 0x3f0000003f000000) + simd_lane_f32(d1, 1)));
            d2 = (double)(fv1_4);
        } else {
            d2 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x13a8a84
        }
        *(double*)(&local_8) = d2;
        sub_14ce884((arg0 + 16), &local_8, 1, ((*(float*)((char*)(arg0) + 0x30) * 3.1415927f) / 180.0f), *(float*)((char*)(arg0) + 0x28), s2, 3.1415927f, /* sret_x8= */ &local_10);
        *(float*)(&local_18) = (*(float*)(&local_18) + 0.0f);
        *(float*)(&local_24) = ((*(float*)((char*)(arg0) + 0x2c) * s8) + *(float*)(&local_24));
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_5_1 = fmodf@plt((*(float*)((char*)(x21) + 0x18) + (*(float*)((char*)(arg0) + 0x38) * 7.5f)), 7.5f);
        nzcv = arm64_fcmp_nzcv((call_5_1 / 7.5f), 0.0f); // 0x13a8b3c
        s1 = (float)((call_5_1 / 7.5f));
        if (s1 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s1, 1.0f); // 0x13a8b4c
            if (s1 < 1.0f) {
                sub_7ca638(12, d1);
            }
        }
        auto call_8_1 = sub_6d0e88(*(int64_t*)(0x25a4618));
        *(float*)(&local_18) = (*(float*)(&local_18) + 0.0f);
        *(float*)(&local_24) = ((call_8_1 * *(float*)((char*)(arg0) + 0x28)) + *(float*)(&local_24));
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            sub_9e06dc(x0, (arg0 + 24));
            auto call_9_2 = sub_9dd6b0(*(int64_t*)(arg0), arg1, &local_10);
            x0 = (int64_t)(call_9_2);
        } else {
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x1 != 0) {
                auto call_11_1 = sub_1550f70(arg1, x1, &local_10, 0.0f, 0.0f);
                x0 = (int64_t)(call_11_1);
            }
        }
        return x0;
        // 0x13a8a04..0x13a8c14: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x13a8ccc (184 bytes, 46 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto PVZ2UICreditsScreen_0xb8_vfunc_2_0x13a8ccc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, "Play_UI_Button_Settings_Tab_Back_Press", 0);
        // 0x13a8ccc..0x13a8d84: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x13a8ec0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto PVZ2UICreditsScreen_0xb8_vfunc_4_0x13a8ec0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PVZ2UICreditsScreen_vfunc_93_0x13a8da8((this - 184));
        // 0x13a8ec0..0x13a8ec8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14ce714 (368 bytes, 92 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d2 = 0.0, d3 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0, local_30 = 0, local_40 = 0;
        *(__int128*)(&local_10) = *(float*)(arg1);
        *(__int128*)(&local_20) = simd_pack_f32x2((0.0f * *(float*)(arg1)), ((0.0f - *(float*)(arg2)) * *(float*)(arg1)));
        *(__int128*)(&local_30) = *(float*)((char*)(arg1) + 0x4);
        *(__int128*)(&local_40) = ((0.0f - *(float*)((char*)(arg2) + 0x4)) * *(float*)((char*)(arg1) + 0x4));
        auto call_0_1 = sinf@plt(arg0, farg0, (0.0f - *(float*)((char*)(arg2) + 0x4)), simd_pack_f32x2(0.0f, (0.0f - *(float*)(arg2))), 0.0f);
        *(double*)(&local_0) = call_0_1;
        auto call_0_2 = cosf@plt(farg0);
        d2 = (double)(simd_zip1_2s(*(__int128*)(&local_10), *(__int128*)(&local_20))); // 0x14ce79c
        double fv0_3 = simd_pack_f32x2((simd_lane_f32(d2, 0) * (-*(__int128*)(&local_0))), (simd_lane_f32(d2, 1) * (-*(__int128*)(&local_0))));
        double fv0_4 = simd_pack_f32x2(((*(float*)(&local_20) * 0.0f) + (*(float*)(&local_30) * 0.0f)), ((*(float*)(&local_24) * 0.0f) + (*(float*)(&local_40) * 0.0f)));
        double fv0_5 = simd_pack_f32x2(((*(float*)(&local_30) * 0.0f) * *(float*)(&local_0)), (*(float*)(&local_30) * *(float*)(&local_0)));
        double fv0_6 = simd_pack_f32x2((((*(float*)(&local_20) * 0.0f) + (*(float*)(&local_30) * 0.0f)) + 0.0f), (((*(float*)(&local_24) * 0.0f) + (*(float*)(&local_40) * 0.0f)) + 1.0f));
        float vl0_7_x = ((simd_lane_f32(d2, 0) * call_0_2) + ((*(float*)(&local_30) * 0.0f) * *(float*)(&local_0)));
        float vl0_8_y = ((simd_lane_f32(d2, 1) * call_0_2) + (*(float*)(&local_30) * *(float*)(&local_0)));
        float vl0_9_x = ((simd_lane_f32(d2, 0) * (-*(__int128*)(&local_0))) + ((*(float*)(&local_30) * 0.0f) * call_0_2));
        float vl0_10_y = ((simd_lane_f32(d2, 1) * (-*(__int128*)(&local_0))) + (*(float*)(&local_30) * call_0_2));
        *(float*)((char*)(sret_x8) + 0x18) = ((*(__int128*)(&local_20) + (0.0f * (*(float*)(&local_30) * 0.0f))) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x1c) = (((*(float*)(&local_20) * 0.0f) + (*(float*)(&local_30) * 0.0f)) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x20) = (((*(float*)(&local_24) * 0.0f) + (*(float*)(&local_40) * 0.0f)) + 1.0f);
        *(float*)(sret_x8) = (vl0_7_x + 0.0f);
        *(float*)((char*)(sret_x8) + 0x4) = (vl0_8_y + 0.0f);
        *(float*)((char*)(sret_x8) + 0xc) = (vl0_9_x + 0.0f);
        *(float*)((char*)(sret_x8) + 0x10) = (vl0_10_y + 0.0f);
        float fv0_11 = ((((call_0_2 * *(float*)(&local_24)) + (*(__int128*)(&local_0) * *(__int128*)(&local_40))) + 0.0f) + *(float*)(arg0));
        float fv0_12 = ((((call_0_2 * *(__int128*)(&local_40)) - (*(__int128*)(&local_0) * *(float*)(&local_24))) + 0.0f) + *(float*)((char*)(arg0) + 0x4));
        *(float*)((char*)(sret_x8) + 0x8) = fv0_11;
        *(float*)((char*)(sret_x8) + 0x14) = fv0_12;
        x0 = (int64_t)(call_0_2);
        s0 = (float)(fv0_12);
        s1 = (float)(fv0_11);
        if ((((int32_t)(((int32_t)(arg3)))) & 1) == 0) {
            d2 = (double)(simd_bit_16b(*(float*)(arg2), *(float*)(arg1), simd_splat_imm(0x8000000080000000))); // 0x14ce850
            d3 = (double)(simd_bit_16b(*(float*)((char*)(arg2) + 0x4), *(float*)((char*)(arg1) + 0x4), simd_splat_imm(0x8000000080000000))); // 0x14ce854
            *(float*)((char*)(sret_x8) + 0x8) = (s1 + d2);
            *(float*)((char*)(sret_x8) + 0x14) = (s0 + d3);
        }
        return x0;
        // 0x14ce714..0x14ce884: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14ce884 (88 bytes, 22 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce884(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        *(float*)(&local_0) = farg1;
        *(float*)(&local_4) = farg1;
        auto call_0_1 = sub_14ce714(arg0, sp, arg1, (((int32_t)(arg2)) & 1));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x14ce884..0x14ce8dc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1550f70 (204 bytes, 51 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1550f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_18(arg1, arg2, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (*(float*)((char*)(arg0) + 0x10) + farg0), (*(float*)((char*)(arg0) + 0x14) + farg1));
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x1550f70..0x155103c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1693080 (12 bytes, 3 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1693080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = *(int64_t*)((char*)(arg0) + 0x150);
        return;
        // 0x1693080..0x169308c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (94 slots of 0x24cc5f0) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x13a7f6c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13a8314  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x13a8360  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x13a86a4  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x13a8d84  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [92] 0x13a8c14  own implementation (rendered above); introduced by PVZ2UICreditsScreen
    //   [93] 0x13a8da8  own implementation (rendered above); introduced by PVZ2UICreditsScreen
};
