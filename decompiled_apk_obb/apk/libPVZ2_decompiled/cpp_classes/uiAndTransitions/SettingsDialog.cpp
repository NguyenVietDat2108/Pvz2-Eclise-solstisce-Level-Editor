// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SettingsDialog | VTable: 0x23bfce0 (99 virtual slots) | type_info 0x23c0a00
// C++ name: SettingsDialog
// Inheritance (RTTI primary bases): SettingsDialog -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: Sexy::Widget@+0x0, Sexy::ScrollWidgetListener@+0xb8, Sexy::ButtonListener@+0xc0, Sexy::SliderListener@+0xc8, Sexy::CheckboxListener@+0xd0
// Secondary vtable 0x23c0008 (offset_to_top -184, 5 slots): 0xa10abc, 0xa10b00, 0x5f8998, 0xa16e18, 0xa16e1c
// Secondary vtable 0x23c0040 (offset_to_top -192, 9 slots): 0xa10ac4, 0xa10b28, 0xa129b8, 0x5afa04, 0xa145a4, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23c0098 (offset_to_top -200, 4 slots): 0xa10acc, 0xa10b50, 0xa14994, 0xa14b94
// Secondary vtable 0x23c00c8 (offset_to_top -208, 3 slots): 0xa10ad4, 0xa10b78, 0xa148dc
#pragma once
#include "../../arm64_intrinsics.h"

class SettingsDialog : public Sexy_Widget {
public:
    // Member Fields (16 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    uint8_t u8_70; // +0x70
    __int128 u8_b8; // +0xb8
    __int128 u8_c8; // +0xc8
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    int64_t ptr_f0; // +0xf0
    int64_t ptr_f8; // +0xf8
    float f32_100; // +0x100
    int64_t ptr_108; // +0x108
    int64_t ptr_110; // +0x110
    int32_t i32_120; // +0x120
    uint8_t u8_124; // +0x124
    uint8_t u8_125; // +0x125
    uint8_t u8_126; // +0x126

