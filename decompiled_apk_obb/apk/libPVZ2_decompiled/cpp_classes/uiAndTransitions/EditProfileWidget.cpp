// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EditProfileWidget | VTable: 0x2386e60 (98 virtual slots) | type_info 0x2387220
// C++ name: EditProfileWidget
// Inheritance (RTTI primary bases): EditProfileWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: Sexy::Widget@+0x0, Sexy::ButtonListener@+0xb8, Sexy::EditListener@+0xc0
// Secondary vtable 0x2387180 (offset_to_top -184, 9 slots): 0x69a428, 0x69a45c, 0x69b03c, 0x5afa04, 0x69b830, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23871d8 (offset_to_top -192, 8 slots): 0x69a430, 0x69a484, 0x69ad20, 0x69ba38, 0x69ad90, 0x69ba40, 0x69ba04, 0x69ba20
#pragma once
#include "../../arm64_intrinsics.h"

class EditProfileWidget : public Sexy_Widget {
public:
    // Member Fields (15 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    __int128 u8_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    uint8_t u8_e8; // +0xe8
    int64_t ptr_f0; // +0xf0
    int64_t ptr_f8; // +0xf8
    uint8_t u8_100; // +0x100
    uint8_t u8_108; // +0x108
    int64_t ptr_118; // +0x118
    int32_t i32_120; // +0x120
    int32_t i32_124; // +0x124

    // vtable[2] @ 0x69a370 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_EditProfileWidget + 816)), 1, (&vtable_EditProfileWidget + 904));
        this->vtable = &vtable_EditProfileWidget;
        this->u8_b8 = fv0_1;
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 0);
        sub_96cad4(*(int64_t*)(0x2513070), this);
        if (((this->u8_108) & 1) != 0) {
            operator_delete@plt(this->ptr_118);
        }
        if (((this->u8_e8) & 1) != 0) {
            operator_delete@plt(this->ptr_f8);
        }
        RtWeakPtr_Reset_0x14d9154((this + 224));
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x69a370..0x69a428: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x69a438 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EditProfileWidget_vfunc_2_0x69a370(this);
        return operator_delete@plt(this);
        // 0x69a438..0x69a45c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x69a79c (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = Sexy_WidgetContainer_vfunc_18_0x163fbc8(this, (((int32_t)(((int32_t)(arg1)))) & 1));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)((((int32_t)(this->i32_124)) | 2))) == 2) {
            if ((((int32_t)x20) & 1) == 0) {
                x0 = (int64_t)(this->ptr_d0);
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x174))) != 0) {
                    return sub_165f3e8();
                }
            }
        }
        return x0;
        // 0x69a79c..0x69a7f0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x69a7f0 (492 bytes, 123 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_78dc64(*(int64_t*)(0x2575978));
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 27);
        sub_14a2e4c((this + 264), /* sret_x8= */ &local_20);
        sub_153bb9c(&local_10, 0x25758f8);
        sub_16b3a3c(call_0_1, arg1, &local_20, 1, &local_10, 0, 0.0f, ((float)((int32_t)(((int32_t)(((int32_t)(call_0_2))))))), ((float)((int32_t)(((int32_t)(this->i32_4c))))));
        x20 = (int64_t)(this);
        x25 = 0x25a4618;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = sub_6d0e74(*(int64_t*)(x25), 26);
        auto call_2_2 = sub_6d0e74(*(int64_t*)(x25), 91);
        auto call_2_3 = sub_6d0e74(*(int64_t*)(x25), 373);
        sub_5d7904(g_data_0x256cd08);
        auto call_2_5 = sub_152362c();
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        local_c = (int64_t)(((int32_t)(call_2_5)));
        local_0 = (int64_t)(((int32_t)(((int32_t)(call_2_1)))));
        local_4 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_6 = sub_5e7aa4(g_data_0x256cda8);
        sub_155e748(arg1, sp, call_2_6);
        auto call_2_8 = sub_6d0e74(*(int64_t*)(x25), -10);
        auto call_2_9 = sub_6d0e74(*(int64_t*)(x25), this->i32_120);
        auto call_2_10 = sub_6d0e74(*(int64_t*)(x25), 20);
        auto call_2_11 = sub_6d0e74(*(int64_t*)(x25), this->i32_120);
        local_0 = (int64_t)(((int32_t)(((int32_t)(call_2_8)))));
        local_4 = (int64_t)(((int32_t)(((int32_t)(call_2_9)))));
        local_8 = (int64_t)(((int32_t)((((int32_t)(call_2_10)) + ((int32_t)(this->i32_4c))))));
        local_c = (int64_t)(((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(call_2_11))))));
        auto call_2_12 = sub_5e7aa4(g_data_0x256ce48);
        auto call_2_13 = sub_155dfe8(arg1, sp, call_2_12);
        x0 = (int64_t)(call_2_13);
        return x0;
        // 0x69a7f0..0x69a9dc: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[41] @ 0x69a4ac (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = Sexy_WidgetContainer_vfunc_41_0x163fb64(this);
        if (((call_0_1) & 1) == 0) {
            sub_69a4dc(this);
        }
        return 1;
        // 0x69a4ac..0x69a4dc: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x69adf8 (580 bytes, 145 instructions)
    // strings: ["Play_UI_Button_Main_AddPhoto_Press","Play_UI_Button_Main_Save_Press","Play_UI_Menu_Cancel_Press"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1b990ec
                case 0: goto loc_69ae24;
                case 1: case 2: case 3: goto loc_69aea4;
                case 4: goto loc_69aeb0;
                case 5: goto loc_69af30;
                case 6: goto loc_69af84;
                default: goto loc_69aea4;
            }
            loc_69ae24:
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
            x1 = (int64_t)("Play_UI_Button_Main_AddPhoto_Press");
            goto loc_69b000;
        }
        loc_69aea4:
        return x0;
        loc_69aeb0:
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
        x1 = (int64_t)("Play_UI_Button_Main_Save_Press");
        loc_69b000:
        return sub_a38d18(x8, x1, 0);
        loc_69af30:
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
            x0 = (int64_t)(call_10_3);
            x19 = (int64_t)(call_10_1);
            loc_69afd4:
            *(int32_t*)(x0) = 0;
            *(int64_t*)((char*)(x0) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((x19 + 56)), x0, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((x19 + 48)), x0, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(x19) + 0x28) = x0;
            *(int64_t*)((char*)(x19) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        loc_69aff8:
        x1 = (int64_t)("Play_UI_Menu_Cancel_Press");
        goto loc_69b000;
        loc_69af84:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_12_1 = operator_new@plt(72);
            memset@plt(call_12_1, 0, 72);
            *(int64_t*)(call_12_1) = &vtable_AudioMgr;
            *(int64_t*)((call_12_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_12_1;
            *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x10) = (call_12_1 + 0x18);
            auto call_12_3 = operator_new@plt(16);
            x0 = (int64_t)(call_12_3);
            x19 = (int64_t)(call_12_1);
            goto loc_69afd4;
        }
        goto loc_69aff8;
        // 0x69adf8..0x69b03c: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[93] @ 0x69b040 (1252 bytes, 313 instructions)
    // strings: ["Play_UI_Button_Main_AddPhoto_Release","Play_UI_Menu_Cancel_Release","Play_UI_Menu_Cancel_Release","[","[","[","["]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1b99108
                case 0: goto loc_69b088;
                case 1: goto loc_69b16c;
                case 2: goto loc_69b158;
                case 3: goto loc_69b180;
                case 4: goto loc_69b14c;
                case 5: goto loc_69b194;
                case 6: goto loc_69b228;
                default: goto loc_69b470;
            }
            loc_69b088:
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_3_1 = operator_new@plt(72);
                memset@plt(call_3_1, 0, 72);
                *(int64_t*)(call_3_1) = &vtable_AudioMgr;
                *(int64_t*)((call_3_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_3_1;
                *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
                auto call_3_3 = operator_new@plt(16);
                *(int32_t*)(call_3_3) = 0;
                *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
                *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_Button_Main_AddPhoto_Release", 0);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (this + 224));
            sub_6a7640(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xb00), sp);
            auto call_4_5 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_4_5);
        }
        loc_69b470:
        return x0;
        loc_69b14c:
        auto call_5_1 = sub_69b524(this);
        x0 = (int64_t)(call_5_1);
        goto loc_69b470;
        loc_69b158:
        auto call_6_1 = sub_9472dc(*(int64_t*)(0x2593760));
        x0 = (int64_t)(call_6_1);
        goto loc_69b470;
        loc_69b16c:
        auto call_7_1 = sub_946590(*(int64_t*)(0x2593760));
        x0 = (int64_t)(call_7_1);
        goto loc_69b470;
        loc_69b180:
        auto call_8_1 = sub_9475d0(*(int64_t*)(0x2593760));
        x0 = (int64_t)(call_8_1);
        goto loc_69b470;
        loc_69b194:
        sub_69a4dc(this);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_10_1 = operator_new@plt(72);
            memset@plt(call_10_1, 0, 72);
            *(int64_t*)(call_10_1) = &vtable_AudioMgr;
            *(int64_t*)((call_10_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_10_1;
            *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x10) = (call_10_1 + 0x18);
            auto call_10_3 = operator_new@plt(16);
            *(int32_t*)(call_10_3) = 0;
            *(int64_t*)((char*)(call_10_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_10_1 + 56)), call_10_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_10_1 + 48)), call_10_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_10_1) + 0x28) = call_10_3;
            *(int64_t*)((char*)(call_10_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        auto call_11_1 = sub_a38d18(x8, "Play_UI_Menu_Cancel_Release", 0);
        x0 = (int64_t)(call_11_1);
        goto loc_69b470;
        loc_69b228:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_13_1 = operator_new@plt(72);
            memset@plt(call_13_1, 0, 72);
            *(int64_t*)(call_13_1) = &vtable_AudioMgr;
            *(int64_t*)((call_13_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_13_1;
            *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = (call_13_1 + 0x18);
            auto call_13_3 = operator_new@plt(16);
            *(int32_t*)(call_13_3) = 0;
            *(int64_t*)((char*)(call_13_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_13_1 + 56)), call_13_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_13_1 + 48)), call_13_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_13_1) + 0x28) = call_13_3;
            *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Menu_Cancel_Release", 0);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        sub_5b5b84(&local_20, "[", 32);
        local_8 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 30);
        auto call_14_4 = sub_947df4(*(int64_t*)(0x2593760), &local_20, &local_8);
        x20 = (int64_t)(call_14_4);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        sub_5b5b84(&local_20, "[", 25);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x69b6d0);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd298(x20, &local_20, &local_68, 2);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        sub_5b5b84(&local_20, "[", 23);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x69b820);
        local_38 = (int64_t)((x22 + 16));
        sub_10dd298(x20, &local_20, &local_38, 1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_22_1 = sub_78dc64(*(int64_t*)(0x2575978));
        sub_10dccb0(x20, call_22_1, 0x25758f8);
        auto call_22_3 = sub_78dc64(*(int64_t*)(0x25759e0));
        sub_153bc90(&local_20, 1);
        sub_10dcca0(x20, call_22_3, &local_20);
        auto call_22_6 = sub_10dda78(x20, 1);
        x0 = (int64_t)(call_22_6);
        goto loc_69b470;
        // 0x69b040..0x69b524: 313 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 39 basic blocks (4 unwind)
    }

    // vtable[94] @ 0x69a9dc (784 bytes, 196 instructions)
    // strings: ["[","["]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_28 = 0;
        local_18 = 0;
        if (((int32_t)(this->i32_124)) != 1) {
            auto call_1_1 = sub_5d8abc((this + 224));
            x20 = (int64_t)((this + 224));
            if (((call_1_1) & 1) == 0) goto loc_69ab04;
        }
        x20 = (int64_t)RtWeakPtr_Resolve((this + 224));
        sub_123e544(x20, /* sret_x8= */ sp);
        auto call_6_3 = sub_8c3798(sp, (this->ptr_d0 + 192), &local_18);
        x20 = (int64_t)(((int32_t)(call_6_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x20) & 1) != 0) {
            loc_69aab4: // loop header
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_19(this);
            ((RtObject*)(this->ptr_c8))->vfunc_50(0);
            auto vcall_9_3 = ((RtObject*)(this->ptr_c8))->vfunc_44(1);
            x0 = (int64_t)(vcall_9_3);
            x20 = 1;
        } else {
            loc_69ab38:
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            sub_5b5b84(sp, "[", 16);
            auto call_11_2 = sub_947df4(*(int64_t*)(0x2593760), sp, &local_18);
            x20 = (int64_t)(call_11_2);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            sub_5b5b84(sp, "[", 18);
            *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x69acec);
            local_38 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_10dd298(x20, sp, &local_38, 1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_10dde40(x20);
            auto call_15_2 = sub_10dda78(x20, 1);
            x0 = (int64_t)(call_15_2);
            x20 = 0;
        }
        *(uint8_t*)((char*)(this->ptr_d0) + 0x174) = 0;
        this->u8_100 = ((int32_t)x20);
        if (((local_18) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        loc_69ab04:
        sub_8c33d0((this->ptr_d0 + 192), &local_18, /* sret_x8= */ sp);
        sub_14d91c8(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_10_4 = sub_5d8abc(x20);
        if (((call_10_4) & 1) != 0) goto loc_69aab4;
        goto loc_69ab38;
        // 0x69a9dc..0x69acec: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 39 basic blocks (8 unwind)
    }

    // vtable[95] @ 0x69ad28 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0;
        auto call_0_1 = iswalnum@plt(((int32_t)(((int32_t)(arg2)))));
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(call_0_1)) != 0) {
            loc_69ad48: // loop header
            return 1;
        }
        if (((int32_t)x19) == 32) {
            x8 = (int64_t)(this->ptr_d0);
            x9 = (int64_t)(*(uint8_t*)((char*)(this->ptr_d0) + 0xc0));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0xc0))) & 1) == 0) {
                if (((uint64_t)(x9) >> 1) != 0) goto loc_69ad48;
                goto loc_69ad80;
            }
            if (*(int64_t*)((char*)(x8) + 0xc8) != 0) goto loc_69ad48;
        }
        loc_69ad80:
        return sub_16fad24(((int32_t)x19));
        // 0x69ad28..0x69ad90: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[96] @ 0x69b838 (460 bytes, 115 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0;
        local_28 = 0;
        local_18 = 0;
        if (((int32_t)(this->i32_124)) != 1) {
            auto call_1_1 = sub_5d8abc((this + 224));
            if (((call_1_1) & 1) == 0) goto loc_69b8fc;
        }
        x20 = (int64_t)RtWeakPtr_Resolve((this + 224));
        sub_123e544(x20, /* sret_x8= */ sp);
        auto call_6_3 = sub_8c35d0(sp, (this->ptr_d0 + 192), &local_18);
        x20 = (int64_t)(((int32_t)(call_6_3)));
        loc_69b930:
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_10_1 = ((RtObject*)(this->ptr_c8))->vfunc_50((((int32_t)((~((int32_t)x20)))) & 1));
        x0 = (int64_t)(vcall_10_1);
        if (((local_18) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        loc_69b8fc:
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, g_data_0x1c48058, 0);
        auto call_7_2 = sub_8c35d0(sp, (this->ptr_d0 + 192), &local_18);
        x20 = (int64_t)(((int32_t)(call_7_2)));
        goto loc_69b930;
        // 0x69b838..0x69ba04: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // vtable[97] @ 0x69ba0c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(*(uint8_t*)((char*)(x0->ptr_c8) + 0xb4))) != 0) {
            return x0;
        }
        return sub_69b524();
        // 0x69ba0c..0x69ba20: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x69a428 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto EditProfileWidget_0xb8_vfunc_0_0x69a428(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EditProfileWidget_vfunc_2_0x69a370((this - 184));
        // 0x69a428..0x69a430: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x69a430 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto EditProfileWidget_0xc0_vfunc_0_0x69a430(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EditProfileWidget_vfunc_2_0x69a370((this - 192));
        // 0x69a430..0x69a438: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x69a45c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto EditProfileWidget_0xb8_vfunc_1_0x69a45c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EditProfileWidget_vfunc_2_0x69a370((this - 184));
        return operator_delete@plt((this - 184));
        // 0x69a45c..0x69a484: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x69a484 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto EditProfileWidget_0xc0_vfunc_1_0x69a484(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EditProfileWidget_vfunc_2_0x69a370((this - 192));
        return operator_delete@plt((this - 192));
        // 0x69a484..0x69a4ac: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x69a4dc (704 bytes, 176 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto sub_69a4dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc((this + 224));
        x19 = (int64_t)(this);
        x20 = (int64_t)((this + 224));
        if (((call_0_1) & 1) != 0) {
            x8 = (int64_t)(*(uint8_t*)((this + 0xe8)));
            x23 = (int64_t)((this + 0xe8));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) == 0) goto loc_69a578;
                loc_69a528: // loop header
                auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, x20, /* sret_x8= */ &local_8);
                auto call_3_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                x21 = (int64_t)(call_3_1);
                if (((call_3_3) & 1) != 0) goto loc_69a5e0;
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 == 0) goto loc_69a5e0;
                auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_5_1);
                goto loc_69a5e4;
            }
            if (this->ptr_f0 != 0) goto loc_69a528;
            loc_69a578:
            x19 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x19 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x19 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
            }
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_123e544(x20, /* sret_x8= */ &local_8);
            sub_9eb568(x19, &local_8);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
        }
        loc_69a6f8:
        auto call_26_1 = sub_6a3e8c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xb00));
        x0 = (int64_t)(call_26_1);
        return x0;
        loc_69a5e0:
        x20 = 0;
        loc_69a5e4:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_123e544(x20, /* sret_x8= */ &local_8);
        x2 = (int64_t)(((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
        x8 = (int64_t)((((int32_t)(local_8)) & 1));
        x9 = (int64_t)(this->u8_e8);
        if (x2 == ((((x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : this->ptr_f0)) {
            if (x2 == 0) goto loc_69a734;
            auto call_15_1 = wmemcmp@plt(((((int32_t)x8) == 0) ? (&local_8 | 4) : local_18), (((((int32_t)x9) & 1) == 0) ? (x23 + 4) : this->ptr_f8));
            x20 = (int64_t)((((int32_t)(call_15_1)) != 0));
            if (((int32_t)((((int32_t)(local_8)) & 1))) != 0) goto loc_69a678;
            goto loc_69a680;
        }
        x20 = 1;
        if (((int32_t)x8) != 0) {
            loc_69a678: // loop header
            operator_delete@plt(local_18);
        }
        loc_69a680: // loop header
        if (((int32_t)x20) != 0) {
            x0 = (int64_t)((this->ptr_d0 + 192));
            x8 = (int64_t)(this->ptr_d0);
            if (x0 != x23) {
                sub_5ba964(x0, ((((this->u8_e8) & 1) == 0) ? (x23 + 4) : this->ptr_f8), ((((this->u8_e8) & 1) == 0) ? ((uint64_t)(this->u8_e8) >> 1) : this->ptr_f0));
                x8 = (int64_t)(this->ptr_d0);
            }
            sub_165f544(x8);
        }
        goto loc_69a6f8;
        loc_69a734:
        x20 = 0;
        if (((int32_t)x8) != 0) goto loc_69a678;
        goto loc_69a680;
        // 0x69a4dc..0x69a79c: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (1 unwind)
    }

    // helper @ 0x69acec (52 bytes, 13 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69acec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_940818(*(int64_t*)(0x2593760));
        return sub_165f3e8(*(int64_t*)((char*)(arg0) + 0xd0));
        // 0x69acec..0x69ad20: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x69ad20 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto EditProfileWidget_0xc0_vfunc_2_0x69ad20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EditProfileWidget_vfunc_94_0x69a9dc((this - 192));
        // 0x69ad20..0x69ad28: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x69ad90 (104 bytes, 26 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto EditProfileWidget_0xc0_vfunc_4_0x69ad90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0;
        auto call_0_1 = iswalnum@plt(((int32_t)(((int32_t)(arg2)))));
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(call_0_1)) != 0) {
            loc_69adb0: // loop header
            return 1;
        }
        if (((int32_t)x19) == 32) {
            x8 = (int64_t)(this->ptr_10);
            x9 = (int64_t)(*(uint8_t*)((char*)(this->ptr_10) + 0xc0));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0xc0))) & 1) == 0) {
                if (((uint64_t)(x9) >> 1) != 0) goto loc_69adb0;
                goto loc_69ade8;
            }
            if (*(int64_t*)((char*)(x8) + 0xc8) != 0) goto loc_69adb0;
        }
        loc_69ade8:
        return sub_16fad24(((int32_t)x19));
        // 0x69ad90..0x69adf8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x69b03c (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto EditProfileWidget_0xb8_vfunc_2_0x69b03c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EditProfileWidget_vfunc_92_0x69adf8(this);
        // 0x69b03c..0x69b040: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x69b524 (428 bytes, 107 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto sub_69b524(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        x19 = (int64_t)(this);
        if (((int32_t)(*(uint8_t*)((char*)(x19->ptr_d0) + 0x72))) != 0) {
            sub_165f544();
        }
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
        auto call_4_1 = sub_a38d18(x8, "Play_UI_Button_Main_Save_Release", 0);
        x0 = (int64_t)(call_4_1);
        if (((int32_t)(this->u8_100)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            if (x8 == 0) {
                auto call_6_1 = operator_new@plt(72);
                memset@plt(call_6_1, 0, 72);
                *(int64_t*)(call_6_1) = &vtable_AudioMgr;
                *(int64_t*)((call_6_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_6_1;
                *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x10) = (call_6_1 + 0x18);
                auto call_6_3 = operator_new@plt(16);
                *(int32_t*)(call_6_3) = 0;
                *(int64_t*)((char*)(call_6_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_6_1 + 56)), call_6_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_6_1 + 48)), call_6_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_6_1) + 0x28) = call_6_3;
                *(int64_t*)((char*)(call_6_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_Button_Settings_Tab_Back_Release", 0);
            sub_6a3e8c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xb00));
            sub_6a58f8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xb00));
            return sub_8c538c(2);
        }
        return x0;
        // 0x69b524..0x69b6d0: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x69b6d0 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69b6d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_8 = 0;
        sub_940818(*(int64_t*)(0x2593760));
        x19 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(arg0);
        x23 = 0x2593760;
        if (x19 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x19 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 224));
        sub_123e544(x20, /* sret_x8= */ &local_8);
        sub_9eb568(x19, &local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_8_1 = sub_6a3e8c(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0xb00));
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0x69b6d0..0x69b820: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x69b820 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69b820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_940818(*(int64_t*)(0x2593760));
        // 0x69b820..0x69b830: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x69b830 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto EditProfileWidget_0xb8_vfunc_4_0x69b830(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EditProfileWidget_vfunc_93_0x69b040((this - 184));
        // 0x69b830..0x69b838: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x69ba04 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto EditProfileWidget_0xc0_vfunc_6_0x69ba04(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EditProfileWidget_vfunc_96_0x69b838((this - 192));
        // 0x69ba04..0x69ba0c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x69ba20 (24 bytes, 6 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto EditProfileWidget_0xc0_vfunc_7_0x69ba20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(*(uint8_t*)((char*)(x0->ptr_8) + 0xb4))) != 0) {
            return x0;
        }
        return sub_69b524((x0 - 192));
        // 0x69ba20..0x69ba38: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x69ba38 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=9)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto EditProfileWidget_0xc0_vfunc_3_0x69ba38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x69ba38..0x69ba40: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x69ba40 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=9)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto EditProfileWidget_0xc0_vfunc_5_0x69ba40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x69ba40..0x69ba48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x69baa8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69baa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x69baa8..0x69bac4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6a328c (1264 bytes, 316 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a328c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x26 = 0;
        int64_t local_18 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((arg0 + 0xb8)) = (&vtable_PictureTakingWidget + 784);
        *(int64_t*)(arg0) = &vtable_PictureTakingWidget;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0xc8));
        *(uint8_t*)((char*)(arg0) + 0xd0) = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 0xc8), arg1);
        auto vcall_0_4 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 500);
        auto call_0_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 425);
        auto v0_7 = (((int32_t)(*(int32_t*)((char*)(vcall_0_4) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(vcall_0_4) + 0x8))));
        arg0->vfunc_52(0, 0, ((int32_t)(call_0_6)), (((int32_t)(((int32_t)(call_0_5)))) - ((int32_t)(v0_7))));
        auto call_0_9 = operator_new@plt(712);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        sub_5b5b84(&local_40, g_data_0x1c48058, 0);
        sub_153bc90(&local_18, 1);
        auto call_0_12 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_9, 0, (arg0 + 0xb8), &local_40, &local_18, call_0_12);
        *(int64_t*)((char*)(arg0) + 0xd8) = call_0_9;
        x21 = (int64_t)((arg0 + 0xb8));
        x22 = (int64_t)(call_0_9);
        x26 = 0x25a4618;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        }
        sub_637758(&local_40, g_data_0x256d160, 3);
        sub_637758(&local_18, g_data_0x256d188, 3);
        sub_12ba628(x22, &local_40, &local_18);
        auto call_2_4 = sub_6d0e74(*(int64_t*)(x26), 144);
        auto v2_5 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_2_4))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_2_4))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_2_4))))) + 1));
        auto call_2_6 = sub_6d0e74(*(int64_t*)(x26), 400);
        auto call_2_7 = sub_6d0e74(*(int64_t*)(x26), 144);
        auto call_2_8 = sub_6d0e74(*(int64_t*)(x26), 43);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xd8)))->vfunc_52(((int32_t)(((int32_t)(v2_5))) >> 1), ((int32_t)(((int32_t)(call_2_6)))), ((int32_t)(((int32_t)(call_2_7)))), ((int32_t)(call_2_8)));
        sub_5d7904(g_data_0x256d0e8);
        auto call_2_11 = sub_1523624();
        auto v2_12 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd8)) + 0x4c))) - ((int32_t)(call_2_11))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd8)) + 0x4c))) - ((int32_t)(call_2_11))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd8)) + 0x4c))) - ((int32_t)(call_2_11))))) + 1));
        sub_5d7904(g_data_0x256d0e8);
        auto call_2_14 = sub_152362c();
        auto v2_15 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd8)) + 0x50))) - ((int32_t)(call_2_14))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd8)) + 0x50))) - ((int32_t)(call_2_14))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd8)) + 0x50))) - ((int32_t)(call_2_14))))) + 1));
        sub_637758(&local_40, g_data_0x256d0e8, 1);
        sub_5d7904(g_data_0x256d0e8);
        auto call_2_18 = sub_1523624();
        sub_5d7904(g_data_0x256d0e8);
        auto call_2_20 = sub_152362c();
        local_18 = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v2_12))) >> 1))));
        sub_12ba664(*(int64_t*)((char*)(arg0) + 0xd8), &local_40, &local_18);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd8)) + 0x65) = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xd8)))->vfunc_50(1);
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xd8));
        auto call_2_24 = operator_new@plt(712);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        sub_5b5b84(&local_40, g_data_0x1c48058, 0);
        sub_153bc90(&local_18, 1);
        auto call_2_27 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_2_24, 1, arg0, &local_40, &local_18, call_2_27);
        x22 = (int64_t)(call_2_24);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_4_1 = sub_6d0e74(*(int64_t*)(x26), 373);
        auto v4_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_4_1))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_4_1))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_4_1))))) + 1));
        auto call_4_3 = sub_6d0e74(*(int64_t*)(x26), 27);
        auto call_4_4 = sub_5d7904(g_data_0x256d1b0);
        auto call_4_5 = sub_5d7904(g_data_0x256d1b0);
        local_8 = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v4_2))) >> 1))));
        x22->vfunc_53(&local_8);
        sub_637758(&local_40, g_data_0x256d1b0, 1);
        sub_637758(&local_18, g_data_0x256d1d8, 1);
        sub_12ba628(x22, &local_40, &local_18);
        auto vcall_4_10 = arg0->vfunc_11(x22);
        x0 = (int64_t)(vcall_4_10);
        x21 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0xe0) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
        return x0;
        // 0x6a328c..0x6a377c: 316 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 30 basic blocks (15 unwind)
    }

    // helper @ 0x6a3e8c (8 bytes, 2 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a3e8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12bdf4c(*(int64_t*)((char*)(arg0) + 0xd0));
        // 0x6a3e8c..0x6a3e94: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6a58f8 (800 bytes, 200 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a58f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0;
        auto call_0_1 = sub_75c2b8();
        std::string sso_18 = "NimbleAccountLinkForce";
        auto call_0_2 = sub_75c7c0(call_0_1, &sso_18);
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_75c2b8();
            local_0 = 0;
            local_10 = 0;
            auto call_1_2 = operator_new@plt(32);
            local_10 = (int64_t)(call_1_2);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_1_2) + 0xf) = *(int64_t*)((char*)("NimbleAccountLinkButton") + 0xf);
            *(__int128*)(call_1_2) = *(__int128*)("NimbleAccountLinkButton");
            *(uint8_t*)((char*)(call_1_2) + 0x17) = 0;
            auto call_1_3 = sub_75c7c0(call_1_1, sp);
            x0 = (int64_t)(call_1_3);
            if (((x0) & 1) != 0) {
                auto call_2_1 = sub_75c2b8();
                std::string sso_30 = "NimbleAccountLink";
                auto call_2_2 = sub_75c7c0(call_2_1, &sso_30);
                x0 = (int64_t)(call_2_2);
                x19 = (int64_t)(((int32_t)(call_2_2)));
                if ((((int32_t)x19) & 1) != 0) {
                    if (*(int64_t*)(&g_data_0x256b650) == 0) {
                        auto call_6_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(x23) + 0x650) = call_6_1;
                        *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
                        *(int64_t*)((char*)(call_6_1) + 0x38) = 0;
                        *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                        *(int64_t*)((char*)(call_6_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_6_1) + 0x10) = 0;
                        *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
                        *(int64_t*)(call_6_1) = &vtable_PlayerSegmentationFilter;
                        *(uint8_t*)((char*)(call_6_1) + 0x8) = 1;
                    }
                    sub_778bac();
                    if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                        auto call_8_1 = operator_new@plt(232);
                        sub_9ea554(call_8_1);
                    }
                    auto call_9_1 = sub_9ef494();
                    sub_12a3de4();
                    auto call_9_3 = sub_12a3fb0();
                    auto call_9_4 = sub_1458c10();
                    x19 = (int64_t)(call_9_1);
                    x20 = (int64_t)(((int32_t)(call_9_3)));
                    x21 = (int64_t)(((int32_t)(call_9_4)));
                    x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x650));
                    if (x22 == 0) {
                        auto call_10_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(x23) + 0x650) = call_10_1;
                        *(int64_t*)((char*)(call_10_1) + 0x30) = 0;
                        *(int64_t*)((char*)(call_10_1) + 0x38) = 0;
                        *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
                        *(int64_t*)((char*)(call_10_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_10_1) + 0x10) = 0;
                        *(int64_t*)((char*)(call_10_1) + 0x18) = 0;
                        *(int64_t*)(call_10_1) = &vtable_PlayerSegmentationFilter;
                        *(uint8_t*)((char*)(call_10_1) + 0x8) = 1;
                        x22 = (int64_t)(call_10_1);
                    }
                    auto call_11_1 = sub_87d38c();
                    x23 = (int64_t)(call_11_1);
                    if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x8))) != 0) {
                        sub_778c0c(x22);
                    }
                    auto call_13_1 = sub_778650((x22 + 16), (x23 + 176));
                    x0 = (int64_t)(call_13_1);
                    if ((((int32_t)((((int32_t)((x19 == 0))) | ((int32_t)x21)))) & 1) == 0) goto loc_6a5b78;
                }
            }
            x19 = 0;
            if (((local_0) & 1) != 0) {
                loc_6a5aec: // loop header
                auto call_15_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_15_1);
            }
            loc_6a5af4: // loop header
            if (((local_18) & 1) != 0) goto loc_6a5b10;
            loc_6a5afc: // loop header
            if (((int32_t)x19) != 0) goto loc_6a5b1c;
            goto loc_6a5b50;
        }
        x19 = 0;
        if (((local_18) & 1) == 0) goto loc_6a5afc;
        loc_6a5b10:
        auto call_20_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_20_1);
        if (((int32_t)x19) != 0) {
            loc_6a5b1c:
            if (*(int64_t*)(&g_data_0x256d230) == 0) {
                auto call_22_1 = operator_new@plt(16);
                *(int64_t*)(call_22_1) = 0;
                *(int64_t*)((char*)(call_22_1) + 0x8) = 0;
                *(int64_t*)((char*)(x19) + 0x230) = call_22_1;
                *(int64_t*)(call_22_1) = &vtable_ProgressiveRegistrationMgr;
                *(int32_t*)((char*)(call_22_1) + 0x8) = 0;
            }
            auto call_23_1 = sub_1258790();
            x0 = (int64_t)(call_23_1);
        }
        loc_6a5b50:
        return x0;
        loc_6a5b78:
        x19 = (int64_t)((((int32_t)x20) & ((int32_t)((x0 != -1)))));
        if (((local_0) & 1) != 0) goto loc_6a5aec;
        goto loc_6a5af4;
        // 0x6a58f8..0x6a5c18: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (2 unwind)
    }

    // helper @ 0x6a7640 (208 bytes, 52 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a7640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = operator_new@plt(232);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_6a328c(call_0_1, sp);
        sub_12bdcd0(*(int64_t*)((char*)(arg0) + 0xd0), call_0_1);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x6a7640..0x6a7710: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x6a9bf4 (364 bytes, 91 instructions, role=helper_d3, classCallers=18)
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

    // helper @ 0x6b27dc (324 bytes, 81 instructions, role=helper_d3, classCallers=10)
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

    // helper @ 0x8c33d0 (512 bytes, 128 instructions, role=helper_d1, classCallers=3)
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

    // helper @ 0x8c35d0 (456 bytes, 114 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c35d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x20 = (int64_t)(arg1);
        if (x2 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
            x9 = (int64_t)(*(uint8_t*)(x0));
            if (v1_1 == x2) {
                auto call_2_1 = wmemcmp@plt((((((int32_t)x9) & 1) == 0) ? (x0 + 4) : *(int64_t*)((char*)(x0) + 0x10)), (((((int32_t)x8) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)));
                if (((int32_t)(call_2_1)) == 0) goto loc_8c372c;
            }
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
            }
            sub_9edebc(x0, arg1, /* sret_x8= */ &local_8);
            auto call_5_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_5_2) & 1) == 0) goto loc_8c36ec;
            auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, &local_8, /* sret_x8= */ &local_10);
            auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_6_1);
            if (((call_6_3) & 1) != 0) goto loc_8c36f8;
            auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_7_1)));
            x0 = (int64_t)(call_7_2);
            if (x0 == 0) goto loc_8c36f8;
            auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x20 = (int64_t)(call_8_1);
            goto loc_8c36fc;
        }
        loc_8c371c:
        sub_5ba964(arg2);
        x0 = 0;
        loc_8c3730:
        return x0;
        loc_8c36ec:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_8c372c:
        x0 = 1;
        goto loc_8c3730;
        loc_8c36f8:
        x20 = 0;
        loc_8c36fc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (x20 != 0) {
            goto loc_8c371c;
        }
        goto loc_8c372c;
        // 0x8c35d0..0x8c3798: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0x8c3798 (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c3798(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (x2 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(uint8_t*)(arg0));
            if (v1_1 == x2) {
                auto call_2_1 = wmemcmp@plt((((((int32_t)x9) & 1) == 0) ? (arg0 + 4) : *(int64_t*)((char*)(arg0) + 0x10)), (((((int32_t)x8) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)));
                if (((int32_t)(call_2_1)) == 0) goto loc_8c3954;
            }
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
            }
            sub_9edebc(x0, arg1, /* sret_x8= */ &local_8);
            auto call_5_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_5_2) & 1) == 0) goto loc_8c38b8;
            auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, &local_8, /* sret_x8= */ &local_10);
            auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x22 = (int64_t)(call_6_1);
            if (((call_6_3) & 1) != 0) goto loc_8c38cc;
            auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_7_1)));
            x0 = (int64_t)(call_7_2);
            if (x0 == 0) goto loc_8c38cc;
            auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x22 = (int64_t)(call_8_1);
            goto loc_8c38d0;
        }
        loc_8c3920:
        sub_5ba964(arg2);
        x0 = 0;
        loc_8c392c: // loop header
        return x0;
        loc_8c38b8:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
        if (x0 == 0) {
            loc_8c38ec:
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
        }
        loc_8c3900:
        auto call_16_1 = sub_9ee9f0(x0, arg0, arg1);
        x0 = (int64_t)(call_16_1);
        if (((int32_t)(x0)) != 1) {
            loc_8c3914:
            goto loc_8c3920;
        }
        goto loc_8c392c;
        loc_8c38cc:
        x22 = 0;
        loc_8c38d0:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (x22 == 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
            if (x0 != 0) goto loc_8c3900;
            goto loc_8c38ec;
        }
        goto loc_8c3914;
        loc_8c3954:
        x0 = 1;
        goto loc_8c392c;
        // 0x8c3798..0x8c39a0: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x8f61a8 (12 bytes, 3 instructions, role=helper_d8, classCallers=8)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f61a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12bcfc4(*(int64_t*)((char*)(arg0) + 0x248), (((int32_t)(arg1)) & 1));
        // 0x8f61a8..0x8f61b4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x94690c (2512 bytes, 628 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x9472dc (756 bytes, 189 instructions, role=helper_d1, classCallers=3)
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

    // helper @ 0x947df4 (144 bytes, 36 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_947df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 460);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 300);
        auto call_0_3 = sub_940650(arg0, 0, ((float)((int32_t)(((int32_t)(call_0_1))))), ((float)((int32_t)(((int32_t)(call_0_2))))));
        sub_10dd91c(call_0_3, arg1);
        sub_10dd9c0(call_0_3, arg2);
        return call_0_3;
        // 0x947df4..0x947e84: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x948168 (8 bytes, 2 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_948168(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_5c95e4(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x948168..0x948170: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9535b4 (724 bytes, 181 instructions, role=helper_d5, classCallers=58)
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

    // helper @ 0x959448 (272 bytes, 68 instructions, role=helper_d3, classCallers=7)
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

    // helper @ 0x9eb568 (632 bytes, 158 instructions, role=helper_d2, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9eb568(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x21 = (int64_t)(arg1);
        if (x20 == 0) {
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
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_11beda0(x20, 84);
        sub_9edebc(call_2_1, arg1, /* sret_x8= */ &local_20);
        auto call_2_3 = sub_5d8abc(&local_20);
        x20 = (int64_t)(call_2_1);
        if (((call_2_3) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
            sub_9ee90c(*(int64_t*)(0x2513070), 0x9d3f28, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            sub_14d90fc(sp, &local_20);
            sub_14ec7dc(x20, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe0))) == 0) {
                *(uint8_t*)((char*)(arg0) + 0xb8) = 1;
                if ((((int32_t)((((int32_t)(*(uint8_t*)(0x25a4500))) | ((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb9)))))) & 255) == 0) {
                    auto call_5_1 = sub_12b0ae4(*(int64_t*)((char*)(arg0) + 0x10));
                    call_5_1->vfunc_5();
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) != 0) {
                        sub_d6f850();
                        sub_d6f728();
                    }
                }
            }
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x80))) == 0) goto loc_9eb738;
            sub_9ec064(arg0);
            x19 = 1;
            goto loc_9eb704;
        }
        x19 = 0;
        loc_9eb704:
        loc_9eb708: // loop header
        RtWeakPtr_Reset_0x14d9154();
        return ((int32_t)x19);
        loc_9eb738:
        *(int32_t*)((char*)(arg0) + 0xb0) = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_13_1 = sub_5b5b84(sp, g_data_0x1c48058, 0);
        sub_9ee814(call_13_1, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x19 = 2;
        goto loc_9eb708;
        // 0x9eb568..0x9eb7e0: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (5 unwind)
    }

    // helper @ 0x9ebd60 (772 bytes, 193 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ebd60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        sub_9edebc(arg0, /* sret_x8= */ &local_18);
        auto call_0_2 = sub_5d8abc(&local_18);
        x19 = (int64_t)(arg0);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_18, /* sret_x8= */ sp);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_9ebdf0;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_9ebdf0;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x20 = (int64_t)(call_3_1);
            goto loc_9ebdf4;
        }
        x19 = 0;
        loc_9ebfb8:
        loc_9ebfbc:
        RtWeakPtr_Reset_0x14d9154();
        return ((int32_t)x19);
        loc_9ebdf0:
        x20 = 0;
        loc_9ebdf4:
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0xb0) = ((int32_t)(*(int32_t*)((char*)(x20) + 0xec)));
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto call_10_2 = sub_123e544(x19, /* sret_x8= */ sp);
        sub_9ee814(call_10_2, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_124c5f0(x19);
        x20 = (int64_t)(call_16_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto vcall_20_2 = x19->vfunc_3(0x9d3f30);
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(vcall_20_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_20_2) + 0x8));
        if (x21 != x23) {
            do {
                x21->vfunc_5(x20);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            x19 = 1;
        } else {
            sub_96c98c(x19);
            x19 = 1;
            goto loc_9ebfb8;
        }
        goto loc_9ebfbc;
        // 0x9ebd60..0x9ec064: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (8 unwind)
    }

    // helper @ 0x9ec064 (548 bytes, 137 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ec064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0;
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
        sub_11beef0(x20, 84, /* sret_x8= */ &local_28);
        auto call_2_2 = sub_14ea3cc(&local_28);
        if (((call_2_2) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ sp);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123e544(x20, /* sret_x8= */ sp);
        sub_9ebd60(arg0, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_18);
        sub_14ea1fc(&local_28);
        x0 = 1;
        goto loc_9ec1f0;
        // 0x9ec064..0x9ec288: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (6 unwind)
    }

    // helper @ 0x9edebc (672 bytes, 168 instructions, role=helper_d2, classCallers=710)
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

    // helper @ 0x9ee814 (248 bytes, 62 instructions, role=helper_d3, classCallers=710)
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

    // helper @ 0x9ee90c (228 bytes, 57 instructions, role=helper_d3, classCallers=710)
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

    // helper @ 0x9ee9f0 (600 bytes, 150 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ee9f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        sub_9edebc(arg0, /* sret_x8= */ &local_18);
        auto call_0_2 = sub_5d8abc(&local_18);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg2);
        if (((call_0_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123e578(x21, arg2);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb9))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe0))) == 0) {
                auto call_8_1 = sub_12b0ae4(*(int64_t*)((char*)(arg0) + 0x10));
                call_8_1->vfunc_4(0);
            }
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0xec))) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0)))) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
            auto call_18_2 = sub_123e544(x19, /* sret_x8= */ sp);
            sub_9ee814(call_18_2, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        x19 = 1;
        goto loc_9eebb0;
        // 0x9ee9f0..0x9eec48: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 35 basic blocks (6 unwind)
    }

    // helper @ 0x9ef7fc (1280 bytes, 320 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x9efcfc (780 bytes, 195 instructions, role=helper_d3, classCallers=710)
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

    // helper @ 0xa36500 (4 bytes, 1 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a36500(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa36500..0xa36504: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa368e0 (220 bytes, 55 instructions, role=helper_d4, classCallers=4)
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

    // helper @ 0xa37144 (164 bytes, 41 instructions, role=helper_d5, classCallers=4)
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

    // helper @ 0xa371e8 (800 bytes, 200 instructions, role=helper_d4, classCallers=4)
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

    // helper @ 0xa37508 (272 bytes, 68 instructions, role=helper_d5, classCallers=4)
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

    // helper @ 0xa377e0 (572 bytes, 143 instructions, role=helper_d5, classCallers=5)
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

    // helper @ 0xa37cb4 (324 bytes, 81 instructions, role=helper_d5, classCallers=4)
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

    // helper @ 0xa43858 (4 bytes, 1 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a43858(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa43858..0xa4385c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa5a1cc (328 bytes, 82 instructions, role=helper_d6, classCallers=4)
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

    // helper @ 0xa5b484 (360 bytes, 90 instructions, role=helper_d7, classCallers=4)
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

    // helper @ 0xa94524 (328 bytes, 82 instructions, role=helper_d6, classCallers=5)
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

    // helper @ 0xa95afc (360 bytes, 90 instructions, role=helper_d7, classCallers=5)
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

    // helper @ 0xcabf5c (104 bytes, 26 instructions, role=helper_d5, classCallers=5)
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

    // helper @ 0xd7549c (108 bytes, 27 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0xd75508 (832 bytes, 208 instructions, role=helper_d4, classCallers=5)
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

    // helper @ 0x10dcca0 (16 bytes, 4 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dcca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x208) = arg1;
        *(__int128*)((char*)(arg0) + 0xd4) = *(__int128*)(arg2);
        return;
        // 0x10dcca0..0x10dccb0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10dde40 (540 bytes, 135 instructions, role=helper_d1, classCallers=15)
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

    // helper @ 0x123e004 (800 bytes, 200 instructions, role=helper_d4, classCallers=712)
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

    // helper @ 0x123e324 (372 bytes, 93 instructions, role=helper_d5, classCallers=712)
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

    // helper @ 0x123e578 (120 bytes, 30 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x123e5f0 (156 bytes, 39 instructions, role=helper_d4, classCallers=710)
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

    // helper @ 0x1244b40 (80 bytes, 20 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x1245400 (236 bytes, 59 instructions, role=helper_d4, classCallers=710)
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

    // helper @ 0x1245d90 (204 bytes, 51 instructions, role=helper_d3, classCallers=710)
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

    // helper @ 0x124c5f0 (164 bytes, 41 instructions, role=helper_d5, classCallers=710)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124c5f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "MapConversionState";
        auto call_0_1 = sub_1687bb4(sp, *(int32_t*)((char*)(arg0) + 0x358));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x124c5f0..0x124c694: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1258790 (532 bytes, 133 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x12589a4 (104 bytes, 26 instructions, role=helper_d4, classCallers=4)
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

    // helper @ 0x1258a0c (60 bytes, 15 instructions, role=helper_d4, classCallers=4)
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

    // helper @ 0x1258a48 (276 bytes, 69 instructions, role=helper_d5, classCallers=5)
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

    // helper @ 0x1258b5c (276 bytes, 69 instructions, role=helper_d5, classCallers=4)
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

    // helper @ 0x12590e8 (28 bytes, 7 instructions, role=helper_d4, classCallers=4)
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

    // helper @ 0x12bcfc4 (132 bytes, 33 instructions, role=helper_d9, classCallers=9)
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

    // helper @ 0x12bdcd0 (636 bytes, 159 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0x12bdf4c (480 bytes, 120 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x12be130 (8 bytes, 2 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12be130(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12be008(arg0);
        // 0x12be130..0x12be138: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1315930 (304 bytes, 76 instructions, role=helper_d5, classCallers=56)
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

    // helper @ 0x1381f88 (156 bytes, 39 instructions, role=helper_d5, classCallers=4)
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

    // helper @ 0x1382234 (152 bytes, 38 instructions, role=helper_d5, classCallers=4)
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

    // helper @ 0x13828d4 (432 bytes, 108 instructions, role=helper_d7, classCallers=5)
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

    // helper @ 0x1382a84 (156 bytes, 39 instructions, role=helper_d5, classCallers=4)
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

    // helper @ 0x1382b20 (36 bytes, 9 instructions, role=helper_d6, classCallers=4)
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

    // helper @ 0x1382b9c (28 bytes, 7 instructions, role=helper_d6, classCallers=4)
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

    // helper @ 0x1458c10 (40 bytes, 10 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1458c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1457830(0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x150))) != 0));
        }
        return x0;
        // 0x1458c10..0x1458c38: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0x14e37bc (16 bytes, 4 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e37bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_64();
        // 0x14e37bc..0x14e37cc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x165f3e8 (308 bytes, 77 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165f3e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(uint8_t*)((char*)((arg0 + 0xc0)) + 0xb5) = 1;
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0xc0)));
        x21 = (int64_t)((arg0 + 0xc0));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        }
        *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)x8);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_19(arg0);
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x80));
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x80)));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x190))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x340));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x338));
        }
        ((auto(*)(...))(x8))(x0);
        auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc0))) & 1) == 0) ? (arg0 + 4) : *(int64_t*)((char*)(arg0) + 0xd0));
        auto v6_3 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0xc0)) >> 1) : *(int64_t*)((char*)(arg0) + 0xc8));
        auto call_6_4 = sub_5ba964((arg0 + 376), v6_2, v6_3);
        x0 = (int64_t)(call_6_4);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x174))) != 0) {
            local_0 = 0;
            local_10 = 0;
            sub_5b5b84(sp, g_data_0x1c48058, 0);
            auto vcall_7_2 = arg0->vfunc_95(sp, 1);
            x0 = (int64_t)(vcall_7_2);
            if (((local_0) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_8_1);
            }
        }
        return x0;
        // 0x165f3e8..0x165f51c: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x165f544 (152 bytes, 38 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165f544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0xc0)));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_165f59c;
            loc_165f568: // loop header
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x120)))->vfunc_2(*(int32_t*)((char*)(arg0) + 0xb8));
            x0 = (int64_t)(vcall_2_1);
            x20 = (int64_t)((arg0 + 376));
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) goto loc_165f5c0;
            loc_165f588: // loop header
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
            goto loc_165f5cc;
        }
        if (*(int64_t*)((char*)(arg0) + 0xc8) != 0) goto loc_165f568;
        loc_165f59c:
        auto vcall_5_1 = arg0->vfunc_95((arg0 + 376), 1);
        x0 = (int64_t)(vcall_5_1);
        x20 = (int64_t)((arg0 + 376));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) goto loc_165f588;
        loc_165f5c0:
        *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x188)) = 0;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        loc_165f5cc:
        *(uint8_t*)((char*)(arg0) + 0x175) = 0;
        return x0;
        // 0x165f544..0x165f5dc: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1669ccc (336 bytes, 84 instructions, role=helper_d4, classCallers=6)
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

    // helper @ 0x1674d74 (4 bytes, 1 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1674d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1669ccc(arg0);
        // 0x1674d74..0x1674d78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1679b7c (88 bytes, 22 instructions, role=helper_d4, classCallers=4)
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

    // helper @ 0x1680390 (88 bytes, 22 instructions, role=helper_d6, classCallers=6)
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

    // helper @ 0x16fad24 (476 bytes, 119 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16fad24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x8 = (int64_t)(((int32_t)(arg0)));
        x9 = (int64_t)(g_data_0x2556328);
        x10 = 779;
        do {
            auto v1_1 = (((uint64_t)(((int32_t)(*(uint16_t*)((x9 + (((uint64_t)(x10) >> 1) << 4)))))) > (uint64_t)(((uint16_t)(((int32_t)x8))))) ? ((uint64_t)(x10) >> 1) : ((x10 - 1) - ((uint64_t)(x10) >> 1)));
            auto v1_2 = (((uint64_t)(((int32_t)(*(uint16_t*)((x9 + (((uint64_t)(x10) >> 1) << 4)))))) > (uint64_t)(((uint16_t)(((int32_t)x8))))) ? x9 : ((x9 + (((uint64_t)(x10) >> 1) << 4)) + 0x10));
            x9 = (int64_t)(v1_2);
            x10 = (int64_t)(v1_1);
        } while (x10 > 0);
        x10 = (int64_t)(*(int64_t*)((char*)(x9) - 0x8));
        if (x10 != 0) {
            auto v3_1 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) & 0xffff))) - ((int32_t)(*(uint16_t*)((char*)(x9) - 0x10))))))) >> 3);
            auto v3_2 = (((int32_t)((((int32_t)((((int32_t)x8) & 0xffff))) - ((int32_t)(*(uint16_t*)((char*)(x9) - 0x10)))))) & 7);
            auto v3_3 = (((((int32_t)((1 << (((int32_t)(v3_2)) & 31)))) & ((int32_t)(*(uint8_t*)((char*)(x10) + ((int64_t)(int32_t)(((int32_t)(v3_1)))))))) == 0) ? (x9 - 14) : (x9 - 13));
            x9 = (int64_t)(v3_3);
        } else {
            x9 = (int64_t)((x9 - 14));
        }
        x0 = 1;
        if ((((int32_t)((1 << (((int32_t)(*(uint8_t*)(x9))) & 31)))) & 17376) != 0) {
            loc_16fadb4: // loop header
            return x0;
        }
        x0 = 1;
        x9 = (int64_t)((((int32_t)x8) & 0xffff));
        if (((int32_t)(x9)) <= 1772) {
            if (((int32_t)x9) > 1478) goto loc_16fae00;
            if (((int32_t)x9) == 837) goto loc_16fadb4;
            if (((int32_t)x9) == 1471) goto loc_16fadb4;
            goto loc_16fae28;
        }
        if (((int32_t)x9) <= 3660) {
            if (((int32_t)x9) == 1773) goto loc_16fadb4;
            if (((int32_t)x9) == 3633) goto loc_16fadb4;
            goto loc_16fae28;
        }
        if (((int32_t)x9) == 3661) goto loc_16fadb4;
        if (((int32_t)x9) == 64286) goto loc_16fadb4;
        loc_16fae28:
        if ((uint64_t)(((int32_t)((((int32_t)x8) & 0xffff)))) < (uint64_t)(1456)) {
            loc_16fae34: // loop header
            return 0;
        }
        x0 = 1;
        x8 = (int64_t)((((int32_t)x9) & 0xfffe));
        if (((int32_t)(x8)) == 2402) goto loc_16fadb4;
        if ((uint64_t)(((int32_t)((((int32_t)x9) - 2377)))) < (uint64_t)(4)) goto loc_16fadb4;
        if ((uint64_t)(((int32_t)((((int32_t)x9) - 2369)))) < (uint64_t)(8)) goto loc_16fadb4;
        if ((uint64_t)(((int32_t)((((int32_t)x9) - 2366)))) < (uint64_t)(3)) goto loc_16fadb4;
        if ((uint64_t)(((int32_t)((((int32_t)x9) - 2305)))) < (uint64_t)(3)) goto loc_16fadb4;
        if ((uint64_t)(((int32_t)((((int32_t)x9) - 1767)))) < (uint64_t)(2)) goto loc_16fadb4;
        if ((uint64_t)(((int32_t)((((int32_t)x9) - 1761)))) < (uint64_t)(4)) goto loc_16fadb4;
        if ((uint64_t)(((int32_t)((((int32_t)x9) - 1750)))) < (uint64_t)(7)) goto loc_16fadb4;
        if ((uint64_t)(((int32_t)((((int32_t)x9) - 1625)))) < (uint64_t)(6)) goto loc_16fadb4;
        if ((uint64_t)(((int32_t)((((int32_t)x9) - 1611)))) < (uint64_t)(13)) goto loc_16fadb4;
        if ((uint64_t)(((int32_t)((((int32_t)x9) - 1552)))) < (uint64_t)(6)) goto loc_16fadb4;
        if (((int32_t)x8) == 1476) goto loc_16fadb4;
        if ((uint64_t)(((int32_t)((((int32_t)x9) - 1473)))) < (uint64_t)(2)) goto loc_16fadb4;
        if ((uint64_t)(((int32_t)((((int32_t)x9) - 1467)))) < (uint64_t)(3)) goto loc_16fadb4;
        if ((uint64_t)(((int32_t)((((int32_t)x9) - 3636)))) < (uint64_t)(7)) goto loc_16fadb4;
        if ((uint64_t)(((int32_t)((((int32_t)x9) - 1456)))) >= (uint64_t)(10)) goto loc_16fae34;
        goto loc_16fadb4;
        loc_16fae00:
        if (((int32_t)x9) == 1479) goto loc_16fadb4;
        if (((int32_t)x9) == 1648) goto loc_16fadb4;
        goto loc_16fae28;
        // 0x16fad24..0x16faf00: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 40 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (98 slots of 0x2386e60) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x69a370  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x69a438  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [18] 0x69a79c  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [37] 0x69a7f0  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x69a4ac  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [92] 0x69adf8  own implementation (rendered above); introduced by EditProfileWidget
    //   [93] 0x69b040  own implementation (rendered above); introduced by EditProfileWidget
    //   [94] 0x69a9dc  own implementation (rendered above); introduced by EditProfileWidget
    //   [95] 0x69ad28  own implementation (rendered above); introduced by EditProfileWidget
    //   [96] 0x69b838  own implementation (rendered above); introduced by EditProfileWidget
    //   [97] 0x69ba0c  own implementation (rendered above); introduced by EditProfileWidget
};