    // vtable[2] @ 0xa1096c (336 bytes, 84 instructions) - deleting destructor (calls operator delete)
    // strings: ["UI_MainMenu"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_SettingsDialog + 824)), 1, (&vtable_SettingsDialog + 880));
        this->u8_b8 = fv0_1;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_SettingsDialog + 968)), 1, (&vtable_SettingsDialog + 1016));
        this->vtable = &vtable_SettingsDialog;
        this->u8_c8 = fv0_2;
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 1);
        std::string sso_0 = "UI_MainMenu";
        sub_94d55c(*(int64_t*)(0x2593760), sp);
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x0 = (int64_t)(this->ptr_108);
        if (x0 != 0) {
            this->ptr_110 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_d8);
        if (x0 != 0) {
            this->ptr_e0 = x0;
            operator_delete@plt(x0);
        }
        auto call_6_1 = Sexy_Widget_vfunc_2_0x14cbea0(this);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0xa1096c..0xa10abc: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // vtable[3] @ 0xa10adc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SettingsDialog_vfunc_2_0xa1096c(this);
        return operator_delete@plt(this);
        // 0xa10adc..0xa10b00: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xa10f8c (376 bytes, 94 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        x20 = (int64_t)((this + 256));
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_a11104(x20, *(float*)((char*)(x21) + 0x18));
        x8 = (int64_t)(this->ptr_d8);
        x9 = (int64_t)(this->ptr_e0);
        d8 = (double)(call_2_1);
        if (x9 != x8) {
            x20 = 0;
            do {
                float fv4_1 = ((s8 * ((float)((int32_t)(((int32_t)(this->i32_4c)))))) + ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_4c)) * ((int32_t)x20))))))));
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x20 << 3)));
                x1 = (int64_t)(((int32_t)(fv4_1)));
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x44))) != ((int32_t)(x1))) {
                    x0->vfunc_54(x1, 0);
                    x8 = (int64_t)(this->ptr_d8);
                    x9 = (int64_t)(this->ptr_e0);
                }
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x20));
        }
        if (((int32_t)(this->u8_124)) != 0) {
            sub_a11210(this);
            this->u8_124 = 0;
            x0 = (int64_t)(this->ptr_f8);
            if (x0 != 0) goto loc_a110b0;
            goto loc_a110f0;
        }
        if (((int32_t)(this->u8_125)) != 0) {
            sub_a117ec(this);
            this->u8_125 = 0;
            x0 = (int64_t)(this->ptr_f8);
            if (x0 != 0) goto loc_a110b0;
            goto loc_a110f0;
        }
        if (((int32_t)(this->u8_126)) != 0) {
            sub_a11e74(this);
            this->u8_126 = 0;
        }
        x0 = (int64_t)(this->ptr_f8);
        if (x0 != 0) {
            loc_a110b0:
            auto call_16_1 = sub_13a8644();
            x0 = (int64_t)(call_16_1);
            if (((x0) & 1) != 0) {
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_12(this->ptr_f8);
                x0 = (int64_t)(this->ptr_f8);
                if (x0 != 0) {
                    auto vcall_18_1 = x0->vfunc_3();
                    this->ptr_f8 = 0;
                    x0 = (int64_t)(vcall_18_1);
                }
            }
        }
        loc_a110f0:
        return x0;
        // 0xa10f8c..0xa11104: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // vtable[37] @ 0xa124fc (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_8 = 0;
        sub_948090(*(int64_t*)(0x2593760), arg1, 128);
        auto call_0_2 = sub_5e7aa4(g_data_0x2576a28);
        local_18 = 0;
        auto call_0_3 = sub_5d7904(g_data_0x2576a28);
        sub_152365c(call_0_3, 0, /* sret_x8= */ &local_8);
        auto call_0_5 = sub_1550598(arg1, call_0_2, &local_18, &local_8);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0xa124fc..0xa125b0: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[38] @ 0xa125b0 (276 bytes, 69 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        Sexy_WidgetContainer_vfunc_38_0x163f75c(this);
        sub_154e9ac(arg2);
        sub_1551be4(arg2);
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffff3);
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffff7);
        auto call_0_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 26);
        auto call_0_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 23);
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_0_4)))));
        auto call_0_8 = sub_5e7aa4(g_data_0x2576a00);
        sub_155e748(arg2, &local_8, call_0_8);
        auto call_0_10 = sub_154eb48(arg2);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0xa125b0..0xa126c4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[41] @ 0xa10ba0 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = Sexy_WidgetContainer_vfunc_41_0x163fb64(this);
        if (((call_0_1) & 1) == 0) {
            if (((int32_t)(this->i32_120)) != 0) {
                sub_a10bf0(this);
            } else {
                this->vfunc_93(0) /* SettingsDialog::vfunc_93 */;
            }
        }
        return 1;
        // 0xa10ba0..0xa10bf0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[92] @ 0xa126c4 (756 bytes, 189 instructions)
    // strings: ["Play_UI_Button_X_Close_Press","Play_UI_Button_Settings_Tab_Back_Press","Play_UI_Button_Settings_Tab_Press","Play_UI_Button_Main_Credits_Press","Play_UI_Menu_Button_General_Press"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(29)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1bc4828
                case 0: goto loc_a126fc;
                case 1: goto loc_a1277c;
                case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 26: goto loc_a127fc;
                case 24: goto loc_a1287c;
                case 27: case 29: goto loc_a126f0;
                case 28: goto loc_a128fc;
                default: goto loc_a127fc;
            }
            loc_a126fc:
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
            x1 = (int64_t)("Play_UI_Button_X_Close_Press");
            goto loc_a12978;
        }
        loc_a127fc:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_10_1 = operator_new@plt(72);
            memset@plt(call_10_1, 0, 72);
            *(int64_t*)(call_10_1) = &vtable_AudioMgr;
            *(int64_t*)((call_10_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_10_1;
            *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x10) = (call_10_1 + 0x18);
            auto call_10_3 = operator_new@plt(16);
            *(int32_t*)(call_10_3) = 0;
            *(int64_t*)((char*)(call_10_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_10_1 + 56)), call_10_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_10_1 + 48)), call_10_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_10_1) + 0x28) = call_10_3;
            *(int64_t*)((char*)(call_10_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Button_Settings_Tab_Press");
        loc_a12978:
        return sub_a38d18(x8, x1, 0);
        loc_a126f0:
        return x0;
        loc_a1277c:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_7_1 = operator_new@plt(72);
            memset@plt(call_7_1, 0, 72);
            *(int64_t*)(call_7_1) = &vtable_AudioMgr;
            *(int64_t*)((call_7_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_7_1;
            *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x10) = (call_7_1 + 0x18);
            auto call_7_3 = operator_new@plt(16);
            *(int32_t*)(call_7_3) = 0;
            *(int64_t*)((char*)(call_7_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_7_1 + 56)), call_7_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_7_1 + 48)), call_7_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_7_1) + 0x28) = call_7_3;
            *(int64_t*)((char*)(call_7_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Button_Settings_Tab_Back_Press");
        goto loc_a12978;
        loc_a1287c:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_13_1 = operator_new@plt(72);
            memset@plt(call_13_1, 0, 72);
            *(int64_t*)(call_13_1) = &vtable_AudioMgr;
            *(int64_t*)((call_13_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_13_1;
            *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = (call_13_1 + 0x18);
            auto call_13_3 = operator_new@plt(16);
            *(int32_t*)(call_13_3) = 0;
            *(int64_t*)((char*)(call_13_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_13_1 + 56)), call_13_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_13_1 + 48)), call_13_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_13_1) + 0x28) = call_13_3;
            *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Button_Main_Credits_Press");
        goto loc_a12978;
        loc_a128fc:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_16_1 = operator_new@plt(72);
            memset@plt(call_16_1, 0, 72);
            *(int64_t*)(call_16_1) = &vtable_AudioMgr;
            *(int64_t*)((call_16_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_16_1;
            *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_16_1) + 0x10) = (call_16_1 + 0x18);
            auto call_16_3 = operator_new@plt(16);
            *(int32_t*)(call_16_3) = 0;
            *(int64_t*)((char*)(call_16_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_16_1 + 56)), call_16_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_16_1 + 48)), call_16_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_16_1) + 0x28) = call_16_3;
            *(int64_t*)((char*)(call_16_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Menu_Button_General_Press");
        goto loc_a12978;
        // 0xa126c4..0xa129b8: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // vtable[93] @ 0xa129bc (1640 bytes, 410 instructions)
    // strings: ["Play_UI_Button_X_Close_Release","Play_UI_Menu_Button_General_Press","Play_UI_Button_Settings_Tab_Release","false","true","Play_UI_Button_Settings_Tab_Back_Release","Play_UI_Button_Main_Credits_Release"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        if ((uint64_t)(((int32_t)(x20))) <= (uint64_t)(29)) {
            switch (((uint32_t)(((int32_t)x20)))) { // jump table @ 0x1bc48a0
                case 0: goto loc_a12a08;
                case 1: goto loc_a12cdc;
                case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 26: goto loc_a12b50;
                case 24: goto loc_a12d70;
                case 27: case 29: goto loc_a12f08;
                case 28: goto loc_a12a98;
                default: goto loc_a12b50;
            }
            loc_a12a08:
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
            auto call_4_1 = sub_a38d18(x8, "Play_UI_Button_X_Close_Release", 0);
            x0 = (int64_t)(call_4_1);
            loc_a12a90:
            this->u8_70 = 0;
            goto loc_a12f08;
        }
        loc_a12b50:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_12_1 = operator_new@plt(72);
            memset@plt(call_12_1, 0, 72);
            *(int64_t*)(call_12_1) = &vtable_AudioMgr;
            *(int64_t*)((call_12_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x24) + 0x180) = call_12_1;
            *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x10) = (call_12_1 + 0x18);
            auto call_12_3 = operator_new@plt(16);
            *(int32_t*)(call_12_3) = 0;
            *(int64_t*)((char*)(call_12_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_12_1 + 56)), call_12_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_12_1 + 48)), call_12_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_12_1) + 0x28) = call_12_3;
            *(int64_t*)((char*)(call_12_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x180));
        }
        auto call_13_1 = sub_a38d18(x8, "Play_UI_Button_Settings_Tab_Release", 0);
        x0 = (int64_t)(call_13_1);
        if ((uint64_t)(((int32_t)x20)) <= (uint64_t)(26)) {
            switch (((uint32_t)(((int32_t)x20)))) { // jump table @ 0x1bc4918
                case 0: goto loc_a12a90;
                case 1: goto loc_a12d64;
                case 2: goto loc_a12f00;
                case 3: goto loc_a12bf4;
                case 4: case 5: case 13: case 14: case 16: case 17: case 19: case 20: goto loc_a12f08;
                case 6: goto loc_a12e04;
                case 7: goto loc_a12e10;
                case 8: goto loc_a12e88;
                case 9: goto loc_a12e9c;
                case 10: goto loc_a12eb0;
                case 11: goto loc_a12ec4;
                case 12: goto loc_a12e24;
                case 15: goto loc_a12e30;
                case 18: goto loc_a12e3c;
                case 21: goto loc_a12e48;
                case 22: goto loc_a12ed8;
                case 23: goto loc_a12ee8;
                case 24: goto loc_a12df8;
                case 25: goto loc_a12ef8;
                case 26: goto loc_a12e70;
                default: goto loc_a12f08;
            }
            loc_a12d64:
            auto call_23_1 = sub_a10bf0(this);
            x0 = (int64_t)(call_23_1);
        }
        loc_a12f08: // loop header
        return x0;
        loc_a12a98:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_7_1 = operator_new@plt(72);
            memset@plt(call_7_1, 0, 72);
            *(int64_t*)(call_7_1) = &vtable_AudioMgr;
            *(int64_t*)((call_7_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_7_1;
            *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x10) = (call_7_1 + 0x18);
            auto call_7_3 = operator_new@plt(16);
            *(int32_t*)(call_7_3) = 0;
            *(int64_t*)((char*)(call_7_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_7_1 + 56)), call_7_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_7_1 + 48)), call_7_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_7_1) + 0x28) = call_7_3;
            *(int64_t*)((char*)(call_7_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Menu_Button_General_Press", 0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
        }
        auto call_10_1 = sub_1184b98(*(int64_t*)((char*)(x8) + 0xa8), 1);
        x0 = (int64_t)(call_10_1);
        goto loc_a12f08;
        loc_a12bf4:
        sub_a13204(this);
        sub_a13028(this);
        local_50 = 0;
        local_50 = 16;
        local_38 = 0;
        local_38 = 10;
        local_60 = 0;
        local_48 = 0;
        auto call_15_3 = sub_140d670();
        local_20 = 0;
        local_30 = 0;
        local_20 = (int64_t)(((int32_t)((((((call_15_3) & 1) != 0) ? 4 : (4 + 1)) << 1))));
        memcpy@plt((&local_20 | 1), ((((call_15_3) & 1) != 0) ? "true" : "false"), ((((call_15_3) & 1) != 0) ? 4 : (4 + 1)));
        *(uint8_t*)((char*)((&local_20 | 1)) + ((((call_15_3) & 1) != 0) ? 4 : (4 + 1))) = 0;
        local_8 = 0;
        local_18 = 0;
        auto call_15_5 = sub_115f60c(&local_50, &local_38, &local_20, &local_8);
        x0 = (int64_t)(call_15_5);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_a12f40;
            loc_a12cc8: // loop header
            if (((local_38) & 1) != 0) goto loc_a12f50;
            loc_a12cd0: // loop header
            if (((local_50) & 1) != 0) {
                goto loc_a12f60;
            }
            goto loc_a12f08;
        }
        auto call_47_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_47_1);
        if (((local_20) & 1) == 0) goto loc_a12cc8;
        loc_a12f40:
        auto call_48_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_48_1);
        if (((local_38) & 1) == 0) goto loc_a12cd0;
        loc_a12f50:
        auto call_49_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_49_1);
        if (((local_50) & 1) == 0) goto loc_a12f08;
        loc_a12f60:
        auto call_50_1 = operator_delete@plt(local_60);
        x0 = (int64_t)(call_50_1);
        goto loc_a12f08;
        loc_a12cdc:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_21_1 = operator_new@plt(72);
            memset@plt(call_21_1, 0, 72);
            *(int64_t*)(call_21_1) = &vtable_AudioMgr;
            *(int64_t*)((call_21_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_21_1;
            *(int64_t*)((char*)(call_21_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_21_1) + 0x10) = (call_21_1 + 0x18);
            auto call_21_3 = operator_new@plt(16);
            *(int32_t*)(call_21_3) = 0;
            *(int64_t*)((char*)(call_21_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_21_1 + 56)), call_21_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_21_1 + 48)), call_21_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_21_1) + 0x28) = call_21_3;
            *(int64_t*)((char*)(call_21_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Button_Settings_Tab_Back_Release", 0);
        goto loc_a12d64;
        loc_a12d70:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_25_1 = operator_new@plt(72);
            memset@plt(call_25_1, 0, 72);
            *(int64_t*)(call_25_1) = &vtable_AudioMgr;
            *(int64_t*)((call_25_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_25_1;
            *(int64_t*)((char*)(call_25_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_25_1) + 0x10) = (call_25_1 + 0x18);
            auto call_25_3 = operator_new@plt(16);
            *(int32_t*)(call_25_3) = 0;
            *(int64_t*)((char*)(call_25_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_25_1 + 56)), call_25_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_25_1 + 48)), call_25_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_25_1) + 0x28) = call_25_3;
            *(int64_t*)((char*)(call_25_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Button_Main_Credits_Release", 0);
        loc_a12df8:
        auto call_27_1 = sub_a1437c(this);
        x0 = (int64_t)(call_27_1);
        goto loc_a12f08;
        loc_a12e04:
        sub_a13cb8(this);
        loc_a12f00:
        auto call_44_1 = sub_a13028(this);
        x0 = (int64_t)(call_44_1);
        goto loc_a12f08;
        loc_a12e10:
        auto call_29_1 = sub_945c2c(*(int64_t*)(0x2593760));
        x0 = (int64_t)(call_29_1);
        goto loc_a12f08;
        loc_a12e24:
        sub_a11210(this);
        goto loc_a12f00;
        loc_a12e30:
        sub_a117ec(this);
        goto loc_a12f00;
        loc_a12e3c:
        sub_a11e74(this);
        goto loc_a12f00;
        loc_a12e48:
        if (*(int64_t*)(&g_data_0x2576d48) == 0) {
            operator_new@plt(16);
            sub_a57fc0();
        }
        auto call_35_1 = sub_a58c80();
        x0 = (int64_t)(call_35_1);
        goto loc_a12f08;
        loc_a12e70:
        auto call_36_1 = sub_9589bc(*(int64_t*)(0x2593760), 1);
        x0 = (int64_t)(call_36_1);
        goto loc_a12f08;
        loc_a12e88:
        auto call_37_1 = sub_946590(*(int64_t*)(0x2593760));
        x0 = (int64_t)(call_37_1);
        goto loc_a12f08;
        loc_a12e9c:
        auto call_38_1 = sub_9472dc(*(int64_t*)(0x2593760));
        x0 = (int64_t)(call_38_1);
        goto loc_a12f08;
        loc_a12eb0:
        auto call_39_1 = sub_9475d0(*(int64_t*)(0x2593760));
        x0 = (int64_t)(call_39_1);
        goto loc_a12f08;
        loc_a12ec4:
        auto call_40_1 = sub_944618(*(int64_t*)(0x2593760));
        x0 = (int64_t)(call_40_1);
        goto loc_a12f08;
        loc_a12ed8:
        auto call_41_1 = sub_1674ff8();
        this->u8_126 = 1;
        x0 = (int64_t)(call_41_1);
        goto loc_a12f08;
        loc_a12ee8:
        auto call_42_1 = sub_1674ff8();
        this->u8_125 = 1;
        x0 = (int64_t)(call_42_1);
        goto loc_a12f08;
        loc_a12ef8:
        sub_a14438(this);
        goto loc_a12f00;
        // 0xa129bc..0xa13024: 410 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 71 basic blocks (7 unwind)
    }

    // vtable[94] @ 0xa145ac (816 bytes, 204 instructions)
    // strings: ["Play_UI_Button_Click_Press","AppTrackingTransparencySupport","AppTrackingTransparencySupport"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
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
        auto call_2_1 = sub_a38d18(x8, "Play_UI_Button_Click_Press", 0);
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)((((int32_t)x21) - 13));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(16)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bc4984) + (x8 << 2)) + g_data_0x1bc4984)))))) { // jump table @ 0x1bc4984
                case 0: goto loc_a14684;
                case 1: goto loc_a146a8;
                case 2: case 5: case 8: case 9: case 10: case 11: case 12: case 13: case 15: goto loc_a14870;
                case 3: goto loc_a14718;
                case 4: goto loc_a147a4;
                case 6: goto loc_a147fc;
                case 7: goto loc_a14698;
                case 14: goto loc_a146cc;
                case 16: goto loc_a146e4;
                default: goto loc_a14870;
            }
            loc_a14684:
            if ((((int32_t)x20) & 1) != 0) {
                x8 = 0x2593760;
                loc_a146b8:
                auto call_10_1 = sub_954340(*(int64_t*)(x8));
                x0 = (int64_t)(call_10_1);
            }
            loc_a146c0:
            this->u8_124 = 1;
        }
        loc_a14870:
        return x0;
        loc_a14698:
        if ((((int32_t)x20) & 1) != 0) {
            auto call_7_1 = sub_1459f90(0);
            x0 = (int64_t)(call_7_1);
        }
        loc_a14860:
        this->u8_126 = 1;
        goto loc_a14870;
        loc_a146a8:
        if ((((int32_t)x20) & 1) != 0) {
            x8 = 0x2593760;
            goto loc_a146b8;
        }
        goto loc_a146c0;
        loc_a146cc:
        auto call_12_1 = sub_953ee8(*(int64_t*)(0x2593760), (((int32_t)x20) & 1));
        x0 = (int64_t)(call_12_1);
        goto loc_a14870;
        loc_a146e4:
        auto call_13_1 = sub_1292df8((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xb68) + 112));
        if ((((int32_t)(((int32_t)(call_13_1)))) & 1) != 0) {
            auto call_14_1 = sub_12934b4();
            x0 = (int64_t)(call_14_1);
        } else {
            auto call_30_1 = sub_129340c();
            x0 = (int64_t)(call_30_1);
        }
        goto loc_a14870;
        loc_a14718:
        if ((((int32_t)x20) & 1) != 0) {
            sub_1459ef0(1);
            sub_1459f4c(1);
            auto call_16_3 = sub_75c2b8();
            auto call_16_4 = operator_new@plt(32);
            local_10 = (int64_t)(call_16_4);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
            *(__int128*)((char*)(call_16_4) + 0xe) = *(__int128*)((char*)("AppTrackingTransparencySupport") + 0xe);
            *(__int128*)(call_16_4) = *(__int128*)("AppTrackingTransparencySupport");
            *(uint8_t*)((char*)(call_16_4) + 0x1e) = 0;
            sub_75c7c0(call_16_3, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256d238));
            if (x8 == 0) {
                operator_new@plt(152);
                sub_c5e920();
                loc_a147d4:
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x238));
            }
            loc_a147d8:
            auto vcall_24_1 = ((RtObject*)(((x8 == 0) ? 0 : (x8 - 8))))->vfunc_8();
            x0 = (int64_t)(vcall_24_1);
        }
        loc_a147f0:
        this->u8_125 = 1;
        goto loc_a14870;
        loc_a147a4:
        if ((((int32_t)x20) & 1) != 0) {
            sub_1459ef0(0);
            sub_1459f4c(1);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256d238));
            if (x8 == 0) {
                operator_new@plt(152);
                sub_c5e920();
                goto loc_a147d4;
            }
            goto loc_a147d8;
        }
        goto loc_a147f0;
        loc_a147fc:
        if ((((int32_t)x20) & 1) != 0) {
            sub_1459f90(1);
            auto call_27_2 = sub_75c2b8();
            auto call_27_3 = operator_new@plt(32);
            local_10 = (int64_t)(call_27_3);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
            *(__int128*)((char*)(call_27_3) + 0xe) = *(__int128*)((char*)("AppTrackingTransparencySupport") + 0xe);
            *(__int128*)(call_27_3) = *(__int128*)("AppTrackingTransparencySupport");
            *(uint8_t*)((char*)(call_27_3) + 0x1e) = 0;
            auto call_27_4 = sub_75c7c0(call_27_2, sp);
            x0 = (int64_t)(call_27_4);
            if (((local_0) & 1) != 0) {
                auto call_28_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_28_1);
            }
        }
        goto loc_a14860;
        // 0xa145ac..0xa148dc: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (3 unwind)
    }

    // vtable[95] @ 0xa16e10 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa16e10..0xa16e14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xa16e14 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa16e14..0xa16e18: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[97] @ 0xa148e8 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 5) {
            if (((int32_t)x1) != 4) {
                loc_a14974:
                return x0;
            }
            ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_68();
            x0 = (int64_t)(*(int64_t*)(0x2593760));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(0x2593760))) + 0x1f8));
            goto loc_a1494c;
        }
        x0 = (int64_t)(*(int64_t*)(0x2593760));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(0x2593760))) + 0x200));
        loc_a1494c:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0, farg0);
        x0 = (int64_t)(vcall_4_1);
        x8 = (int64_t)(this->ptr_f0);
        if (x8 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0xc0));
            if (x0 != 0) {
                return sub_1693b20();
            }
        }
        goto loc_a14974;
        // 0xa148e8..0xa14984: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[98] @ 0xa14a30 (356 bytes, 89 instructions)
    // strings: ["Play_UI_Menu_Music_Volume_Confirm","Play_UI_Menu_SFX_Volume_Confirm"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x20 = 0;
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 5) {
            if (((int32_t)x1) != 4) goto loc_a14b54;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_3_1 = operator_new@plt(72);
                memset@plt(call_3_1, 0, 72);
                *(int64_t*)(call_3_1) = &vtable_AudioMgr;
                *(int64_t*)((call_3_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x20) + 0x180) = call_3_1;
                *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
                auto call_3_3 = operator_new@plt(16);
                *(int32_t*)(call_3_3) = 0;
                *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
                *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
            }
            x1 = (int64_t)("Play_UI_Menu_Music_Volume_Confirm");
            goto loc_a14b48;
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_6_1 = operator_new@plt(72);
            memset@plt(call_6_1, 0, 72);
            *(int64_t*)(call_6_1) = &vtable_AudioMgr;
            *(int64_t*)((call_6_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_6_1;
            *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x10) = (call_6_1 + 0x18);
            auto call_6_3 = operator_new@plt(16);
            *(int32_t*)(call_6_3) = 0;
            *(int64_t*)((char*)(call_6_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_6_1 + 56)), call_6_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_6_1 + 48)), call_6_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_6_1) + 0x28) = call_6_3;
            *(int64_t*)((char*)(call_6_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Menu_SFX_Volume_Confirm");
        loc_a14b48:
        sub_a38d18(x8, x1, 0);
        loc_a14b54:
        return ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_20();
        // 0xa14a30..0xa14b94: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x623fa8 (400 bytes, 100 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto RtObjectIdMgr_GetInstance_0x623fa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = RtWeakPtr_IsNull_0x14d926c((arg0 + 32));
        x20 = (int64_t)((arg0 + 32));
        x21 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            local_8 = 0;
            local_18 = 0;
            auto call_1_1 = strlen@plt(*(int64_t*)((char*)(arg0) + 0x18));
            x21 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_6240f8;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x21 != 0) goto loc_624048;
                goto loc_624058;
            }
            auto call_5_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_5_1);
            loc_624048:
            memcpy@plt(x23, x22, x21);
            loc_624058:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            auto call_7_1 = sub_1640640();
            auto call_7_2 = sub_1644e7c(*(int64_t*)(0x2574500), call_7_1, &local_8);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            x21 = (int64_t)(call_7_2);
            if (x21 != 0) {
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 32));
            }
            RtWeakPtr_CopyAssign_0x14d920c(x20, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
        }
        auto call_11_1 = sub_14d90fc(sret_x8, x20);
        x0 = (int64_t)(call_11_1);
        return x0;
        loc_6240f8:
        throw_length_error_0x5ac64c(&local_8);
        // 0x623fa8..0x624138: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x67e7c4 (100 bytes, 25 instructions, role=helper_d2, classCallers=8)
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

    // helper @ 0x67e828 (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67e828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16694b4(arg0, (((int32_t)(arg1)) & 1));
        // 0x67e828..0x67e830: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x67e88c (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67e88c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x67e88c..0x67e890: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6a9bf4 (364 bytes, 91 instructions, role=helper_d2, classCallers=9)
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

    // helper @ 0x6b27dc (324 bytes, 81 instructions, role=helper_d3, classCallers=8)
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

    // helper @ 0x6cd7d4 (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cd7d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96c79c(*(int64_t*)(0x2513070), 0xdb96fc);
        // 0x6cd7d4..0x6cd7ec: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6efb8c (412 bytes, 103 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6efb8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * x9) + 1)) <= (uint64_t)(x25)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x25 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x25 == 0) goto loc_6efd00;
            }
            auto call_3_1 = operator_new@plt(((x25 + (x25 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            x23 = (int64_t)(call_3_1);
            loc_6efc1c: // loop header
            *(int64_t*)((char*)((x23 + (x21 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x23 + (x21 * 24))) + 0x10) = 0;
            *(int64_t*)((x23 + (x21 * 24))) = 0;
            x21 = (int64_t)((x23 + (x21 * 24)));
            x26 = 24;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x21) = *(__int128*)(arg1);
            } else {
                auto call_6_1 = sub_5b5b84(x21, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_6_1);
                x19 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x23 + (x25 * x26)));
            x9 = (int64_t)((x21 + 24));
            if (x24 != x19) {
                do {
                    *(int64_t*)((char*)(x21) - 0x8) = *(int64_t*)((char*)(x24) - 0x8);
                    *(__int128*)((char*)(x21) - 0x18) = *(__int128*)((char*)(x24) - 0x18);
                    *(int64_t*)((char*)(x24) - 0x18) = 0;
                    *(int64_t*)((char*)(x24) - 0x10) = 0;
                    *(int64_t*)((char*)(x24) - 0x8) = 0;
                    x21 = (int64_t)((x21 - 24));
                    x24 = (int64_t)((x24 - 24));
                } while (x19 != x24);
                x19 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x19) {
                x20 = (int64_t)(x24);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_13_1);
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
        loc_6efd00:
        x23 = 0;
        goto loc_6efc1c;
        // 0x6efb8c..0x6efd28: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x712360 (396 bytes, 99 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_712360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = 0x555555555555555;
        x24 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_7124dc;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 1)) << 4));
            x0 = (int64_t)(call_3_1);
            loc_7123e8: // loop header
            *(__int128*)((char*)((x0 + (x24 * 48))) + 0x14) = *(__int128*)((char*)(arg1) + 0x14);
            *(int64_t*)((x0 + (x24 * 48))) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x0 + (x24 * 48))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)((x0 + (x24 * 48))) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            x8 = (int64_t)((x0 + (x24 * 48)));
            x9 = (int64_t)((x0 + (x23 * 48)));
            x10 = (int64_t)(((x0 + (x24 * 48)) + 48));
            x11 = (int64_t)(&vtable_Sexy_Delegate0);
            if (x22 != x20) {
                x12 = 0;
                x13 = (int64_t)((x20 - x22));
                x14 = (int64_t)(&vtable_Sexy_DelegateBase);
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x30) = x14;
                    *(__int128*)((char*)((x8 + x12)) - 0x1c) = *(__int128*)((char*)((x22 + x12)) - 0x1c);
                    *(int64_t*)((char*)((x8 + x12)) - 0x30) = x11;
                    *(__int128*)((char*)((x8 + x12)) - 0x28) = *(__int128*)((char*)((x22 + x12)) - 0x28);
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = *(int64_t*)((char*)((x22 + x12)) - 0x8);
                    x12 = (int64_t)((x12 - 48));
                } while (x13 != x12);
                *(int64_t*)(arg0) = (x8 + x12);
                *(int64_t*)((char*)(arg0) + 0x8) = x10;
                *(int64_t*)((char*)(arg0) + 0x10) = x9;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x21 != x20) {
                    do {
                        auto vcall_8_1 = ((RtObject*)((x21 - 0x30)))->vfunc_2();
                        x0 = (int64_t)(vcall_8_1);
                        x21 = (int64_t)((x21 - 0x30));
                    } while (x20 != x21);
                }
                if (x20 == 0) {
                    loc_7124c8:
                    return x0;
                }
                loc_7124a4: // loop header
                return operator_delete@plt(x20);
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x20 != 0) goto loc_7124a4;
            goto loc_7124c8;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_7124dc:
        x0 = 0;
        goto loc_7123e8;
        // 0x712360..0x7124ec: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x8c7f38 (48 bytes, 12 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c7f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1459ed4();
        sub_12a3de4();
        auto call_0_3 = sub_12a3fb0();
        return (((int32_t)((((int32_t)(((int32_t)(call_0_1)))) & ((int32_t)(call_0_3))))) & 1);
        // 0x8c7f38..0x8c7f68: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8c7f7c (48 bytes, 12 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c7f7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1459f74();
        sub_12a3de4();
        auto call_0_3 = sub_12a3fb0();
        return (((int32_t)((((int32_t)(((int32_t)(call_0_1)))) & ((int32_t)(call_0_3))))) & 1);
        // 0x8c7f7c..0x8c7fac: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x945c2c (2404 bytes, 601 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_945c2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_71 = 0, local_73 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0;
        local_88 = (int64_t)(((char*)(&local_88) + 8));
        local_70 = 0;
        local_78 = 0;
        local_70 = 4;
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_b0 = 0;
        local_80 = 0;
        local_71 = 29286;
        local_73 = 0;
        auto call_0_1 = sub_5dc6b8(&local_88, &local_50, &local_70);
        x20 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_70);
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_80;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_50;
            *(int64_t*)(x21) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(local_88));
            x20 = (int64_t)(call_1_1);
            if (x8 != 0) {
                local_88 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_90);
            local_98 = (int64_t)((local_98 + 1));
        }
        sub_5afa28((x20 + 56), "fr/", 3);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 4;
        local_71 = 29541;
        local_73 = 0;
        auto call_7_1 = sub_5dc6b8(&local_88, &local_50, &local_70);
        x20 = (int64_t)(*(int64_t*)(call_7_1));
        x21 = (int64_t)(call_7_1);
        if (x20 == 0) {
            auto call_8_1 = operator_new@plt(80);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x48) = 0;
            *(int64_t*)(call_8_1) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x8) = 0;
            *(__int128*)((char*)(call_8_1) + 0x20) = *(__int128*)(&local_70);
            *(int64_t*)((char*)(call_8_1) + 0x30) = local_80;
            *(int64_t*)((char*)(call_8_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = local_50;
            *(int64_t*)(x21) = call_8_1;
            x8 = (int64_t)(*(int64_t*)(local_88));
            x20 = (int64_t)(call_8_1);
            if (x8 != 0) {
                local_88 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_90);
            local_98 = (int64_t)((local_98 + 1));
        }
        sub_5afa28((x20 + 56), "es/", 3);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 4;
        local_71 = 29801;
        local_73 = 0;
        auto call_14_1 = sub_5dc6b8(&local_88, &local_50, &local_70);
        x20 = (int64_t)(*(int64_t*)(call_14_1));
        x21 = (int64_t)(call_14_1);
        if (x20 == 0) {
            auto call_15_1 = operator_new@plt(80);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x48) = 0;
            *(int64_t*)(call_15_1) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
            *(__int128*)((char*)(call_15_1) + 0x20) = *(__int128*)(&local_70);
            *(int64_t*)((char*)(call_15_1) + 0x30) = local_80;
            *(int64_t*)((char*)(call_15_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x10) = local_50;
            *(int64_t*)(x21) = call_15_1;
            x8 = (int64_t)(*(int64_t*)(local_88));
            x20 = (int64_t)(call_15_1);
            if (x8 != 0) {
                local_88 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_90);
            local_98 = (int64_t)((local_98 + 1));
        }
        sub_5afa28((x20 + 56), "it/", 3);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 4;
        local_71 = 25956;
        local_73 = 0;
        auto call_21_1 = sub_5dc6b8(&local_88, &local_50, &local_70);
        x20 = (int64_t)(*(int64_t*)(call_21_1));
        x21 = (int64_t)(call_21_1);
        if (x20 == 0) {
            auto call_22_1 = operator_new@plt(80);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int64_t*)((char*)(call_22_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x48) = 0;
            *(int64_t*)(call_22_1) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x8) = 0;
            *(__int128*)((char*)(call_22_1) + 0x20) = *(__int128*)(&local_70);
            *(int64_t*)((char*)(call_22_1) + 0x30) = local_80;
            *(int64_t*)((char*)(call_22_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x10) = local_50;
            *(int64_t*)(x21) = call_22_1;
            x8 = (int64_t)(*(int64_t*)(local_88));
            x20 = (int64_t)(call_22_1);
            if (x8 != 0) {
                local_88 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_90);
            local_98 = (int64_t)((local_98 + 1));
        }
        sub_5afa28((x20 + 56), "de/", 3);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 4;
        local_71 = 29808;
        local_73 = 0;
        auto call_28_1 = sub_5dc6b8(&local_88, &local_50, &local_70);
        x20 = (int64_t)(*(int64_t*)(call_28_1));
        x21 = (int64_t)(call_28_1);
        if (x20 == 0) {
            auto call_29_1 = operator_new@plt(80);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int64_t*)((char*)(call_29_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x48) = 0;
            *(int64_t*)(call_29_1) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x8) = 0;
            *(__int128*)((char*)(call_29_1) + 0x20) = *(__int128*)(&local_70);
            *(int64_t*)((char*)(call_29_1) + 0x30) = local_80;
            *(int64_t*)((char*)(call_29_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x10) = local_50;
            *(int64_t*)(x21) = call_29_1;
            x8 = (int64_t)(*(int64_t*)(local_88));
            x20 = (int64_t)(call_29_1);
            if (x8 != 0) {
                local_88 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_90);
            local_98 = (int64_t)((local_98 + 1));
        }
        sub_5afa28((x20 + 56), "pt-br/", 6);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sub_1674d74(/* sret_x8= */ &local_70);
        x8 = (int64_t)(local_70);
        if ((uint64_t)(((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_78)) >= (uint64_t)(3)) {
            x9 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (&local_70 | 1) : local_80));
            if ((((int32_t)x8) & 1) == 0) {
                local_70 = 4;
            } else {
                local_78 = 2;
            }
            *(uint8_t*)((char*)(x9) + 0x2) = 0;
        }
        auto call_40_1 = sub_6a9bf4(&local_88, &local_70);
        x0 = (int64_t)(call_40_1);
        if (&local_a0 != x0) {
            auto v41_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
            sub_5afa28(&local_a0, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v41_1);
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sub_5afb78(&local_88, local_90);
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        sub_5afa28(&local_88, "android/", 8);
        sub_14a2f54("[", /* sret_x8= */ &local_50);
        sub_14cf760(&local_50, 0, /* sret_x8= */ &local_70);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        if (((local_70) & 1) == 0) {
            local_60 = (int64_t)(local_80);
            *(__int128*)(&local_50) = *(__int128*)(&local_70);
        } else {
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_946444;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_50 | 1));
                if (x20 != 0) goto loc_9461ac;
                goto loc_9461bc;
            }
            auto call_52_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_52_1);
            loc_9461ac:
            memcpy@plt(x22, x21, x20);
            loc_9461bc:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        std::string sso_20 = "{LOCALEINSERT}";
        sub_14a4a78(&local_50, &sso_20, &local_a0, /* sret_x8= */ &local_38);
        if (((local_50) & 1) == 0) {
            local_50 = 0;
        } else {
            *(uint8_t*)(local_60) = 0;
            local_58 = 0;
        }
        sub_5c4644(&local_50, 0);
        local_38 = 0;
        local_40 = 0;
        local_60 = (int64_t)(local_48);
        *(__int128*)(&local_50) = *(__int128*)(&local_38);
        local_48 = 0;
        sso_20 = "{PLATFORM}";
        sub_14a4a78(&local_50, &sso_20, &local_88, /* sret_x8= */ &local_38);
        if (((local_50) & 1) == 0) {
            local_50 = 0;
        } else {
            *(uint8_t*)(local_60) = 0;
            local_58 = 0;
        }
        sub_5c4644(&local_50, 0);
        local_38 = 0;
        local_40 = 0;
        local_60 = (int64_t)(local_48);
        *(__int128*)(&local_50) = *(__int128*)(&local_38);
        local_48 = 0;
        local_20 = 0;
        local_20 = 14;
        local_30 = 0;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            auto call_66_1 = operator_new@plt(232);
            sub_9ea554(call_66_1);
        }
        sub_9f0800(/* sret_x8= */ &local_8);
        sub_14a4a78(&local_50, &local_20, &local_8, /* sret_x8= */ &local_38);
        if (((local_50) & 1) == 0) {
            local_50 = 0;
        } else {
            *(uint8_t*)(local_60) = 0;
            local_58 = 0;
        }
        sub_5c4644(&local_50, 0);
        local_38 = 0;
        local_40 = 0;
        local_60 = (int64_t)(local_48);
        *(__int128*)(&local_50) = *(__int128*)(&local_38);
        local_48 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto vcall_74_1 = arg0->vfunc_44(&local_50, 0);
        x0 = (int64_t)(vcall_74_1);
        if (((local_50) & 1) == 0) {
            if (((local_70) & 1) != 0) goto loc_94641c;
            loc_9463c8: // loop header
            if (((local_88) & 1) != 0) goto loc_94642c;
            loc_9463d0: // loop header
            if (((local_a0) & 1) != 0) {
                loc_9463d8: // loop header
                auto call_78_1 = operator_delete@plt(local_b0);
                x0 = (int64_t)(call_78_1);
            }
            loc_9463e0: // loop header
            return x0;
        }
        auto call_81_1 = operator_delete@plt(local_60);
        x0 = (int64_t)(call_81_1);
        if (((local_70) & 1) == 0) goto loc_9463c8;
        loc_94641c:
        auto call_82_1 = operator_delete@plt(local_80);
        x0 = (int64_t)(call_82_1);
        if (((local_88) & 1) == 0) goto loc_9463d0;
        loc_94642c:
        auto call_83_1 = operator_delete@plt(local_98);
        x0 = (int64_t)(call_83_1);
        if (((local_a0) & 1) != 0) goto loc_9463d8;
        goto loc_9463e0;
        loc_946444:
        throw_length_error_0x5ac64c(&local_50);
        // 0x945c2c..0x946590: 601 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 125 basic blocks (16 unwind)
    }

    // helper @ 0x946590 (892 bytes, 223 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_946590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_50);
        sub_14cf760(&local_50, 0, /* sret_x8= */ &local_70);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        if (((local_70) & 1) == 0) {
            local_60 = (int64_t)(local_80);
            *(__int128*)(&local_50) = *(__int128*)(&local_70);
        } else {
            x20 = (int64_t)(local_78);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_946848;
            x21 = (int64_t)(local_80);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_50 | 1));
                if (x20 != 0) goto loc_94665c;
                goto loc_94666c;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_94665c:
            memcpy@plt(x22, x21, x20);
            loc_94666c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        sub_94690c(/* sret_x8= */ &local_8);
        sub_14a4a78(&local_50, &local_20, &local_8, /* sret_x8= */ &local_38);
        if (((local_50) & 1) == 0) {
            local_50 = 0;
        } else {
            *(uint8_t*)(local_60) = 0;
            local_58 = 0;
        }
        sub_5c4644(&local_50, 0);
        local_38 = 0;
        local_40 = 0;
        local_60 = (int64_t)(local_48);
        *(__int128*)(&local_50) = *(__int128*)(&local_38);
        local_48 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_38 = 0;
        local_40 = 0;
        local_38 = 4;
        local_8 = 0;
        local_8 = 20;
        local_48 = 0;
        local_18 = 0;
        std::string sso_8 = "{PLATFORM}";
        sub_14a4a78(&local_50, &sso_8, &local_38, /* sret_x8= */ &local_20);
        if (((local_50) & 1) == 0) {
            local_50 = 0;
        } else {
            *(uint8_t*)(local_60) = 0;
            local_58 = 0;
        }
        sub_5c4644(&local_50, 0);
        local_20 = 0;
        local_28 = 0;
        local_60 = (int64_t)(local_30);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_30 = 0;
        auto vcall_23_1 = arg0->vfunc_44(&local_50, 0);
        x0 = (int64_t)(vcall_23_1);
        if (((local_38) & 1) == 0) {
            if (((local_50) & 1) != 0) goto loc_946830;
            loc_9467e8: // loop header
            if (((local_70) & 1) != 0) {
                loc_9467f0: // loop header
                auto call_26_1 = operator_delete@plt(local_80);
                x0 = (int64_t)(call_26_1);
            }
            loc_9467f8: // loop header
            return x0;
        }
        auto call_29_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_29_1);
        if (((local_50) & 1) == 0) goto loc_9467e8;
        loc_946830:
        auto call_30_1 = operator_delete@plt(local_60);
        x0 = (int64_t)(call_30_1);
        if (((local_70) & 1) != 0) goto loc_9467f0;
        goto loc_9467f8;
        loc_946848:
        throw_length_error_0x5ac64c(&local_50);
        // 0x946590..0x94690c: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 55 basic blocks (7 unwind)
    }

    // helper @ 0x94690c (2512 bytes, 628 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_94690c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_108 = 0, local_110 = 0, local_120 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_69 = 0, local_6b = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0;
        local_28 = (int64_t)(((char*)(&local_28) + 8));
        local_68 = 0;
        local_70 = 0;
        local_68 = 4;
        local_30 = 0;
        local_38 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        local_78 = 0;
        local_69 = 29808;
        local_6b = 0;
        auto call_0_1 = sub_5dc6b8(&local_28, &local_50, &local_68);
        x20 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            local_70 = 0;
            local_78 = 0;
            local_68 = 0;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_68);
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_78;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_50;
            *(int64_t*)(x21) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(local_28));
            x20 = (int64_t)(call_1_1);
            if (x8 != 0) {
                local_28 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_30);
            local_38 = (int64_t)((local_38 + 1));
        }
        sub_5afa28((x20 + 56), "br", 2);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        local_68 = 4;
        local_69 = 25198;
        local_6b = 0;
        auto call_7_1 = sub_5dc6b8(&local_28, &local_50, &local_68);
        x20 = (int64_t)(*(int64_t*)(call_7_1));
        x21 = (int64_t)(call_7_1);
        if (x20 == 0) {
            auto call_8_1 = operator_new@plt(80);
            local_70 = 0;
            local_78 = 0;
            local_68 = 0;
            *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x48) = 0;
            *(int64_t*)(call_8_1) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x8) = 0;
            *(__int128*)((char*)(call_8_1) + 0x20) = *(__int128*)(&local_68);
            *(int64_t*)((char*)(call_8_1) + 0x30) = local_78;
            *(int64_t*)((char*)(call_8_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = local_50;
            *(int64_t*)(x21) = call_8_1;
            x8 = (int64_t)(*(int64_t*)(local_28));
            x20 = (int64_t)(call_8_1);
            if (x8 != 0) {
                local_28 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_30);
            local_38 = (int64_t)((local_38 + 1));
        }
        sub_5afa28((x20 + 56), "no", 2);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        local_68 = 4;
        local_69 = 26746;
        local_6b = 0;
        auto call_14_1 = sub_5dc6b8(&local_28, &local_50, &local_68);
        x20 = (int64_t)(*(int64_t*)(call_14_1));
        x21 = (int64_t)(call_14_1);
        if (x20 == 0) {
            auto call_15_1 = operator_new@plt(80);
            local_70 = 0;
            local_78 = 0;
            local_68 = 0;
            *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x48) = 0;
            *(int64_t*)(call_15_1) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
            *(__int128*)((char*)(call_15_1) + 0x20) = *(__int128*)(&local_68);
            *(int64_t*)((char*)(call_15_1) + 0x30) = local_78;
            *(int64_t*)((char*)(call_15_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x10) = local_50;
            *(int64_t*)(x21) = call_15_1;
            x8 = (int64_t)(*(int64_t*)(local_28));
            x20 = (int64_t)(call_15_1);
            if (x8 != 0) {
                local_28 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_30);
            local_38 = (int64_t)((local_38 + 1));
        }
        sub_5afa28((x20 + 56), "sc", 2);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        sub_1674d74(/* sret_x8= */ &local_10);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2574810), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_946bb8: // loop header
            auto v22_1 = (((uint64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18)) < (uint64_t)(2)) ? ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18) : 2);
            local_68 = 0;
            local_70 = 0;
            local_78 = 0;
            x20 = (int64_t)(v22_1);
            x21 = (int64_t)(((((local_10) & 1) == 0) ? (&local_10 | 1) : local_20));
            x24 = (int64_t)((&local_10 | 1));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_947130;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_68 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_68 | 1));
                if (x20 != 0) goto loc_946c2c;
                goto loc_946c3c;
            }
            auto call_26_1 = operator_new@plt(16);
            local_68 = 17;
            x22 = (int64_t)(call_26_1);
            loc_946c2c:
            memcpy@plt(x22, x21, x20);
            loc_946c3c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            auto call_28_1 = sub_959448(g_data_0x25747f8, &local_68);
            x20 = (int64_t)(g_data_0x25747f8);
            x21 = (int64_t)(call_28_1);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            if (x21 == (x20 + 8)) {
                sub_5afa28(&local_10, "en", 2);
            }
            if ((uint64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18)) >= (uint64_t)(3)) {
                local_70 = 0;
                local_78 = 0;
                local_50 = 0;
                local_58 = 0;
                local_50 = 10;
                local_60 = 0;
                local_68 = (int64_t)(((char*)(&local_68) + 8));
                auto call_33_1 = sub_5dc6b8(&local_68, &local_48, &local_50, /* sret_x8= */ &local_68);
                x20 = (int64_t)(*(int64_t*)(call_33_1));
                x21 = (int64_t)(call_33_1);
                x22 = (int64_t)(((char*)(&local_68) + 8));
                if (x20 == 0) {
                    auto call_34_1 = operator_new@plt(80);
                    local_58 = 0;
                    local_60 = 0;
                    local_50 = 0;
                    *(int64_t*)((char*)(call_34_1) + 0x40) = 0;
                    *(int64_t*)((char*)(call_34_1) + 0x48) = 0;
                    *(int64_t*)(call_34_1) = 0;
                    *(int64_t*)((char*)(call_34_1) + 0x8) = 0;
                    *(__int128*)((char*)(call_34_1) + 0x20) = *(__int128*)(&local_50);
                    *(int64_t*)((char*)(call_34_1) + 0x30) = local_60;
                    *(int64_t*)((char*)(call_34_1) + 0x38) = 0;
                    *(int64_t*)((char*)(call_34_1) + 0x10) = local_48;
                    *(int64_t*)(x21) = call_34_1;
                    x8 = (int64_t)(*(int64_t*)(local_68));
                    x20 = (int64_t)(call_34_1);
                    if (x8 != 0) {
                        local_68 = (int64_t)(x8);
                    } else {
                    }
                    sub_5ad004(local_70);
                    local_78 = (int64_t)((local_78 + 1));
                }
                sub_5afa28((x20 + 56), "tc", 2);
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                auto call_40_1 = sub_6aaefc(&local_68, &local_10);
                if (x22 != call_40_1) {
                    auto call_41_1 = sub_6a9bf4(&local_68, &local_10);
                    x0 = (int64_t)(call_41_1);
                    if (&local_10 != x0) {
                        auto v42_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
                        sub_5afa28(&local_10, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v42_1);
                    }
                }
                x8 = (int64_t)(local_10);
                if ((uint64_t)(((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_18)) <= (uint64_t)(1)) goto loc_94713c;
                x9 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x24 : local_20));
                if ((((int32_t)x8) & 1) == 0) {
                    local_10 = 4;
                } else {
                    local_18 = 2;
                }
                *(uint8_t*)((char*)(x9) + 0x2) = 0;
                sub_5afb78(&local_68, local_70);
            }
            auto call_48_1 = sub_6a9bf4(&local_28, &local_10);
            x0 = (int64_t)(call_48_1);
            if (x0 != sret_x8) {
                auto v49_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
                sub_5afa28(sret_x8, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v49_1);
            }
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
            if (((x8) & 1) == 0) {
                x8 = (int64_t)(((uint64_t)(x8) >> 1));
            } else {
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            }
            if (&local_10 != sret_x8) {
                if (x8 == 0) {
                    sub_5afa28(sret_x8, ((((local_10) & 1) == 0) ? x24 : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                }
            }
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            auto call_58_1 = sub_5afb78(&local_28, local_30);
            x0 = (int64_t)(call_58_1);
            return x0;
        }
        auto call_60_1 = __cxa_guard_acquire@plt(g_data_0x2574810);
        if (((int32_t)(call_60_1)) == 0) goto loc_946bb8;
        local_68 = 0;
        local_70 = 0;
        local_69 = 28261;
        local_78 = 0;
        local_80 = 0;
        local_68 = 4;
        local_6b = 0;
        local_90 = 0;
        local_98 = 0;
        local_80 = 4;
        local_a8 = 0;
        local_98 = 4;
        *(uint16_t*)((char*)(&local_68) + 0x31) = 29541;
        local_b0 = 0;
        local_c0 = 0;
        local_c8 = 0;
        local_b0 = 4;
        *(uint16_t*)((char*)(&local_68) + 0x49) = 29801;
        local_d8 = 0;
        local_c8 = 4;
        *(uint16_t*)((char*)(&local_68) + 0x61) = 25956;
        local_e0 = 0;
        local_f0 = 0;
        local_f8 = 0;
        local_e0 = 4;
        *(uint16_t*)((char*)(&local_68) + 0x79) = 29808;
        local_108 = 0;
        local_f8 = 4;
        *(uint16_t*)((char*)(&local_68) + 0x91) = 26746;
        local_110 = 0;
        local_110 = 4;
        local_120 = 0;
        *(uint16_t*)((char*)(&local_68) + 0xa9) = 25198;
        *(int64_t*)((g_data_0x25747f8 + 0x8)) = 0;
        *(int64_t*)((char*)(g_data_0x25747f8) + 0x10) = 0;
        *(int64_t*)(g_data_0x25747f8) = (g_data_0x25747f8 + 0x8);
        x21 = (int64_t)(g_data_0x25747f8);
        x24 = 0;
        x25 = (int64_t)(&local_68);
        do {
            auto call_62_1 = sub_8daa04(x21, (x21 + 8), &local_48, &local_40, (x25 + x24));
            x20 = (int64_t)(call_62_1);
            x22 = (int64_t)((x25 + x24));
            if (*(int64_t*)(x20) == 0) {
                sub_5d0634(x21, x22, /* sret_x8= */ &local_50);
                *(int64_t*)(local_50) = 0;
                *(int64_t*)((char*)(local_50) + 0x8) = 0;
                *(int64_t*)((char*)(local_50) + 0x10) = local_48;
                *(int64_t*)(x20) = local_50;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x26) + 0x7f8)));
                if (x8 != 0) {
                    *(int64_t*)((char*)(x26) + 0x7f8) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(x21) + 0x8));
                *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) + 1);
            }
            x24 = (int64_t)((x24 + 24));
        } while (x24 != 192);
        if (((local_110) & 1) == 0) {
            if (((local_f8) & 1) != 0) goto loc_9470cc;
            loc_947058: // loop header
            if (((local_e0) & 1) != 0) goto loc_9470dc;
            loc_947060: // loop header
            if (((local_c8) & 1) != 0) goto loc_9470ec;
            loc_947068: // loop header
            if (((local_b0) & 1) != 0) goto loc_9470fc;
            loc_947070: // loop header
            if (((local_98) & 1) != 0) goto loc_94710c;
            loc_947078: // loop header
            if (((local_80) & 1) != 0) goto loc_94711c;
            loc_947080: // loop header
            if (((local_68) & 1) != 0) {
                loc_947088: // loop header
                operator_delete@plt(local_78);
            }
            loc_947090: // loop header
            __cxa_atexit@plt(g_data_0x948168, g_data_0x25747f8, g_data_0x2513000);
            __cxa_guard_release@plt(g_data_0x2574810);
            goto loc_946bb8;
        }
        operator_delete@plt(local_120);
        if (((local_f8) & 1) == 0) goto loc_947058;
        loc_9470cc:
        operator_delete@plt(local_108);
        if (((local_e0) & 1) == 0) goto loc_947060;
        loc_9470dc:
        operator_delete@plt(local_f0);
        if (((local_c8) & 1) == 0) goto loc_947068;
        loc_9470ec:
        operator_delete@plt(local_d8);
        if (((local_b0) & 1) == 0) goto loc_947070;
        loc_9470fc:
        operator_delete@plt(local_c0);
        if (((local_98) & 1) == 0) goto loc_947078;
        loc_94710c:
        operator_delete@plt(local_a8);
        if (((local_80) & 1) == 0) goto loc_947080;
        loc_94711c:
        operator_delete@plt(local_90);
        if (((local_68) & 1) != 0) goto loc_947088;
        goto loc_947090;
        loc_947130:
        throw_length_error_0x5ac64c(&local_68);
        loc_94713c:
        throw_length_error_0x6aab58(&local_10);
        // 0x94690c..0x9472dc: 628 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 127 basic blocks (9 unwind)
    }

    // helper @ 0x9472dc (756 bytes, 189 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9472dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_50);
        sub_14cf760(&local_50, 0, /* sret_x8= */ &local_70);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        if (((local_70) & 1) == 0) {
            local_60 = (int64_t)(local_80);
            *(__int128*)(&local_50) = *(__int128*)(&local_70);
        } else {
            x20 = (int64_t)(local_78);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_947518;
            x21 = (int64_t)(local_80);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_50 | 1));
                if (x20 != 0) goto loc_9473a8;
                goto loc_9473b8;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_9473a8:
            memcpy@plt(x22, x21, x20);
            loc_9473b8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_94690c(/* sret_x8= */ &local_38);
        auto v11_2 = ((((local_38) & 1) == 0) ? ((&local_38 | 1) + ((uint64_t)(local_38) >> 1)) : (local_48 + local_40));
        x20 = (int64_t)(v11_2);
        x21 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        if (x21 != x20) {
            do {
                auto call_12_1 = toupper@plt(*(uint8_t*)(x21));
                *(uint8_t*)(x21) = ((int32_t)(call_12_1));
                x21 = (int64_t)((x21 + 0x1));
            } while (x20 != x21);
        }
        local_8 = 0;
        local_18 = 0;
        local_8 = 16;
        sub_14a4a78(&local_50, &local_8, &local_38, /* sret_x8= */ &local_20);
        if (((local_50) & 1) == 0) {
            local_50 = 0;
        } else {
            *(uint8_t*)(local_60) = 0;
            local_58 = 0;
        }
        sub_5c4644(&local_50, 0);
        local_20 = 0;
        local_60 = (int64_t)(local_30);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto vcall_18_1 = arg0->vfunc_44(&local_50, 0);
        x0 = (int64_t)(vcall_18_1);
        if (((local_38) & 1) == 0) {
            if (((local_50) & 1) != 0) goto loc_947500;
            loc_9474b8: // loop header
            if (((local_70) & 1) != 0) {
                loc_9474c0: // loop header
                auto call_21_1 = operator_delete@plt(local_80);
                x0 = (int64_t)(call_21_1);
            }
            loc_9474c8: // loop header
            return x0;
        }
        auto call_24_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_24_1);
        if (((local_50) & 1) == 0) goto loc_9474b8;
        loc_947500:
        auto call_25_1 = operator_delete@plt(local_60);
        x0 = (int64_t)(call_25_1);
        if (((local_70) & 1) != 0) goto loc_9474c0;
        goto loc_9474c8;
        loc_947518:
        throw_length_error_0x5ac64c(&local_50);
        // 0x9472dc..0x9475d0: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 47 basic blocks (7 unwind)
    }

    // helper @ 0x9475d0 (672 bytes, 168 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9475d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_50);
        sub_14cf760(&local_50, 0, /* sret_x8= */ &local_70);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        if (((local_70) & 1) == 0) {
            local_60 = (int64_t)(local_80);
            *(__int128*)(&local_50) = *(__int128*)(&local_70);
        } else {
            x20 = (int64_t)(local_78);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_9477b8;
            x21 = (int64_t)(local_80);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_50 | 1));
                if (x20 != 0) goto loc_94769c;
                goto loc_9476ac;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_94769c:
            memcpy@plt(x22, x21, x20);
            loc_9476ac:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        local_20 = 0;
        local_30 = 0;
        local_20 = 16;
        sub_94690c(/* sret_x8= */ &local_8);
        sub_14a4a78(&local_50, &local_20, &local_8, /* sret_x8= */ &local_38);
        if (((local_50) & 1) == 0) {
            local_50 = 0;
        } else {
            *(uint8_t*)(local_60) = 0;
            local_58 = 0;
        }
        sub_5c4644(&local_50, 0);
        local_38 = 0;
        local_60 = (int64_t)(local_48);
        *(__int128*)(&local_50) = *(__int128*)(&local_38);
        local_48 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto vcall_18_1 = arg0->vfunc_44(&local_50, 0);
        x0 = (int64_t)(vcall_18_1);
        if (((local_50) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_19_1);
        }
        if (((local_70) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_80);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        loc_9477b8:
        throw_length_error_0x5ac64c(&local_50);
        // 0x9475d0..0x947870: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 44 basic blocks (7 unwind)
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

    // helper @ 0x94d038 (720 bytes, 180 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_94d038(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_3 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 4;
        local_1 = 28261;
        local_3 = 0;
        auto call_0_1 = sub_164d6f8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x7c8), sp);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x7c8)) + 0x1e4));
        x23 = 0x2593760;
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)x22) == ((int32_t)x20)) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            x8 = 4;
            x9 = 28261;
        } else {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 4;
            local_1 = 25956;
            local_3 = 0;
            auto call_4_1 = sub_164d6f8(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x7c8), sp);
            x0 = (int64_t)(call_4_1);
            x20 = (int64_t)(((int32_t)(call_4_1)));
            if (((local_0) & 1) != 0) {
                auto call_5_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_5_1);
            }
            if (((int32_t)x22) == ((int32_t)x20)) {
                *(int64_t*)(sret_x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                x8 = 4;
                x9 = 25956;
            } else {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                local_0 = 4;
                local_1 = 29286;
                local_3 = 0;
                auto call_8_1 = sub_164d6f8(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x7c8), sp);
                x0 = (int64_t)(call_8_1);
                x20 = (int64_t)(((int32_t)(call_8_1)));
                if (((local_0) & 1) != 0) {
                    auto call_9_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_9_1);
                }
                if (((int32_t)x22) == ((int32_t)x20)) {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    x8 = 4;
                    x9 = 29286;
                } else {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    local_0 = 4;
                    local_1 = 29801;
                    local_3 = 0;
                    auto call_12_1 = sub_164d6f8(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x7c8), sp);
                    x0 = (int64_t)(call_12_1);
                    x20 = (int64_t)(((int32_t)(call_12_1)));
                    if (((local_0) & 1) != 0) {
                        auto call_13_1 = operator_delete@plt(local_10);
                        x0 = (int64_t)(call_13_1);
                    }
                    if (((int32_t)x22) == ((int32_t)x20)) {
                        *(int64_t*)(sret_x8) = 0;
                        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                        x8 = 4;
                        x9 = 29801;
                    } else {
                        local_0 = 0;
                        local_8 = 0;
                        local_10 = 0;
                        local_0 = 4;
                        local_1 = 29808;
                        local_3 = 0;
                        auto call_16_1 = sub_164d6f8(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x7c8), sp);
                        x0 = (int64_t)(call_16_1);
                        x20 = (int64_t)(((int32_t)(call_16_1)));
                        if (((local_0) & 1) != 0) {
                            auto call_17_1 = operator_delete@plt(local_10);
                            x0 = (int64_t)(call_17_1);
                        }
                        if (((int32_t)x22) == ((int32_t)x20)) {
                            *(int64_t*)(sret_x8) = 0;
                            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                            x8 = 4;
                            x9 = 29808;
                        } else {
                            local_0 = 0;
                            local_8 = 0;
                            local_10 = 0;
                            local_0 = 4;
                            local_1 = 29541;
                            local_3 = 0;
                            auto call_20_1 = sub_164d6f8(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x7c8), sp);
                            x0 = (int64_t)(call_20_1);
                            x20 = (int64_t)(((int32_t)(call_20_1)));
                            if (((local_0) & 1) != 0) {
                                auto call_21_1 = operator_delete@plt(local_10);
                                x0 = (int64_t)(call_21_1);
                            }
                            *(int64_t*)(sret_x8) = 0;
                            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                            if (((int32_t)x22) != ((int32_t)x20)) goto loc_94d2cc;
                            x8 = 4;
                            x9 = 29541;
                        }
                    }
                }
            }
        }
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(uint16_t*)((char*)(sret_x8) + 0x1) = ((int32_t)x9);
        x19 = (int64_t)((sret_x8 + 3));
        loc_94d2a0: // loop header
        *(uint8_t*)(x19) = 0;
        return x0;
        loc_94d2cc:
        *(uint8_t*)(sret_x8) = 0;
        x19 = (int64_t)((sret_x8 + 0x1));
        goto loc_94d2a0;
        // 0x94d038..0x94d308: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (4 unwind)
    }

    // helper @ 0x953ee8 (384 bytes, 96 instructions, role=helper_d1, classCallers=1)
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

    // helper @ 0x954340 (400 bytes, 100 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_954340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((((int32_t)(arg1)) & 1));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xa13))) != ((int32_t)(x20))) {
            *(uint8_t*)((char*)(arg0) + 0xa13) = ((int32_t)x20);
            auto call_1_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_1_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_1_1) + 0xf) = *(int64_t*)((char*)("HasDisabledUsageSharing") + 0xf);
            *(__int128*)(call_1_1) = *(__int128*)("HasDisabledUsageSharing");
            *(uint8_t*)((char*)(call_1_1) + 0x17) = 0;
            sub_14e37ec(*(int64_t*)(0x2599998), sp, ((int32_t)x20));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            arg0->vfunc_20();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2572040));
            if (x8 == 0) {
                auto call_4_1 = operator_new@plt(5592);
                memset@plt(call_4_1, 0, 5592);
                *(int64_t*)(call_4_1) = &vtable_Sexy_LazySingleton_PVZMetricsManager;
                *(int64_t*)((char*)(x21) + 0x40) = call_4_1;
                sub_154aee4((call_4_1 + 0x8));
                double fv4_4 = simd_insert_u64(std::bit_cast<double>(&vtable_PVZMetricsManager), 1, (&vtable_PVZMetricsManager + 56));
                double fv4_5 = simd_insert_u64(std::bit_cast<double>((&vtable_PVZMetricsManager + 184)), 1, (&vtable_PVZMetricsManager + 224));
                *(__int128*)(call_4_1) = fv4_4;
                *(__int128*)((char*)(call_4_1) + 0x10) = fv4_5;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
            }
            auto call_5_1 = sub_154c1c8((x8 + 8), (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa13))) == 0));
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xba0)) + 0x218) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa13))) ^ 1)));
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x954340..0x9544d0: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x9544d0 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9544d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0xa13);
        // 0x9544d0..0x9544d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x955aa0 (552 bytes, 138 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_955aa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double d8 = 0.0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0, local_60 = 0, local_80 = 0, local_b0 = 0;
        auto call_0_1 = sub_a89cd0();
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e688));
        d8 = (double)(call_0_1);
        if (x0 == 0) {
            operator_new@plt(192);
            sub_a89d00();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e688));
        }
        local_50 = 0;
        local_20 = 0;
        local_80 = 0;
        local_b0 = 0;
        sub_a8de24(x0, &local_60, d8);
        x0 = (int64_t)(local_b0);
        if (((char*)(&local_60) + 48) != x0) {
            if (x0 == 0) goto loc_955b40;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_955b3c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_955b3c:
        ((auto(*)(...))(x8))(x0);
        loc_955b40:
        x0 = (int64_t)(local_80);
        if (&local_60 != x0) {
            if (x0 == 0) goto loc_955b6c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_955b68;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_955b68:
        ((auto(*)(...))(x8))(x0);
        loc_955b6c:
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_955b98;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_955b94;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_955b94:
        ((auto(*)(...))(x8))(x0);
        loc_955b98:
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_955bc4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_955bc0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_955bc0:
        auto vcall_21_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_21_1);
        loc_955bc4:
        return x0;
        // 0x955aa0..0x955cc8: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 45 basic blocks (2 unwind)
    }

    // helper @ 0x9589bc (120 bytes, 30 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9589bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(304);
        sub_81c094();
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x128) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x118) = 0;
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorAgeGate + 840)), 1, (&vtable_AdaptorAgeGate + 928));
        *(int64_t*)(call_0_1) = &vtable_AdaptorAgeGate;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(uint8_t*)((char*)(call_0_1) + 0x110) = ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1)));
        return sub_81c4fc(call_0_1);
        // 0x9589bc..0x958a34: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x959448 (272 bytes, 68 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_959448(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_9594d0;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_9594d0:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_95953c;
                        goto loc_959540;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_959540:
                    return x20;
                }
            }
        }
        loc_95953c:
        x20 = (int64_t)(arg0);
        goto loc_959540;
        // 0x959448..0x959558: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x9a8574 (340 bytes, 85 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x9f0800 (16 bytes, 4 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f0800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_5();
        // 0x9f0800..0x9f0810: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xa1093c (24 bytes, 6 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a1093c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xa1093c..0xa10954: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa10954 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a10954(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xa10954..0xa1096c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa10bf0 (476 bytes, 119 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto sub_a10bf0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_120)) == 1) {
            x8 = (int64_t)(this->ptr_f0);
            x21 = (int64_t)(*(int64_t*)((char*)(this->ptr_f0) + 0xc8));
            x22 = (int64_t)(*(int64_t*)((char*)(this->ptr_f0) + 0xd0));
            if (*(int64_t*)((char*)(x8) + 0xc8) != *(int64_t*)((char*)(x8) + 0xd0)) {
                do {
                    ((RtObject*)(*(int64_t*)(x21)))->vfunc_17(0);
                    ((RtObject*)(*(int64_t*)(x21)))->vfunc_50(0);
                    x21 = (int64_t)((x21 + 0x8));
                } while (x22 != x21);
                x8 = (int64_t)(this->ptr_f0);
            }
            ((RtObject*)(*(int64_t*)((char*)(x8) + 0xc0)))->vfunc_44(1);
            this->i32_120 = ((int32_t)((((int32_t)(this->i32_120)) - 1)));
            x20 = (int64_t)((this + 256));
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_6_1 = sub_a11104(x20, *(float*)((char*)(x21) + 0x18));
            this->f32_100 = call_6_1;
            this->ptr_110 = this->ptr_108;
            x20 = (int64_t)((this + 264));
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
            *(float*)((char*)(this->ptr_110) - 0xc) = s8;
            *(int32_t*)((char*)(this->ptr_110) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
            *(int32_t*)((char*)(this->ptr_110) - 0x4) = 4;
            x0 = (int64_t)(call_8_1);
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            x23 = (int64_t)(this->ptr_108);
            x24 = (int64_t)((this->ptr_110 - this->ptr_108));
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
                this->ptr_110 = x23;
                x8 = (int64_t)(x23);
            } else {
                auto call_12_1 = sub_a171bc(x20, 1);
                x0 = (int64_t)(call_12_1);
                x8 = (int64_t)(this->ptr_110);
                x23 = (int64_t)(this->ptr_108);
            }
            *(int32_t*)((char*)((x23 + (x8 - x23))) - 0xc) = 0;
            *(float*)((char*)((x23 + (x8 - x23))) - 0x8) = s8;
            *(int32_t*)((char*)((x23 + (x8 - x23))) - 0x4) = 4;
        }
        return x0;
        // 0xa10bf0..0xa10dcc: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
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

    // helper @ 0xa11104 (268 bytes, 67 instructions, role=helper_d1, classCallers=5)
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

    // helper @ 0xa11210 (1500 bytes, 375 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto sub_a11210(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_14 = 0, local_18 = 0, local_1c = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_94 = 0, local_98 = 0, local_a0 = 0, local_a4 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        local_a8 = 0;
        local_b8 = 0;
        sub_5b5b84(&local_a8, "[", 28);
        sub_14a2e4c(&local_a8, /* sret_x8= */ &local_c0);
        x19 = (int64_t)(this);
        x20 = (int64_t)((*(int64_t*)((char*)(this->ptr_d8) + 0x8) + 0xb8));
        x21 = (int64_t)(*(int64_t*)((char*)(this->ptr_d8) + 0x8));
        if ((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x19->ptr_d8) + 0x8) + 0xb8)))) & 1) == 0) {
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(x21) + 0xc8)) = 0;
            *(int64_t*)((char*)(x21) + 0xc0) = 0;
        }
        sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_d0;
        *(__int128*)(x20) = *(__int128*)(&local_c0);
        x28 = (int64_t)(&local_c0);
        if (((local_a8) & 1) != 0) {
            operator_delete@plt(local_b8);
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
        local_18 = (int64_t)(((int32_t)(((int32_t)((call_5_1 + ((float)((int32_t)(((int32_t)(((int32_t)(call_5_2)))))))))))));
        local_1c = (int64_t)(((int32_t)(((int32_t)(call_5_3)))));
        local_14 = (int64_t)(((int32_t)(((int32_t)(call_5_7)))));
        call_5_8->vfunc_52(((int32_t)((call_5_1 + ((float)((int32_t)(((int32_t)(((int32_t)(call_5_2)))))))))), ((int32_t)(call_5_3)), ((int32_t)(((int32_t)((call_5_5 - ((float)((int32_t)(((int32_t)(((int32_t)(call_5_6)))))))))))), ((int32_t)(call_5_7)), (call_5_5 - ((float)((int32_t)(((int32_t)(((int32_t)(call_5_6)))))))));
        auto call_5_11 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
        auto v5_12 = (((int32_t)(((int32_t)((call_5_5 - ((float)((int32_t)(((int32_t)(((int32_t)(call_5_6)))))))))))) - ((int32_t)(call_5_11)));
        auto call_5_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
        auto call_5_14 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        auto call_5_15 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
        local_98 = (int64_t)(((int32_t)(((int32_t)(call_5_13)))));
        local_a0 = (int64_t)(((int32_t)((((int32_t)(v5_12)) - ((int32_t)(call_5_15))))));
        local_a4 = 0;
        auto call_5_16 = sub_9544d0(*(int64_t*)(0x2593760));
        x20 = (int64_t)(call_5_8);
        x22 = 0x25a4618;
        x23 = 0x2593760;
        x24 = (int64_t)(((int32_t)((call_5_5 - ((float)((int32_t)(((int32_t)(((int32_t)(call_5_6)))))))))));
        x25 = (int64_t)(v5_12);
        if (((call_5_16) & 1) != 0) {
        } else {
        }
        sub_14a2f54(/* sret_x8= */ &local_c0);
        auto call_8_2 = sub_78dc64(*(int64_t*)(0x2575a00));
        local_70 = 0;
        local_80 = 0;
        x26 = (int64_t)(call_8_2);
        x27 = 0x2575a00;
        if (((local_c0) & 1) == 0) {
            local_80 = (int64_t)(local_d0);
            *(__int128*)(&local_70) = *(__int128*)(x28);
        } else {
            sub_5b5b84(&local_70, local_d0, local_c8);
        }
        s0 = (float)(simd_scvtf(*(float*)(&local_a0))); // 0xa1146c
        sub_16b5010(x26, &local_70, &local_94, ((char*)(&local_98) + 12), s0, /* sret_x8= */ &local_98);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_13_1 = sub_6d0e74(*(int64_t*)(x22), 10);
        local_a4 = (int64_t)(((int32_t)((((int32_t)(local_a4)) + ((int32_t)(call_13_1))))));
        auto call_13_2 = operator_new@plt(208);
        sub_1650e44(call_13_2);
        call_13_2->vfunc_53(&local_98);
        auto call_13_5 = sub_78dc64(*(int64_t*)(x27));
        auto call_13_6 = sub_6d0e74(*(int64_t*)(x22), 8);
        local_60 = 0;
        local_50 = 0;
        x21 = (int64_t)(&local_c0);
        x26 = (int64_t)(call_13_2);
        x27 = (int64_t)(call_13_5);
        x28 = (int64_t)(((int32_t)(call_13_6)));
        s8 = (float)(*(float*)(&local_a0));
        s9 = (float)(*(float*)(&local_a4));
        if (((local_c0) & 1) == 0) {
            local_60 = (int64_t)(local_d0);
            *(__int128*)(&local_50) = *(__int128*)(x21);
        } else {
            sub_5b5b84(&local_50, local_d0, local_c8);
        }
        sub_153bb9c(&local_40, 0x25758c8);
        s2 = (float)(simd_scvtf(s8)); // 0xa11538
        s3 = (float)(simd_scvtf(s9)); // 0xa1153c
        auto call_16_2 = sub_16b8cc4(x27, &local_50, 0, 0, &local_40, ((float)((int32_t)x28)), 0.0f, s2, s3);
        sub_1650f00(x26, call_16_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_18_1 = sub_6d0e74(*(int64_t*)(x22), 0);
        sub_a10244(x20, x26, 0, ((float)((int32_t)(((int32_t)(call_18_1))))));
        auto call_18_3 = sub_9544d0(*(int64_t*)(x23));
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        sub_5b5b84(&local_28, "[", 29);
        auto call_18_5 = sub_a10688(this, 13, &local_28, (((int32_t)((~((int32_t)(((int32_t)(call_18_3))))))) & 1), ((int32_t)x25));
        x26 = (int64_t)(((int32_t)(call_18_3)));
        x27 = (int64_t)(call_18_5);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_20_1 = sub_6d0e74(*(int64_t*)(x22), 0);
        sub_a10244(x20, x27, 0, ((float)((int32_t)(((int32_t)(call_20_1))))));
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        sub_5b5b84(&local_28, "[", 30);
        auto call_20_4 = sub_a10688(this, 14, &local_28, (((int32_t)x26) & 1), ((int32_t)x25));
        x25 = (int64_t)(call_20_4);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_22_1 = sub_6d0e74(*(int64_t*)(x22), 0);
        sub_a10244(x20, x25, 0, ((float)((int32_t)(((int32_t)(call_22_1))))));
        x20->vfunc_52(local_18, local_1c, ((int32_t)x24), local_14);
        x19 = (int64_t)(*(int64_t*)((char*)(this->ptr_d8) + 0x8));
        if (*(int64_t*)((char*)(x19) + 0xd0) != 0) {
            x19->vfunc_12();
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xd0));
            if (x0 != 0) {
                x0->vfunc_3();
            }
            *(int64_t*)((char*)(x19) + 0xd0) = 0;
        }
        *(int64_t*)((char*)(x19) + 0xd0) = x20;
        auto vcall_26_1 = x19->vfunc_11(x20);
        x0 = (int64_t)(vcall_26_1);
        if (((local_c0) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_27_1);
        }
        return x0;
        // 0xa11210..0xa117ec: 375 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 54 basic blocks (12 unwind)
    }

    // helper @ 0xa117ec (1672 bytes, 418 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto sub_a117ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_14 = 0, local_18 = 0, local_1c = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_94 = 0, local_98 = 0, local_a0 = 0, local_a4 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        sub_12a3de4(this);
        auto call_0_2 = sub_12a3fb0();
        auto call_0_3 = sub_8c7f38();
        local_a8 = 0;
        local_b8 = 0;
        sub_5b5b84(&local_a8, "[", 32);
        sub_14a2e4c(&local_a8, /* sret_x8= */ &local_c0);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(call_0_3)));
        x21 = (int64_t)((*(int64_t*)((char*)(this->ptr_d8) + 0x8) + 0xb8));
        x22 = (int64_t)(*(int64_t*)((char*)(this->ptr_d8) + 0x8));
        x26 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x19->ptr_d8) + 0x8) + 0xb8)))) & 1) == 0) {
            *(int32_t*)((char*)(x21) + 0x4) = 0;
            *(uint8_t*)(x21) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(x22) + 0xc8)) = 0;
            *(int64_t*)((char*)(x22) + 0xc0) = 0;
        }
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_d0;
        *(__int128*)(x21) = *(__int128*)(&local_c0);
        x27 = (int64_t)(&local_c0);
        if (((local_a8) & 1) != 0) {
            operator_delete@plt(local_b8);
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
        local_1c = (int64_t)(((int32_t)x26));
        local_14 = (int64_t)(((int32_t)(((int32_t)((call_5_1 + ((float)((int32_t)(((int32_t)(((int32_t)(call_5_2)))))))))))));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_5_3)))));
        call_5_8->vfunc_52(((int32_t)((call_5_1 + ((float)((int32_t)(((int32_t)(((int32_t)(call_5_2)))))))))), ((int32_t)(call_5_3)), ((int32_t)(((int32_t)((call_5_5 - ((float)((int32_t)(((int32_t)(((int32_t)(call_5_6)))))))))))), ((int32_t)(((int32_t)(call_5_7)))), (call_5_5 - ((float)((int32_t)(((int32_t)(((int32_t)(call_5_6)))))))));
        auto call_5_11 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
        auto call_5_12 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        auto call_5_13 = sub_75c2b8();
        auto call_5_14 = operator_new@plt(32);
        local_d0 = (int64_t)(call_5_14);
        *(__int128*)(x27) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_5_14) + 0xe) = *(__int128*)((char*)("AppTrackingTransparencySupport") + 0xe);
        *(__int128*)(call_5_14) = *(__int128*)("AppTrackingTransparencySupport");
        *(uint8_t*)((char*)(call_5_14) + 0x1e) = 0;
        sub_75c7c0(call_5_13, &local_c0);
        auto v5_16 = (((int32_t)(((int32_t)((call_5_5 - ((float)((int32_t)(((int32_t)(((int32_t)(call_5_6)))))))))))) - ((int32_t)(((int32_t)(call_5_11)))));
        x21 = (int64_t)(call_5_8);
        x24 = 0x25a4618;
        x25 = (int64_t)(((int32_t)(call_5_7)));
        x26 = (int64_t)(((int32_t)((call_5_5 - ((float)((int32_t)(((int32_t)(((int32_t)(call_5_6)))))))))));
        x27 = (int64_t)(v5_16);
        x28 = (int64_t)(((int32_t)(call_5_12)));
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        auto call_7_1 = sub_6d0e74(*(int64_t*)(x24), 4);
        auto call_7_2 = sub_6d0e74(*(int64_t*)(x24), 20);
        local_98 = (int64_t)(((int32_t)(((int32_t)(call_7_1)))));
        local_a0 = (int64_t)(((int32_t)((((int32_t)x27) - ((int32_t)(call_7_2))))));
        local_a4 = 0;
        if ((((int32_t)x20) & 1) != 0) {
        } else {
        }
        sub_14a2f54(/* sret_x8= */ &local_c0);
        auto call_10_2 = sub_78dc64(*(int64_t*)(0x2575a00));
        local_70 = 0;
        local_80 = 0;
        x22 = (int64_t)(call_10_2);
        x23 = 0x2575a00;
        if (((local_c0) & 1) == 0) {
            local_80 = (int64_t)(local_d0);
            *(__int128*)(&local_70) = *(__int128*)(&local_c0);
        } else {
            sub_5b5b84(&local_70, local_d0, local_c8);
        }
        s0 = (float)(simd_scvtf(*(float*)(&local_a0))); // 0xa11aa8
        sub_16b5010(x22, &local_70, &local_94, ((char*)(&local_98) + 12), s0, /* sret_x8= */ &local_98);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_15_1 = sub_6d0e74(*(int64_t*)(x24), 10);
        local_a4 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(call_15_1)) + ((int32_t)x28)))) + ((int32_t)(local_a4))))));
        auto call_15_2 = operator_new@plt(208);
        sub_1650e44(call_15_2);
        call_15_2->vfunc_53(&local_98);
        auto call_15_5 = sub_78dc64(*(int64_t*)(x23));
        auto call_15_6 = sub_6d0e74(*(int64_t*)(x24), 8);
        local_60 = 0;
        local_50 = 0;
        x22 = (int64_t)(call_15_5);
        x23 = (int64_t)(((int32_t)(call_15_6)));
        x28 = (int64_t)(call_15_2);
        s8 = (float)(*(float*)(&local_a0));
        s9 = (float)(*(float*)(&local_a4));
        if (((local_c0) & 1) == 0) {
            local_60 = (int64_t)(local_d0);
            *(__int128*)(&local_50) = *(__int128*)(&local_c0);
        } else {
            sub_5b5b84(&local_50, local_d0, local_c8);
        }
        sub_153bb9c(&local_40, 0x25758c8);
        s2 = (float)(simd_scvtf(s8)); // 0xa11b78
        s3 = (float)(simd_scvtf(s9)); // 0xa11b7c
        auto call_18_2 = sub_16b8cc4(x22, &local_50, 0, 0, &local_40, ((float)((int32_t)x23)), 0.0f, s2, s3);
        sub_1650f00(x28, call_18_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_20_1 = sub_6d0e74(*(int64_t*)(x24), 0);
        sub_a10244(x21, x28, 0, ((float)((int32_t)(((int32_t)(call_20_1))))));
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        sub_5b5b84(&local_28, "[", 33);
        auto call_20_4 = sub_a10688(this, 16, &local_28, (((int32_t)x20) & 1), ((int32_t)x27));
        x22 = (int64_t)(call_20_4);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        x22->vfunc_50(((int32_t)((((int32_t)((((int32_t)(local_1c)) ^ 1))) & 1))));
        x22->vfunc_18(((int32_t)((((int32_t)((((int32_t)(local_1c)) ^ 1))) & 1))));
        auto call_22_3 = sub_6d0e74(*(int64_t*)(x24), 0);
        sub_a10244(x21, x22, 0, ((float)((int32_t)(((int32_t)(call_22_3))))));
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        sub_5b5b84(&local_28, "[", 34);
        auto call_22_6 = sub_a10688(this, 17, &local_28, (((int32_t)((~((int32_t)x20)))) & 1), ((int32_t)x27));
        x20 = (int64_t)(call_22_6);
        x28 = (int64_t)((((int32_t)(local_1c)) ^ 1));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        x20->vfunc_18((((int32_t)x28) & 1));
        auto call_24_2 = sub_6d0e74(*(int64_t*)(x24), 0);
        sub_a10244(x21, x20, 0, ((float)((int32_t)(((int32_t)(call_24_2))))));
        x21->vfunc_52(local_14, local_18, ((int32_t)x26), ((int32_t)x25));
        x19 = (int64_t)(*(int64_t*)((char*)(this->ptr_d8) + 0x8));
        if (*(int64_t*)((char*)(x19) + 0xd0) != 0) {
            x19->vfunc_12();
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xd0));
            if (x0 != 0) {
                x0->vfunc_3();
            }
            *(int64_t*)((char*)(x19) + 0xd0) = 0;
        }
        *(int64_t*)((char*)(x19) + 0xd0) = x21;
        auto vcall_28_1 = x19->vfunc_11(x21);
        x0 = (int64_t)(vcall_28_1);
        if (((local_c0) & 1) != 0) {
            auto call_29_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        // 0xa117ec..0xa11e74: 418 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 57 basic blocks (12 unwind)
    }

    // helper @ 0xa11e74 (1672 bytes, 418 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto sub_a11e74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_94 = 0, local_98 = 0, local_a0 = 0, local_a4 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        sub_12a3de4(this);
        auto call_0_2 = sub_12a3fb0();
        auto call_0_3 = sub_8c7f7c();
        local_a8 = 0;
        local_b8 = 0;
        sub_5b5b84(&local_a8, "[", 35);
        sub_14a2e4c(&local_a8, /* sret_x8= */ &local_c0);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(call_0_3)));
        x21 = (int64_t)((*(int64_t*)((char*)(this->ptr_d8) + 0x8) + 0xb8));
        x22 = (int64_t)(*(int64_t*)((char*)(this->ptr_d8) + 0x8));
        x26 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x19->ptr_d8) + 0x8) + 0xb8)))) & 1) == 0) {
            *(int32_t*)((char*)(x21) + 0x4) = 0;
            *(uint8_t*)(x21) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(x22) + 0xc8)) = 0;
            *(int64_t*)((char*)(x22) + 0xc0) = 0;
        }
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_d0;
        *(__int128*)(x21) = *(__int128*)(&local_c0);
        x27 = (int64_t)(&local_c0);
        if (((local_a8) & 1) != 0) {
            operator_delete@plt(local_b8);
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
        local_1c = (int64_t)(((int32_t)x26));
        local_14 = (int64_t)(((int32_t)(((int32_t)((call_5_1 + ((float)((int32_t)(((int32_t)(((int32_t)(call_5_2)))))))))))));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_5_3)))));
        local_10 = (int64_t)(((int32_t)(((int32_t)(call_5_7)))));
        call_5_8->vfunc_52(((int32_t)((call_5_1 + ((float)((int32_t)(((int32_t)(((int32_t)(call_5_2)))))))))), ((int32_t)(call_5_3)), ((int32_t)(((int32_t)((call_5_5 - ((float)((int32_t)(((int32_t)(((int32_t)(call_5_6)))))))))))), ((int32_t)(call_5_7)), (call_5_5 - ((float)((int32_t)(((int32_t)(((int32_t)(call_5_6)))))))));
        auto call_5_11 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
        auto call_5_12 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        auto call_5_13 = sub_75c2b8();
        auto call_5_14 = operator_new@plt(32);
        local_d0 = (int64_t)(call_5_14);
        *(__int128*)(x27) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_5_14) + 0xe) = *(__int128*)((char*)("AppTrackingTransparencySupport") + 0xe);
        *(__int128*)(call_5_14) = *(__int128*)("AppTrackingTransparencySupport");
        *(uint8_t*)((char*)(call_5_14) + 0x1e) = 0;
        sub_75c7c0(call_5_13, &local_c0);
        auto v5_16 = (((int32_t)(((int32_t)((call_5_5 - ((float)((int32_t)(((int32_t)(((int32_t)(call_5_6)))))))))))) - ((int32_t)(((int32_t)(call_5_11)))));
        x21 = (int64_t)(call_5_8);
        x25 = 0x25a4618;
        x26 = (int64_t)(((int32_t)((call_5_5 - ((float)((int32_t)(((int32_t)(((int32_t)(call_5_6)))))))))));
        x27 = (int64_t)(v5_16);
        x28 = (int64_t)(((int32_t)(call_5_12)));
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        auto call_7_1 = sub_6d0e74(*(int64_t*)(x25), 4);
        auto call_7_2 = sub_6d0e74(*(int64_t*)(x25), 20);
        local_98 = (int64_t)(((int32_t)(((int32_t)(call_7_1)))));
        local_a0 = (int64_t)(((int32_t)((((int32_t)x27) - ((int32_t)(call_7_2))))));
        local_a4 = 0;
        if ((((int32_t)x20) & 1) != 0) {
        } else {
        }
        sub_14a2f54(/* sret_x8= */ &local_c0);
        auto call_10_2 = sub_78dc64(*(int64_t*)(0x2575a00));
        local_70 = 0;
        local_80 = 0;
        x22 = (int64_t)(call_10_2);
        x23 = 0x2575a00;
        if (((local_c0) & 1) == 0) {
            local_80 = (int64_t)(local_d0);
            *(__int128*)(&local_70) = *(__int128*)(&local_c0);
        } else {
            sub_5b5b84(&local_70, local_d0, local_c8);
        }
        s0 = (float)(simd_scvtf(*(float*)(&local_a0))); // 0xa1212c
        sub_16b5010(x22, &local_70, &local_94, ((char*)(&local_98) + 12), s0, /* sret_x8= */ &local_98);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_15_1 = sub_6d0e74(*(int64_t*)(x25), 10);
        local_a4 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(call_15_1)) + ((int32_t)x28)))) + ((int32_t)(local_a4))))));
        auto call_15_2 = operator_new@plt(208);
        sub_1650e44(call_15_2);
        call_15_2->vfunc_53(&local_98);
        auto call_15_5 = sub_78dc64(*(int64_t*)(x23));
        auto call_15_6 = sub_6d0e74(*(int64_t*)(x25), 8);
        local_60 = 0;
        local_50 = 0;
        x22 = (int64_t)(call_15_2);
        x23 = (int64_t)(call_15_5);
        x24 = (int64_t)(((int32_t)(call_15_6)));
        s8 = (float)(*(float*)(&local_a0));
        s9 = (float)(*(float*)(&local_a4));
        if (((local_c0) & 1) == 0) {
            local_60 = (int64_t)(local_d0);
            *(__int128*)(&local_50) = *(__int128*)(&local_c0);
        } else {
            sub_5b5b84(&local_50, local_d0, local_c8);
        }
        sub_153bb9c(&local_40, 0x25758c8);
        s2 = (float)(simd_scvtf(s8)); // 0xa12204
        s3 = (float)(simd_scvtf(s9)); // 0xa12208
        auto call_18_2 = sub_16b8cc4(x23, &local_50, 0, 0, &local_40, ((float)((int32_t)x24)), ((float)((int32_t)x28)), s2, s3);
        sub_1650f00(x22, call_18_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_20_1 = sub_6d0e74(*(int64_t*)(x25), 0);
        sub_a10244(x21, x22, 0, ((float)((int32_t)(((int32_t)(call_20_1))))));
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        sub_5b5b84(&local_28, "[", 36);
        auto call_20_4 = sub_a10688(this, 19, &local_28, (((int32_t)x20) & 1), ((int32_t)x27));
        x22 = (int64_t)(call_20_4);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        x22->vfunc_50(((int32_t)((((int32_t)((((int32_t)(local_1c)) ^ 1))) & 1))));
        x22->vfunc_18(((int32_t)((((int32_t)((((int32_t)(local_1c)) ^ 1))) & 1))));
        auto call_22_3 = sub_6d0e74(*(int64_t*)(x25), 0);
        sub_a10244(x21, x22, 0, ((float)((int32_t)(((int32_t)(call_22_3))))));
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        sub_5b5b84(&local_28, "[", 37);
        auto call_22_6 = sub_a10688(this, 20, &local_28, (((int32_t)((~((int32_t)x20)))) & 1), ((int32_t)x27));
        x20 = (int64_t)(call_22_6);
        x24 = (int64_t)((((int32_t)(local_1c)) ^ 1));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        x20->vfunc_18((((int32_t)x24) & 1));
        auto call_24_2 = sub_6d0e74(*(int64_t*)(x25), 0);
        sub_a10244(x21, x20, 0, ((float)((int32_t)(((int32_t)(call_24_2))))));
        x21->vfunc_52(local_14, local_18, ((int32_t)x26), local_10);
        x19 = (int64_t)(*(int64_t*)((char*)(this->ptr_d8) + 0x8));
        if (*(int64_t*)((char*)(x19) + 0xd0) != 0) {
            x19->vfunc_12();
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xd0));
            if (x0 != 0) {
                x0->vfunc_3();
            }
            *(int64_t*)((char*)(x19) + 0xd0) = 0;
        }
        *(int64_t*)((char*)(x19) + 0xd0) = x21;
        auto vcall_28_1 = x19->vfunc_11(x21);
        x0 = (int64_t)(vcall_28_1);
        if (((local_c0) & 1) != 0) {
            auto call_29_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        // 0xa11e74..0xa124fc: 418 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 57 basic blocks (12 unwind)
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

    // helper @ 0xa13cb8 (1656 bytes, 414 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto sub_a13cb8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d8 = 0, local_dc = 0, local_e0 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_a8 = 0;
        sub_5ba964(&local_98, "[", 29);
        local_80 = 0;
        local_90 = 0;
        x19 = (int64_t)(this);
        x21 = (int64_t)(*(int64_t*)((char*)(this->ptr_d8) + 0x8));
        x27 = (int64_t)(&local_98);
        if (((local_98) & 1) == 0) {
            local_90 = (int64_t)(local_a8);
            *(__int128*)(&local_80) = *(__int128*)(x27);
        } else {
            sub_5b5b84(&local_80, local_a8, local_a0);
        }
        sub_14a2e4c(&local_80, /* sret_x8= */ &local_b0);
        x20 = (int64_t)((x21 + 0xb8));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(x21) + 0xc8)) = 0;
            *(int64_t*)((char*)(x21) + 0xc0) = 0;
        }
        sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_c0;
        *(__int128*)(x20) = *(__int128*)(&local_b0);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_8_1 = sub_6d0e88(*(int64_t*)(0x25a4618), 31.0f);
        auto call_8_2 = sub_6d0e88(*(int64_t*)(0x25a4618), 72.0f);
        sub_a10dcc();
        auto call_8_4 = sub_6d0e88(*(int64_t*)(0x25a4618));
        auto call_8_5 = sub_6d0e88(*(int64_t*)(0x25a4618), 380.0f);
        local_70 = (int64_t)(((int32_t)(((int32_t)(call_8_1)))));
        auto call_8_6 = operator_new@plt(240);
        sub_a163f4(call_8_6);
        call_8_6->vfunc_52(((int32_t)(((int32_t)(call_8_1)))), ((int32_t)(((int32_t)(call_8_2)))), ((int32_t)(((int32_t)(call_8_4)))), ((int32_t)(((int32_t)(call_8_5)))));
        local_58 = 0;
        local_68 = 0;
        sub_5b5b84(&local_58, "[", 26);
        sub_1674f90(/* sret_x8= */ &local_28);
        sub_113be30(/* sret_x8= */ &local_b0);
        sub_14d5764("%d.%d.%d", local_d8, local_dc, local_e0, /* sret_x8= */ &local_10);
        auto call_8_13 = sub_14d5764("a:%s | d:%s", ((((local_28) & 1) == 0) ? (&local_28 | 1) : local_38), ((((local_10) & 1) == 0) ? (&local_10 | 1) : local_20), /* sret_x8= */ &local_40);
        sub_a14c34(call_8_13, 70, call_8_6, &local_70, &local_58, &local_40);
        x20 = (int64_t)(call_8_6);
        x21 = (int64_t)(((int32_t)(call_8_4)));
        x22 = (int64_t)(((int32_t)(call_8_5)));
        x23 = (int64_t)(((int32_t)(call_8_1)));
        x24 = (int64_t)(((int32_t)(call_8_2)));
        x25 = (int64_t)(((((local_28) & 1) == 0) ? (&local_28 | 1) : local_38));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_b0 = (int64_t)(&vtable_PropertySheetBase);
        if (x25 != 0) {
            x8 = (int64_t)(local_c8);
            if (x8 != x25) {
                x28 = (int64_t)(x8);
                do {
                    x28 = (int64_t)((x28 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x28))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x28);
                } while (x25 != x8);
                x0 = (int64_t)(local_c0);
                goto loc_a13f4c;
            }
            x0 = (int64_t)(x25);
            loc_a13f4c:
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(&local_b0);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 24);
        if (*(int64_t*)(&g_data_0x256d228) == 0) {
            auto call_26_1 = operator_new@plt(0x180);
            sub_105d5e8(call_26_1);
        }
        auto call_27_1 = sub_105d80c();
        auto vcall_27_2 = call_27_1->vfunc_5(/* sret_x8= */ &local_58);
        sub_a14c34(vcall_27_2, 150, x20, &local_70, &local_b0, &local_58);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_31_1 = sub_75c2b8();
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        local_b0 = 32;
        *(__int128*)((char*)(x27) + 0x19) = *(__int128*)("SettingsOnlineID");
        auto call_31_2 = sub_75c7c0(call_31_1, &local_b0);
        x25 = (int64_t)(((int32_t)(call_31_2)));
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        if ((((int32_t)x25) & 1) != 0) {
            local_b0 = 0;
            local_b8 = 0;
            local_c0 = 0;
            sub_5b5b84(&local_b0, "[", 27);
            if (*(int64_t*)((char*)(x28) + 0x228) == 0) {
                auto call_35_1 = operator_new@plt(0x180);
                sub_105d5e8(call_35_1);
            }
            sub_105d80c();
            auto call_36_2 = sub_115bb64(/* sret_x8= */ &local_58);
            sub_a14c34(call_36_2, 230, x20, &local_70, &local_b0, &local_58);
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
            if (((local_b0) & 1) != 0) {
                operator_delete@plt(local_c0);
            }
        }
        x20->vfunc_52(((int32_t)x23), ((int32_t)x24), ((int32_t)x21), ((int32_t)x22));
        x19 = (int64_t)(*(int64_t*)((char*)(this->ptr_d8) + 0x8));
        if (*(int64_t*)((char*)(x19) + 0xd0) != 0) {
            x19->vfunc_12();
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xd0));
            if (x0 != 0) {
                x0->vfunc_3();
            }
            *(int64_t*)((char*)(x19) + 0xd0) = 0;
        }
        *(int64_t*)((char*)(x19) + 0xd0) = x20;
        auto vcall_44_1 = x19->vfunc_11(x20);
        x0 = (int64_t)(vcall_44_1);
        if (((local_98) & 1) != 0) {
            auto call_45_1 = operator_delete@plt(local_a8);
            x0 = (int64_t)(call_45_1);
        }
        return x0;
        // 0xa13cb8..0xa14330: 414 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 100 basic blocks (19 unwind)
    }

    // helper @ 0xa1437c (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto sub_a1437c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(this->ptr_d8) + 0x8));
        if (*(int64_t*)((char*)(x20) + 0xd0) != 0) {
            x20->vfunc_12();
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xd0));
            if (x0 != 0) {
                x0->vfunc_3();
            }
            *(int64_t*)((char*)(x20) + 0xd0) = 0;
        }
        *(int64_t*)((char*)(x20) + 0xd0) = 0;
        auto call_4_1 = operator_new@plt(232);
        sub_13a584c();
        this->ptr_f8 = call_4_1;
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_11(call_4_1);
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_22(this->ptr_f8);
        // 0xa1437c..0xa14438: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xa14438 (364 bytes, 91 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto sub_a14438(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_40 = 0;
        local_30 = 0;
        sub_5b5b84(&local_30, "[", 34);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 35);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 35);
        auto call_0_4 = sub_a155d8(this, &local_30, &local_18, sp, 28, 0);
        x0 = (int64_t)(call_0_4);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_a14518;
            loc_a144d8: // loop header
            if (((local_30) & 1) != 0) {
                loc_a144e0: // loop header
                auto call_3_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_3_1);
            }
            loc_a144e8: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_6_1);
        if (((local_18) & 1) == 0) goto loc_a144d8;
        loc_a14518:
        auto call_7_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_7_1);
        if (((local_30) & 1) != 0) goto loc_a144e0;
        goto loc_a144e8;
        // 0xa14438..0xa145a4: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0xa14c34 (644 bytes, 161 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a14c34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x27 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_74 = 0, local_8 = 0;
        local_0 = (int64_t)(arg5);
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618));
        sub_78dc64(*(int64_t*)(0x2575a00));
        auto call_0_3 = sub_16b5470();
        local_68 = 0;
        local_70 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0x8))));
        local_74 = (int64_t)(((int32_t)(((int32_t)(call_0_3)))));
        auto call_0_4 = operator_new@plt(208);
        sub_1650e44();
        call_0_4->vfunc_53(&local_68);
        auto call_0_7 = sub_78dc64(*(int64_t*)(0x2575a00));
        sub_14a2e4c(arg4, /* sret_x8= */ &local_50);
        sub_153bb9c(&local_40, 0x25758c8);
        auto call_0_10 = sub_16b8ef0(call_0_7, &local_50, 1, 1, &local_40, 0.0f, 0.0f, ((float)((int32_t)(((int32_t)(local_70))))), ((float)((int32_t)(((int32_t)(local_74))))));
        sub_1650f00(call_0_4, call_0_10);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(call_0_4);
        x27 = 0x2575a00;
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        arg2->vfunc_11(x23);
        auto call_2_2 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x22));
        sub_78dc64(*(int64_t*)(x27));
        auto call_2_4 = sub_16b5470();
        local_30 = 0;
        local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0x8))));
        local_3c = (int64_t)(((int32_t)(((int32_t)(call_2_4)))));
        auto call_2_5 = operator_new@plt(208);
        sub_1650e44();
        call_2_5->vfunc_53(&local_30);
        auto call_2_8 = sub_78dc64(*(int64_t*)(x27));
        sub_14cfa34(local_0, /* sret_x8= */ &local_18);
        sub_153bb9c(&local_8, 0x25758c8);
        auto call_2_11 = sub_16b8ef0(call_2_8, &local_18, 1, 1, &local_8, 0.0f, 0.0f, ((float)((int32_t)(((int32_t)(local_38))))), ((float)((int32_t)(((int32_t)(local_3c))))));
        sub_1650f00(call_2_5, call_2_11);
        x21 = (int64_t)(call_2_5);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto vcall_4_1 = arg2->vfunc_11(x21);
        x0 = (int64_t)(vcall_4_1);
        return x0;
        // 0xa14c34..0xa14eb8: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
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

    // helper @ 0xa155d8 (1468 bytes, 367 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a155d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_100 = 0, local_108 = 0, local_10c = 0, local_110 = 0, local_120 = 0, local_14 = 0, local_18 = 0, local_2c = 0, local_30 = 0, local_40 = 0, local_68 = 0, local_78 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e4 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        local_30 = (int64_t)(arg0);
        local_120 = 0;
        local_110 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd8)) + 0x8));
        x23 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(((int32_t)(arg5)));
        x28 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_120 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_110) = *(__int128*)(x1);
        } else {
            sub_5b5b84(&local_110, *(int64_t*)((char*)(x1) + 0x10), *(int64_t*)((char*)(x1) + 0x8));
        }
        sub_14a2e4c(&local_110, /* sret_x8= */ &local_68);
        x20 = (int64_t)((x19 + 0xb8));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(x19) + 0xc8)) = 0;
            *(int64_t*)((char*)(x19) + 0xc0) = 0;
        }
        sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_78;
        *(__int128*)(x20) = *(__int128*)(&local_68);
        if (((local_110) & 1) != 0) {
            operator_delete@plt(local_120);
        }
        local_2c = (int64_t)(((int32_t)x24));
        local_14 = (int64_t)(((int32_t)x23));
        auto call_8_1 = sub_6d0e88(*(int64_t*)(0x25a4618), 31.0f);
        auto call_8_2 = sub_6d0e88(*(int64_t*)(0x25a4618), 72.0f);
        sub_a10dcc();
        auto call_8_4 = sub_6d0e88(*(int64_t*)(0x25a4618));
        auto call_8_5 = sub_6d0e88(*(int64_t*)(0x25a4618), 380.0f);
        auto call_8_6 = operator_new@plt(240);
        sub_a163f4();
        call_8_6->vfunc_52(((int32_t)(((int32_t)(call_8_1)))), ((int32_t)(((int32_t)(call_8_2)))), ((int32_t)(((int32_t)(call_8_4)))), ((int32_t)(((int32_t)(call_8_5)))));
        auto call_8_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
        auto call_8_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
        auto call_8_11 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        auto call_8_12 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
        local_108 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(call_8_4)))) - ((int32_t)(call_8_9))))) - ((int32_t)(call_8_12))))));
        local_10c = 0;
        local_100 = (int64_t)(((int32_t)(((int32_t)(call_8_10)))));
        sub_14a2e4c(arg2, /* sret_x8= */ &local_e8);
        auto call_8_14 = sub_78dc64(*(int64_t*)(0x2575a00));
        local_c0 = 0;
        local_d0 = 0;
        x19 = 0x25a4618;
        x20 = (int64_t)(call_8_6);
        x21 = (int64_t)(call_8_14);
        x22 = 0x2575a00;
        x23 = (int64_t)(((int32_t)(call_8_5)));
        x24 = (int64_t)(((int32_t)(call_8_4)));
        x25 = (int64_t)(((int32_t)(call_8_1)));
        x26 = (int64_t)(((int32_t)(call_8_2)));
        x27 = (int64_t)(&local_e8);
        if (((local_e8) & 1) == 0) {
            local_d0 = (int64_t)(local_f8);
            *(__int128*)(&local_c0) = *(__int128*)(x27);
        } else {
            sub_5b5b84(&local_c0, local_f8, local_f0);
        }
        s0 = (float)(simd_scvtf(*(float*)(&local_108))); // 0xa15804
        sub_16b5010(x21, &local_c0, &local_e4, ((char*)(&local_100) + 12), s0, /* sret_x8= */ &local_100);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        auto call_13_1 = sub_6d0e74(*(int64_t*)(x19), 10);
        local_10c = (int64_t)(((int32_t)((((int32_t)(local_10c)) + ((int32_t)(call_13_1))))));
        auto call_13_2 = operator_new@plt(208);
        sub_1650e44(call_13_2);
        call_13_2->vfunc_53(&local_100);
        auto call_13_5 = sub_78dc64(*(int64_t*)(x22));
        auto call_13_6 = sub_6d0e74(*(int64_t*)(x19), 8);
        local_b0 = 0;
        local_a0 = 0;
        x21 = (int64_t)(call_13_5);
        x22 = (int64_t)(((int32_t)(call_13_6)));
        x28 = (int64_t)(call_13_2);
        s8 = (float)(*(float*)(&local_108));
        s9 = (float)(*(float*)(&local_10c));
        if (((local_e8) & 1) == 0) {
            local_b0 = (int64_t)(local_f8);
            *(__int128*)(&local_a0) = *(__int128*)(x27);
        } else {
            sub_5b5b84(&local_a0, local_f8, local_f0);
        }
        sub_153bb9c(&local_90, 0x25758c8);
        s2 = (float)(simd_scvtf(s8)); // 0xa158cc
        s3 = (float)(simd_scvtf(s9)); // 0xa158d0
        auto call_16_2 = sub_16b8ef0(x21, &local_a0, 0, 0, &local_90, ((float)((int32_t)x22)), 0.0f, s2, s3);
        sub_1650f00(x28, call_16_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_18_1 = sub_6d0e74(*(int64_t*)(x19), 0);
        sub_a10244(x20, x28, 0, ((float)((int32_t)(((int32_t)(call_18_1))))));
        if (((local_2c) & 1) != 0) {
            auto call_19_1 = sub_6d0e74(*(int64_t*)(x19), 200);
            auto call_19_2 = operator_new@plt(712);
            sub_153bc90(&local_68, 1);
            auto call_19_4 = sub_78dc64(*(int64_t*)(0x2575a10));
            sub_12b9e5c(call_19_2, local_14, (local_30 + 192), local_18, &local_68, call_19_4);
            sub_637758(&local_68, g_data_0x2576cf8, 3);
            sub_637758(&local_40, g_data_0x2576d20, 3);
            sub_12ba628(call_19_2, &local_68, &local_40);
            auto v19_9 = ((((int32_t)((((int32_t)x24) - ((int32_t)(((int32_t)(call_19_1))))))) >= 0) ? ((int32_t)((((int32_t)x24) - ((int32_t)(((int32_t)(call_19_1))))))) : (((int32_t)((((int32_t)x24) - ((int32_t)(((int32_t)(call_19_1))))))) + 1));
            auto call_19_10 = sub_6d0e74(*(int64_t*)(x19), 20);
            auto call_19_11 = sub_5d7904(g_data_0x2576cf8);
            local_68 = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v19_9))) >> 1))));
            call_19_2->vfunc_53(&local_68);
            x20->vfunc_11(call_19_2);
        }
        x20->vfunc_52(((int32_t)x25), ((int32_t)x26), ((int32_t)x24), ((int32_t)x23));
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
        auto vcall_24_1 = x19->vfunc_11(x20);
        x0 = (int64_t)(vcall_24_1);
        if (((local_e8) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_f8);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0xa155d8..0xa15b94: 367 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 50 basic blocks (12 unwind)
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

    // helper @ 0xa57fc0 (660 bytes, 165 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a57fc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)(&g_data_0x2576d48) = arg0;
        *(int64_t*)(arg0) = &vtable_AccountDeletionSystem;
        auto call_0_1 = operator_new@plt(112);
        memset@plt(call_0_1, 0, 112);
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)(call_0_1) = &vtable_AccountDeletionManager;
        *(int64_t*)((char*)(arg0) + 0x8) = call_0_1;
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_AccountDeletionDialog_int);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa58254);
        local_30 = (int64_t)(g_data_0xa58d2c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xdb970c, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_int);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa58304);
        local_30 = (int64_t)(g_data_0xa58d8c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xdb9710, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_AdaptorAccountDeletionNetworkIssue_int);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa5834c);
        local_30 = (int64_t)(g_data_0xa58da8);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xdb9718, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa5842c);
        sub_96c3ec(*(int64_t*)(0x2513070), 0xdb9714, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa58474);
        sub_96c3ec(*(int64_t*)(0x2513070), 0xdb9708, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa587b0);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_8 = sub_96c3ec(*(int64_t*)(0x2513070), 0xdb9704, &local_8);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0xa57fc0..0xa58254: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 9 basic blocks (5 unwind)
    }

    // helper @ 0xa58c80 (116 bytes, 29 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a58c80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_108e6e0();
        if (((call_0_1) & 1) != 0) {
            sub_6cd7d4();
            auto call_1_2 = operator_new@plt(280);
            sub_d85664(call_1_2, 0);
            x19 = (int64_t)(call_1_2);
        } else {
            auto call_2_1 = operator_new@plt(280);
            sub_d6aae4(call_2_1, 0, 1);
            x19 = (int64_t)(call_2_1);
        }
        return sub_81c4fc(x19);
        // 0xa58c80..0xa58cf4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xa89cd0 (24 bytes, 6 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a89cd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_87d38c();
        return call_0_1;
        // 0xa89cd0..0xa89ce8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa89d00 (368 bytes, 92 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a89d00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(&g_data_0x256e688) = arg0;
        *(int64_t*)(arg0) = &vtable_PvzCdnManager;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(uint16_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((arg0 + 0xa0)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(uint16_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa89e70);
        auto call_0_1 = sub_96c3ec(*(int64_t*)(0x2513070), g_data_0xa89770, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xa89d00..0xa89e70: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xa8de24 (1396 bytes, 349 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a8de24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_9c = 0, local_a0 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        s0 = (float)(farg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb9))) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) goto loc_a8dea4;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x60))) != 0) {
            auto call_3_1 = sub_a8e398(arg0);
            x0 = (int64_t)(call_3_1);
        }
        loc_a8de74: // loop header
        return x0;
        loc_a8dea4:
        *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x40) = s0;
        sub_a8e948((arg0 + 48));
        sub_1457cb4(/* sret_x8= */ &local_58);
        sub_1457dc8(/* sret_x8= */ &local_40);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 14;
        sub_1687918(&local_70, &local_58);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        std::string sso_70 = "CDN Version";
        sub_1687918(&sso_70, &local_40);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_12_1 = sub_111b214(x20);
        local_38 = (int64_t)(call_12_1);
        sub_5afa28((arg0 + 160), g_data_0x1c7dc30, 0);
        sub_5afa28((*(int64_t*)((char*)(arg0) + 0x10) + 72), g_data_0x1c7dc30, 0);
        auto call_12_4 = sub_75c2b8();
        sso_70 = "CDNVersionGuard";
        auto call_12_5 = sub_75c7c0(call_12_4, &sso_70);
        x20 = (int64_t)(((int32_t)(call_12_5)));
        if ((((int32_t)x20) & 1) != 0) {
            sub_113c374(0, /* sret_x8= */ &local_70);
            auto call_15_2 = ctime@plt(&local_38);
            sub_14d5764("%d.%d.%d", local_98, local_9c, local_a0, /* sret_x8= */ &local_8);
            sub_14d5764("Requesting PushKey @%s\nCurrent key = [%s]\nKey version = %s\nGame version = %s\n", call_15_2, ((((local_58) & 1) == 0) ? (&local_58 | 1) : x25), ((((local_40) & 1) == 0) ? (&local_40 | 1) : x26), ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
            sub_60fb50((*(int64_t*)((char*)(arg0) + 0x10) + 72), ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            x20 = (int64_t)(call_15_2);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sub_a8eb5c(arg0);
            local_70 = (int64_t)(&vtable_PropertySheetBase);
            if (x20 == 0) goto loc_a8e1bc;
            x8 = (int64_t)(local_88);
            if (x8 == x20) goto loc_a8e1b0;
            x23 = (int64_t)(x8);
            do {
                x23 = (int64_t)((x23 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x23);
            } while (x20 != x8);
            x0 = (int64_t)(local_80);
            goto loc_a8e1b4;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) != 0) {
            sub_a8d32c(arg0);
        } else {
            auto call_28_1 = ctime@plt(&local_38);
            sub_14d5764("Requesting Full CDN @%s\n", call_28_1, /* sret_x8= */ &local_70);
            sub_60fb50((*(int64_t*)((char*)(arg0) + 0x10) + 72), ((((local_70) & 1) == 0) ? (&local_70 | 1) : local_80), ((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78));
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            sub_a8d6b0(arg0);
        }
        loc_a8e1c4:
        auto call_34_1 = sub_87d38c();
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        x23 = (int64_t)(*(int32_t*)((char*)(call_34_1) + 0x28));
        if (x20 == 0) {
            auto call_35_1 = operator_new@plt(104);
            memset@plt(call_35_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_35_1;
            *(int64_t*)(call_35_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_35_1);
        }
        auto call_36_1 = sub_111b214(x20);
        x0 = (int64_t)(call_36_1);
        x8 = (int64_t)((call_36_1 + (x23 * 60)));
        if ((x0 + (x23 * 60)) <= *(int64_t*)((char*)(arg0) + 0x20)) {
            if (((local_40) & 1) != 0) goto loc_a8e240;
            loc_a8e228: // loop header
            if (((local_58) & 1) == 0) goto loc_a8de74;
            goto loc_a8e250;
        }
        *(int64_t*)((char*)(arg0) + 0x20) = x8;
        if (((local_40) & 1) == 0) goto loc_a8e228;
        loc_a8e240:
        auto call_41_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_41_1);
        if (((local_58) & 1) == 0) goto loc_a8de74;
        loc_a8e250:
        auto call_42_1 = operator_delete@plt(local_68);
        x0 = (int64_t)(call_42_1);
        goto loc_a8de74;
        loc_a8e1b0:
        x0 = (int64_t)(x20);
        loc_a8e1b4:
        operator_delete@plt(x0);
        loc_a8e1bc:
        GameObject_vfunc_2_0x8ae3f4(&local_70);
        goto loc_a8e1c4;
        // 0xa8de24..0xa8e398: 349 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 79 basic blocks (10 unwind)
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

    // helper @ 0xd6aae4 (92 bytes, 23 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6aae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorAccountDeletionNetworkIssue + 840)), 1, (&vtable_AdaptorAccountDeletionNetworkIssue + 928));
        *(int32_t*)((char*)(arg0) + 0x110) = ((int32_t)(((int32_t)(arg1))));
        *(int64_t*)(arg0) = &vtable_AdaptorAccountDeletionNetworkIssue;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int32_t*)((char*)(arg0) + 0x114) = ((int32_t)(((int32_t)(arg2))));
        return call_0_1;
        // 0xd6aae4..0xd6ab40: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd85664 (76 bytes, 19 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d85664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AccountDeletionDialog + 840)), 1, (&vtable_AccountDeletionDialog + 928));
        *(int64_t*)(arg0) = &vtable_AccountDeletionDialog;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int32_t*)((char*)(arg0) + 0x110) = ((int32_t)(((int32_t)(arg1))));
        return call_0_1;
        // 0xd85664..0xd856b0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdc2c48 (1024 bytes, 256 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dc2c48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0;
        local_50 = 0;
        local_40 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_dc2f48;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_40 | 1));
                if (x21 != 0) goto loc_dc2cec;
                goto loc_dc2cfc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_dc2cec:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_dc2cfc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        local_30 = 0;
        local_20 = 0;
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg2);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_dc2f50;
            x20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_dc2d74;
                goto loc_dc2d84;
            }
            auto call_15_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_15_1);
            loc_dc2d74:
            auto call_16_1 = memcpy@plt(x22, x20, x21);
            x0 = (int64_t)(call_16_1);
            loc_dc2d84:
            *(uint8_t*)((char*)(x22) + x21) = 0;
        }
        sub_dc2b44(x0, &local_40, &local_20, /* sret_x8= */ &local_58);
        sub_169c55c(&local_58, 94, /* sret_x8= */ &local_70);
        sub_169be50(&local_70, /* sret_x8= */ &local_90);
        BigInt_vfunc_0_0x16965c4(&local_70);
        if (((local_58) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_dc2e1c;
            loc_dc2dcc: // loop header
            if (((local_40) & 1) != 0) {
                loc_dc2dd4: // loop header
                operator_delete@plt(local_50);
            }
            loc_dc2ddc: // loop header
            local_10 = 0;
            local_0 = 0;
            x20 = (int64_t)(*(int64_t*)(0x2599998));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_dc2e30;
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
            goto loc_dc2e94;
        }
        operator_delete@plt(local_68);
        if (((local_20) & 1) == 0) goto loc_dc2dcc;
        loc_dc2e1c:
        operator_delete@plt(local_30);
        if (((local_40) & 1) != 0) goto loc_dc2dd4;
        goto loc_dc2ddc;
        loc_dc2e30:
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_dc2e80;
                goto loc_dc2e90;
            }
            auto call_31_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_31_1);
            loc_dc2e80:
            memcpy@plt(x22, x19, x21);
            loc_dc2e90:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            loc_dc2e94:
            sub_66f5bc(sp, ".hash", /* sret_x8= */ &local_70);
            auto call_34_2 = sub_14e448c(x20, &local_70, ((((local_90) & 1) == 0) ? (&local_90 | 1) : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
            x0 = (int64_t)(call_34_2);
            if (((local_70) & 1) == 0) {
                if (((local_0) & 1) != 0) goto loc_dc2f30;
                loc_dc2ee4: // loop header
                if (((local_90) & 1) != 0) {
                    loc_dc2eec: // loop header
                    auto call_37_1 = operator_delete@plt(local_a0);
                    x0 = (int64_t)(call_37_1);
                }
                loc_dc2ef4: // loop header
                return x0;
            }
            auto call_40_1 = operator_delete@plt(local_80);
            x0 = (int64_t)(call_40_1);
            if (((local_0) & 1) == 0) goto loc_dc2ee4;
            loc_dc2f30:
            auto call_41_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_41_1);
            if (((local_90) & 1) != 0) goto loc_dc2eec;
            goto loc_dc2ef4;
        }
        throw_length_error_0x5ac64c(sp);
        loc_dc2f48:
        throw_length_error_0x5ac64c(&local_40);
        loc_dc2f50:
        throw_length_error_0x5ac64c(&local_20);
        // 0xdc2c48..0xdc3048: 256 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 72 basic blocks (7 unwind)
    }

    // helper @ 0x105cb38 (256 bytes, 64 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105cb38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0;
        sub_105cc38(arg0, 1, /* sret_x8= */ sret_x8);
        auto call_0_2 = sub_5d8abc(sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) == 0) {
            std::string sso_8 = "IMAGE_MISSING_IMAGE";
            sub_105cc38(&sso_8, 0, /* sret_x8= */ &local_20);
            sub_14d91c8(sret_x8, &local_20);
            auto call_1_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_1_3);
        }
        return x0;
        // 0x105cb38..0x105cc38: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (3 unwind)
    }

    // helper @ 0x105cc38 (212 bytes, 53 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105cc38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1640d3c(arg0);
        ((RtObject*)(*(int64_t*)(0x2574500)))->vfunc_2(call_0_1, arg0, (((int32_t)(((int32_t)(arg1)))) & 1), /* sret_x8= */ sp);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        auto call_0_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x105cc38..0x105cd0c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x108e6e0 (96 bytes, 24 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108e6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x25a4618)) + 0x38)))->vfunc_4();
        x19 = 0x25a4618;
        if (((int32_t)(vcall_0_1)) == 2) {
            x0 = 1;
        } else {
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x38)))->vfunc_4();
            x0 = (int64_t)((((int32_t)(vcall_2_1)) == 1));
        }
        return x0;
        // 0x108e6e0..0x108e740: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x10dd9c0 (164 bytes, 41 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dd9c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14a2e4c(arg1, /* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 336));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x150))) & 1) == 0) {
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x160)) = 0;
            *(int64_t*)((char*)(arg0) + 0x158) = 0;
        }
        auto call_3_1 = sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_10;
        *(__int128*)(x20) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(arg0) + 0xe4) = 1;
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0x10dd9c0..0x10dda64: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x10dde40 (540 bytes, 135 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dde40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_1c = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_44 = 0;
        local_30 = 0;
        local_20 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x138))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)((arg0 + 312)) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)((arg0 + 312));
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg0) + 0x148), *(int64_t*)((char*)(arg0) + 0x140));
        }
        auto v3_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f8))) << 1));
        sub_16b5010(x20, &local_20, &local_44, &local_40, ((float)((int32_t)(((int32_t)(v3_1))))));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        s0 = (float)(simd_scvtf(*(float*)(&local_40))); // 0x10ddee0
        *(float*)((char*)(arg0) + 0x16c) = s0;
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x150))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)((arg0 + 336)) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)((arg0 + 336));
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg0) + 0x160), *(int64_t*)((char*)(arg0) + 0x158));
        }
        auto v8_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f8))) << 1));
        sub_16b5010(x20, sp, &local_44, &local_1c, ((float)((int32_t)(((int32_t)(v8_1))))));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        s0 = (float)(simd_scvtf(*(float*)(&local_1c))); // 0x10ddf5c
        *(float*)((char*)(arg0) + 0x168) = s0;
        auto call_10_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 40);
        auto call_10_2 = sub_5d7904(g_data_0x258a990);
        auto v10_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1b4))) + ((int32_t)(((int32_t)(call_10_1))))))) + ((int32_t)(local_40)));
        auto v10_4 = (((int32_t)((((int32_t)(v10_3)) + ((int32_t)(local_1c))))) + (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f8))) << 1));
        auto v10_5 = (((int32_t)((((int32_t)(v10_4)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f0)))))) + ((int32_t)(*(int32_t*)((char*)(call_10_2) + 0x4c))));
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)(v10_5));
        auto v10_6 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))));
        auto v10_7 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(v10_5))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(v10_5))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(v10_5))))) + 1));
        auto v10_8 = ((int32_t)(((int32_t)(((((int32_t)(v10_6)) >= 0) ? ((int32_t)(v10_6)) : (((int32_t)(v10_6)) + 1))))) >> 1);
        auto vcall_10_9 = arg0->vfunc_52(v10_8, ((int32_t)(((int32_t)(v10_7))) >> 1), *(int32_t*)((char*)(arg0) + 0x4c), v10_5);
        x0 = (int64_t)(vcall_10_9);
        return x0;
        // 0x10dde40..0x10de05c: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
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

    // helper @ 0x113be30 (844 bytes, 211 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113be30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_38 = 0;
        sub_8ae3a8(sret_x8);
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        *(int64_t*)((sret_x8 + 0x10)) = 0;
        *(int64_t*)(sret_x8) = &vtable_PVZVersion;
        *(double*)((sret_x8 + 0x28)) = simd_splat_imm(0xffffffffffffffff);
        *(int32_t*)((char*)(sret_x8) + 0x30) = -1;
        x20 = (int64_t)((sret_x8 + 0x10));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x23 = (int64_t)((sret_x8 + 0x28));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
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
        sub_11beef0(x21, 2, /* sret_x8= */ &local_38);
        auto call_2_2 = sub_14ea3cc(&local_38);
        auto call_2_3 = sub_14ea1fc(&local_38);
        x0 = (int64_t)(call_2_3);
        if ((((int32_t)(((int32_t)(call_2_2)))) & 1) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd8));
            if (x21 == 0) {
                auto call_4_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x24) + 0xd8) = call_4_1;
                *(int32_t*)((char*)(call_4_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_4_1) + 0x88) = 0;
                *(int64_t*)(call_4_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_4_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_4_1 + 0x80)) = 0;
                memset@plt((call_4_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_4_1) + 0x78) = (call_4_1 + 0x80);
                *(int64_t*)((call_4_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_4_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_4_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x90) = (call_4_1 + 0x98);
                *(int32_t*)((char*)(call_4_1) + 0xa8) = 141;
                x21 = (int64_t)(call_4_1);
            }
            sub_11beef0(x21, 2, /* sret_x8= */ &local_18);
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ sp);
            x21 = (int64_t)RtWeakPtr_Resolve(sp);
            RtWeakPtr_CopyAssign_0x14d920c((sret_x8 + 8), (x21 + 8));
            if (x21 != sret_x8) {
                sub_763274(sret_x8, *(int64_t*)((char*)(x21) + 0x10), *(int64_t*)((char*)(x21) + 0x18));
            }
            *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x30)));
            *(int64_t*)(sret_x8) = *(int64_t*)((char*)(x21) + 0x28);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_11_3 = sub_14ea1fc(&local_18);
            x0 = (int64_t)(call_11_3);
        }
        return x0;
        // 0x113be30..0x113c17c: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // helper @ 0x115bb64 (44 bytes, 11 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115bb64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = sub_1679b24();
        return call_0_1->vfunc_7(/* sret_x8= */ sret_x8);
        // 0x115bb64..0x115bb90: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x115bc8c (28 bytes, 7 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115bc8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1683f70();
        return call_0_1->vfunc_6();
        // 0x115bc8c..0x115bca8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1183f78 (472 bytes, 118 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1183f78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)(arg1));
        sub_11873b4(arg0);
        std::string sso_20 = "PurchaseBroker Flow";
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc0));
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c1a484
                case 0: {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    local_0 = 8;
                    break;
                }
                case 1: {
                    std::string sso_0 = "SinglePurchase";
                    break;
                }
                case 2: {
                    sso_0 = "RestorePurchases";
                    break;
                }
                case 3: {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    auto call_4_1 = operator_new@plt(32);
                    local_10 = (int64_t)(call_4_1);
                    *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                    *(__int128*)((char*)(call_4_1) + 0xd) = *(__int128*)((char*)("FulfillUnexpectedTransactions") + 0xd);
                    *(__int128*)(call_4_1) = *(__int128*)("FulfillUnexpectedTransactions");
                    *(uint8_t*)((char*)(call_4_1) + 0x1d) = 0;
                    break;
                }
                default: goto loc_11840a4;
            }
            loc_11840b4:
            auto call_7_1 = sub_1687918(&sso_20, sp);
            x0 = (int64_t)(call_7_1);
            if (((local_0) & 1) == 0) goto loc_11840d0;
            auto call_8_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_8_1);
            goto loc_11840d0;
        }
        loc_11840a4:
        sub_14d5764("<<unknown:%d>>", /* sret_x8= */ sp);
        goto loc_11840b4;
        loc_11840d0:
        return x0;
        // 0x1183f78..0x1184150: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x1184a34 (356 bytes, 89 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1184a34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_18 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0xc4) = ((int32_t)(arg1));
        std::string sso_20 = "PurchaseBroker State";
        sub_1187644(arg0, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_1687918(&sso_20, &local_8);
        x0 = (int64_t)(call_0_2);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc4));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(12)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 4606) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x120))) != 1) {
                    *(uint8_t*)((char*)(arg0) + 0x120) = 1;
                    auto call_7_1 = sub_12c6f24(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
                    x0 = (int64_t)(call_7_1);
                }
                loc_1184b04: // loop header
                return x0;
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x120))) == 0) goto loc_1184b04;
        *(uint8_t*)((char*)(arg0) + 0x120) = 0;
        auto call_11_1 = sub_12c7110(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        x0 = (int64_t)(call_11_1);
        goto loc_1184b04;
        // 0x1184a34..0x1184b98: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x1184b98 (532 bytes, 133 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1184b98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0;
        sub_1183f78(arg0, 2);
        auto call_0_2 = sub_108e6e0();
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_2) & 1) != 0) {
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            sub_5b5b84(&local_48, "[", 26);
            sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xc8), &local_48);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            if ((((int32_t)x20) & 1) == 0) goto loc_1184cd8;
            sub_955aa0(*(int64_t*)(0x2593760));
            goto loc_1184cdc;
        }
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, "[", 34);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 32);
        local_0 = 0;
        local_10 = 0;
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x11870e4);
        local_48 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_5_3 = sub_118a238(arg0, &local_30, &local_18, &local_48, sp);
        x0 = (int64_t)(call_5_3);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_1184cf8;
            loc_1184ccc: // loop header
            if (((local_30) & 1) != 0) goto loc_1184d08;
            goto loc_1184d10;
        }
        auto call_11_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_11_1);
        if (((local_18) & 1) == 0) goto loc_1184ccc;
        loc_1184cf8:
        auto call_12_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_12_1);
        if (((local_30) & 1) != 0) {
            loc_1184d08:
            auto call_13_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_13_1);
        }
        loc_1184d10:
        return x0;
        loc_1184cd8:
        loc_1184cdc:
        auto call_10_1 = sub_1184a34(arg0);
        x0 = (int64_t)(call_10_1);
        goto loc_1184d10;
        // 0x1184b98..0x1184dac: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x11873b4 (288 bytes, 72 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11873b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 400);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 400);
        sub_941b1c(*(int64_t*)(0x2593760), ((int32_t)(((int32_t)(call_0_1)))), ((int32_t)(call_0_2)), /* sret_x8= */ &local_8);
        local_8 = 0;
        local_10 = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = local_8;
        *(int64_t*)((char*)(arg0) + 0xd0) = local_10;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                x9 = (int64_t)(excl_7_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        auto call_10_1 = sub_10dda78(*(int64_t*)((char*)(arg0) + 0xc8), 1);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x11873b4..0x11874d4: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1187644 (660 bytes, 165 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1187644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(12)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c1a4ec
                case 0: goto loc_11876c0;
                case 1: goto loc_11876e4;
                case 2: goto loc_1187718;
                case 3: goto loc_1187738;
                case 4: goto loc_1187764;
                case 5: goto loc_1187794;
                case 6: goto loc_11877b4;
                case 7: case 8: goto loc_1187674;
                case 9: goto loc_11877f8;
                case 10: goto loc_1187828;
                case 11: goto loc_1187858;
                case 12: goto loc_1187898;
                default: goto loc_11876a8;
            }
            loc_11876c0:
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(uint8_t*)(sret_x8) = 8;
            *(int32_t*)((char*)(sret_x8) + 0x1) = 0x656e6f4e;
            *(uint8_t*)((char*)(sret_x8) + 0x5) = 0;
            goto loc_11878cc;
        }
        loc_11876a8:
        return sub_14d5764("<<unknown:%d>>", /* sret_x8= */ sret_x8);
        loc_1187674:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_2_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_2_1;
        x0 = (int64_t)(call_2_1);
        x8 = 0x73747069;
        d0 = (double)(*(__int128*)(&"1")); /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */
        d1 = (double)(*(__int128*)("RestoringPurchasesWaitingForReceipts"));
        d2 = (double)(*(__int128*)((char*)("RestoringPurchasesWaitingForReceipts") + 0x10));
        loc_11877e4:
        *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)x8);
        *(__int128*)(sret_x8) = d0;
        *(__int128*)(x0) = d1;
        *(__int128*)((char*)(x0) + 0x10) = d2;
        *(uint8_t*)((char*)(x0) + 0x24) = 0;
        loc_11878cc:
        return x0;
        loc_11876e4:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 24;
        *(int32_t*)((char*)(sret_x8) + 0x9) = 0x656d6172;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("DrawOneFrame");
        *(uint8_t*)((char*)(sret_x8) + 0xd) = 0;
        goto loc_11878cc;
        loc_1187718:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 34;
        x9 = 103;
        d0 = (double)(*(__int128*)("RetrievingCatalog"));
        loc_1187844:
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(uint8_t*)((char*)(sret_x8) + 0x11) = ((int32_t)x9);
        *(__int128*)((char*)(sret_x8) + 0x1) = d0;
        *(uint8_t*)((char*)(sret_x8) + 0x12) = 0;
        goto loc_11878cc;
        loc_1187738:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(uint8_t*)(sret_x8) = 30;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)("UpdatingMagento") + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("UpdatingMagento");
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_11878cc;
        loc_1187764:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        *(uint8_t*)(sret_x8) = 36;
        *(uint16_t*)((char*)(sret_x8) + 0x11) = 25971;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("WaitingForResponse");
        *(uint8_t*)((char*)(sret_x8) + 0x13) = 0;
        goto loc_11878cc;
        loc_1187794:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 34;
        x9 = 116;
        d0 = (double)(*(__int128*)("WaitingForReceipt"));
        goto loc_1187844;
        loc_11877b4:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_10_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_10_1;
        x0 = (int64_t)(call_10_1);
        x8 = 0x65736e6f;
        d0 = (double)(*(__int128*)(&"1")); /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */
        d1 = (double)(*(__int128*)("RestoringPurchasesWaitingForResponse"));
        d2 = (double)(*(__int128*)((char*)("RestoringPurchasesWaitingForResponse") + 0x10));
        goto loc_11877e4;
        loc_11877f8:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 42;
        *(int64_t*)((char*)(sret_x8) + 0xe) = *(int64_t*)((char*)("WaitForDialogContinue") + 0xd);
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("WaitForDialogContinue");
        *(uint8_t*)((char*)(sret_x8) + 0x16) = 0;
        goto loc_11878cc;
        loc_1187828:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 34;
        x9 = 108;
        d0 = (double)(*(__int128*)("WaitForDialogFail"));
        goto loc_1187844;
        loc_1187858:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_15_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_15_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_15_1) + 0xf) = *(__int128*)((char*)("FulfillingUnexpectedTransaction") + 0xf);
        *(__int128*)(call_15_1) = *(__int128*)("FulfillingUnexpectedTransaction");
        *(uint8_t*)((char*)(call_15_1) + 0x1f) = 0;
        x0 = (int64_t)(call_15_1);
        goto loc_11878cc;
        loc_1187898:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_16_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_16_1;
        *(uint8_t*)((char*)(call_16_1) + 0x20) = 0;
        *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_16_1) = *(__int128*)("WaitingForUnexpectedTransactions");
        *(__int128*)((char*)(call_16_1) + 0x10) = *(__int128*)((char*)("WaitingForUnexpectedTransactions") + 0x10);
        x0 = (int64_t)(call_16_1);
        goto loc_11878cc;
        // 0x1187644..0x11878d8: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x118a238 (368 bytes, 92 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118a238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_2c = 0;
        sub_1184a34(arg0, 9);
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        x22 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x24 != 0) {
            x8 = (int64_t)((x24 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x24->vfunc_2();
                std_shared_weak_count_release_weak@plt(x24);
            }
        }
        sub_11873b4(arg0);
        sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xc8), arg1);
        sub_10dd9c0(*(int64_t*)((char*)(arg0) + 0xc8), arg2);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 17);
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg3) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg3) + 0x8);
        sub_10dd298(*(int64_t*)((char*)(arg0) + 0xc8), sp, &local_18, 1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_7_1 = sub_118ab08(arg0, arg4);
        x0 = (int64_t)(call_7_1);
        if (((x0) & 1) == 0) {
            auto call_8_1 = sub_10dde40(*(int64_t*)((char*)(arg0) + 0xc8));
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x118a238..0x118a3a8: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x118ab08 (276 bytes, 69 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118ab08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_7e69b4(arg1, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        x19 = (int64_t)(arg0);
        if (((call_0_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_6_2 = sub_8f9a64(x20, *(int64_t*)((char*)(arg0) + 0xc8), 1);
        x19 = (int64_t)(((int32_t)(call_6_2)));
        goto loc_118abb8;
        // 0x118ab08..0x118ac1c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1292df8 (172 bytes, 43 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1292df8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        std::string sso_0 = "AllowNotifications";
        auto call_0_1 = sub_67e7c4(sp, 1);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        return (((int32_t)x19) & 1);
        // 0x1292df8..0x1292ea4: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x129340c (168 bytes, 42 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129340c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "AllowNotifications";
        sub_67e828(sp, 1);
        auto call_2_1 = sub_67e88c();
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x129340c..0x12934b4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x12934b4 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12934b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "AllowNotifications";
        sub_67e828(sp, 0);
        sub_67e88c();
        auto call_2_2 = sub_1690b08();
        x0 = (int64_t)(call_2_2);
        if (x0 != 0) {
            auto vcall_3_1 = x0->vfunc_6();
            x0 = (int64_t)(vcall_3_1);
        }
        return x0;
        // 0x12934b4..0x1293570: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12a3de4 (228 bytes, 57 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a3de4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258ef28), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_12a3e00: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258ef40), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_12a3e44;
            loc_12a3e10: // loop header
            return g_data_0x258ef30;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x258ef28);
        if (((int32_t)(call_3_1)) == 0) goto loc_12a3e00;
        __cxa_guard_release@plt(g_data_0x258ef28);
        goto loc_12a3e00;
        loc_12a3e44:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x258ef40);
        if (((int32_t)(call_5_1)) == 0) goto loc_12a3e10;
        if (*(int64_t*)(&g_data_0x256d228) == 0) {
            auto call_7_1 = operator_new@plt(0x180);
            sub_105d5e8(call_7_1);
        }
        auto call_8_1 = sub_105d80c();
        *(int64_t*)(g_data_0x258ef30) = call_8_1;
        *(int64_t*)((char*)(g_data_0x258ef30) + 0x8) = &vtable_TimeWrapper;
        __cxa_guard_release@plt(g_data_0x258ef40);
        goto loc_12a3e10;
        // 0x12a3de4..0x12a3ec8: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x12a3fb0 (196 bytes, 49 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a3fb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        local_0 = 0;
        local_10 = 0;
        local_0 = 14;
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x20) & 1) != 0) {
            auto call_3_1 = sub_115bc8c(*(int64_t*)(arg0));
            x0 = (int64_t)(call_3_1);
        } else {
            x0 = 0;
        }
        return (((int32_t)x0) & 1);
        // 0x12a3fb0..0x12a4074: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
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

    // helper @ 0x12bd3d0 (84 bytes, 21 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bd3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1692500(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIScrollingWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_PVZ2UIScrollingWidget + 776);
        auto call_0_2 = sub_63772c((arg0 + 488));
        return call_0_2;
        // 0x12bd3d0..0x12bd424: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13a584c (5032 bytes, 1258 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a584c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c = 0, local_c0 = 0, local_c8 = 0, local_e8 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((arg0 + 0xb8)) = (&vtable_PVZ2UICreditsScreen + 784);
        *(int64_t*)(arg0) = &vtable_PVZ2UICreditsScreen;
        *(int64_t*)((arg0 + 0xc8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        sub_16b706c();
        sub_16b7e0c();
        local_b8 = 0;
        local_c0 = 0;
        local_b8 = 14;
        local_c8 = 0;
        *(int64_t*)((char*)(&local_b8) + 0x1) = 0x73746964657243;
        sub_949798(*(int64_t*)(0x2593760), &local_b8);
        x20 = (int64_t)((arg0 + 0xb8));
        x21 = (int64_t)(&local_b8);
        x23 = 0x2593760;
        if (((local_b8) & 1) != 0) {
            operator_delete@plt(local_c8);
        }
        local_b8 = 0;
        local_c0 = 0;
        local_b8 = 22;
        local_c8 = 0;
        *(int32_t*)((char*)(x21) + 0x9) = 0x726576;
        *(int64_t*)((char*)(x21) + 0x1) = *(int64_t*)("UI_GameOver");
        sub_949798(*(int64_t*)(x23), &local_b8);
        if (((local_b8) & 1) != 0) {
            operator_delete@plt(local_c8);
        }
        local_b8 = 0;
        local_c0 = 0;
        local_b8 = 30;
        local_c0 = (int64_t)(*(int64_t*)((char*)("UI_MainMenuLogo") + 0x7));
        local_c8 = 0;
        *(int64_t*)((char*)(x21) + 0x1) = *(int64_t*)("UI_MainMenuLogo");
        local_c8 = 0;
        sub_949798(*(int64_t*)(x23), &local_b8);
        if (((local_b8) & 1) != 0) {
            operator_delete@plt(local_c8);
        }
        x22 = (int64_t)(*(int64_t*)(g_data_0x2593078));
        x24 = (int64_t)(g_data_0x2593078);
        if (*(int64_t*)((char*)(x24) + 0x8) == x22) {
            loc_13a59ac: // loop header
            arg0->vfunc_52(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x714), *(int32_t*)((char*)(*(int64_t*)(x23)) + 0x718), *(int32_t*)((char*)(*(int64_t*)(x23)) + 0x71c), *(int32_t*)((char*)(*(int64_t*)(x23)) + 0x720));
            auto vcall_7_2 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_72();
            auto call_7_3 = operator_new@plt(712);
            local_b8 = 0;
            local_c0 = 0;
            local_c8 = 0;
            sub_5b5b84(&local_b8, g_data_0x1c48058, 0);
            sub_153bc90(&local_80, 1);
            auto call_7_6 = sub_78dc64(*(int64_t*)(0x2575a10));
            sub_12b9e5c(call_7_3, 0, arg0, &local_b8, &local_80, call_7_6);
            x21 = (int64_t)(call_7_3);
            x22 = (int64_t)(vcall_7_2);
            if (((local_b8) & 1) != 0) {
                operator_delete@plt(local_c8);
            }
            auto call_9_1 = sub_6d0e88(*(int64_t*)(0x25a4618), 10.0f);
            auto call_9_2 = sub_5d7904(g_data_0x2592ea8);
            auto call_9_3 = sub_6d0e88(*(int64_t*)(0x25a4618), 10.0f);
            auto call_9_4 = sub_5d7904(g_data_0x2592ea8);
            auto call_9_5 = sub_5d7904(g_data_0x2592ea8);
            s0 = (float)(simd_scvtf(*(float*)(x22))); // 0x13a5ab4
            float fv9_6 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(*(int32_t*)((char*)(call_9_2) + 0x4c)))))))));
            s1 = (float)(simd_scvtf(*(float*)((char*)(x22) + 0xc))); // 0x13a5ac8
            local_a8 = (int64_t)(((int32_t)(((int32_t)((call_9_1 + s0))))));
            local_b0 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_9_4) + 0x48))));
            x21->vfunc_53(&local_a8, ((fv9_6 - call_9_3) - s1), s1, fv9_6);
            sub_637758(&local_b8, g_data_0x2592ea8, 1);
            sub_637758(&local_80, g_data_0x2592ed0, 1);
            sub_12ba628(x21, &local_b8, &local_80);
            arg0->vfunc_11(x21);
            auto call_9_12 = operator_new@plt(240);
            sub_13a94a4(call_9_12);
            *(int64_t*)((char*)(arg0) + 0xc0) = call_9_12;
            auto v9_14 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)((((int32_t)((((int32_t)(local_b0)) + ((int32_t)(local_a8))))) << 1))));
            call_9_12->vfunc_52(((int32_t)((((int32_t)(local_b0)) + ((int32_t)(local_a8))))), 0, v9_14, *(int32_t*)((char*)(arg0) + 0x50));
            arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xc0));
            sub_153c19c(&local_b8);
            auto call_9_18 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x623fa8(g_data_0x2592e80, /* sret_x8= */ &local_50);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_18, &local_50, /* sret_x8= */ &local_68);
            auto call_9_21 = RtWeakPtr_IsNull_0x14d926c(&local_68);
            x21 = (int64_t)(*(int64_t*)(0x2599998));
            x22 = (int64_t)(call_9_18);
            x26 = (int64_t)((((int32_t)(local_b0)) + ((int32_t)(local_a8))));
            x27 = (int64_t)((((int32_t)((((int32_t)(local_b0)) + ((int32_t)(local_a8))))) << 1));
            if (((call_9_21) & 1) != 0) goto loc_13a5d3c;
            auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(&local_68);
            auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_10_1)));
            x0 = (int64_t)(call_10_2);
            if (x0 == 0) goto loc_13a5d3c;
            auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_68);
            x22 = (int64_t)(call_11_1);
            goto loc_13a5d40;
        }
        x25 = 0;
        x26 = 0;
        x27 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        do {
            x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
            if (x21 == 0) {
                auto call_14_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_14_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_14_1) + 0x20) = 0;
                *(int64_t*)((call_14_1 + 0x10)) = 0;
                *(int64_t*)(call_14_1) = x27;
                *(int64_t*)((char*)(call_14_1) + 0x8) = (call_14_1 + 0x10);
                *(int64_t*)((char*)(x28) + 0x18) = call_14_1;
                *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_14_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_14_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_14_1) + 0x3c) = -1;
                x21 = (int64_t)(call_14_1);
            }
            auto call_15_1 = sub_5badac((x21 + 8), (x22 + x25));
            x22 = (int64_t)(call_15_1);
            if ((x21 + 16) != x22) {
                RtWeakPtr_InitNull_0x14d90dc(&local_80);
                RtWeakPtr_CopyAssign_0x14d920c(&local_80, (x22 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_80);
            }
            x22 = (int64_t)(call_18_1);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_80);
            sub_956c78(x21, (x22 + 232));
            RtWeakPtr_Reset_0x14d9154(&local_80);
            x22 = (int64_t)(*(int64_t*)(x24));
            x25 = (int64_t)((x25 + 24));
            x26 = (int64_t)((x26 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x24) + 0x8) - x22)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x26));
        goto loc_13a59ac;
        loc_13a5d3c:
        x22 = 0;
        loc_13a5d40:
        RtWeakPtr_Reset_0x14d9154(&local_68);
        if (x22 != 0) {
            auto call_26_1 = sub_1640458();
            auto vcall_26_2 = x22->vfunc_4(call_26_1);
            x20 = (int64_t)(((((vcall_26_2) & 1) != 0) ? x22 : 0));
        } else {
            x20 = 0;
        }
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x8 = (int64_t)((x20 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x22 = (int64_t)((x8 + 1));
        } else {
            x22 = (int64_t)(((TimeMgr*)(x20))->m_deltaTime);
        }
        local_80 = 0;
        local_90 = 0;
        auto call_31_1 = strlen@plt(x22);
        x23 = (int64_t)(call_31_1);
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_80 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_80 | 1));
                if (x23 != 0) goto loc_13a5df0;
                goto loc_13a5e00;
            }
            auto call_35_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_80 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_35_1);
            loc_13a5df0:
            memcpy@plt(x24, x22, x23);
            loc_13a5e00:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            sub_14e4538(x21, &local_80, &local_b8, 1);
            local_8 = (int64_t)(((int32_t)x27));
            local_c = (int64_t)(((int32_t)x26));
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            local_18 = (int64_t)((&local_68 | 1));
            local_20 = (int64_t)((&local_38 | 4));
            x21 = (int64_t)("{");
            x23 = (int64_t)("{");
            x24 = (int64_t)((&local_68 | 4));
            x25 = (int64_t)("{");
            x26 = (int64_t)("{");
            x28 = (int64_t)("{");
            loc_13a5ea0:
            auto call_45_1 = sub_153fcfc(&local_b8);
            if (((call_45_1) & 1) == 0) {
                sub_153f724(&local_b8, /* sret_x8= */ &local_80);
                sub_14cfa34(&local_80, /* sret_x8= */ &local_50);
                sub_14a3054(&local_50, /* sret_x8= */ &local_68);
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                x8 = (int64_t)((((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70) << 2));
                x27 = (int64_t)(((((local_68) & 1) == 0) ? x24 : local_78));
                if (x8 >= 44) {
                    x0 = (int64_t)(x27);
                    x20 = (int64_t)((x27 + x8));
                    loc_13a5f0c: // loop header
                    if ((((uint64_t)(x8) >> 2) - 10) != 0) {
                        auto call_51_1 = wmemchr@plt(x0, 123);
                        x22 = (int64_t)(call_51_1);
                        if (x22 != 0) {
                            auto call_52_1 = wmemcmp@plt(x22, x28, 11);
                            if (((int32_t)(call_52_1)) != 0) {
                                x0 = (int64_t)((x22 + 4));
                                x8 = (int64_t)((x20 - (x22 + 4)));
                                if ((x20 - x0) >= 44) goto loc_13a5f0c;
                                goto loc_13a6030;
                            }
                            if (x22 != x20) {
                                x8 = (int64_t)((x22 - x27));
                                if (x8 != -4) {
                                    local_50 = 0;
                                    local_58 = 0;
                                    local_60 = 0;
                                    auto v57_1 = (((uint64_t)(((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70)) < (uint64_t)(((int64_t)(x8) >> 2))) ? ((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70) : ((int64_t)(x8) >> 2));
                                    sub_5b5b84(&local_50, ((((local_68) & 1) == 0) ? x24 : local_78), v57_1);
                                    local_38 = 0;
                                    local_40 = 0;
                                    auto v57_3 = (((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70) - (((int64_t)(x8) >> 2) + 11));
                                    local_48 = 0;
                                    x8 = (int64_t)((((int64_t)(x8) >> 2) + 11));
                                    x9 = (int64_t)(local_68);
                                    if ((uint64_t)((((((x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : local_70) - x8)) < (uint64_t)(0)) goto loc_13a698c;
                                    sub_5b5b84(&local_38, ((((((int32_t)x9) & 1) == 0) ? x24 : local_78) + (x8 << 2)));
                                    auto call_58_2 = sub_5b7308(&local_50, ((((local_38) & 1) == 0) ? local_20 : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
                                    *(int64_t*)((char*)(&local_b8) + 0x37) = *(int64_t*)((char*)(call_58_2) + 0x8);
                                    local_e8 = (int64_t)(*(int64_t*)((char*)(call_58_2) + 0x1));
                                    *(int64_t*)(call_58_2) = 0;
                                    *(int64_t*)((char*)(call_58_2) + 0x8) = 0;
                                    *(int64_t*)((char*)(call_58_2) + 0x10) = 0;
                                    x22 = (int64_t)(*(uint8_t*)(call_58_2));
                                    if (((local_68) & 1) != 0) goto loc_13a65a4;
                                    local_6c = 0;
                                    local_68 = 0;
                                    goto loc_13a65b0;
                                }
                            }
                        }
                    }
                }
                loc_13a6030:
                x8 = (int64_t)((((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70) << 2));
                x27 = (int64_t)(((((local_68) & 1) == 0) ? x24 : local_78));
                if (x8 >= 32) {
                    x0 = (int64_t)(x27);
                    x20 = (int64_t)((x27 + x8));
                    loc_13a605c: // loop header
                    if ((((uint64_t)(x8) >> 2) - 7) != 0) {
                        auto call_63_1 = wmemchr@plt(x0, 123);
                        x22 = (int64_t)(call_63_1);
                        if (x22 != 0) {
                            auto call_64_1 = wmemcmp@plt(x22, x26, 8);
                            if (((int32_t)(call_64_1)) != 0) {
                                x0 = (int64_t)((x22 + 4));
                                x8 = (int64_t)((x20 - (x22 + 4)));
                                if ((x20 - x0) >= 32) goto loc_13a605c;
                                goto loc_13a6180;
                            }
                            if (x22 != x20) {
                                x8 = (int64_t)((x22 - x27));
                                if (x8 != -4) {
                                    local_50 = 0;
                                    local_58 = 0;
                                    local_60 = 0;
                                    auto v69_1 = (((uint64_t)(((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70)) < (uint64_t)(((int64_t)(x8) >> 2))) ? ((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70) : ((int64_t)(x8) >> 2));
                                    sub_5b5b84(&local_50, ((((local_68) & 1) == 0) ? x24 : local_78), v69_1);
                                    local_38 = 0;
                                    local_40 = 0;
                                    auto v69_3 = (((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70) - (((int64_t)(x8) >> 2) + 8));
                                    local_48 = 0;
                                    x8 = (int64_t)((((int64_t)(x8) >> 2) + 8));
                                    x9 = (int64_t)(local_68);
                                    if ((uint64_t)((((((x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : local_70) - x8)) < (uint64_t)(0)) goto loc_13a699c;
                                    sub_5b5b84(&local_38, ((((((int32_t)x9) & 1) == 0) ? x24 : local_78) + (x8 << 2)));
                                    auto call_70_2 = sub_5b7308(&local_50, ((((local_38) & 1) == 0) ? local_20 : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
                                    *(int64_t*)((char*)(&local_b8) + 0x37) = *(int64_t*)((char*)(call_70_2) + 0x8);
                                    local_e8 = (int64_t)(*(int64_t*)((char*)(call_70_2) + 0x1));
                                    *(int64_t*)(call_70_2) = 0;
                                    *(int64_t*)((char*)(call_70_2) + 0x8) = 0;
                                    *(int64_t*)((char*)(call_70_2) + 0x10) = 0;
                                    x22 = (int64_t)(*(uint8_t*)(call_70_2));
                                    if (((local_68) & 1) != 0) goto loc_13a6614;
                                    local_6c = 0;
                                    local_68 = 0;
                                    goto loc_13a6620;
                                }
                            }
                        }
                    }
                }
                loc_13a6180:
                x8 = (int64_t)((((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70) << 2));
                x27 = (int64_t)(((((local_68) & 1) == 0) ? x24 : local_78));
                if (x8 >= 28) {
                    x0 = (int64_t)(x27);
                    x20 = (int64_t)((x27 + x8));
                    loc_13a61ac: // loop header
                    if ((((uint64_t)(x8) >> 2) - 6) != 0) {
                        auto call_75_1 = wmemchr@plt(x0, 123);
                        x22 = (int64_t)(call_75_1);
                        if (x22 != 0) {
                            auto call_76_1 = wmemcmp@plt(x22, x25, 7);
                            if (((int32_t)(call_76_1)) != 0) {
                                x0 = (int64_t)((x22 + 4));
                                x8 = (int64_t)((x20 - (x22 + 4)));
                                if ((x20 - x0) >= 28) goto loc_13a61ac;
                                goto loc_13a62d0;
                            }
                            if (x22 != x20) {
                                x8 = (int64_t)((x22 - x27));
                                if (x8 != -4) {
                                    local_50 = 0;
                                    local_58 = 0;
                                    local_60 = 0;
                                    auto v81_1 = (((uint64_t)(((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70)) < (uint64_t)(((int64_t)(x8) >> 2))) ? ((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70) : ((int64_t)(x8) >> 2));
                                    sub_5b5b84(&local_50, ((((local_68) & 1) == 0) ? x24 : local_78), v81_1);
                                    local_38 = 0;
                                    local_40 = 0;
                                    auto v81_3 = (((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70) - (((int64_t)(x8) >> 2) + 7));
                                    local_48 = 0;
                                    x8 = (int64_t)((((int64_t)(x8) >> 2) + 7));
                                    x9 = (int64_t)(local_68);
                                    if ((uint64_t)((((((x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : local_70) - x8)) < (uint64_t)(0)) goto loc_13a697c;
                                    sub_5b5b84(&local_38, ((((((int32_t)x9) & 1) == 0) ? x24 : local_78) + (x8 << 2)));
                                    auto call_82_2 = sub_5b7308(&local_50, ((((local_38) & 1) == 0) ? local_20 : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
                                    *(int64_t*)((char*)(&local_b8) + 0x37) = *(int64_t*)((char*)(call_82_2) + 0x8);
                                    local_e8 = (int64_t)(*(int64_t*)((char*)(call_82_2) + 0x1));
                                    *(int64_t*)(call_82_2) = 0;
                                    *(int64_t*)((char*)(call_82_2) + 0x8) = 0;
                                    *(int64_t*)((char*)(call_82_2) + 0x10) = 0;
                                    x22 = (int64_t)(*(uint8_t*)(call_82_2));
                                    if (((local_68) & 1) != 0) goto loc_13a66c4;
                                    local_6c = 0;
                                    local_68 = 0;
                                    goto loc_13a66d0;
                                }
                            }
                        }
                    }
                }
                loc_13a62d0:
                x8 = (int64_t)((((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70) << 2));
                x27 = (int64_t)(((((local_68) & 1) == 0) ? x24 : local_78));
                if (x8 >= 40) {
                    x0 = (int64_t)(x27);
                    x20 = (int64_t)((x27 + x8));
                    loc_13a62fc: // loop header
                    if ((((uint64_t)(x8) >> 2) - 9) != 0) {
                        auto call_87_1 = wmemchr@plt(x0, 123);
                        x22 = (int64_t)(call_87_1);
                        if (x22 != 0) {
                            auto call_88_1 = wmemcmp@plt(x22, x23, 10);
                            if (((int32_t)(call_88_1)) != 0) {
                                x0 = (int64_t)((x22 + 4));
                                x8 = (int64_t)((x20 - (x22 + 4)));
                                if ((x20 - x0) >= 40) goto loc_13a62fc;
                                goto loc_13a6420;
                            }
                            if (x22 != x20) {
                                x8 = (int64_t)((x22 - x27));
                                if (x8 != -4) {
                                    local_50 = 0;
                                    local_58 = 0;
                                    local_60 = 0;
                                    auto v93_1 = (((uint64_t)(((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70)) < (uint64_t)(((int64_t)(x8) >> 2))) ? ((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70) : ((int64_t)(x8) >> 2));
                                    sub_5b5b84(&local_50, ((((local_68) & 1) == 0) ? x24 : local_78), v93_1);
                                    local_38 = 0;
                                    local_40 = 0;
                                    auto v93_3 = (((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70) - (((int64_t)(x8) >> 2) + 10));
                                    local_48 = 0;
                                    x8 = (int64_t)((((int64_t)(x8) >> 2) + 10));
                                    x9 = (int64_t)(local_68);
                                    if ((uint64_t)((((((x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : local_70) - x8)) < (uint64_t)(0)) goto loc_13a6984;
                                    sub_5b5b84(&local_38, ((((((int32_t)x9) & 1) == 0) ? x24 : local_78) + (x8 << 2)));
                                    auto call_94_2 = sub_5b7308(&local_50, ((((local_38) & 1) == 0) ? local_20 : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
                                    *(int64_t*)((char*)(&local_b8) + 0x37) = *(int64_t*)((char*)(call_94_2) + 0x8);
                                    local_e8 = (int64_t)(*(int64_t*)((char*)(call_94_2) + 0x1));
                                    *(int64_t*)(call_94_2) = 0;
                                    *(int64_t*)((char*)(call_94_2) + 0x8) = 0;
                                    *(int64_t*)((char*)(call_94_2) + 0x10) = 0;
                                    x22 = (int64_t)(*(uint8_t*)(call_94_2));
                                    if (((local_68) & 1) != 0) goto loc_13a6734;
                                    local_6c = 0;
                                    local_68 = 0;
                                    goto loc_13a6740;
                                }
                            }
                        }
                    }
                }
                loc_13a6420:
                x8 = (int64_t)((((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70) << 2));
                x27 = (int64_t)(((((local_68) & 1) == 0) ? x24 : local_78));
                if (x8 >= 40) {
                    x0 = (int64_t)(x27);
                    x20 = (int64_t)((x27 + x8));
                    loc_13a644c: // loop header
                    if ((((uint64_t)(x8) >> 2) - 9) != 0) {
                        auto call_99_1 = wmemchr@plt(x0, 123);
                        x22 = (int64_t)(call_99_1);
                        if (x22 != 0) {
                            auto call_100_1 = wmemcmp@plt(x22, x21, 10);
                            if (((int32_t)(call_100_1)) != 0) {
                                x0 = (int64_t)((x22 + 4));
                                x8 = (int64_t)((x20 - (x22 + 4)));
                                if ((x20 - x0) >= 40) goto loc_13a644c;
                                goto loc_13a6570;
                            }
                            if (x22 != x20) {
                                x8 = (int64_t)((x22 - x27));
                                if (x8 != -4) {
                                    local_50 = 0;
                                    local_58 = 0;
                                    local_60 = 0;
                                    auto v105_1 = (((uint64_t)(((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70)) < (uint64_t)(((int64_t)(x8) >> 2))) ? ((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70) : ((int64_t)(x8) >> 2));
                                    sub_5b5b84(&local_50, ((((local_68) & 1) == 0) ? x24 : local_78), v105_1);
                                    local_38 = 0;
                                    local_40 = 0;
                                    auto v105_3 = (((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70) - (((int64_t)(x8) >> 2) + 10));
                                    local_48 = 0;
                                    x8 = (int64_t)((((int64_t)(x8) >> 2) + 10));
                                    x9 = (int64_t)(local_68);
                                    if ((uint64_t)((((((x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : local_70) - x8)) < (uint64_t)(0)) goto loc_13a6994;
                                    sub_5b5b84(&local_38, ((((((int32_t)x9) & 1) == 0) ? x24 : local_78) + (x8 << 2)));
                                    auto call_106_2 = sub_5b7308(&local_50, ((((local_38) & 1) == 0) ? local_20 : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
                                    *(int64_t*)((char*)(&local_b8) + 0x37) = *(int64_t*)((char*)(call_106_2) + 0x8);
                                    local_e8 = (int64_t)(*(int64_t*)((char*)(call_106_2) + 0x1));
                                    *(int64_t*)(call_106_2) = 0;
                                    *(int64_t*)((char*)(call_106_2) + 0x8) = 0;
                                    *(int64_t*)((char*)(call_106_2) + 0x10) = 0;
                                    x22 = (int64_t)(*(uint8_t*)(call_106_2));
                                    if (((local_68) & 1) != 0) goto loc_13a67e4;
                                    local_6c = 0;
                                    local_68 = 0;
                                    goto loc_13a67f0;
                                }
                            }
                        }
                    }
                }
                loc_13a6570:
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                if ((uint64_t)(((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70)) <= (uint64_t)(1)) {
                    sub_13a70d4();
                    goto loc_13a5e88;
                }
                sub_13a71a8(x0, &local_68);
                goto loc_13a5e88;
            }
            sub_13a733c(*(int64_t*)((char*)(arg0) + 0xc0));
            sub_13a7404(*(int64_t*)((char*)(arg0) + 0xc0));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc0)))->vfunc_52(local_c, 0, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(local_8))), *(int32_t*)((char*)(arg0) + 0x50));
            sub_13a7534(arg0, 10);
            qsort@plt(*(int64_t*)((char*)(arg0) + 0xc8), ((int64_t)((*(int64_t*)((char*)(arg0) + 0xd0) - *(int64_t*)((char*)(arg0) + 0xc8))) >> 3), 8, g_data_0x13a7f3c);
            *(int32_t*)((char*)(arg0) + 0xe0) = 0;
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0xe4) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
            auto call_146_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_b8);
            x0 = (int64_t)(call_146_1);
            return x0;
        }
        throw_length_error_0x5ac64c(&local_80);
        do {
            operator_delete@plt(local_90);
            goto loc_13a5ea0;
            loc_13a5e7c: // loop header
            sub_6b27dc((x22 + 200), &local_50);
            loc_13a5e88: // loop header
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
        } while (((local_80) & 1) != 0);
        goto loc_13a5ea0;
        loc_13a65a4:
        *(int32_t*)(local_78) = 0;
        local_70 = 0;
        loc_13a65b0:
        sub_5b5f6c(&local_68, 0);
        *(int64_t*)((char*)(&local_b8) + 0x37) = 0;
        local_68 = (int64_t)(((int32_t)x22));
        local_e8 = 0;
        *(int64_t*)((char*)(local_18) + 0x7) = *(int64_t*)((char*)(&local_b8) + 0x37);
        *(int64_t*)(local_18) = local_e8;
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sub_13a6bf4(*(int64_t*)((char*)(arg0) + 0xc0), &local_68);
        goto loc_13a5e88;
        loc_13a6614:
        *(int32_t*)(local_78) = 0;
        local_70 = 0;
        loc_13a6620:
        sub_5b5f6c(&local_68, 0);
        *(int64_t*)((char*)(&local_b8) + 0x37) = 0;
        local_68 = (int64_t)(((int32_t)x22));
        local_e8 = 0;
        *(int64_t*)((char*)(local_18) + 0x7) = *(int64_t*)((char*)(&local_b8) + 0x37);
        *(int64_t*)(local_18) = local_e8;
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_122_1 = sub_78dc64(*(int64_t*)(0x25759b0));
        auto call_122_2 = sub_13a9940(*(int64_t*)((char*)(arg0) + 0xc0), &local_68, call_122_1, g_data_0x2592f80, 0);
        local_50 = (int64_t)(call_122_2);
        x0 = (int64_t)(call_122_2);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0xd0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x8 == *(int64_t*)((char*)(x22) + 0xd8)) {
            sub_6b27dc((x22 + 200), &local_50);
            goto loc_13a5e88;
        }
        loc_13a6884:
        *(int64_t*)(x8) = x0;
        *(int64_t*)((char*)(x22) + 0xd0) = (*(int64_t*)((char*)(x22) + 0xd0) + 8);
        goto loc_13a5e88;
        loc_13a66c4:
        *(int32_t*)(local_78) = 0;
        local_70 = 0;
        loc_13a66d0:
        sub_5b5f6c(&local_68, 0);
        *(int64_t*)((char*)(&local_b8) + 0x37) = 0;
        local_68 = (int64_t)(((int32_t)x22));
        local_e8 = 0;
        *(int64_t*)((char*)(local_18) + 0x7) = *(int64_t*)((char*)(&local_b8) + 0x37);
        *(int64_t*)(local_18) = local_e8;
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sub_13a6e60(*(int64_t*)((char*)(arg0) + 0xc0), &local_68);
        goto loc_13a5e88;
        loc_13a6734:
        *(int32_t*)(local_78) = 0;
        local_70 = 0;
        loc_13a6740:
        sub_5b5f6c(&local_68, 0);
        *(int64_t*)((char*)(&local_b8) + 0x37) = 0;
        local_68 = (int64_t)(((int32_t)x22));
        local_e8 = 0;
        *(int64_t*)((char*)(local_18) + 0x7) = *(int64_t*)((char*)(&local_b8) + 0x37);
        *(int64_t*)(local_18) = local_e8;
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_135_1 = sub_78dc64(*(int64_t*)(0x2575a70));
        auto call_135_2 = sub_13a9940(*(int64_t*)((char*)(arg0) + 0xc0), &local_68, call_135_1, g_data_0x2592fb0, 0);
        local_50 = (int64_t)(call_135_2);
        x0 = (int64_t)(call_135_2);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0xd0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x8 == *(int64_t*)((char*)(x22) + 0xd8)) {
            sub_6b27dc((x22 + 200), &local_50);
            goto loc_13a5e88;
        }
        goto loc_13a6884;
        loc_13a67e4:
        *(int32_t*)(local_78) = 0;
        local_70 = 0;
        loc_13a67f0:
        sub_5b5f6c(&local_68, 0);
        *(int64_t*)((char*)(&local_b8) + 0x37) = 0;
        local_68 = (int64_t)(((int32_t)x22));
        local_e8 = 0;
        *(int64_t*)((char*)(local_18) + 0x7) = *(int64_t*)((char*)(&local_b8) + 0x37);
        *(int64_t*)(local_18) = local_e8;
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_142_1 = sub_78dc64(*(int64_t*)(0x2575a70));
        auto call_142_2 = sub_13a9940(*(int64_t*)((char*)(arg0) + 0xc0), &local_68, call_142_1, g_data_0x2592fc0, 1);
        local_50 = (int64_t)(call_142_2);
        x0 = (int64_t)(call_142_2);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0xd0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x8 == *(int64_t*)((char*)(x22) + 0xd8)) goto loc_13a5e7c;
        goto loc_13a6884;
        loc_13a697c:
        throw_length_error_0x6aab58(&local_38);
        loc_13a6984:
        throw_length_error_0x6aab58(&local_38);
        loc_13a698c:
        throw_length_error_0x6aab58(&local_38);
        loc_13a6994:
        throw_length_error_0x6aab58(&local_38);
        loc_13a699c:
        throw_length_error_0x6aab58(&local_38);
        // 0x13a584c..0x13a6bf4: 1258 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 231 basic blocks (40 unwind)
    }

    // helper @ 0x13a6bf4 (444 bytes, 111 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a6bf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        float s1 = 0.0f;
        auto call_0_1 = operator_new@plt(232);
        auto call_0_2 = sub_5e7aa4(g_data_0x2592ef8);
        sub_c2ed78(call_0_1, call_0_2);
        auto call_0_4 = sub_6d0e88(*(int64_t*)(0x25a4618), 10.0f);
        s1 = (float)(simd_scvtf(*(float*)((char*)(call_0_1) + 0x50))); // 0x13a6c60
        *(int32_t*)((char*)(call_0_1) + 0x50) = ((int32_t)(((int32_t)((call_0_4 + s1)))));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        x21 = (int64_t)(call_0_1);
        x23 = 0x25a4618;
        if (x8 != *(int64_t*)((char*)(arg0) + 0xd8)) {
            *(int64_t*)(x8) = x21;
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 8);
        } else {
            sub_6b27dc((arg0 + 200), sp);
        }
        auto call_3_1 = operator_new@plt(232);
        auto call_3_2 = sub_5e7aa4(g_data_0x2592f20);
        sub_c2ed78(call_3_1, call_3_2);
        auto call_3_4 = sub_6d0e88(*(int64_t*)(x23), 10.0f);
        s1 = (float)(simd_scvtf(*(float*)((char*)(call_3_1) + 0x50))); // 0x13a6cd4
        *(int32_t*)((char*)(call_3_1) + 0x50) = ((int32_t)(((int32_t)((call_3_4 + s1)))));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        x21 = (int64_t)(call_3_1);
        if (x8 != *(int64_t*)((char*)(arg0) + 0xd8)) {
            *(int64_t*)(x8) = x21;
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 8);
        } else {
            sub_6b27dc((arg0 + 200), sp);
        }
        auto call_6_1 = sub_78dc64(*(int64_t*)(0x25759b0));
        auto call_6_2 = sub_13a9940(arg0, arg1, call_6_1, g_data_0x2592f70, 0);
        x0 = (int64_t)(call_6_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x8 != *(int64_t*)((char*)(arg0) + 0xd8)) {
            *(int64_t*)(x8) = x0;
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 8);
        } else {
            auto call_8_1 = sub_6b27dc((arg0 + 200), sp);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x13a6bf4..0x13a6db0: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x13a6e60 (276 bytes, 69 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a6e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s8 = 0.0f;
        auto call_0_1 = sub_78dc64(*(int64_t*)(0x25759f8));
        auto call_0_2 = sub_13a9940(arg0, arg1, call_0_1, g_data_0x2592f90, 0);
        s8 = (float)(simd_scvtf(*(float*)((char*)(call_0_2) + 0x50))); // 0x13a6ee4
        auto call_0_3 = sub_6d0e88(*(int64_t*)(0x25a4618), 5.0f);
        auto vcall_0_4 = call_0_2->vfunc_52(((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x44))), ((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x48))), ((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x4c))), ((int32_t)((call_0_3 + s8))), (call_0_3 + s8));
        x0 = (int64_t)(vcall_0_4);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        x20 = (int64_t)(call_0_2);
        if (x8 != *(int64_t*)((char*)(arg0) + 0xd8)) {
            *(int64_t*)(x8) = x20;
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 8);
        } else {
            auto call_2_1 = sub_6b27dc((arg0 + 200), sp);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x13a6e60..0x13a6f74: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x13a70d4 (212 bytes, 53 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a70d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        auto call_0_1 = operator_new@plt(184);
        sub_14cbe14();
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 30);
        auto vcall_0_4 = call_0_1->vfunc_52(0, 0, 10, ((int32_t)(call_0_3)));
        x0 = (int64_t)(vcall_0_4);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        x20 = (int64_t)(call_0_1);
        if (x8 != *(int64_t*)((char*)(arg0) + 0xd8)) {
            *(int64_t*)(x8) = x20;
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 8);
        } else {
            auto call_2_1 = sub_6b27dc((arg0 + 200), sp);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x13a70d4..0x13a71a8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x13a71a8 (404 bytes, 101 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a71a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x1) + 0x10), *(int64_t*)((char*)(x1) + 0x8));
        }
        x8 = (int64_t)(local_0);
        x10 = (int64_t)(local_8);
        x14 = (int64_t)((((local_0) & 1) == 0));
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x10) != 0) {
            x9 = 0;
            x11 = (int64_t)((sp | 4));
            x12 = 160;
            x13 = 0;
            do {
                int64_t prev_x14_5 = x14;
                x14 = (int64_t)((((((int32_t)x14) & 1) != 0) ? x11 : local_10));
                x15 = (int64_t)(*(int32_t*)((char*)((((((int32_t)prev_x14_5) & 1) != 0) ? x11 : local_10)) + (x9 << 2)));
                if (((int32_t)(*(int32_t*)((char*)(x14) + (x9 << 2)))) == 44) {
                    x13 = 1;
                } else {
                    if ((((int32_t)((((int32_t)x13) | ((int32_t)((((int32_t)x15) != 32)))))) & 1) == 0) {
                        *(int32_t*)((char*)(x14) + (x9 << 2)) = ((int32_t)x12);
                        x8 = (int64_t)(local_0);
                        x10 = (int64_t)(local_8);
                    }
                    x13 = 0;
                }
                x9 = (int64_t)((x9 + 1));
                x14 = (int64_t)(((((int32_t)x8) & 1) == 0));
            } while ((uint64_t)((x14 ? ((uint64_t)((((int32_t)x8) & 254)) >> 1) : x10)) > (uint64_t)(x9));
        }
        auto call_11_1 = sub_78dc64(*(int64_t*)(0x2575a70));
        auto call_11_2 = sub_13a9940(arg0, sp, call_11_1, g_data_0x2592fa0, 0);
        local_20 = (int64_t)(call_11_2);
        x0 = (int64_t)(call_11_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x8 != *(int64_t*)((char*)(arg0) + 0xd8)) {
            *(int64_t*)(x8) = x0;
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 8);
            if (((local_0) & 1) != 0) goto loc_13a72f4;
            goto loc_13a72fc;
        }
        auto call_14_1 = sub_6b27dc((arg0 + 200), &local_20);
        x0 = (int64_t)(call_14_1);
        if (((local_0) & 1) != 0) {
            loc_13a72f4:
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        loc_13a72fc:
        return x0;
        // 0x13a71a8..0x13a733c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x13a733c (200 bytes, 50 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a733c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        sub_13a9bc8(arg0);
        sub_13a9bc8(arg0);
        auto call_0_3 = operator_new@plt(232);
        auto call_0_4 = sub_5e7aa4(g_data_0x2592f48);
        sub_c2ed78(call_0_3, call_0_4);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        x20 = (int64_t)(call_0_3);
        if (x8 != *(int64_t*)((char*)(arg0) + 0xd8)) {
            *(int64_t*)(x8) = x20;
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 8);
        } else {
            sub_6b27dc((arg0 + 200), sp);
        }
        auto call_3_1 = sub_13a70d4(arg0);
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0x13a733c..0x13a7404: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x13a7404 (304 bytes, 76 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a7404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0xd0) == *(int64_t*)((char*)(x0) + 0xc8)) {
            return x0;
        }
        auto call_2_1 = sub_1693178(*(int64_t*)((char*)(arg0) + 0xc0));
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x50))); // 0x13a745c
        s1 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xc8))) + 0x50))); // 0x13a746c
        x0 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xc8)));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        x20 = (int64_t)(call_2_1);
        x21 = (int64_t)(((int32_t)((((s0 * 0.618034f) - s1) * 0.5f))));
        if (*(int64_t*)((char*)(arg0) + 0xd0) != x8) {
            x22 = 0;
            loc_13a7498:
            auto v5_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x22 << 3))) + 0x4c))));
            x0->vfunc_52(((int32_t)(((int32_t)(((((int32_t)(v5_1)) >= 0) ? ((int32_t)(v5_1)) : (((int32_t)(v5_1)) + 1))))) >> 1), ((int32_t)x21), *(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x22 << 3))) + 0x4c), *(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x22 << 3))) + 0x50));
            x20->vfunc_11(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc8)) + (x22 << 3)));
            auto v5_4 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc8)) + (x22 << 3))) + 0x50))) + ((int32_t)x21));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
            x9 = (int64_t)((x22 + 1));
            x21 = (int64_t)(v5_4);
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xd0) - x8)) >> 3)) > (uint64_t)(x9)) goto loc_13a748c;
        }
        return x20->vfunc_52(0, 0, *(int32_t*)((char*)(arg0) + 0x4c), ((int32_t)x21));
        loc_13a748c: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)((x8 + (x22 << 3))) + 0x8));
        x22 = (int64_t)(x9);
        goto loc_13a7498;
        // 0x13a7404..0x13a7534: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x13a7534 (2568 bytes, 642 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a7534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d8 = 0.0, d11 = 0.0, d14 = 0.0;
        int64_t local_14 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a4 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0;
        sub_1692f08(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0xc0), /* sret_x8= */ &local_a0);
        auto v0_2 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) + 1));
        *(__int128*)(&local_a0) = *(__int128*)(&g_data_0x1b9ed10) /* rodata 0x1b9ed10: i32x4={0, 0, 1, 0} */;
        auto call_0_3 = sub_14ceebc();
        auto call_0_4 = sub_5ccfd0(&local_a0, call_0_3, &local_a0);
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4c));
        x22 = (int64_t)(v0_2);
        s8 = (float)(*(float*)((char*)(arg0) + 0x50));
        s9 = (float)(*(float*)(&local_a4));
        if (((int32_t)(x20)) >= 1) {
            local_18 = (int64_t)((arg0 + 200));
            s0 = (float)(simd_scvtf(s8)); // 0x13a7600
            *(__int128*)(&local_50) = *(__int128*)(&g_data_0x1bcf8a0) /* rodata 0x1bcf8a0: i32x4={0, 0, 9, 0} */;
            *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
            float fv1_1 = (((((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)x22)) >> 1)))))) * 0.618034f) * 0.618034f) + ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)x22)) >> 1)))))));
            *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
            local_8 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
            *(float*)(&local_14) = ((-s9) - (s0 * 1.618034f));
            int64_t prev_x21_1 = x21;
            x21 = 0xd20d20d20d20d21;
            x25 = 0;
            x26 = 624;
            x27 = (int64_t)((x0 == 0));
            s8 = (float)((-s9));
            s9 = (float)((((float)((int32_t)prev_x21_1)) - fv1_1));
            s10 = (float)(0.0f);
            s11 = (float)((s0 * 1.618034f));
            s12 = (float)(2.3283064e-10f);
            s13 = (float)((((float)((int32_t)x20)) + -1.0f));
            s15 = (float)(fv1_1);
            do {
                nzcv = arm64_fcmp_nzcv((((float)((int32_t)x25)) / s13), 0.0f); // 0x13a7690
                s0 = (float)((((float)((int32_t)x25)) / s13));
                d14 = (double)(d11);
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x13a76a0
                    d14 = (double)(d8);
                    if (s0 < 1.0f) {
                        auto call_4_1 = sub_7ca638(1);
                        s14 = (float)((s11 + (*(float*)(&local_14) * call_4_1)));
                    }
                }
                *(__int128*)(&local_a0) = *(__int128*)(&local_50);
                auto call_5_1 = sub_14ceebc();
                auto call_5_2 = sub_5ccfd0(&local_a0, call_5_1, &local_a0);
                auto call_5_3 = sub_14ceebc();
                auto v5_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_3) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                auto v5_5 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_3) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                auto v5_6 = *(int64_t*)((char*)(call_5_3) + (((*(int64_t*)((char*)(call_5_3) + 0x1380) + 1) - (((uint64_t)(v5_4) >> 1) * x26)) << 3));
                auto v5_7 = *(int64_t*)((char*)(call_5_3) + (((*(int64_t*)((char*)(call_5_3) + 0x1380) + 397) - (((uint64_t)(v5_5) >> 1) * x26)) << 3));
                auto v5_8 = ((v5_6 & 0x7ffffffe) | (*(int64_t*)((char*)(call_5_3) + (*(int64_t*)((char*)(call_5_3) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_5_3) + (*(int64_t*)((char*)(call_5_3) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v5_6)) & 1)))) & 0x9908b0df) ^ v5_7) ^ ((uint64_t)(v5_8) >> 1));
                *(int64_t*)((char*)(call_5_3) + 0x1380) = ((*(int64_t*)((char*)(call_5_3) + 0x1380) + 1) - (((uint64_t)(v5_4) >> 1) * x26));
                auto v5_9 = (((uint64_t)(*(int64_t*)((char*)(call_5_3) + (*(int64_t*)((char*)(call_5_3) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v5_10 = (0x9d2c5680 & ((v5_9 ^ *(int64_t*)((char*)(call_5_3) + (*(int64_t*)((char*)(call_5_3) + 0x1380) << 3))) << 7));
                auto v5_11 = (0xefc60000 & ((v5_10 ^ (v5_9 ^ *(int64_t*)((char*)(call_5_3) + (*(int64_t*)((char*)(call_5_3) + 0x1380) << 3)))) << 15));
                auto v5_12 = (v5_11 ^ (v5_10 ^ (v5_9 ^ *(int64_t*)((char*)(call_5_3) + (*(int64_t*)((char*)(call_5_3) + 0x1380) << 3)))));
                auto call_5_13 = sub_14ceebc((s15 + (s9 * ((((float)((uint64_t)((v5_12 ^ ((uint64_t)(v5_12) >> 18))))) * s12) + s10))));
                auto v5_14 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_13) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                auto v5_15 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_13) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                auto v5_16 = *(int64_t*)((char*)(call_5_13) + (((*(int64_t*)((char*)(call_5_13) + 0x1380) + 1) - (((uint64_t)(v5_14) >> 1) * x26)) << 3));
                auto v5_17 = *(int64_t*)((char*)(call_5_13) + (((*(int64_t*)((char*)(call_5_13) + 0x1380) + 397) - (((uint64_t)(v5_15) >> 1) * x26)) << 3));
                auto v5_18 = ((v5_16 & 0x7ffffffe) | (*(int64_t*)((char*)(call_5_13) + (*(int64_t*)((char*)(call_5_13) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_5_13) + (*(int64_t*)((char*)(call_5_13) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v5_16)) & 1)))) & 0x9908b0df) ^ v5_17) ^ ((uint64_t)(v5_18) >> 1));
                *(int64_t*)((char*)(call_5_13) + 0x1380) = ((*(int64_t*)((char*)(call_5_13) + 0x1380) + 1) - (((uint64_t)(v5_14) >> 1) * x26));
                auto v5_19 = (((uint64_t)(*(int64_t*)((char*)(call_5_13) + (*(int64_t*)((char*)(call_5_13) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v5_20 = (0x9d2c5680 & ((v5_19 ^ *(int64_t*)((char*)(call_5_13) + (*(int64_t*)((char*)(call_5_13) + 0x1380) << 3))) << 7));
                auto v5_21 = (0xefc60000 & ((v5_20 ^ (v5_19 ^ *(int64_t*)((char*)(call_5_13) + (*(int64_t*)((char*)(call_5_13) + 0x1380) << 3)))) << 15));
                auto v5_22 = (v5_21 ^ (v5_20 ^ (v5_19 ^ *(int64_t*)((char*)(call_5_13) + (*(int64_t*)((char*)(call_5_13) + 0x1380) << 3)))));
                nzcv = arm64_fcmp_nzcv(((((float)((uint64_t)((v5_22 ^ ((uint64_t)(v5_22) >> 18))))) * s12) + s10), 0.5f); // 0x13a7844
                x27 = (int64_t)((((int32_t)x27) ^ ((int32_t)(((uint64_t)(call_5_2) > (uint64_t)(1))))));
                x28 = (int64_t)(((int32_t)((s15 + (s9 * ((((float)((uint64_t)((v5_12 ^ ((uint64_t)(v5_12) >> 18))))) * s12) + s10))))));
                if (((((float)((uint64_t)((v5_22 ^ ((uint64_t)(v5_22) >> 18))))) * s12) + s10) < 0.5f) {
                    x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                    if (x22 == 0) {
                        auto call_7_1 = operator_new@plt(64);
                        *(int64_t*)(&g_data_0x256a018) = call_7_1;
                        *(int64_t*)((char*)(call_7_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
                        *(int64_t*)(call_7_1) = local_8;
                        *(int64_t*)((call_7_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(call_7_1) + 0x8) = (call_7_1 + 0x10);
                        *(int64_t*)((char*)(call_7_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_7_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_7_1) + 0x38) = 0;
                        *(int32_t*)((char*)(call_7_1) + 0x3c) = -1;
                        x22 = (int64_t)(call_7_1);
                    }
                    auto v8_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(g_data_0x2593078) + 0x8) - *(int64_t*)(g_data_0x2593078))) >> 3))) * 0xaaaaaaab);
                    local_a0 = 0;
                    local_a8 = (int64_t)((((int32_t)(v8_1)) - 1));
                    auto call_8_2 = sub_14ceebc();
                    auto call_8_3 = sub_5ccfd0(&local_a0, call_8_2, &local_a0);
                    auto call_8_4 = sub_5badac((x22 + 8), (*(int64_t*)(g_data_0x2593078) + (call_8_3 * 24)));
                    x23 = (int64_t)(call_8_4);
                    if ((x22 + 16) == x23) goto loc_13a7cb4;
                    RtWeakPtr_InitNull_0x14d90dc();
                    RtWeakPtr_CopyAssign_0x14d920c(&local_80, (x23 + 56));
                    goto loc_13a7cb8;
                }
                local_a0 = 0;
                local_a8 = 0;
                local_b0 = 0;
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                auto call_10_1 = operator_new@plt(48);
                local_90 = (int64_t)(call_10_1);
                *(uint8_t*)((char*)(call_10_1) + 0x20) = 0;
                *(__int128*)(call_10_1) = *(__int128*)("IMAGE_CREDITS_SPACE_DEBRIS_CLOCK");
                *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("IMAGE_CREDITS_SPACE_DEBRIS_CLOCK") + 0x10);
                *(__int128*)(&local_80) = *(__int128*)(&local_40);
                sub_5b102c(&local_a0, &local_80);
                if (((local_80) & 1) != 0) {
                    operator_delete@plt(local_90);
                }
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                auto call_12_1 = operator_new@plt(48);
                *(__int128*)(&local_80) = *(__int128*)(&local_60);
                local_90 = (int64_t)(call_12_1);
                *(uint16_t*)((char*)(call_12_1) + 0x20) = 12592;
                *(__int128*)(call_12_1) = *(__int128*)("IMAGE_CREDITS_SPACE_DEBRIS_HEAD_01");
                *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("IMAGE_CREDITS_SPACE_DEBRIS_HEAD_01") + 0x10);
                *(uint8_t*)((char*)(call_12_1) + 0x22) = 0;
                x8 = (int64_t)(local_a8);
                if ((uint64_t)(x8) < (uint64_t)(local_b0)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_90;
                    *(__int128*)(x8) = *(__int128*)(&local_80);
                    local_80 = 0;
                    local_88 = 0;
                    local_90 = 0;
                    local_a8 = (int64_t)((local_a8 + 24));
                } else {
                    sub_5b102c(&local_a0, &local_80);
                    if (((local_80) & 1) != 0) {
                        operator_delete@plt(local_90);
                    }
                }
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                auto call_16_1 = operator_new@plt(48);
                *(__int128*)(&local_80) = *(__int128*)(&local_60);
                local_90 = (int64_t)(call_16_1);
                *(uint16_t*)((char*)(call_16_1) + 0x20) = 12848;
                *(__int128*)(call_16_1) = *(__int128*)("IMAGE_CREDITS_SPACE_DEBRIS_HEAD_02");
                *(__int128*)((char*)(call_16_1) + 0x10) = *(__int128*)((char*)("IMAGE_CREDITS_SPACE_DEBRIS_HEAD_02") + 0x10);
                *(uint8_t*)((char*)(call_16_1) + 0x22) = 0;
                x8 = (int64_t)(local_a8);
                if ((uint64_t)(x8) < (uint64_t)(local_b0)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_90;
                    *(__int128*)(x8) = *(__int128*)(&local_80);
                    local_80 = 0;
                    local_88 = 0;
                    local_90 = 0;
                    local_a8 = (int64_t)((local_a8 + 24));
                } else {
                    sub_5b102c(&local_a0, &local_80);
                    if (((local_80) & 1) != 0) {
                        operator_delete@plt(local_90);
                    }
                }
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                auto call_20_1 = operator_new@plt(48);
                *(__int128*)(&local_80) = *(__int128*)(&local_20);
                local_90 = (int64_t)(call_20_1);
                *(int32_t*)((char*)(call_20_1) + 0x20) = 0x5353414c;
                *(__int128*)(call_20_1) = *(__int128*)("IMAGE_CREDITS_SPACE_DEBRIS_HOURGLASS");
                *(__int128*)((char*)(call_20_1) + 0x10) = *(__int128*)((char*)("IMAGE_CREDITS_SPACE_DEBRIS_HOURGLASS") + 0x10);
                *(uint8_t*)((char*)(call_20_1) + 0x24) = 0;
                x8 = (int64_t)(local_a8);
                if ((uint64_t)(x8) < (uint64_t)(local_b0)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_90;
                    *(__int128*)(x8) = *(__int128*)(&local_80);
                    local_80 = 0;
                    local_88 = 0;
                    local_90 = 0;
                    local_a8 = (int64_t)((local_a8 + 24));
                } else {
                    sub_5b102c(&local_a0, &local_80);
                    if (((local_80) & 1) != 0) {
                        operator_delete@plt(local_90);
                    }
                }
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                auto call_24_1 = operator_new@plt(48);
                *(__int128*)(&local_80) = *(__int128*)(&local_60);
                local_90 = (int64_t)(call_24_1);
                *(uint16_t*)((char*)(call_24_1) + 0x20) = 17481;
                *(__int128*)(call_24_1) = *(__int128*)("IMAGE_CREDITS_SPACE_DEBRIS_PYRAMID");
                *(__int128*)((char*)(call_24_1) + 0x10) = *(__int128*)((char*)("IMAGE_CREDITS_SPACE_DEBRIS_PYRAMID") + 0x10);
                *(uint8_t*)((char*)(call_24_1) + 0x22) = 0;
                x8 = (int64_t)(local_a8);
                if ((uint64_t)(x8) < (uint64_t)(local_b0)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_90;
                    *(__int128*)(x8) = *(__int128*)(&local_80);
                    local_80 = 0;
                    local_88 = 0;
                    local_90 = 0;
                    local_a8 = (int64_t)((local_a8 + 24));
                } else {
                    sub_5b102c(&local_a0, &local_80);
                    if (((local_80) & 1) != 0) {
                        operator_delete@plt(local_90);
                    }
                }
                local_80 = 0;
                local_88 = (int64_t)((((int32_t)((((int32_t)(((uint64_t)((local_a8 - local_a0)) >> 3))) * 0xaaaaaaab))) - 1));
                auto call_28_1 = sub_14ceebc();
                auto call_28_2 = sub_5ccfd0(&local_80, call_28_1, &local_80);
                sub_105cb38((local_a0 + (call_28_2 * 24)), /* sret_x8= */ &local_78);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_78);
                RtWeakPtr_Reset_0x14d9154(&local_78);
                auto call_32_3 = operator_new@plt(64);
                x23 = (int64_t)(call_32_3);
                if ((((int32_t)x27) & 1) != 0) {
                    x28 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)x28)));
                }
                *(int64_t*)((char*)(x23) + 0x10) = 0;
                *(float*)(&local_80) = ((float)((int32_t)x28));
                *(float*)(&local_84) = s14;
                sub_153bb8c((x23 + 24));
                *(int64_t*)(x23) = 0;
                *(int64_t*)((char*)(x23) + 0x8) = x22;
                auto call_34_2 = sub_13a8fc0(x23, &local_80);
                local_c0 = (int64_t)(x23);
                x0 = (int64_t)(call_34_2);
                if (x22 != 0) {
                    x8 = (int64_t)(local_a8);
                    if (x8 != x22) {
                        x23 = (int64_t)(x8);
                        do {
                            x23 = (int64_t)((x23 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x23);
                        } while (x22 != x8);
                        x0 = (int64_t)(local_a0);
                        goto loc_13a7d80;
                    }
                    x0 = (int64_t)(x22);
                    loc_13a7d80:
                    loc_13a7d84:
                    auto call_52_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_52_1);
                }
                loc_13a7d88:
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
                if (x8 != *(int64_t*)((char*)(arg0) + 0xd8)) {
                    *(int64_t*)(x8) = local_c0;
                    *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 8);
                } else {
                    auto call_55_1 = sub_13a9cc0(local_18, &local_c0);
                    x0 = (int64_t)(call_55_1);
                }
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while (((int32_t)(x25)) < ((int32_t)x20));
        }
        return x0;
        loc_13a7cb4:
        RtWeakPtr_InitNull_0x14d90dc();
        loc_13a7cb8:
        x22 = (int64_t)RtWeakPtr_Resolve(&local_80);
        auto call_46_2 = sub_c6ec40(x22, 0, -1);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        auto call_46_4 = operator_new@plt(64);
        x22 = (int64_t)(call_46_4);
        x23 = (int64_t)(call_46_2);
        if ((((int32_t)x27) & 1) != 0) {
            x28 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)x28)));
        }
        local_a0 = 0;
        local_a8 = 0;
        *(float*)(&local_80) = ((float)((int32_t)x28));
        *(float*)(&local_84) = s14;
        local_b0 = 0;
        auto call_48_1 = sub_13a8ec8(x22, x23, &local_80, &local_a0);
        local_c0 = (int64_t)(x22);
        x0 = (int64_t)(call_48_1);
        if (((local_a0) & 1) != 0) {
            x0 = (int64_t)(local_b0);
            goto loc_13a7d84;
        }
        goto loc_13a7d88;
        // 0x13a7534..0x13a7f3c: 642 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 30 stack-frame save/restore/adjust; 98 basic blocks (14 unwind)
    }

    // helper @ 0x13a8644 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a8644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) == 3);
        // 0x13a8644..0x13a8654: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13a94a4 (344 bytes, 86 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a94a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((arg0 + 0xb8)) = (&vtable_PVZ2UICreditsScroller + 784);
        *(int64_t*)(arg0) = &vtable_PVZ2UICreditsScroller;
        *(int64_t*)((arg0 + 0xc8)) = 0;
        *(int32_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xdd) = 0;
        auto call_0_2 = operator_new@plt(528);
        sub_12bd3d0(call_0_2, (arg0 + 0xb8));
        *(int64_t*)((char*)(arg0) + 0xc0) = call_0_2;
        auto call_0_4 = operator_new@plt(184);
        sub_14cbe14(call_0_4);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc0)))->vfunc_11(call_0_4);
        sub_1692a6c(*(int64_t*)((char*)(arg0) + 0xc0), 2);
        auto vcall_0_8 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xc0));
        x0 = (int64_t)(vcall_0_8);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0xe0) = (*(float*)((char*)(x20) + 0x18) + 8.0f);
        return (*(float*)((char*)(x20) + 0x18) + 8.0f);
        // 0x13a94a4..0x13a95fc: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (3 unwind)
    }

    // helper @ 0x13a9940 (536 bytes, 134 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a9940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x23 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_64 = 0;
        auto call_0_1 = operator_new@plt(208);
        sub_1650e44();
        x19 = (int64_t)(call_0_1);
        if ((((int32_t)(((int32_t)(arg4)))) & 1) != 0) {
            x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4c));
        } else {
            auto call_2_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 494);
            x23 = (int64_t)(((int32_t)(call_2_1)));
        }
        auto call_3_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 247);
        local_30 = 0;
        local_40 = 0;
        *(double*)(&local_58) = 0.0f;
        local_60 = (int64_t)(((int32_t)x23));
        local_64 = (int64_t)(((int32_t)(call_3_1)));
        *(double*)(&local_48) = 0.0f;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(&local_30, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        sub_153bb9c(&local_20, arg3);
        auto call_6_2 = sub_16b8dec(arg2, &local_48, &local_30, 1, 0, &local_20);
        sub_1650f00(x19, call_6_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_16510b8(x19, 1);
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        s0 = (float)(simd_scvtf(*(float*)(&local_60))); // 0x13a9a8c
        sub_16b5010(arg2, sp, &local_1c, &local_18, s0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_64 = (int64_t)(((int32_t)(local_18)));
        x19->vfunc_53(&local_58);
        x19->vfunc_47(0, arg3);
        return x19;
        // 0x13a9940..0x13a9b58: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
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

    // helper @ 0x1451544 (988 bytes, 247 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1451544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_18 = 26;
        local_0 = 0;
        local_8 = 0;
        std::string sso_18 = "notdetermined";
        local_30 = 0;
        sub_5baa34(sp, &sso_18);
        sso_18 = "restricted";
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
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "authorized";
        local_30 = 3;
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
        auto call_14_1 = sub_1624024();
        if (call_14_1 != 0) {
            auto call_15_1 = sub_162413c();
            x0 = (int64_t)(call_15_1);
            if (x0 != 0) {
                sso_18 = "AppTrackingStatus";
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
                goto loc_14517f0;
            }
            x0 = (int64_t)(x20);
            loc_14517f0:
            operator_delete@plt(x0);
        }
        auto call_27_1 = sub_1624024();
        x0 = (int64_t)(call_27_1);
        if (x0 != 0) {
            auto call_28_1 = sub_162413c();
            x0 = (int64_t)(call_28_1);
            if (x0 != 0) {
                sso_18 = "GlobalSaveData";
                auto vcall_29_1 = x0->vfunc_5(&sso_18, g_data_0x1451928, 360, 0);
                x0 = (int64_t)(vcall_29_1);
            }
        }
        return x0;
        // 0x1451544..0x1451920: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 54 basic blocks (6 unwind)
    }

    // helper @ 0x14574ac (648 bytes, 162 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14574ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0;
        sub_14595ec(/* sret_x8= */ &local_38);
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
            x20 = (int64_t)((call_1_1 + 0x80));
        }
        sub_11be8f4(x19, 96, &local_38, 0, 0);
        local_20 = 0;
        local_30 = 0;
        if (((local_38) & 1) == 0) {
            local_30 = (int64_t)(local_48);
            *(__int128*)(&local_20) = *(__int128*)(&local_38);
        } else {
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_14576b4;
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_20 | 1));
                if (x19 != 0) goto loc_14575e4;
                goto loc_14575f4;
            }
            auto call_8_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_8_1);
            loc_14575e4:
            memcpy@plt(x21, x20, x19);
            loc_14575f4:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        local_0 = 0;
        local_10 = 0;
        auto call_11_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_11_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_11_1) + 0xe) = *(__int128*)((char*)("No Vendor Id for this platform") + 0xe);
        *(__int128*)(call_11_1) = *(__int128*)("No Vendor Id for this platform");
        *(uint8_t*)((char*)(call_11_1) + 0x1e) = 0;
        auto call_11_2 = sub_dc2c48(&local_50, &local_20, sp);
        x0 = (int64_t)(call_11_2);
        if (((local_0) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_145769c;
            loc_1457654: // loop header
            if (((local_38) & 1) != 0) {
                loc_145765c: // loop header
                auto call_14_1 = operator_delete@plt(local_48);
                x0 = (int64_t)(call_14_1);
            }
            loc_1457664: // loop header
            return x0;
        }
        auto call_17_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_17_1);
        if (((local_20) & 1) == 0) goto loc_1457654;
        loc_145769c:
        auto call_18_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_18_1);
        if (((local_38) & 1) != 0) goto loc_145765c;
        goto loc_1457664;
        loc_14576b4:
        throw_length_error_0x5ac64c(&local_20);
        // 0x14574ac..0x1457734: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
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

    // helper @ 0x14595ec (276 bytes, 69 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14595ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_ce4e74(3, /* sret_x8= */ &local_20);
        sub_14d5764("global_save_data", /* sret_x8= */ &local_8);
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
        // 0x14595ec..0x1459700: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1459ed4 (28 bytes, 7 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        return *(uint8_t*)((char*)(call_0_1) + 0x14c);
        // 0x1459ed4..0x1459ef0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1459ef0 (64 bytes, 16 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459ef0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        *(uint8_t*)((char*)(call_0_1) + 0x14c) = ((int32_t)((((int32_t)(arg0)) & 1)));
        sub_96c79c(*(int64_t*)(0x2513070), 0x927bcc);
        return sub_14574ac();
        // 0x1459ef0..0x1459f30: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1459f4c (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459f4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        *(uint8_t*)((char*)(call_0_1) + 0x14d) = ((int32_t)((((int32_t)(arg0)) & 1)));
        return sub_14574ac();
        // 0x1459f4c..0x1459f74: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1459f74 (28 bytes, 7 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459f74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        return *(uint8_t*)((char*)(call_0_1) + 0x14e);
        // 0x1459f74..0x1459f90: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1459f90 (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459f90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        *(uint8_t*)((char*)(call_0_1) + 0x14e) = ((int32_t)((((int32_t)(arg0)) & 1)));
        return sub_14574ac();
        // 0x1459f90..0x1459fb8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a3054 (1244 bytes, 311 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a3054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_9f = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x0);
        } else {
            auto call_2_1 = sub_5b5b84(sret_x8, *(int64_t*)((char*)(x0) + 0x10), *(int64_t*)((char*)(x0) + 0x8));
            x0 = (int64_t)(call_2_1);
        }
        local_18 = (int64_t)((&local_68 | 4));
        local_10 = (int64_t)((&local_20 | 4));
        x20 = (int64_t)("[");
        x21 = (int64_t)("]");
        x25 = (int64_t)((sret_x8 + 1));
        x27 = (int64_t)((sret_x8 + 4));
        loc_14a30f0: // loop header
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x24 = (int64_t)(x27);
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            x24 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        }
        x8 = (int64_t)((x8 << 2));
        if (x8 >= 4) {
            x0 = (int64_t)(x24);
            x26 = (int64_t)((x24 + x8));
            loc_14a311c: // loop header
            auto call_10_1 = wmemchr@plt(x0, 91, ((uint64_t)(x8) >> 2));
            x0 = (int64_t)(call_10_1);
            x22 = (int64_t)(call_10_1);
            if (x0 != 0) {
                auto call_11_1 = wmemcmp@plt(x22, x20, 1);
                x0 = (int64_t)(call_11_1);
                if (((int32_t)(x0)) != 0) {
                    x0 = (int64_t)((x22 + 4));
                    x8 = (int64_t)((x26 - (x22 + 4)));
                    if ((x26 - x0) >= 4) goto loc_14a311c;
                    goto loc_14a33f4;
                }
                if (x22 != x26) {
                    x8 = (int64_t)((x22 - x24));
                    if (x8 != -4) {
                        x9 = (int64_t)(*(uint8_t*)(sret_x8));
                        x28 = (int64_t)(((int64_t)(x8) >> 2));
                        if (((x9) & 1) == 0) {
                            x8 = (int64_t)(((uint64_t)(x9) >> 1));
                            x24 = (int64_t)(x27);
                            if ((uint64_t)(x8) >= (uint64_t)(x28)) goto loc_14a3198;
                            goto loc_14a33f4;
                        }
                        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        x24 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
                        if ((uint64_t)(x8) >= (uint64_t)(x28)) {
                            loc_14a3198:
                            x0 = (int64_t)((x24 + (x28 << 2)));
                            x26 = (int64_t)((x24 + (x8 << 2)));
                            loc_14a31a8:
                            x8 = (int64_t)((x26 - x0));
                            if (x8 >= 4) {
                                auto call_23_1 = wmemchr@plt(x0, 93, ((uint64_t)(x8) >> 2));
                                x0 = (int64_t)(call_23_1);
                                x22 = (int64_t)(call_23_1);
                                if (x0 != 0) {
                                    auto call_24_1 = wmemcmp@plt(x22, x21, 1);
                                    x0 = (int64_t)(call_24_1);
                                    if (((int32_t)(x0)) != 0) goto loc_14a31a4;
                                    if (x22 != x26) {
                                        x8 = (int64_t)((x22 - x24));
                                        if (x8 != -4) {
                                            local_80 = 0;
                                            local_90 = 0;
                                            auto v27_1 = (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(sret_x8)) >> 1) : *(int64_t*)((char*)(sret_x8) + 0x8));
                                            x9 = (int64_t)(*(uint8_t*)(sret_x8));
                                            x10 = (int64_t)((v27_1 - x28));
                                            if ((uint64_t)(x10) < (uint64_t)(0)) goto loc_14a3424;
                                            auto v28_1 = (((uint64_t)(x10) < (uint64_t)(((((int64_t)(x8) >> 2) - x28) + 1))) ? x10 : ((((int64_t)(x8) >> 2) - x28) + 1));
                                            sub_5b5b84(&local_80, ((((((int32_t)x9) & 1) == 0) ? x27 : *(int64_t*)((char*)(sret_x8) + 0x10)) + (x28 << 2)), v28_1);
                                            sub_14a2e4c(&local_80, /* sret_x8= */ &local_68);
                                            local_38 = 0;
                                            local_48 = 0;
                                            auto v28_4 = (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(sret_x8)) >> 1) : *(int64_t*)((char*)(sret_x8) + 0x8));
                                            sub_5b5b84(&local_38, (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? x27 : *(int64_t*)((char*)(sret_x8) + 0x10)), (((uint64_t)(v28_4) < (uint64_t)(x28)) ? v28_4 : x28));
                                            auto call_28_6 = sub_5b7308(&local_38, ((((local_68) & 1) == 0) ? local_18 : local_78), ((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70));
                                            local_60 = (int64_t)(*(int64_t*)((char*)(call_28_6) + 0x10));
                                            *(__int128*)(&local_50) = *(__int128*)(call_28_6);
                                            *(int64_t*)(call_28_6) = 0;
                                            *(int64_t*)((char*)(call_28_6) + 0x8) = 0;
                                            *(int64_t*)((char*)(call_28_6) + 0x10) = 0;
                                            local_20 = 0;
                                            local_28 = 0;
                                            local_30 = 0;
                                            auto v28_7 = (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(sret_x8)) >> 1) : *(int64_t*)((char*)(sret_x8) + 0x8));
                                            x8 = (int64_t)((((int64_t)(x8) >> 2) + 1));
                                            x9 = (int64_t)(*(uint8_t*)(sret_x8));
                                            if ((uint64_t)((v28_7 - x8)) < (uint64_t)(0)) goto loc_14a342c;
                                            sub_5b5b84(&local_20, ((((((int32_t)x9) & 1) == 0) ? x27 : *(int64_t*)((char*)(sret_x8) + 0x10)) + (x8 << 2)));
                                            auto call_29_2 = sub_5b7308(&local_50, ((((local_20) & 1) == 0) ? local_10 : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                                            local_9f = (int64_t)(*(int64_t*)((char*)(call_29_2) + 0x8));
                                            local_98 = (int64_t)(*(int64_t*)((char*)(call_29_2) + 0x1));
                                            *(int64_t*)(call_29_2) = 0;
                                            *(int64_t*)((char*)(call_29_2) + 0x8) = 0;
                                            *(int64_t*)((char*)(call_29_2) + 0x10) = 0;
                                            x22 = (int64_t)(*(int64_t*)((char*)(call_29_2) + 0x10));
                                            x24 = (int64_t)(*(uint8_t*)(call_29_2));
                                            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                                                *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                                                *(uint8_t*)(sret_x8) = 0;
                                            } else {
                                                *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
                                                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                                            }
                                            auto call_32_1 = sub_5b5f6c(sret_x8, 0);
                                            *(uint8_t*)(sret_x8) = ((int32_t)x24);
                                            local_9f = 0;
                                            *(int64_t*)((char*)(x25) + 0x7) = local_9f;
                                            *(int64_t*)(x25) = local_98;
                                            *(int64_t*)((char*)(sret_x8) + 0x10) = x22;
                                            local_98 = 0;
                                            x0 = (int64_t)(call_32_1);
                                            if (((local_20) & 1) == 0) {
                                                if (((local_50) & 1) != 0) goto loc_14a33c0;
                                                loc_14a3394: // loop header
                                                if (((local_38) & 1) != 0) goto loc_14a33d0;
                                                loc_14a339c: // loop header
                                                if (((local_68) & 1) != 0) goto loc_14a33e0;
                                                loc_14a33a4: // loop header
                                                if (((local_80) & 1) == 0) goto loc_14a30f0;
                                                goto loc_14a30e8;
                                            }
                                            auto call_38_1 = operator_delete@plt(local_30);
                                            x0 = (int64_t)(call_38_1);
                                            if (((local_50) & 1) == 0) goto loc_14a3394;
                                            loc_14a33c0:
                                            auto call_39_1 = operator_delete@plt(local_60);
                                            x0 = (int64_t)(call_39_1);
                                            if (((local_38) & 1) == 0) goto loc_14a339c;
                                            loc_14a33d0:
                                            auto call_40_1 = operator_delete@plt(local_48);
                                            x0 = (int64_t)(call_40_1);
                                            if (((local_68) & 1) == 0) goto loc_14a33a4;
                                            loc_14a33e0:
                                            auto call_41_1 = operator_delete@plt(local_78);
                                            x0 = (int64_t)(call_41_1);
                                            if (((local_80) & 1) == 0) goto loc_14a30f0;
                                            goto loc_14a30e8;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_14a33f4:
        return x0;
        loc_14a30e8: // loop header
        auto call_4_1 = operator_delete@plt(local_90);
        x0 = (int64_t)(call_4_1);
        goto loc_14a30f0;
        loc_14a31a4: // loop header
        x0 = (int64_t)((x22 + 4));
        goto loc_14a31a8;
        loc_14a3424:
        throw_length_error_0x6aab58(&local_80);
        loc_14a342c:
        throw_length_error_0x6aab58(&local_20);
        // 0x14a3054..0x14a3530: 311 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 71 basic blocks (6 unwind)
    }

    // helper @ 0x14a4a78 (396 bytes, 99 instructions, role=helper_d2, classCallers=8)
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

    // helper @ 0x14e37ec (20 bytes, 5 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e37ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_67(arg1, (((int32_t)(arg2)) & 1));
        // 0x14e37ec..0x14e3800: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e4538 (1028 bytes, 257 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e4538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_4 = 0, local_8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d1))) != 0) {
            sub_14d2988(arg1, /* sret_x8= */ &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
        }
        if (*(int64_t*)((char*)(arg0) + 0x858) != 0) {
            auto call_4_1 = sub_1652038();
            if (((call_4_1) & 1) != 0) {
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(arg1);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14e4914;
                    x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x22 << 1))));
                        x24 = (int64_t)((&local_10 | 1));
                        if (x22 != 0) goto loc_14e4614;
                        goto loc_14e4624;
                    }
                    auto call_11_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_11_1);
                    loc_14e4614:
                    memcpy@plt(x24, x23, x22);
                    loc_14e4624:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                auto call_14_1 = sub_1657554(*(int64_t*)((char*)(arg0) + 0x858), &local_10, 1, 1);
                x8 = (int64_t)(((int32_t)(call_14_1)));
                if (((int32_t)(x8)) != -1) {
                    local_8 = 0;
                    auto call_15_1 = sub_1657954(*(int64_t*)((char*)(arg0) + 0x858), ((int32_t)x8), &local_10, &local_8, &local_4);
                    if (((call_15_1) & 1) != 0) {
                        sub_153cb10(arg2);
                        sub_153dc90(arg2, local_8, local_4);
                        x22 = 1;
                        if (((local_10) & 1) != 0) goto loc_14e469c;
                        goto loc_14e46a4;
                    }
                }
                x22 = 0;
                if (((local_10) & 1) != 0) {
                    loc_14e469c:
                    operator_delete@plt(local_20);
                }
                loc_14e46a4:
                if (((int32_t)x22) != 0) goto loc_14e4890;
            }
        }
        x0 = (int64_t)(*(int64_t*)(0x25a5ca8));
        x1 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x24 = 0x25a5ca8;
        if (x0 != 0) {
            auto vcall_22_1 = x0->vfunc_3(x1, "rb", -1);
            x22 = (int64_t)(vcall_22_1);
            if (x22 == 0) goto loc_14e48b4;
            loc_14e46e8: // loop header
            x25 = (int64_t)(*(int64_t*)(x24));
            if (x25 != 0) {
                if (*(int64_t*)(x22) != 0) {
                    x25->vfunc_6(x22, 0, 2);
                    x25 = (int64_t)(*(int64_t*)(x24));
                    if (x25 == 0) goto loc_14e477c;
                    loc_14e471c: // loop header
                    if (*(int64_t*)(x22) == 0) goto loc_14e477c;
                    auto vcall_27_1 = x25->vfunc_7(x22);
                    x23 = (int64_t)(vcall_27_1);
                    x25 = (int64_t)(*(int64_t*)(x24));
                    if (x25 == 0) goto loc_14e4784;
                    loc_14e4744: // loop header
                    if (*(int64_t*)(x22) == 0) goto loc_14e4784;
                    x25->vfunc_6(x22, 0, 0);
                    x25 = (int64_t)(*(int64_t*)(x24));
                    goto loc_14e4788;
                }
            }
            *(int64_t*)((char*)(x22) + 0x28) = *(int64_t*)((char*)(x22) + 0x20);
            if (x25 != 0) goto loc_14e471c;
            loc_14e477c:
            x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
            if (x25 != 0) goto loc_14e4744;
            loc_14e4784:
            *(int64_t*)((char*)(x22) + 0x28) = 0;
            loc_14e4788:
            auto call_33_1 = operator_new_array@plt(((x23 >= 0) ? x23 : (~0)));
            x24 = (int64_t)(call_33_1);
            if (x25 != 0) {
                if (*(int64_t*)(x22) != 0) {
                    x25->vfunc_8(x24, 1, x23, x22);
                    if (*(int64_t*)(x22) != 0) goto loc_14e4834;
                    loc_14e47cc: // loop header
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x0 == 0) goto loc_14e4834;
                    x0->vfunc_1();
                    if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x30))) == 0) goto loc_14e483c;
                    loc_14e47e8: // loop header
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                    if (x0 == 0) goto loc_14e483c;
                    operator_delete@plt(x0);
                    goto loc_14e483c;
                }
            }
            auto v40_1 = (((uint64_t)((*(int64_t*)((char*)(x22) + 0x28) + x23)) > (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) ? (*(int64_t*)((char*)(x22) + 0x20) - *(int64_t*)((char*)(x22) + 0x28)) : x23);
            memcpy@plt(x24, (*(int64_t*)((char*)(x22) + 0x18) + *(int64_t*)((char*)(x22) + 0x28)), v40_1);
            *(int64_t*)((char*)(x22) + 0x28) = (*(int64_t*)((char*)(x22) + 0x28) + v40_1);
            if (*(int64_t*)(x22) == 0) goto loc_14e47cc;
            loc_14e4834:
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x30))) != 0) goto loc_14e47e8;
            loc_14e483c:
            operator_delete@plt(x22);
            sub_153cb10(arg2);
            sub_153dc90(arg2, x24, ((int32_t)(x23)));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d0))) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d1))) != 0) {
                    sub_14d2988(arg1, /* sret_x8= */ &local_10);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                }
            }
            operator_delete_array@plt(x24);
            loc_14e4890:
            x0 = 1;
            goto loc_14e48e4;
        }
        auto call_48_1 = sub_16b1d8c(x1, "rb");
        x22 = (int64_t)(call_48_1);
        if (x22 != 0) goto loc_14e46e8;
        loc_14e48b4:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d0))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d1))) != 0) {
                sub_14d2988(arg1, /* sret_x8= */ &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
            }
        }
        x0 = 0;
        loc_14e48e4:
        return x0;
        loc_14e4914:
        throw_length_error_0x5ac64c(&local_10);
        // 0x14e4538..0x14e493c: 257 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 61 basic blocks (1 unwind)
    }

    // helper @ 0x153f724 (256 bytes, 64 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153f724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (((int32_t)(((int32_t)(((int32_t)(v0_1))) >> 3))) < ((int32_t)((((int32_t)(*(int64_t*)((char*)(x0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(x0) + 0x8))))))) {
            x21 = 8;
            do {
                auto v2_1 = (((int64_t)((uint64_t)(((((int32_t)x8) < 0) ? ((int32_t)((((int32_t)x8) + 7))) : ((int32_t)x8))) << 32)) >> 35);
                auto v2_2 = (((int32_t)x8) - ((int32_t)((((int32_t)(((((int32_t)x8) < 0) ? ((int32_t)((((int32_t)x8) + 7))) : ((int32_t)x8)))) & 0xfffffff8))));
                x1 = (int64_t)(*(uint8_t*)((char*)(x9) + v2_1));
                x11 = (int64_t)(v2_2);
                x12 = (int64_t)(v2_1);
                if ((((int32_t)x8) - ((int32_t)((((int32_t)(((((int32_t)x8) < 0) ? ((int32_t)((((int32_t)x8) + 7))) : ((int32_t)x8)))) & 0xfffffff8)))) != 0) {
                    auto v3_1 = (((int32_t)(*(uint8_t*)((char*)((x9 + x12)) + 0x1))) << (((int32_t)((((int32_t)x21) - ((int32_t)x11)))) & 31));
                    x1 = (int64_t)((((int32_t)(v3_1)) | ((int32_t)(((uint32_t)(((int32_t)x1)) >> (((int32_t)x11) & 31))))));
                }
                *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)((((int32_t)x8) + 8)));
                x8 = (int64_t)((((int32_t)x8) + 8));
                x11 = (int64_t)((((int32_t)x1) & 255));
                if (((int32_t)(x11)) != 13) {
                    if (((int32_t)x11) == 0) {
                        loc_153f7f8:
                        return x0;
                    }
                    if (((int32_t)x11) == 10) goto loc_153f7f8;
                    auto call_7_1 = sub_6363d8(sret_x8);
                    x0 = (int64_t)(call_7_1);
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
                auto v8_1 = ((((int32_t)((((int32_t)x8) + 7))) < 0) ? ((int32_t)((((int32_t)x8) + 14))) : ((int32_t)((((int32_t)x8) + 7))));
            } while (((int32_t)(((int32_t)(((int32_t)(v8_1))) >> 3))) < ((int32_t)((((int32_t)x10) - ((int32_t)x9)))));
        }
        goto loc_153f7f8;
        // 0x153f724..0x153f824: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x153fcfc (16 bytes, 4 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153fcfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) >= ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))));
        // 0x153fcfc..0x153fd0c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154ada0 (324 bytes, 81 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ada0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_40 = 0, local_8 = 0;
        sub_169ce8c(&local_40);
        sub_169f1bc(&local_40, "nonisrevenge902!0", 18);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((int32_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))));
        sub_169f1bc(&local_40, (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_3);
        sub_169f2c0(&local_40, &local_20);
        sub_15311b8(&local_8);
        auto call_0_7 = sub_1531494(&local_8, 32);
        auto call_0_8 = operator_new_array@plt(call_0_7);
        auto call_0_9 = sub_15314b0(&local_8, call_0_8, &local_20, 32);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(call_0_8);
        x21 = (int64_t)(call_0_9);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_154ae94;
                goto loc_154aea4;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_4_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_4_1);
            loc_154ae94:
            memcpy@plt(x19, x20, x21);
            loc_154aea4:
            *(uint8_t*)((char*)(x19) + x21) = 0;
            auto call_6_1 = operator_delete_array@plt(x20);
            x0 = (int64_t)(call_6_1);
            return x0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x154ada0..0x154aee4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x154aee4 (1848 bytes, 462 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154aee4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_Sexy_MetricsManager), 1, (&vtable_Sexy_MetricsManager + 144));
        *(int64_t*)((arg0 + 0x10)) = (&vtable_Sexy_MetricsManager + 184);
        *(__int128*)(arg0) = fv0_1;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        sub_1557dd4((arg0 + 56));
        *(int64_t*)((char*)(arg0) + 0x13e0) = 0;
        *(__int128*)((char*)(arg0) + 0x13d0) = 0.0;
        sub_1631fd8((arg0 + 5096));
        *(int32_t*)((char*)(arg0) + 0x1468) = 0x41f00000;
        *(int64_t*)((char*)(arg0) + 0x1478) = (arg0 + 5248);
        *(int64_t*)((char*)(arg0) + 0x1460) = 0;
        *(int64_t*)((char*)(arg0) + 0x1488) = 0;
        *(int64_t*)((char*)(arg0) + 0x1480) = 0;
        *(uint8_t*)((char*)(arg0) + 5264) = 1;
        *(int64_t*)((char*)(arg0) + 0x1498) = 0;
        *(int64_t*)((char*)(arg0) + 0x14a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x14a0) = 0;
        x20 = (int64_t)((arg0 + 5072));
        x25 = (int64_t)((arg0 + 5272));
        x27 = (int64_t)((arg0 + 56));
        x28 = (int64_t)((arg0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2599f30))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(g_data_0x2599f30) + 0x10);
            *(__int128*)(x25) = *(__int128*)(g_data_0x2599f30);
        } else {
            x8 = (int64_t)(g_data_0x2599f30);
            x23 = (int64_t)(*(int64_t*)((char*)(g_data_0x2599f30) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_154b434;
            x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x25 + 0x1));
                if (x23 != 0) goto loc_154b034;
                goto loc_154b044;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x14a8) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x1498) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x14a0) = x23;
            x25 = (int64_t)(call_6_1);
            loc_154b034:
            memcpy@plt(x25, x24, x23);
            loc_154b044:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        local_18 = (int64_t)((arg0 + 5320));
        memset@plt((arg0 + 5296), 0, 96);
        *(uint8_t*)((char*)(arg0) + 5392) = 1;
        memset@plt((arg0 + 5400), 0, 120);
        *(int64_t*)((char*)(arg0) + 0x15c8) = 0;
        *(int64_t*)((char*)(arg0) + 0x15c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x15b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x15b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x15a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x15a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1590) = 1000;
        *(int64_t*)((char*)(arg0) + 0x1598) = 0;
        auto call_9_3 = sub_1690b08();
        x0 = (int64_t)(call_9_3);
        x23 = (int64_t)((arg0 + 5296));
        x25 = (int64_t)((arg0 + 5344));
        if (x0 != 0) {
            x0->vfunc_8(arg0);
        }
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x154b61c);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        x8 = (int64_t)(&vtable_Sexy_Delegate0);
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10)) + 0x38));
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10));
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        x24 = 0x2599998;
        if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(x21) + 0x40))) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_60;
            *(int64_t*)((char*)(x21) + 0x38) = (*(int64_t*)((char*)(x21) + 0x38) + 48);
        } else {
            sub_712360((x21 + 48), &local_38);
        }
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x154b620);
        local_38 = (int64_t)((x22 + 16));
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
        if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(x21) + 0x60))) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_60;
            *(int64_t*)((char*)(x21) + 0x58) = (*(int64_t*)((char*)(x21) + 0x58) + 48);
        } else {
            sub_712360((x21 + 80), &local_38);
        }
        auto call_17_1 = time@plt(0);
        sub_1557d84(x27, call_17_1);
        auto call_17_3 = sub_1557f6c(x27);
        *(double*)((char*)(arg0) + 0x1470) = (((double)((uint32_t)(((int32_t)(call_17_3))))) / 2147483647.0);
        auto vcall_17_4 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x40)))->vfunc_4(3, (((double)((uint32_t)(((int32_t)(call_17_3))))) / 2147483647.0), ((double)((uint32_t)(((int32_t)(call_17_3))))));
        x27 = (int64_t)(vcall_17_4);
        if (x27 != 0) {
            local_20 = 0;
            local_30 = 0;
            auto call_18_1 = strlen@plt(x27);
            x28 = (int64_t)(call_18_1);
            if ((uint64_t)(x28) >= (uint64_t)(-16)) goto loc_154b42c;
            if ((uint64_t)(x28) >= (uint64_t)(23)) goto loc_154b2a8;
            local_20 = (int64_t)(((int32_t)((x28 << 1))));
            x21 = (int64_t)((&local_20 | 1));
            if (x28 != 0) goto loc_154b2c8;
            goto loc_154b2d8;
        }
        local_40 = 0;
        local_48 = 0;
        local_38 = 0;
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(uint16_t*)(x20) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x13e0)) = 0;
            *(int64_t*)((char*)(arg0) + 0x13d8) = 0;
        }
        sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_48;
        *(__int128*)(x20) = *(__int128*)(&local_38);
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        loc_154b36c:
        x8 = (int64_t)(*(int64_t*)(x24));
        x9 = (int64_t)((*(int64_t*)(x24) + 120));
        if (x25 != (x8 + 120)) {
            auto v34_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x78))) & 1) != 0) ? *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x80)) + 0x88) : (x9 + 1));
            auto v34_2 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x78))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x8) + 0x78)) >> 1) : *(int64_t*)((char*)(x8) + 0x80));
            sub_5afa28(x25, v34_1, v34_2);
            x8 = (int64_t)(*(int64_t*)(x24));
        }
        x9 = (int64_t)((x8 + 1008));
        if (x23 != x9) {
            auto v36_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x3f0))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x400) : (x9 + 1));
            auto v36_2 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x3f0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x8) + 0x3f0)) >> 1) : *(int64_t*)((char*)(x8) + 0x3f8));
            sub_5afa28(x23, v36_1, v36_2);
        }
        sub_5afa28(local_18, "Android", 7);
        auto call_37_2 = sub_154b6b4(arg0);
        x0 = (int64_t)(call_37_2);
        if (((int32_t)(x0)) == 0) {
            auto call_38_1 = sub_154b908(arg0);
            x0 = (int64_t)(call_38_1);
        }
        return x0;
        loc_154b2a8:
        auto call_24_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
        local_20 = (int64_t)((((x28 + 16) & 0xfffffffffffffff0) | 1));
        x21 = (int64_t)(call_24_1);
        loc_154b2c8:
        memcpy@plt(x21, x27, x28);
        loc_154b2d8:
        *(uint8_t*)((char*)(x21) + x28) = 0;
        sub_154ada0(&local_20, /* sret_x8= */ &local_38);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(uint16_t*)(x20) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x13e0)) = 0;
            *(int64_t*)((char*)(arg0) + 0x13d8) = 0;
        }
        sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_48;
        *(__int128*)(x20) = *(__int128*)(&local_38);
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        goto loc_154b36c;
        loc_154b42c:
        throw_length_error_0x5ac64c(&local_20);
        loc_154b434:
        throw_length_error_0x5ac64c(x25);
        // 0x154aee4..0x154b61c: 462 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 92 basic blocks (11 unwind)
    }

    // helper @ 0x154b6b4 (596 bytes, 149 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154b6b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1598));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x15a0));
        if (x21 != x23) {
            do {
                x20 = (int64_t)(*(int64_t*)(x21));
                if (x20 != 0) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x60));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x20) + 0x68) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x20) + 0x40) = x0;
                        operator_delete@plt(x0);
                    }
                    Sexy_Buffer_vfunc_0_0x153c1bc((x20 + 8));
                    operator_delete@plt(x20);
                }
                x21 = (int64_t)((x21 + 8));
            } while (x23 != x21);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1598));
        }
        *(int64_t*)((char*)(arg0) + 0x15a0) = x21;
        sub_153c19c(&local_48);
        sub_14ceec8(/* sret_x8= */ &local_30);
        sub_655b84(&local_30, g_data_0x2599ed0, /* sret_x8= */ &local_18);
        auto call_9_4 = sub_14e4538(*(int64_t*)(0x2599998), &local_18, &local_48, 0);
        if (((call_9_4) & 1) != 0) {
            auto call_10_1 = sub_153e7d0(&local_48);
            if (((int32_t)(call_10_1)) == 0x4d4d5243) {
                auto call_11_1 = sub_153e7d0(&local_48);
                auto call_11_2 = sub_153e2cc(&local_48);
                *(double*)((char*)(arg0) + 0x1470) = call_11_2;
                x20 = (int64_t)(((int32_t)(call_11_1)));
                if (((int32_t)(x20)) > 1) goto loc_154b838;
                sub_153e7d0(&local_48);
                sub_5afa28((arg0 + 5400), "0", 1);
                goto loc_154b88c;
            }
        }
        x20 = 0;
        loc_154b7dc: // loop header
        sub_154cbec(arg0);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        Sexy_Buffer_vfunc_0_0x153c1bc(&local_48);
        return ((int32_t)x20);
        loc_154b838:
        sub_153ee08(&local_48, /* sret_x8= */ sp);
        x21 = (int64_t)((arg0 + 5400));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1528)) = 0;
            *(int64_t*)((char*)(arg0) + 0x1520) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_10;
        *(__int128*)(x21) = *(__int128*)(&local_0);
        if (((int32_t)x20) <= 2) {
            loc_154b88c:
            sub_154d444(arg0, &local_48);
            goto loc_154b7dc;
        }
        sub_154d558(arg0);
        goto loc_154b7dc;
        // 0x154b6b4..0x154b908: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (4 unwind)
    }

    // helper @ 0x154b908 (312 bytes, 78 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154b908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        sub_153c19c(&local_38);
        sub_153d12c(&local_38, 0x4d4d5243);
        sub_153d12c(&local_38, 3);
        sub_153d084(&local_38, *(double*)((char*)(arg0) + 0x1470));
        sub_153d4d0(&local_38, (arg0 + 5400));
        sub_14ceec8(/* sret_x8= */ &local_20);
        sub_655b84(&local_20, g_data_0x2599ed0, /* sret_x8= */ &local_8);
        sub_14e44dc(*(int64_t*)(0x2599998), &local_8, &local_38);
        sub_154d2dc(arg0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_4_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_38);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x154b908..0x154ba40: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x154c1c8 (104 bytes, 26 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154c1c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 5264) = ((int32_t)((((int32_t)(arg1)) & 1)));
        x0 = (int64_t)(arg0);
        if (((arg1) & 1) == 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x15c8));
            if (x20 != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x60));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x20) + 0x68) = x0;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x20) + 0x40) = x0;
                    operator_delete@plt(x0);
                }
                Sexy_Buffer_vfunc_0_0x153c1bc((x20 + 8));
                auto call_6_2 = operator_delete@plt(x20);
                x0 = (int64_t)(call_6_2);
            }
            *(int64_t*)((char*)(arg0) + 0x15c8) = 0;
        }
        return x0;
        // 0x154c1c8..0x154c230: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1557d84 (80 bytes, 20 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557d84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        *(int64_t*)((char*)(arg0) + 0x1388) = ((arg1 == 0) ? 4357 : arg1);
        *(int64_t*)((char*)(arg0) + 0x1390) = 0;
        *(int32_t*)((char*)(arg0) + 0x1380) = 1;
        *(int64_t*)(arg0) = (((arg1 == 0) ? 4357 : arg1) & 0xffffffff);
        x0 = (int64_t)(arg0);
        x8 = 1;
        x9 = 0x6c078965;
        x10 = (int64_t)((((arg1 == 0) ? 4357 : arg1) & 0xffffffff));
        do {
            *(int64_t*)((char*)(x0) + (x8 << 3)) = (((int32_t)x8) + (((int32_t)((((int32_t)(((uint64_t)(x10) >> 30))) ^ ((int32_t)x10)))) * ((int32_t)x9)));
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((x8 + 1));
            x10 = (int64_t)((((int32_t)prev_x8_1) + (((int32_t)((((int32_t)(((uint64_t)(x10) >> 30))) ^ ((int32_t)x10)))) * ((int32_t)x9))));
        } while (x8 != 624);
        *(int32_t*)((char*)(x0) + 0x1380) = ((int32_t)x8);
        return x0;
        // 0x1557d84..0x1557dd4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1557dd4 (80 bytes, 20 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557dd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        *(__int128*)((char*)(arg0) + 5000) = *(__int128*)(&g_data_0x1c52ec0) /* rodata 0x1c52ec0: i32x4={4357, 0, 0, 0} */;
        *(int64_t*)(arg0) = 4357;
        *(int32_t*)((char*)(arg0) + 0x1380) = 1;
        x0 = (int64_t)(arg0);
        x8 = 4357;
        x9 = 1;
        x10 = 0x6c078965;
        do {
            *(int64_t*)((char*)(x0) + (x9 << 3)) = (((int32_t)x9) + (((int32_t)((((int32_t)(((uint64_t)(x8) >> 30))) ^ ((int32_t)x8)))) * ((int32_t)x10)));
            x8 = (int64_t)((((int32_t)x9) + (((int32_t)((((int32_t)(((uint64_t)(x8) >> 30))) ^ ((int32_t)x8)))) * ((int32_t)x10))));
            x9 = (int64_t)((x9 + 1));
        } while (x9 != 624);
        *(int32_t*)((char*)(x0) + 0x1380) = 624;
        return x0;
        // 0x1557dd4..0x1557e24: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1557f6c (4 bytes, 1 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557f6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1557e50(arg0);
        // 0x1557f6c..0x1557f70: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x155dfd0 (12 bytes, 3 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155dfd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(arg0) = ((int32_t)(arg1));
        *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(arg3));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(arg4));
        return;
        // 0x155dfd0..0x155dfdc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1640458 (104 bytes, 26 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1640458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4510));
        if (x0 == 0) {
            auto call_1_1 = sub_1631720();
            *(int64_t*)(&g_data_0x25a4510) = call_1_1;
            auto call_1_2 = sub_1631774();
            call_1_1->vfunc_8("GenericResFile", call_1_2, g_data_0x1640528);
            sub_16405c8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4510));
        }
        return x0;
        // 0x1640458..0x16404c0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x164d6f8 (444 bytes, 111 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164d6f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x19 = (int64_t)((((uint64_t)(v0_1) < (uint64_t)(2)) ? v0_1 : 2));
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if ((uint64_t)(x19) < (uint64_t)(-16)) {
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_164d784;
                goto loc_164d794;
            }
            auto call_4_1 = operator_new@plt(16);
            local_0 = 17;
            x21 = (int64_t)(call_4_1);
            loc_164d784:
            memcpy@plt(x21, x20, x19);
            loc_164d794:
            *(uint8_t*)((char*)(x21) + x19) = 0;
            x8 = (int64_t)(local_0);
            x19 = 0x454e5553; /* 3301.3328f */
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_8) == 2) {
                x9 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (sp | 1) : local_10));
                if (((int32_t)(*(uint16_t*)(x9))) != 28261) {
                    if (((int32_t)(*(uint16_t*)(x9))) != 29286) {
                        if (((int32_t)(*(uint16_t*)(x9))) == 29541) goto loc_164d87c;
                        if (((int32_t)(*(uint16_t*)(x9))) == 29801) goto loc_164d888;
                        if (((int32_t)(*(uint16_t*)(x9))) == 25956) goto loc_164d898;
                        x19 = (int64_t)(((((int32_t)(*(uint16_t*)(x9))) == 29808) ? 0x50544252 : ((int32_t)x19)));
                        if ((((int32_t)x8) & 1) != 0) goto loc_164d84c;
                        goto loc_164d854;
                    }
                    x19 = 0x46524652; /* 13457.58f */
                }
            }
            if ((((int32_t)x8) & 1) != 0) {
                loc_164d84c: // loop header
                operator_delete@plt(local_10);
            }
            loc_164d854: // loop header
            return ((int32_t)x19);
        }
        throw_length_error_0x5ac64c(sp);
        loc_164d87c:
        x19 = (int64_t)((((int32_t)x19) + 0x4f000));
        if ((((int32_t)x8) & 1) != 0) goto loc_164d84c;
        goto loc_164d854;
        loc_164d888:
        x19 = 0x49544954;
        if ((((int32_t)x8) & 1) != 0) goto loc_164d84c;
        goto loc_164d854;
        loc_164d898:
        x19 = 0x44454445; /* 789.0667f */
        if ((((int32_t)x8) & 1) != 0) goto loc_164d84c;
        goto loc_164d854;
        // 0x164d6f8..0x164d8b4: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x1650e44 (92 bytes, 23 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1650e44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(uint8_t*)((char*)(arg0) + 0x65) = 0;
        *(uint8_t*)((char*)(arg0) + 0xcc) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_PrimeTextWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        auto call_0_2 = Sexy_WidgetContainer_vfunc_18_0x163fbc8(arg0, 1);
        return call_0_2;
        // 0x1650e44..0x1650ea0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1650f00 (96 bytes, 24 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1650f00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_1();
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
            x0 = (int64_t)(vcall_1_1);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if (x21 != 0) {
                sub_16b5c2c(x21);
                auto call_2_2 = operator_delete@plt(x21);
                *(int64_t*)((char*)(arg0) + 0xb8) = 0;
                x0 = (int64_t)(call_2_2);
            }
        }
        *(int64_t*)((char*)(arg0) + 0xc0) = arg1;
        return x0;
        // 0x1650f00..0x1650f60: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1663b38 (572 bytes, 143 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1663b38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25a4e98), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1663b60: // loop header
            auto v1_1 = (((((int32_t)(*(uint8_t*)(g_data_0x25a4e80))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x25a4e80)) >> 1) : *(int64_t*)((char*)(g_data_0x25a4e80) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(g_data_0x25a4e80));
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x25a4e80) + 0x8));
            x23 = (int64_t)(g_data_0x25a4e80);
            if (v1_1 != 0) {
                *(int64_t*)(sret_x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                if ((((int32_t)x8) & 1) == 0) goto loc_1663cf8;
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1663d28;
                loc_1663b94: // loop header
                x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_1663c60;
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_1663c80;
                goto loc_1663c90;
            }
            auto call_7_1 = sub_1664e60();
            x0 = (int64_t)(call_7_1);
            x20 = (int64_t)(call_7_1);
            if (x0 != 0) {
                auto vcall_8_1 = x20->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
                x1 = 0;
                x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
                if (((int32_t)((((int32_t)(vcall_8_1)) & 255))) != 1) {
                    x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                }
                auto call_10_1 = sub_166529c(x20, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x1a8));
                x0 = (int64_t)(call_10_1);
                x21 = (int64_t)(call_10_1);
                if (x0 == 0) goto loc_1663ce4;
                auto vcall_11_1 = x20->vfunc_169(x21, 0);
                x22 = (int64_t)(vcall_11_1);
                if (x22 == 0) goto loc_1663ca4;
                auto call_12_1 = strlen@plt(x22);
                sub_5afa28(g_data_0x25a4e80, x22, call_12_1);
                x20->vfunc_170(x21, x22);
                goto loc_1663cd0;
            }
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            loc_1663d08:
            return x0;
        }
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x25a4e98);
        x0 = (int64_t)(call_24_1);
        if (((int32_t)(x0)) == 0) goto loc_1663b60;
        *(int64_t*)(g_data_0x25a4e80) = 0;
        *(int64_t*)((char*)(g_data_0x25a4e80) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x25a4e80) + 0x10) = 0;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x25a4e80, g_data_0x2513000);
        auto call_25_2 = __cxa_guard_release@plt(g_data_0x25a4e98);
        x0 = (int64_t)(call_25_2);
        goto loc_1663b60;
        loc_1663c60:
        auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_13_1;
        *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
        x19 = (int64_t)(call_13_1);
        loc_1663c80:
        auto call_14_1 = memcpy@plt(x19, x21, x20);
        x0 = (int64_t)(call_14_1);
        loc_1663c90:
        *(uint8_t*)((char*)(x19) + x20) = 0;
        goto loc_1663d08;
        loc_1663ca4:
        x20->vfunc_170(x21, 0);
        sub_5afa28(g_data_0x25a4e80, 0, 0);
        loc_1663cd0:
        auto vcall_18_1 = x20->vfunc_23(x21);
        x0 = (int64_t)(vcall_18_1);
        loc_1663ce4:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x25a4e80))) & 1) == 0) {
            loc_1663cf8:
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x23) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x23);
            goto loc_1663d08;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) goto loc_1663b94;
        loc_1663d28:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1663b38..0x1663d74: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x1664f64 (72 bytes, 18 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1664f64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto vcall_0_1 = arg0->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
        x0 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
        if (((int32_t)((((int32_t)(vcall_0_1)) & 255))) != 1) {
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        return x0;
        // 0x1664f64..0x1664fac: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1668f74 (160 bytes, 40 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1668f74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_98 = (int64_t)(arg3);
        local_e8 = (int64_t)(&local_130);
        *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
        *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
        auto vcall_0_1 = arg0->vfunc_38(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x1668f74..0x1669014: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16690b4 (260 bytes, 65 instructions, role=helper_d3, classCallers=6)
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

    // helper @ 0x16694b4 (212 bytes, 53 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16694b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        if (x19 != 0) {
            auto vcall_1_1 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            auto vcall_1_2 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x21 = (int64_t)(vcall_1_1);
            x23 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_2)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            }
            auto call_3_1 = sub_1668f74(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x628)) + 0x88), x21, (((int32_t)x20) & 1));
            x19->vfunc_23(x21);
            x20 = (int64_t)(((((int32_t)(call_3_1)) & 255) != 0));
            goto loc_1669570;
        }
        x20 = 0;
        loc_1669570:
        return ((int32_t)x20);
        // 0x16694b4..0x1669588: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1669ccc (336 bytes, 84 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x1674d14 (96 bytes, 24 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1674d14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x20 = 0x25a4628;
        if (*(int64_t*)(x20) != 0) {
            auto call_1_1 = sub_1664e60();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 == 0) {
                loc_1674d68:
                return x0;
            }
            auto call_2_1 = sub_1664f64(x19);
            auto call_2_2 = sub_1668f74(x19, call_2_1, *(int64_t*)((char*)(*(int64_t*)(x20)) + 0xc0));
            x0 = (int64_t)(((((int32_t)(call_2_2)) & 255) != 0));
            goto loc_1674d68;
        }
        x0 = 0;
        goto loc_1674d68;
        // 0x1674d14..0x1674d74: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1674d74 (4 bytes, 1 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1674d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1669ccc(arg0);
        // 0x1674d74..0x1674d78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1674f90 (4 bytes, 1 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1674f90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1663b38(arg0);
        // 0x1674f90..0x1674f94: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1674ff8 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1674ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1674ff8..0x1674ffc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1679b24 (88 bytes, 22 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1679b24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5008));
        if (x8 == 0) {
            operator_new@plt(112);
            sub_1679c2c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5008));
        }
        return ((x8 == 0) ? 0 : (x8 - 8));
        // 0x1679b24..0x1679b7c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1690b08 (112 bytes, 28 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1690b08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        fwrite@plt("SharedNotificationManagerRequired\n", 34, 1, (sF + 304));
        x19 = (int64_t)(*(int64_t*)(&g_data_0x25a5548));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(48);
            sub_1690bcc();
            *(int64_t*)(&g_data_0x25a5548) = call_1_1;
            x19 = (int64_t)(call_1_1);
        }
        return x19;
        // 0x1690b08..0x1690b78: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1690bcc (184 bytes, 46 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1690bcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_Sexy_NotificationManager;
        sub_17544ac((arg0 + 0x8));
        double fv0_2 = simd_insert_u64(std::bit_cast<double>(&vtable_Sexy_AndroidNotificationManagerImpl), 1, (&vtable_Sexy_AndroidNotificationManagerImpl + 160));
        *(__int128*)(arg0) = fv0_2;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = (arg0 + 0x20);
        auto call_0_3 = sub_1664e60();
        auto call_0_4 = sub_1690c84((arg0 + 0x8), call_0_3, "com/popcap/SexyAppFramework/AndroidNotification", "()V");
        return call_0_4;
        // 0x1690bcc..0x1690c84: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (1 unwind)
    }

    // helper @ 0x1692a6c (8 bytes, 2 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x134) = ((int32_t)(arg1));
        return sub_169292c(arg0);
        // 0x1692a6c..0x1692a74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692ea4 (8 bytes, 2 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692ea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xe0) = arg1;
        *(int64_t*)((char*)(arg0) + 0xe8) = arg2;
        return;
        // 0x1692ea4..0x1692eac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692eac (16 bytes, 4 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 392)) = *(__int128*)(arg1);
        return;
        // 0x1692eac..0x1692ebc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692ed4 (36 bytes, 9 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s0 = 0.0f;
        s0 = (float)(((((arg1) & 1) != 0) ? 1.0f : 0.0f)); // 0x1692ee8
        *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)(((((arg1) & 1) != 0) ? 0x7fffffff : 0)));
        *(float*)((char*)(arg0) + 0x1a0) = s0;
        return;
        // 0x1692ed4..0x1692ef8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1693178 (8 bytes, 2 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1693178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0xc8);
        // 0x1693178..0x1693180: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1693b20 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1693b20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x170))) != 0) {
            *(uint8_t*)((char*)(x0) + 0x174) = 1;
        }
        return x0;
        // 0x1693b20..0x1693b34: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16b5470 (108 bytes, 27 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt(sp, 0, 68);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(sp);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x16b5470..0x16b54dc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16b8ef0 (320 bytes, 80 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b8ef0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(96);
        memset@plt(call_0_1, 0, 96);
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_PrimeText_PotentialText;
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        sub_153bb8c((call_0_1 + 64));
        *(int32_t*)((char*)(call_0_1) + 0x28) = ((int32_t)(((int32_t)(farg0))));
        *(int32_t*)((char*)(call_0_1) + 0x2c) = ((int32_t)(((int32_t)(farg1))));
        *(int64_t*)(call_0_1) = &vtable_Sexy_PrimeText_PotentialFormattedText;
        *(int64_t*)((char*)(call_0_1) + 0x8) = arg0;
        *(int32_t*)((char*)(call_0_1) + 0x5c) = 0;
        *(float*)((char*)(call_0_1) + 0x54) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x58) = 1.0f;
        *(int32_t*)((char*)(call_0_1) + 0x30) = ((int32_t)(((int32_t)(farg2))));
        *(int32_t*)((char*)(call_0_1) + 0x34) = ((int32_t)(((int32_t)(farg3))));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)((call_0_1 + 64));
        x25 = (int64_t)((call_0_1 + 0x10));
        if ((x19 + 0x10) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5ba964(x25, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v1_1);
        }
        *(int32_t*)((char*)(x19) + 0x38) = ((int32_t)x22);
        *(int32_t*)((char*)(x19) + 0x3c) = ((int32_t)x21);
        *(__int128*)(x24) = *(__int128*)(arg4);
        *(int32_t*)((char*)(x19) + 0x5c) = 3;
        return x19;
        // 0x16b8ef0..0x16b9030: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (99 slots of 0x23bfce0) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0xa1096c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa10adc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0xa10f8c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0xa124fc  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0xa125b0  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0xa10ba0  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [92] 0xa126c4  own implementation (rendered above); introduced by SettingsDialog
    //   [93] 0xa129bc  own implementation (rendered above); introduced by SettingsDialog
    //   [94] 0xa145ac  own implementation (rendered above); introduced by SettingsDialog
    //   [95] 0xa16e10  own implementation (rendered above); introduced by SettingsDialog
    //   [96] 0xa16e14  own implementation (rendered above); introduced by SettingsDialog
    //   [97] 0xa148e8  own implementation (rendered above); introduced by SettingsDialog
    //   [98] 0xa14a30  own implementation (rendered above); introduced by SettingsDialog
};
